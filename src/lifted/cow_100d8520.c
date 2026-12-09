/* f_100d8520 - the socket worker thread: connects, sends and receives for one TCP connection, on request.

   A thread procedure (one argument, the connection block). It never returns: it ends by jumping to
   _endthread (0x10315141).

   The owner asks for work by writing a request number to block+0x460 (under the mutex at +0x46c) and
   signalling the second of two handles the thread waits on (+0x468 quit, +0x470 work). The thread answers by
   writing its new state to +0x460 under the same mutex.

     request 2  connect: close the old socket, make a new one, connect to the address at +8.
                state becomes 0 (and block+0 is cleared) on success, 10 on failure
     request 3  close the socket, state 0
     request 4  close the socket, state 0
     request 5  send the buffer at +0x47c (its length is its first word), then go on to receive
     request 6  receive: 8 bytes first, then the rest of a message whose length is the word at +0x47c
     request 7  send the buffer at +0x20 (its length is its first word), then go on to receive

   While a send or a receive is in progress (state 5, 7 or 6) the wait times out every 50 ms and the thread
   polls the socket with select. A finished send moves to state 6 with 8 bytes wanted. A finished 8-byte
   receive takes the message length from +0x47c (it must be 0x18..0x56c); a finished message bumps the counter
   at block+0 and goes to state 0. Any socket error closes the socket and leaves state 10.

   Evidence
   - imports: ReleaseMutex 0x103291cc, WaitForSingleObject 0x103291c8, WaitForMultipleObjects 0x103291c0,
     closesocket 0x10329484, shutdown 0x10329488, socket 0x1032948c, connect 0x10329490, select 0x10329420,
     send 0x10329418, recv 0x10329414, __WSAFDIsSet through 0x102bc8ca
   - the request switch is the jump table at 0x100d8a08 (requests 2..7)
   - the two wait handles, the timeval and the fd_set are the original's locals at sp0-0x10c, sp0-0x114 and
     sp0-0x104; they sit at the same guest addresses here because their addresses are passed out
   - registers at the jump to _endthread: ecx = the handle array (loaded for the last wait), edx = whatever
     the last pass left (followed below), eax = the last call's result

   Proof: pending - tools/cow/cowdiff.py 0x100d8520 (hand unit, wearedone2). Never returns: needs the
   never-returns rule. The loop ends only when WaitForMultipleObjects answers 0.

   Name: net_socket_worker_thread (guess) - named for the socket calls and the request loop.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h" /* cow_tailcall */

#define IAT_RELEASE_MUTEX     0x103291ccu
#define IAT_WAIT_SINGLE       0x103291c8u
#define IAT_WAIT_MULTIPLE     0x103291c0u
#define IAT_CLOSESOCKET       0x10329484u
#define IAT_SHUTDOWN          0x10329488u
#define IAT_SOCKET            0x1032948cu
#define IAT_CONNECT           0x10329490u
#define IAT_SELECT            0x10329420u
#define IAT_SEND              0x10329418u
#define IAT_RECV              0x10329414u
#define WSA_FD_IS_SET         0x102bc8cau /* stdcall (socket, fd_set*) */
#define CRT_ENDTHREAD         0x10315141u

/* connection block */
#define C_REPLIES             0x000u
#define C_SOCKET              0x004u
#define C_ADDRESS             0x008u /* sockaddr_in, 0x10 bytes */
#define C_SEND_B              0x020u /* length word, then data */
#define C_STATE               0x460u
#define C_QUIT_HANDLE         0x468u
#define C_MUTEX               0x46cu
#define C_WORK_HANDLE         0x470u
#define C_DONE                0x474u
#define C_WANTED              0x478u
#define C_BUFFER              0x47cu

#define STATE_IDLE            0u
#define STATE_SEND            5u
#define STATE_RECEIVE         6u
#define STATE_SEND_B          7u
#define STATE_ERROR           10u

#define WAIT_TIMEOUT_CODE     0x102u
#define NO_SOCKET             0xffffffffu

typedef struct
{
    Guest* g;
    uint32_t block;
    uint32_t release_mutex; /* the import, read once at entry like the original */
    uint32_t closesocket;   /* the import, read once after the first lock */
} Worker;

static void lock(Worker* w)
{
    while (cow_stdcall(w->g, rd32(COW_IMG(IAT_WAIT_SINGLE)), 2, rd32(w->block + C_MUTEX), 0xffffffffu) != 0u)
    {
    }
}

static void unlock(Worker* w) { cow_stdcall(w->g, w->release_mutex, 1, rd32(w->block + C_MUTEX)); }

/* publish the new state under the mutex */
static void publish(Worker* w, uint32_t state)
{
    lock(w);
    wr32(w->block + C_STATE, state);
    unlock(w);
}

static void drop_socket(Worker* w, uint32_t s)
{
    cow_stdcall(w->g, rd32(COW_IMG(IAT_SHUTDOWN)), 2, s, 2u);
    cow_stdcall(w->g, w->closesocket, 1, s);
    wr32(w->block + C_SOCKET, NO_SOCKET);
}

static void net_socket_worker_thread(Guest* g, uint32_t sp0, uint32_t block)
{
    const uint32_t frame = sp0 - 0x12cu;
    const uint32_t handles = sp0 - 0x10cu;  /* HANDLE[2] */
    const uint32_t timeout = sp0 - 0x114u;  /* struct timeval */
    const uint32_t set = sp0 - 0x104u;      /* fd_set: count, then sockets */
    Worker w;
    uint32_t state = 0u;      /* ebx */
    uint32_t send_ptr = 0u;   /* the original's [esp+0x14] */
    int32_t send_left = 0;    /* the original's [esp+0x10] */
    uint32_t edx = g->edx;    /* the register, followed to the jump out */
    uint32_t s, last;

    w.g = g;
    w.block = block;
    w.release_mutex = rd32(COW_IMG(IAT_RELEASE_MUTEX));
    g->esp = frame;

    wr32(handles, rd32(block + C_QUIT_HANDLE));
    wr32(handles + 4u, rd32(block + C_WORK_HANDLE));
    wr32(block + C_DONE, 0u);
    wr32(block + C_WANTED, 0u);
    cow_stdcall(g, w.release_mutex, 1, rd32(block + C_QUIT_HANDLE));
    edx = rd32(block + C_MUTEX);
    lock(&w);
    edx = rd32(block + C_MUTEX);
    wr32(block + C_STATE, 0u);
    unlock(&w);
    w.closesocket = rd32(COW_IMG(IAT_CLOSESOCKET));

    for (;;)
    {
        uint32_t r;
        const uint32_t polling = state == STATE_SEND || state == STATE_SEND_B || state == STATE_RECEIVE;

        s = rd32(block + C_SOCKET);
        r = cow_stdcall(g, rd32(COW_IMG(IAT_WAIT_MULTIPLE)), 4, 2u, handles, 0u, polling ? 0x32u : 0xffffffffu);
        last = r;
        if (r == 0u)
            break; /* the quit handle */

        if (r == 1u)
        {
            /* a request */
            state = rd32(block + C_STATE);
            switch (state)
            {
            case 2:
                state = STATE_ERROR;
                if (s != NO_SOCKET)
                    drop_socket(&w, s);
                s = cow_stdcall(g, rd32(COW_IMG(IAT_SOCKET)), 3, 2u, 1u, 0u);
                wr32(block + C_SOCKET, s);
                if (s != NO_SOCKET)
                {
                    edx = block + C_ADDRESS;
                    if (cow_stdcall(g, rd32(COW_IMG(IAT_CONNECT)), 3, s, block + C_ADDRESS, 0x10u) != 0xffffffffu)
                        state = STATE_IDLE;
                }
                if (state != STATE_IDLE)
                {
                    cow_stdcall(g, w.closesocket, 1, s);
                    wr32(block + C_SOCKET, NO_SOCKET);
                }
                lock(&w);
                wr32(block + C_STATE, state);
                wr32(block + C_REPLIES, 0u);
                unlock(&w);
                break;
            case 3:
            case 4:
                if (s != NO_SOCKET)
                    drop_socket(&w, s);
                state = STATE_IDLE;
                edx = rd32(block + C_MUTEX);
                lock(&w);
                edx = rd32(block + C_MUTEX);
                wr32(block + C_STATE, state);
                unlock(&w);
                break;
            case 5:
                wr32(block + C_DONE, 0u);
                wr32(block + C_WANTED, rd32(block + C_BUFFER));
                break;
            case 6:
                wr32(block + C_DONE, 0u);
                wr32(block + C_WANTED, 8u);
                break;
            case 7:
                send_ptr = block + C_SEND_B;
                send_left = (int32_t)rd32(block + C_SEND_B);
                break;
            default:
                break;
            }
            continue;
        }

        if (r != WAIT_TIMEOUT_CODE || s == NO_SOCKET)
            continue;

        /* 50 ms passed with a transfer in progress: poll the socket */
        wr32(timeout, 0u);
        wr32(timeout + 4u, 0u);
        wr32(set + 4u, s);
        wr32(set, 1u);

        if (state == STATE_SEND || state == STATE_SEND_B)
        {
            int32_t ready, sent;
            wr32(timeout, 1u);
            edx = timeout;
            ready = (int32_t)cow_stdcall(g, rd32(COW_IMG(IAT_SELECT)), 5, s + 1u, 0u, set, 0u, timeout);
            if (ready != 0)
            {
                if (ready < 0)
                    continue;
                edx = set;
                if (cow_stdcall(g, COW_IMG(WSA_FD_IS_SET), 2, s, set) == 0u)
                    continue;
            }

            if (state == STATE_SEND)
            {
                const uint32_t done = rd32(block + C_DONE);
                edx = block + C_BUFFER + done;
                sent = (int32_t)cow_stdcall(g, rd32(COW_IMG(IAT_SEND)), 4, s, block + C_BUFFER + done,
                                            rd32(block + C_WANTED) - done, 0u);
                if (sent > 0)
                {
                    edx = rd32(block + C_DONE) + (uint32_t)sent;
                    wr32(block + C_DONE, edx);
                    if (edx >= rd32(block + C_WANTED))
                    {
                        wr32(block + C_DONE, 0u);
                        wr32(block + C_WANTED, 8u);
                        state = STATE_RECEIVE;
                    }
                }
                else
                {
                    state = STATE_ERROR;
                    drop_socket(&w, s);
                }
                publish(&w, state);
            }
            else
            {
                sent = (int32_t)cow_stdcall(g, rd32(COW_IMG(IAT_SEND)), 4, s, send_ptr, (uint32_t)send_left, 0u);
                if (sent <= 0)
                {
                    state = STATE_ERROR;
                    drop_socket(&w, s);
                }
                else if (sent >= send_left)
                {
                    wr32(block + C_DONE, 0u);
                    wr32(block + C_WANTED, 8u);
                    state = STATE_RECEIVE;
                }
                else
                {
                    send_ptr += (uint32_t)sent;
                    send_left -= sent;
                }
                edx = rd32(block + C_MUTEX);
                lock(&w);
                edx = rd32(block + C_MUTEX);
                wr32(block + C_STATE, state);
                unlock(&w);
            }
        }
        else if (state == STATE_RECEIVE)
        {
            int32_t got;
            uint32_t done, close_it = 0u;
            if (rd32(block + C_WANTED) == rd32(block + C_DONE))
                continue;
            edx = timeout;
            if ((int32_t)cow_stdcall(g, rd32(COW_IMG(IAT_SELECT)), 5, s + 1u, set, 0u, 0u, timeout) <= 0)
                continue;
            edx = set;
            if (cow_stdcall(g, COW_IMG(WSA_FD_IS_SET), 2, s, set) == 0u)
                continue;

            done = rd32(block + C_DONE);
            edx = block + C_BUFFER + done;
            got = (int32_t)cow_stdcall(g, rd32(COW_IMG(IAT_RECV)), 4, s, block + C_BUFFER + done,
                                       rd32(block + C_WANTED) - done, 0u);
            if (got <= 0)
                close_it = 1u;
            else
            {
                const uint32_t now = rd32(block + C_DONE) + (uint32_t)got;
                const uint32_t wanted = rd32(block + C_WANTED);
                wr32(block + C_DONE, now);
                if (now >= wanted)
                {
                    if (wanted > 8u)
                    {
                        /* a whole message */
                        wr32(block + C_REPLIES, rd32(block + C_REPLIES) + 1u);
                        state = STATE_IDLE;
                    }
                    else
                    {
                        /* the 8-byte head: the message length is its first word */
                        const uint32_t length = rd32(block + C_BUFFER);
                        wr32(block + C_WANTED, length);
                        if (length < 0x18u || length > 0x56cu)
                            close_it = 1u;
                    }
                }
            }
            if (close_it)
            {
                state = STATE_ERROR;
                drop_socket(&w, s);
            }
            publish(&w, state);
        }
    }

    /* ---- the quit handle fired ---- */
    if (s != NO_SOCKET)
    {
        cow_stdcall(g, rd32(COW_IMG(IAT_SHUTDOWN)), 2, s, 2u);
        last = cow_stdcall(g, w.closesocket, 1, s);
    }
    g->esp = sp0;
    cow_tailcall(g, COW_IMG(CRT_ENDTHREAD), last, handles, edx);
}

/* COW_CONTRACT ret=void stack_args=1 */
/* A thread procedure that leaves through _endthread and never comes back to its caller. */
/* COW_ADAPTER BEGIN - thread procedure, one argument, leaves by jmp _endthread.
   The readability gate skips this block. */
void cow_adapter_100d8520(Guest* g)
{
    const uint32_t sp0 = g->esp;
    cow_away = 0;
    net_socket_worker_thread(g, sp0, rd32(sp0 + 4u));
    cow_away = 0; /* left through the jump: _endthread returned for us, or never did */
}
/* COW_ADAPTER END */

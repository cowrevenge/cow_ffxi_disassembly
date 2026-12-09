# Why not gold

<!-- written by tools/cow/why_table.py (cycle step 8) - do not edit -->

Judge `bc154ee97832`. Every function on the scoreboard that is not proven, by reason; 146 functions, 1.55% of the code bytes. One row per function: [WHY.csv](WHY.csv).

| state | reason | functions | % of code bytes |
| --- | --- | ---: | ---: |
| parked (no unit) | lifts; the judge used up its budget on the lift (timeout): booked, and it will be asked again only when the lifter writes a different text | 7 | 0.33% |
| parked (no unit) | lifts; judge: memory | 9 | 0.16% |
| parked (no unit) | lifts; judge: compile_blocked | 20 | 0.12% |
| weak | states reach 30-70% of its blocks; rise's own lift has no verdict, and the queue did not answer for it | 2 | 0.11% |
| parked (no unit) | lifts; the judge used up its budget on the lift (timeout, wall timeout): booked, and it will be asked again only when the lifter writes a different text | 1 | 0.09% |
| parked (no unit) | lifts; judge: no clean state | 28 | 0.08% |
| silver | states reach 70-99% of its blocks; rise's own lift: silver | 7 | 0.08% |
| fail | fail: crash | 3 | 0.08% |
| parked (no unit) | lifts; judge: hang | 2 | 0.07% |
| silver | states reach 70-99% of its blocks; rise's own lift has no verdict, and the queue did not answer for it | 4 | 0.06% |
| parked (no unit) | lifts; judge: callee-saved register | 3 | 0.04% |
| fail | fail: memory | 3 | 0.04% |
| weak | states reach under 30% of its blocks; rise's own lift: weak | 1 | 0.03% |
| parked (no unit) | lifts; judge: edx | 1 | 0.03% |
| weak | states reach under 30% of its blocks; rise refuses: verbatim instruction on esp: pushfd | 2 | 0.03% |
| parked (no unit) | lifts; judge: fault | 2 | 0.03% |
| weak | states reach under 30% of its blocks; rise's own lift: compile_blocked | 1 | 0.03% |
| timeout | timeout: timeout | 2 | 0.02% |
| fail | fail: no clean state | 17 | 0.02% |
| parked (no unit) | lifts; judge: esp | 1 | 0.02% |
| weak | states reach 30-70% of its blocks; rise's own lift: compile_blocked | 1 | 0.01% |
| weak | states reach 30-70% of its blocks; rise's own lift: weak | 3 | 0.01% |
| silver | states reach 70-99% of its blocks; rise's own lift: callee-saved register | 1 | 0.01% |
| fail | fail: call args | 1 | 0.01% |
| silver | states reach 70-99% of its blocks; rise's own lift: weak | 1 | 0.01% |
| parked (no unit) | lifts; judge: compile_error | 1 | 0.01% |
| hand unit in progress | a hand unit, not finished | 6 | 0.01% |
| silver | states reach 70-99% of its blocks; rise's own lift: compile_blocked | 1 | 0.00% |
| fail | fail: eax | 6 | 0.00% |
| parked (no unit) | lifts; the judge used up its budget on the lift (fail, no clean state): booked, and it will be asked again only when the lifter writes a different text | 2 | 0.00% |
| weak | states reach under 30% of its blocks; rise's own lift has no verdict, and the queue did not answer for it | 1 | 0.00% |
| fail | fail: callee-saved register | 1 | 0.00% |
| silver | states reach 70-99% of its blocks; rise refuses: verbatim instruction on esp: pushal | 1 | 0.00% |
| silver | states reach 70-99% of its blocks; rise refuses: verbatim instruction on esp: pushfd | 1 | 0.00% |
| fail | fail: edx | 2 | 0.00% |
| parked (no unit) | lifts; the lift has no verdict yet and waits in the unanswered queue | 1 | 0.00% |

## The sites weak and silver units miss, by why

Every instruction site a weak or silver unit never reached in a clean state, grouped by why no state reaches it (seek's own words, from tools/cow/aim.py). One row per unit and reason, with the addresses: [SITES.csv](SITES.csv).

| why | sites | units |
| --- | ---: | ---: |
| not aimed: stopped moving: 1 round(s) of 1 allowed, with these states and these tools | 1660 | 7 |
| not aimed: stopped moving: 3 round(s) of 3 allowed, with these states and these tools | 175 | 13 |
| aimed states FAILed at state 146: fault | 35 | 1 |
| aimed states FAILed at state 239: fault | 18 | 1 |
| aimed states ranked no higher: the try ranks no higher: silver, 199/265 reached | 16 | 1 |
| aimed states ranked no higher: the try ranks no higher: silver, 122/126 reached | 4 | 1 |
| seek made a state for it; the judge's run went elsewhere | 4 | 1 |
| aimed states ranked no higher: the try ranks no higher: silver, 44/47 reached | 3 | 1 |
| no site list from this judge yet | 0 | 1 |

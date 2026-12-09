"""mktree.py <dir> <entry> <out.txt>: the scratch tree a debug run compiles the text in <dir> from (aim._tree)"""
import sys, os
ROOT = os.environ['HUNT_ROOT']; sys.path.insert(0, os.path.join(ROOT, 'tools', 'cow')); os.chdir(ROOT)
import aim as A      # noqa: E402
A.AIM = os.path.join(ROOT, 'build', 'hunt', 'dbgt_' + os.environ.get('K', 'man'))
os.makedirs(A.AIM, exist_ok=True)
open(sys.argv[3], 'w').write(A._tree({sys.argv[2]: os.path.join(sys.argv[1], 'cow_%s.c' % sys.argv[2])}))

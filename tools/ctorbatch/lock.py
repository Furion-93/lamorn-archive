"""lock.py <lock file> <command...>: run the command while holding an exclusive lock on the file, like
`flock <file> <command>` (fcntl on POSIX, msvcrt on Windows, where Git Bash has no flock). The lock ends with
this process, also when it is killed."""
import os
import subprocess
import sys
import time

path, cmd = sys.argv[1], sys.argv[2:]
fh = open(path, 'a+b')
if os.name == 'nt':
    import msvcrt
    while True:
        try:
            fh.seek(0)
            msvcrt.locking(fh.fileno(), msvcrt.LK_NBLCK, 1)
            break
        except OSError:
            time.sleep(1)
else:
    import fcntl
    fcntl.flock(fh.fileno(), fcntl.LOCK_EX)
sys.exit(subprocess.call(cmd))

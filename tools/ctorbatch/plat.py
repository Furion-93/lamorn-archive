"""plat.py: what the ctorbatch scripts need from the operating system, for Linux and Windows alike.

- rss_mb(): resident memory of this process in MB (/proc on Linux, GetProcessMemoryInfo on Windows)
- trim_heap(): give freed heap back to the system (glibc malloc_trim; nothing to do elsewhere)
- Deadline: a per-function time limit. POSIX: SIGALRM raises Timeout in the main thread. Windows has no
  SIGALRM: a watchdog thread interrupts the main thread (Timeout at its next Python instruction); if the main
  thread is still stuck in native code (unicorn) GRACE seconds later, it calls on_hard() (write the row) and ends
  the process with RESTART, so supervise() starts it again and the script resumes from its tsv.
- supervise(): run the script as a child and start it again while it exits with RESTART (memory limit or a hard
  timeout). os.execv is no replacement on Windows: there it starts a new process and the old one exits, so a
  shell `wait` returns too early.
- llvm_tool(name): a tool of the project LLVM next to the clang build.py uses (llvm-nm, ...), .exe on Windows
- write_lines(path, lines): LF line ends on every system (grep -xFf in batch.sh compares whole lines)
"""
import os
import subprocess
import sys
import threading

RESTART = 75
WINDOWS = os.name == 'nt'
GRACE = int(os.environ.get('CTORBATCH_GRACE', '30'))
_CHILD = 'CTORBATCH_CHILD'


class Timeout(Exception):
    pass


if WINDOWS:
    import ctypes
    import ctypes.wintypes as _wt

    class _PMC(ctypes.Structure):
        _fields_ = [('cb', _wt.DWORD), ('PageFaultCount', _wt.DWORD)] + [
            (n, ctypes.c_size_t) for n in (
                'PeakWorkingSetSize', 'WorkingSetSize', 'QuotaPeakPagedPoolUsage', 'QuotaPagedPoolUsage',
                'QuotaPeakNonPagedPoolUsage', 'QuotaNonPagedPoolUsage', 'PagefileUsage', 'PeakPagefileUsage')]

    _k32 = ctypes.WinDLL('kernel32')
    _k32.GetCurrentProcess.restype = _wt.HANDLE
    _psapi = ctypes.WinDLL('psapi')
    _psapi.GetProcessMemoryInfo.argtypes = [_wt.HANDLE, ctypes.POINTER(_PMC), _wt.DWORD]

    def rss_mb():
        c = _PMC()
        c.cb = ctypes.sizeof(c)
        if not _psapi.GetProcessMemoryInfo(_k32.GetCurrentProcess(), ctypes.byref(c), c.cb):
            return 0
        return c.WorkingSetSize >> 20

    def trim_heap():
        pass
else:
    import ctypes
    import signal
    try:
        _libc = ctypes.CDLL('libc.so.6')
    except OSError:
        _libc = None

    def rss_mb():
        try:
            with open('/proc/self/status') as f:
                for l in f:
                    if l.startswith('VmRSS:'):
                        return int(l.split()[1]) // 1024
        except OSError:
            pass
        return 0

    def trim_heap():
        if _libc is not None:
            try:
                _libc.malloc_trim(0)
            except Exception:       # noqa: BLE001
                pass


class Deadline:
    """A time limit for one piece of work:

        dl = Deadline(seconds, on_hard)
        try:
            with dl:
                work()
        except TIMEOUT:
            if not dl.fired: raise
            ...     # the time ran out

    POSIX raises Timeout (SIGALRM). Windows raises KeyboardInterrupt (the watchdog's interrupt_main), which may
    also arrive just after the body; hence TIMEOUT holds both and `fired` says whether it was this limit.
    on_hard() runs only on Windows, when the body is stuck in native code; the process then exits with RESTART."""

    def __init__(self, seconds, on_hard=None):
        self.seconds, self.on_hard = seconds, on_hard
        self._done = threading.Event()
        self._lock = threading.Lock()
        self.fired = False

    def _alarm(self, *_):
        self.fired = True
        raise Timeout()

    def __enter__(self):
        if WINDOWS:
            threading.Thread(target=self._watch, daemon=True).start()
        else:
            signal.signal(signal.SIGALRM, self._alarm)
            signal.alarm(max(1, int(self.seconds)))
        return self

    def _watch(self):
        import _thread
        if self._done.wait(self.seconds):
            return
        with self._lock:
            if self._done.is_set():
                return
            self.fired = True
            _thread.interrupt_main()    # KeyboardInterrupt at the main thread's next Python instruction
        if self._done.wait(GRACE):
            return
        try:
            if self.on_hard:
                self.on_hard()
        finally:
            sys.stderr.write('ctorbatch: stuck %d s past the time limit, restarting\n' % GRACE)
            sys.stderr.flush()
            os._exit(RESTART)

    def __exit__(self, et, ev, tb):
        if WINDOWS:
            with self._lock:
                self._done.set()
        else:
            signal.alarm(0)
            self._done.set()
        return False


TIMEOUT = (Timeout, KeyboardInterrupt)


def restart():
    """end this run so that supervise() starts the script again"""
    sys.stdout.flush()
    sys.stderr.flush()
    os._exit(RESTART)


def supervise():
    """call first thing in a script: the parent runs the script as a child again while it exits with RESTART,
    the child returns from here and does the work"""
    if os.environ.get(_CHILD):
        return
    env = dict(os.environ, **{_CHILD: '1'})
    while True:
        rc = subprocess.call([sys.executable] + sys.argv, env=env)
        if rc != RESTART:
            sys.exit(rc)
        sys.stderr.write('ctorbatch: restarting %s\n' % os.path.basename(sys.argv[0]))
        sys.stderr.flush()


def llvm_tool(name):
    sys.path.insert(0, os.path.join(os.path.dirname(os.path.dirname(os.path.abspath(__file__)))))
    import build
    p = os.path.join(os.path.dirname(build.find_clang()), name + ('.exe' if WINDOWS else ''))
    return p if os.path.isfile(p) else name


def write_lines(path, lines):
    with open(path, 'w', newline='\n', encoding='utf-8') as fh:
        fh.write(''.join(l + '\n' for l in lines))

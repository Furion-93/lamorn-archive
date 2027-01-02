// Entry point of the native build (tools/x86link.py): starts port/ and does what
// the Switch's loader does: nninitStartup, the game's init array (its static initializers, from the original
// module), nnMain.
#define SDL_MAIN_HANDLED
#include <SDL.h>

#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cerrno>
#include <cstring>
#include <fstream>
#include <algorithm>
#include <atomic>
#include <filesystem>
#include <string>
#include <utility>
#include <vector>

#include "Module.h"
#include "port/Port.h"
#include "port/Processor.h"
#include "../src/pcmenu/Font.h"
#include "nn/audio.h"
#include "nn/fs.h"
#include "nn/hid.h"
#include "nn/os.h"
#include "nn/settings.h"
#include "nvn/nvn_port.h"

#ifdef _WIN32
#include <windows.h>
#include <tlhelp32.h>
#else
#include <dirent.h>
#include <execinfo.h>
#include <fcntl.h>
#include <setjmp.h>
#include <signal.h>
#include <sys/syscall.h>
#include <sys/uio.h>
#include <ucontext.h>
#include <unistd.h>
#include <thread>
#endif

// tools/x86link.py sdk_signature(): SDK types passed or returned by value are one integer register,
// except the ones in its BY_VALUE table
static_assert(sizeof(nn::fs::FileHandle) == 8 && sizeof(nn::fs::DirectoryHandle) == 8 && sizeof(nn::os::TlsSlot) == 4 &&
              sizeof(nn::TimeSpan) == 8 && sizeof(nn::os::Tick) == 8 && sizeof(nn::hid::NpadStyleSet) == 4 &&
              sizeof(nn::settings::LanguageCode) == 8 && sizeof(nn::audio::AudioRendererHandle) == 16);

// src/ is compiled with the System V registers (port/tools/x86_ir.py)
#define GAME __attribute__((sysv_abi))

extern "C" GAME void nnMain();
GAME void GameFree(void* ptr) __asm__("_Z4FreePv");     // 0x7100002A38, what the game's operator delete does

// nninitStartup (0x710088D8B0), which the SDK calls before the static initializers. Library code (L), so
// src/ lacks it; its parts are there.
extern "C" GAME void Fn_710088D9A4();                                 // finds the largest heap size the OS grants
extern "C" GAME void Fn_710088D950(void* memory, uint64_t size);      // the SDK's StandardAllocator on that memory
GAME void* AllocGraphicsMemory(uint64_t size, uint64_t* granted) __asm__("_Z19AllocGraphicsMemorymP14GraphicsMemory");
static void NninitStartup() {
    Fn_710088D9A4();
    uint64_t granted = 0;
    void* memory = AllocGraphicsMemory(0x1000000, &granted);
    Fn_710088D950(memory, granted);
}
extern "C" const uint64_t mp4x_init_array[];  // tools/x86link.py: data.s
extern "C" const uint64_t mp4x_init_count;
extern "C" uint8_t mp4x_image[];              // the game's .rodata, .data and .bss, empty but for the pointers
extern "C" const launcher::ModuleInfo mp4x_module;
extern "C" const uint32_t mp4x_module_keep[];

// Every stub of a function the decomp lacks jumps here with its original address (0 when unknown)
// and its symbol name. Logs each one once and returns 0; MP4X_TRAP=1 stops at the first one instead.
// Allocates nothing: the game's operator new may itself end in a stub.
// The stubs (a System V call from the game) come through mp4x_missing_entry: shadow space and an aligned
// stack for this Win64 function (Linux: the arguments stand right), then 0 in every result register.
asm(".text\n.globl mp4x_missing_entry\nmp4x_missing_entry:\n"
#ifdef _WIN32
    "  subq $40, %rsp\n  movq %rdi, %rcx\n  movq %rsi, %rdx\n  call mp4x_missing\n  addq $40, %rsp\n"
#else
    "  subq $8, %rsp\n  call mp4x_missing\n  addq $8, %rsp\n"
#endif
    "  xorl %eax, %eax\n  xorl %edx, %edx\n  xorps %xmm0, %xmm0\n  xorps %xmm1, %xmm1\n"
    "  xorps %xmm2, %xmm2\n  xorps %xmm3, %xmm3\n  ret\n");

extern "C" uint64_t mp4x_missing(uint64_t addr, const char* name) {
    static std::atomic<uint64_t> seen[8192];
    static const bool trap = std::getenv("MP4X_TRAP") != nullptr;
    uint64_t key = addr ? addr : (uint64_t)(uintptr_t)name;
    bool first = true;
    for (uint64_t i = (key * 0x9E3779B97F4A7C15ull) >> 51, n = 0; n < 8192; i = (i + 1) & 8191, n++) {
        uint64_t cur = seen[i].load(std::memory_order_relaxed);
        if (cur == key) { first = false; break; }
        if (cur == 0 && seen[i].compare_exchange_strong(cur, key)) break;
        if (cur == key) { first = false; break; }
    }
    if (first) {
        std::fprintf(stderr, "[mp4x] missing function 0x%010llX %s\n", (unsigned long long)addr, name);
        std::fflush(stderr);
    }
    if (trap) std::abort();
    return 0;
}

double mp4x_test_seconds();  // Test.cpp
void mp4x_start_resolution();  // Resolution.cpp
void mp4x_start_randomizer();  // Randomizer.cpp
void mp4x_start_bossrush();    // BossRush.cpp
void mp4x_start_shaders();     // ShadersAhead.cpp
void mp4x_start_stalls();      // Stalls.cpp

// Crashes and MP4X_STACKS: addresses as in `llvm-nm` of the program (tools/x86link.py --where)
#ifdef _WIN32
static int Unwind(CONTEXT c, uint64_t* out, int max) {
    int n = 0;
    while (n < max && c.Rip) {
        DWORD64 imageBase = 0;
        RUNTIME_FUNCTION* f = RtlLookupFunctionEntry(c.Rip, &imageBase, nullptr);
        out[n++] = c.Rip;
        if (!f) {  // leaf: return address on top of the stack
            if (IsBadReadPtr((void*)c.Rsp, 8)) break;
            c.Rip = *(DWORD64*)c.Rsp;
            c.Rsp += 8;
        } else {
            void* handlerData; DWORD64 frame;
            RtlVirtualUnwind(0, imageBase, c.Rip, f, &c, &handlerData, &frame, nullptr);
        }
    }
    return n;
}

static void PrintFrames(const uint64_t* frames, int n) {
    const uint64_t base = (uint64_t)(uintptr_t)GetModuleHandleA(nullptr);
    for (int i = 0; i < n; i++) {
        DWORD64 imageBase = 0;
        RtlLookupFunctionEntry(frames[i], &imageBase, nullptr);
        std::fprintf(stderr, "[mp4x]   #%d %#llx\n", i, (unsigned long long)(imageBase == base ? frames[i] - base + 0x140000000ull : frames[i]));
    }
}

// MP4X_STACKS=<seconds>: after that time the stacks of all threads go to the log, every <seconds> again:
// shows where a hang is (tools/x86link.py --where)
static DWORD WINAPI StackWatch(void* seconds) {
    for (int round = 1;; round++) {
        Sleep((DWORD)(uintptr_t)seconds * 1000);
        std::fprintf(stderr, "[mp4x] stacks, round %d\n", round);
        HANDLE snap = CreateToolhelp32Snapshot(TH32CS_SNAPTHREAD, 0);
        THREADENTRY32 t{};
        t.dwSize = sizeof(t);
        for (BOOL ok = Thread32First(snap, &t); ok; ok = Thread32Next(snap, &t)) {
            if (t.th32OwnerProcessID != GetCurrentProcessId() || t.th32ThreadID == GetCurrentThreadId()) continue;
            HANDLE h = OpenThread(THREAD_SUSPEND_RESUME | THREAD_GET_CONTEXT, FALSE, t.th32ThreadID);
            if (!h) continue;
            alignas(16) CONTEXT c{};
            c.ContextFlags = CONTEXT_FULL;
            uint64_t frames[32];
            int n = 0;
            SuspendThread(h);  // nothing that could take a lock until it runs again
            if (GetThreadContext(h, &c)) n = Unwind(c, frames, 32);
            ResumeThread(h);
            CloseHandle(h);
            std::fprintf(stderr, "[mp4x] thread %lu\n", t.th32ThreadID);
            PrintFrames(frames, n);
        }
        CloseHandle(snap);
        std::fflush(stderr);
    }
}

// MP4X_PROFILE=<file>: samples the stacks of all threads every MP4X_PROFILE_MS (5) into that file, for
// tools/stackprof.py. Per round `t <seconds since the first image>`, per thread `<id> <address>...`, innermost first.
static DWORD WINAPI ProfileThread(void* file) {
    FILE* out = (FILE*)file;
    const char* ms = std::getenv("MP4X_PROFILE_MS");
    const DWORD period = ms ? (DWORD)std::max(1, std::atoi(ms)) : 5;
    const uint64_t base = (uint64_t)(uintptr_t)GetModuleHandleA(nullptr);
    std::vector<std::pair<DWORD, HANDLE>> threads;
    SetThreadPriority(GetCurrentThread(), THREAD_PRIORITY_HIGHEST);
    for (int round = 0;; round++) {
        if (round % 50 == 0) {  // new threads
            for (auto& t : threads) CloseHandle(t.second);
            threads.clear();
            HANDLE snap = CreateToolhelp32Snapshot(TH32CS_SNAPTHREAD, 0);
            THREADENTRY32 t{};
            t.dwSize = sizeof(t);
            for (BOOL ok = Thread32First(snap, &t); ok; ok = Thread32Next(snap, &t))
                if (t.th32OwnerProcessID == GetCurrentProcessId() && t.th32ThreadID != GetCurrentThreadId())
                    if (HANDLE h = OpenThread(THREAD_SUSPEND_RESUME | THREAD_GET_CONTEXT, FALSE, t.th32ThreadID))
                        threads.push_back({t.th32ThreadID, h});
            CloseHandle(snap);
        }
        std::fprintf(out, "t %.4f\n", mp4x_test_seconds());
        for (auto& [id, h] : threads) {
            alignas(16) CONTEXT c{};
            c.ContextFlags = CONTEXT_FULL;
            uint64_t frames[48];
            int n = 0;
            if (SuspendThread(h) == (DWORD)-1) continue;
            if (GetThreadContext(h, &c)) n = Unwind(c, frames, 48);
            ResumeThread(h);
            std::fprintf(out, "%lu", id);
            for (int i = 0; i < n; i++)
                std::fprintf(out, frames[i] - base < 0x10000000 ? " %llx" : " x%llx",
                             (unsigned long long)(frames[i] - base < 0x10000000 ? frames[i] - base + 0x140000000ull : frames[i]));
            std::fputc('\n', out);
        }
        std::fflush(out);
        Sleep(period);
    }
}

// Crashes: the faulting address and a backtrace as preferred-base addresses (0x140000000 + RVA), so
// they can be looked up in `llvm-nm mp4.exe` (tools/x86link.py --where).
// MP4X_SKIP_INIT=1: a crashing static initializer is logged and left out, the next one runs
static CONTEXT sInitContext;
static volatile bool sInitGuard = false, sInitCrashed = false;

// Called for every exception, also for one that somebody handles: a driver that throws in C++ and catches it (codes with the bit
// 0x20000000, E06D7363 of Visual C++) is no crash, and one report for it would leave none for the real one. What nobody handles
// comes again as `last`, unless it was reported already.
static LONG Report(EXCEPTION_POINTERS* e, bool last) {
    static std::atomic<int> once{0};
    static std::atomic<const void*> reported{nullptr};
    const DWORD code = e->ExceptionRecord->ExceptionCode;
    if (!last && (code < 0xC0000000u || code & 0x20000000u)) return EXCEPTION_CONTINUE_SEARCH;  // debug output, a throw
    const bool skip = !last && sInitGuard;
    if (last && reported.load() == e->ExceptionRecord->ExceptionAddress) return EXCEPTION_CONTINUE_SEARCH;
    if (!last && !skip && once.exchange(1)) return EXCEPTION_CONTINUE_SEARCH;
    reported = e->ExceptionRecord->ExceptionAddress;
    const uint64_t base = (uint64_t)(uintptr_t)GetModuleHandleA(nullptr);
    auto rel = [&](uint64_t a) { return a - base < 0x10000000 ? a - base + 0x140000000ull : a; };
    const EXCEPTION_RECORD* r = e->ExceptionRecord;
    std::fprintf(stderr, "[mp4x] crash %08lX at %#llx", r->ExceptionCode, (unsigned long long)rel((uint64_t)(uintptr_t)r->ExceptionAddress));
    if (r->NumberParameters >= 2)
        std::fprintf(stderr, " (%s %#llx)", r->ExceptionInformation[0] ? "write" : "read", (unsigned long long)r->ExceptionInformation[1]);
    std::fprintf(stderr, "\n");
    {
        const CONTEXT& c = *e->ContextRecord;
        const struct { const char* name; DWORD64 value; } regs[] = {
            {"rax", c.Rax}, {"rcx", c.Rcx}, {"rdx", c.Rdx}, {"rbx", c.Rbx}, {"rsi", c.Rsi}, {"rdi", c.Rdi}, {"rbp", c.Rbp}, {"rsp", c.Rsp},
            {"r8", c.R8}, {"r9", c.R9}, {"r10", c.R10}, {"r11", c.R11}, {"r12", c.R12}, {"r13", c.R13}, {"r14", c.R14}, {"r15", c.R15}};
        int k = 0;
        for (const auto& g : regs) {  // addresses in the executable as in llvm-nm
            std::fprintf(stderr, "%s %s=%#llx", k % 4 ? "" : "[mp4x]  ", g.name,
                         (unsigned long long)rel(g.value));
            if (++k % 4 == 0) std::fprintf(stderr, "\n");
        }
    }
    uint64_t frames[32];
    CONTEXT from = *e->ContextRecord;
    if (from.Rip - base >= 0x10000000 && r->NumberParameters >= 2 && r->ExceptionInformation[1] == from.Rip) {
        from.Rip = *(DWORD64*)from.Rsp;  // jumped to a bad address: start at the caller
        from.Rsp += 8;
    }
    PrintFrames(frames, Unwind(from, frames, 32));
    if (from.Rip - base >= 0x10000000 && r->NumberParameters >= 2 && r->ExceptionInformation[1] != 0) {
        // The return address was overwritten too: print the stack around it and what follows a call further up
        // (the callers, among older leftovers).
        MEMORY_BASIC_INFORMATION m;
        const uint64_t rsp = e->ContextRecord->Rsp;
        if (VirtualQuery((void*)rsp, &m, sizeof(m)) && m.State == MEM_COMMIT) {
            const uint64_t end = (uint64_t)(uintptr_t)m.BaseAddress + m.RegionSize;
            for (uint64_t p = rsp - 0x80; p + 16 <= end && p < rsp + 0x180; p += 16) {
                const uint32_t* w = (const uint32_t*)p;
                std::fprintf(stderr, "[mp4x]   rsp%+5d: %08X %08X %08X %08X  %g %g %g %g\n", (int)(int64_t)(p - rsp), w[0], w[1], w[2],
                             w[3], *(const float*)&w[0], *(const float*)&w[1], *(const float*)&w[2], *(const float*)&w[3]);
            }
            const uint8_t* image = (const uint8_t*)base;
            const auto* nt = (const IMAGE_NT_HEADERS*)(image + ((const IMAGE_DOS_HEADER*)image)->e_lfanew);
            const uint64_t text = base + nt->OptionalHeader.BaseOfCode, textEnd = text + nt->OptionalHeader.SizeOfCode;
            int n = 0;
            for (uint64_t p = rsp & ~7ull; p + 8 <= end && p < rsp + 0x4000 && n < 24; p += 8) {
                const uint64_t v = *(const uint64_t*)p;
                if (v < text + 8 || v >= textEnd) continue;
                const uint8_t* c = (const uint8_t*)v;
                if (c[-5] != 0xE8 && c[-2] != 0xFF && c[-3] != 0xFF && c[-6] != 0xFF) continue;
                std::fprintf(stderr, "[mp4x]   maybe rsp+%#llx: %#llx\n", (unsigned long long)(p - rsp), (unsigned long long)rel(v));
                n++;
            }
        }
    }
    std::fflush(stderr);
    if (skip) {
        sInitGuard = false;
        sInitCrashed = true;
        *e->ContextRecord = sInitContext;
        return EXCEPTION_CONTINUE_EXECUTION;
    }
    return EXCEPTION_CONTINUE_SEARCH;
}

static LPTOP_LEVEL_EXCEPTION_FILTER sFilterBefore = nullptr;
static LONG WINAPI Crash(EXCEPTION_POINTERS* e) { return Report(e, false); }
static LONG WINAPI Unhandled(EXCEPTION_POINTERS* e) {
    Report(e, true);
    return sFilterBefore ? sFilterBefore(e) : EXCEPTION_CONTINUE_SEARCH;
}
static void InstallCrashHandler() {
    AddVectoredExceptionHandler(1, Crash);
    sFilterBefore = SetUnhandledExceptionFilter(Unhandled);
}
static void StartStackWatch(int seconds) { CreateThread(nullptr, 0, StackWatch, (void*)(uintptr_t)seconds, 0, nullptr); }

// a macro: the saved frame must be the caller's
#define INIT_CRASHED() (sInitCrashed = false, RtlCaptureContext(&sInitContext), (bool)sInitCrashed)
#else
// Linux, linked -no-pie: no relocation to take off. backtrace() walks .eh_frame (x86check.py has it written).
static sigjmp_buf sInitContext;
static volatile bool sInitGuard = false;

// frames[0..1] are the handler and the signal trampoline: the interrupted pc stands in for them
static void PrintStack(uint64_t pc) {
    void* frames[48];
    const int n = backtrace(frames, 48);
    std::fprintf(stderr, "[mp4x]   #0 %#llx\n", (unsigned long long)pc);
    for (int i = 2; i < n; i++) {
        if ((uint64_t)(uintptr_t)frames[i] != pc) std::fprintf(stderr, "[mp4x]   #%d %#llx\n", i - 1, (unsigned long long)(uintptr_t)frames[i]);
    }
    std::fflush(stderr);
}

// After a return to an overwritten address backtrace() has nothing to walk. The words around rsp still hold return
// addresses: below it of the functions that returned last, above it of the callers. #s<offset from rsp> <address>
extern "C" const char __executable_start, etext;
static void PrintStackWords(uint64_t rsp) {
    if (rsp & 7) return;
    for (int64_t off = -0x600; off < 0x1000; off += 8) {
        uint64_t word;
        iovec to = {&word, 8}, from = {(void*)(uintptr_t)(rsp + off), 8};
        if (process_vm_readv(getpid(), &to, 1, &from, 1, 0) != 8) continue;  // unmapped
        if (word >= (uint64_t)(uintptr_t)&__executable_start && word < (uint64_t)(uintptr_t)&etext)
            std::fprintf(stderr, "[mp4x]   #s%+lld %#llx\n", (long long)off, (unsigned long long)word);
    }
    std::fflush(stderr);
}

static void Crash(int sig, siginfo_t* info, void* context) {
    static std::atomic<int> once{0};
    const bool skip = sInitGuard;
    if (!skip && once.exchange(1)) _exit(128 + sig);
    const greg_t* r = static_cast<const ucontext_t*>(context)->uc_mcontext.gregs;
    std::fprintf(stderr, "[mp4x] crash signal %d at %#llx (address %#llx)\n", sig, (unsigned long long)r[REG_RIP],
                 (unsigned long long)(uintptr_t)info->si_addr);
    const struct { const char* name; int reg; } regs[] = {
        {"rax", REG_RAX}, {"rcx", REG_RCX}, {"rdx", REG_RDX}, {"rbx", REG_RBX}, {"rsi", REG_RSI}, {"rdi", REG_RDI},
        {"rbp", REG_RBP}, {"rsp", REG_RSP}, {"r8", REG_R8},   {"r9", REG_R9},   {"r10", REG_R10}, {"r11", REG_R11},
        {"r12", REG_R12}, {"r13", REG_R13}, {"r14", REG_R14}, {"r15", REG_R15}};
    int k = 0;
    for (const auto& g : regs) {
        std::fprintf(stderr, "%s %s=%#llx", k % 4 ? "" : "[mp4x]  ", g.name, (unsigned long long)r[g.reg]);
        if (++k % 4 == 0) std::fprintf(stderr, "\n");
    }
    const uint64_t pc = (uint64_t)r[REG_RIP];
    if (pc < (uint64_t)(uintptr_t)&__executable_start || info->si_addr == (void*)(uintptr_t)pc) PrintStackWords((uint64_t)r[REG_RSP]);
    PrintStack(pc);
    if (skip) {
        sInitGuard = false;
        siglongjmp(sInitContext, 1);
    }
    signal(sig, SIG_DFL);
    raise(sig);
}

static void InstallCrashHandler() {
    static unsigned char altstack[1 << 16];
    stack_t ss = {};
    ss.ss_sp = altstack;
    ss.ss_size = sizeof(altstack);
    sigaltstack(&ss, nullptr);  // a stack overflow of the main thread still reports
    struct sigaction sa = {};
    sa.sa_sigaction = Crash;
    sa.sa_flags = SA_SIGINFO | SA_ONSTACK;
    for (int sig : {SIGSEGV, SIGBUS, SIGILL, SIGFPE, SIGABRT}) sigaction(sig, &sa, nullptr);
}

// MP4X_STACKS=<seconds>: the stacks of all threads, one after the other, every <seconds>
static std::atomic<int> sStackDone{0};
static void StackSignal(int, siginfo_t*, void* context) {
    std::fprintf(stderr, "[mp4x] thread %ld\n", (long)syscall(SYS_gettid));
    PrintStack(static_cast<const ucontext_t*>(context)->uc_mcontext.gregs[REG_RIP]);
    sStackDone = 1;
}
static void StartStackWatch(int seconds) {
    struct sigaction sa = {};
    sa.sa_sigaction = StackSignal;
    sa.sa_flags = SA_SIGINFO | SA_RESTART;
    sigaction(SIGUSR2, &sa, nullptr);
    std::thread([seconds] {
        const long self = syscall(SYS_gettid);
        for (int round = 1;; round++) {
            sleep(seconds);
            std::fprintf(stderr, "[mp4x] stacks, round %d\n", round);
            DIR* dir = opendir("/proc/self/task");
            if (!dir) return;
            while (const dirent* e = readdir(dir)) {
                const long tid = std::atol(e->d_name);
                if (tid == 0 || tid == self) continue;
                sStackDone = 0;
                if (syscall(SYS_tgkill, getpid(), tid, SIGUSR2) != 0) continue;
                for (int i = 0; i < 500 && !sStackDone; i++) usleep(1000);
            }
            closedir(dir);
        }
    }).detach();
}

#define INIT_CRASHED() (sigsetjmp(sInitContext, 1) != 0)
#endif

// first of all static constructors: shows whether a hang is before or after them
__attribute__((constructor(101))) static void EarlyMark() {
    InstallCrashHandler();
    std::fprintf(stderr, "[mp4x] static constructors\n");
}

static std::string Environment(const char* name) {     // UTF-8, as port::ConfigFromEnvironment
#ifdef _WIN32
    const wchar_t* v = _wgetenv(std::filesystem::path(name).c_str());
    const std::u8string s = v ? std::filesystem::path(v).u8string() : std::u8string();
    return std::string(s.begin(), s.end());
#else
    const char* v = std::getenv(name);
    return v ? v : "";
#endif
}

static std::filesystem::path ProgramFolder() {
#ifdef _WIN32
    std::vector<wchar_t> path(32768);
    path.resize(GetModuleFileNameW(nullptr, path.data(), (DWORD)path.size()));
    return std::filesystem::path(path.begin(), path.end()).parent_path();
#else
    std::error_code ec;
    return std::filesystem::read_symlink("/proc/self/exe", ec).parent_path();
#endif
}

static void Complain(const char* problem) {
    std::fprintf(stderr, "[mp4x] %s\n", problem);
    if (!std::getenv("MP4X_INPUT") && !std::getenv("MP4_NOVIDEO"))  // no dialog that waits in a scripted run
        SDL_ShowSimpleMessageBox(SDL_MESSAGEBOX_ERROR, "Metroid Prime 4", problem, nullptr);
    std::_Exit(1);
}

// before every other static constructor: those of src/ may read or write variables in the block
__attribute__((constructor(102))) static void LoadGameData() {
    const std::string romfs = Environment("MP4_ROMFS");
    launcher::Fit fit;
    const std::string problem = launcher::LoadModule(
        launcher::ModulePlaces(Environment("MP4_MAIN"), romfs.empty() ? "romfs" : romfs, ProgramFolder()), mp4x_module,
        mp4x_module_keep, mp4x_image, &fit);
    const bool check = std::getenv("MP4X_CHECK") != nullptr;    // port/setup asks whether the player's main is the right one
    if (check) {
        std::fprintf(stderr, "[mp4x] %s\n", problem.c_str());
        std::_Exit(fit == launcher::Fit::Right ? 0 : launcher::kCheckExit + (int)fit);
    }
    if (!port::ProcessorFits())
        Complain("This processor is too old for the game: it needs one with AVX2 and FMA (Intel since 2013, AMD since 2015; some Pentium and Celeron models lack them).");
    if (!problem.empty()) Complain(problem.c_str());
}

// port::AtQuit: the player closed the window or wants to start again
static void End(bool restart) {
    std::fflush(nullptr);
    if (!restart) std::_Exit(0);
#ifdef _WIN32
    AllowSetForegroundWindow(ASFW_ANY);  // the new window may come to the front
    if (std::getenv("MP4X_LAUNCHER")) std::_Exit(launcher::kRestartExit);
    std::vector<wchar_t> self(32768);
    GetModuleFileNameW(nullptr, self.data(), (DWORD)self.size());
    std::wstring command = GetCommandLineW();
    STARTUPINFOW si = {};
    si.cb = sizeof(si);
    si.dwFlags = STARTF_USESTDHANDLES;
    si.hStdInput = GetStdHandle(STD_INPUT_HANDLE), si.hStdOutput = GetStdHandle(STD_OUTPUT_HANDLE), si.hStdError = GetStdHandle(STD_ERROR_HANDLE);
    PROCESS_INFORMATION pi = {};
    const BOOL ok = CreateProcessW(self.data(), command.data(), nullptr, nullptr, TRUE, GetConsoleWindow() ? 0 : CREATE_NO_WINDOW, nullptr, nullptr, &si, &pi);
    if (!ok) std::fprintf(stderr, "[mp4x] cannot start again: error %lu\n", GetLastError());
    std::fflush(nullptr);
    std::_Exit(ok ? 0 : 1);
#else
    // the same process with a new program: whoever waits for it notices nothing
    std::ifstream in("/proc/self/cmdline", std::ios::binary);
    std::vector<std::string> words;
    for (std::string w; std::getline(in, w, '\0');) words.push_back(w);
    if (words.empty()) words.push_back("mp4");
    std::vector<char*> args;
    for (std::string& w : words) args.push_back(w.data());
    args.push_back(nullptr);
    std::error_code ec;
    const std::string self = std::filesystem::read_symlink("/proc/self/exe", ec).string();
    if (DIR* dir = opendir("/proc/self/fd")) {
        while (const dirent* e = readdir(dir))
            if (const int fd = std::atoi(e->d_name); fd > 2) fcntl(fd, F_SETFD, FD_CLOEXEC);
        closedir(dir);
    }
    sigset_t none;
    sigemptyset(&none);
    sigprocmask(SIG_SETMASK, &none, nullptr);
    execv(self.c_str(), args.data());
    std::fprintf(stderr, "[mp4x] cannot start again: %s\n", std::strerror(errno));
    std::_Exit(1);
#endif
}

// the code tables of the game's compression, 3 x 0x800 bytes at 0x71013C01FC
extern "C" const uint8_t kHuffLZLength[];

int main(int, char**) {
    std::fprintf(stderr, "[mp4x] main\n");
    SDL_SetMainReady();
    port::gGameDelete = [](void* p) { GameFree(p); };
    const port::Config config = port::ConfigFromEnvironment();
    // the game does not check its files: without them it reads address 0 in Init37E1E4
    if (const std::string problem = port::RomFolderProblem(config.romPath); !problem.empty()) {
        std::fprintf(stderr, "[mp4x] %s\n", problem.c_str());
        if (config.video && !std::getenv("MP4X_INPUT"))  // no dialog that waits in a scripted run
            SDL_ShowSimpleMessageBox(SDL_MESSAGEBOX_ERROR, "Metroid Prime 4", problem.c_str(), nullptr);
        return 1;
    }
    if (!port::Initialize(config)) {
        std::fprintf(stderr, "[mp4x] port::Initialize failed\n");
        return 1;
    }
    port::nvn::gl::PlayHitchLog();
    mp4x_start_stalls();
    std::fprintf(stderr, "[mp4x] port ready\n");
    if (const char* t = std::getenv("MP4X_STACKS")) StartStackWatch(std::atoi(t));
#ifdef _WIN32
    if (const char* file = std::getenv("MP4X_PROFILE"))
        if (FILE* out = std::fopen(file, "w")) CreateThread(nullptr, 0, ProfileThread, out, 0, nullptr);
#endif
    port::pcmenu::GiveCodes(kHuffLZLength);
    port::AtQuit(End);
    NninitStartup();
    // void() on the Switch too; a result some of them declare comes back in registers
    typedef GAME void (*Init)();
    std::fprintf(stderr, "[mp4x] %llu static initializers\n", (unsigned long long)mp4x_init_count);
    const bool trace = std::getenv("MP4X_TRACE_INIT") != nullptr;
    const bool skipCrashes = std::getenv("MP4X_SKIP_INIT") != nullptr;
    static volatile uint64_t i, crashed;  // static: a skipped crash comes back with old registers
    for (i = 0; i < mp4x_init_count; i = i + 1) {
        if (trace) std::fprintf(stderr, "[mp4x] init %llu at %p\n", (unsigned long long)i, (void*)mp4x_init_array[i]);
        if (skipCrashes) {
            if (INIT_CRASHED()) {
                crashed = crashed + 1;
                std::fprintf(stderr, "[mp4x] init %llu left out\n", (unsigned long long)i);
                continue;
            }
            sInitGuard = true;
        }
        reinterpret_cast<Init>(mp4x_init_array[i])();
        sInitGuard = false;
    }
    std::fprintf(stderr, "[mp4x] %llu of %llu static initializers done\n", (unsigned long long)(mp4x_init_count - crashed),
                 (unsigned long long)mp4x_init_count);
    mp4x_start_resolution();
    mp4x_start_randomizer();
    mp4x_start_bossrush();
    mp4x_start_shaders();
    std::fprintf(stderr, "[mp4x] nnMain\n");
    nnMain();
    port::Shutdown();
    return 0;
}

// The matching build's TAIL_NEXT() marker (include/prefix.h): tools/build.py removes its calls there;
// here it is an ordinary call that does nothing.
extern "C" GAME void __mp4_tail_next() {}

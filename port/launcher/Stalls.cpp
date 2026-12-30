// The log says which part of the port a slow image went to (nvn/Hitch.cpp), but not what the game or the driver did meanwhile. A thread looks
// after the image: once it takes longer than kFrom, the stacks of the thread that shows the images and of those that work beside it are read
// every kEvery, and the log gets the functions most of them were in. Nothing is stopped or read while the images come in time.
// MP4_STALLS=0: not at all, MP4_STALLS=<ms>: from there on.
#ifdef _WIN32
#ifndef NOMINMAX
#define NOMINMAX
#endif
#include <windows.h>
#include <tlhelp32.h>
#else
#include <dirent.h>
#include <dlfcn.h>
#include <elf.h>
#include <execinfo.h>
#include <pthread.h>
#include <signal.h>
#include <sys/syscall.h>
#include <ucontext.h>
#include <unistd.h>
#endif
#include <cxxabi.h>

#include <algorithm>
#include <atomic>
#include <chrono>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <filesystem>
#include <fstream>
#include <iterator>
#include <map>
#include <memory>
#include <string>
#include <thread>
#include <utility>
#include <vector>

#include "nvn/nvn_port.h"
#include "port/Port.h"

namespace {

constexpr double kFrom = 60;  // ms
constexpr int kEvery = 8, kMostFrames = 48, kMostLooks = 250, kMostLines = 60, kShown = 7;
constexpr size_t kMostStack = 256 << 10;

struct Look {
    int n = 0;
    uint64_t at[kMostFrames];  // innermost first
};

// ---- names: the symbol table in the program's own file; without one the addresses tools/x86link.py --where takes

struct Names {
    std::vector<std::pair<uint64_t, uint32_t>> at;  // address as linked, place in text
    std::vector<char> text;

    const char* Of(uint64_t address) const {
        auto it = std::upper_bound(at.begin(), at.end(), std::pair<uint64_t, uint32_t>(address, UINT32_MAX));
        return it == at.begin() || address - (it - 1)->first > (1 << 20) ? nullptr : text.data() + (it - 1)->second;
    }
};

template <class T>
bool ReadAt(std::ifstream& in, uint64_t offset, T* out, size_t n) {
    in.seekg((std::streamoff)offset);
    return (bool)in.read(reinterpret_cast<char*>(out), (std::streamsize)(n * sizeof(T)));
}

#ifdef _WIN32
constexpr uint64_t kLinkedAt = 0x140000000;

Names ReadNames() {
    Names names;
    std::vector<wchar_t> path(32768);
    GetModuleFileNameW(nullptr, path.data(), (DWORD)path.size());
    std::ifstream in(std::filesystem::path(path.data()), std::ios::binary);
    IMAGE_DOS_HEADER dos;
    IMAGE_NT_HEADERS64 nt;
    if (!ReadAt(in, 0, &dos, 1) || !ReadAt(in, (uint64_t)dos.e_lfanew, &nt, 1) || !nt.FileHeader.PointerToSymbolTable) return names;
    std::vector<IMAGE_SECTION_HEADER> sections(nt.FileHeader.NumberOfSections);
    if (!ReadAt(in, (uint64_t)dos.e_lfanew + offsetof(IMAGE_NT_HEADERS64, OptionalHeader) + nt.FileHeader.SizeOfOptionalHeader, sections.data(), sections.size()))
        return names;
    constexpr size_t kEntry = 18;
    std::vector<uint8_t> table(nt.FileHeader.NumberOfSymbols * kEntry);
    const uint64_t strings = nt.FileHeader.PointerToSymbolTable + table.size();
    uint32_t size = 0;
    if (!ReadAt(in, nt.FileHeader.PointerToSymbolTable, table.data(), table.size()) || !ReadAt(in, strings, &size, 1)) return names;
    names.text.resize((size_t)size + 1);
    if (!ReadAt(in, strings, names.text.data(), size)) return Names();
    for (size_t i = 0; i < table.size(); i += kEntry * (1 + (size_t)table[i + 17])) {
        uint32_t word[3];
        int16_t section;
        std::memcpy(word, &table[i], 12), std::memcpy(&section, &table[i + 12], 2);
        if (section < 1 || section > (int)sections.size() || !(sections[(size_t)section - 1].Characteristics & IMAGE_SCN_MEM_EXECUTE)) continue;
        uint32_t text = word[1];
        if (word[0]) {  // a short name stands in the table
            text = (uint32_t)names.text.size();
            for (size_t k = 0; k < 8 && table[i + k]; k++) names.text.push_back((char)table[i + k]);
            names.text.push_back(0);
        }
        if (text < names.text.size() && names.text[text] != '.')
            names.at.push_back({kLinkedAt + sections[(size_t)section - 1].VirtualAddress + word[2], text});
    }
    std::sort(names.at.begin(), names.at.end());
    return names;
}
uint64_t AsLinked(uint64_t address) {  // 0: not in the program
    static const uint64_t base = (uint64_t)(uintptr_t)GetModuleHandleW(nullptr);
    return address - base < 0x20000000 ? address - base + kLinkedAt : 0;
}
std::string ModuleOf(uint64_t address, bool* waits) {
    HMODULE m = nullptr;
    char path[MAX_PATH] = "";
    if (!GetModuleHandleExA(GET_MODULE_HANDLE_EX_FLAG_FROM_ADDRESS | GET_MODULE_HANDLE_EX_FLAG_UNCHANGED_REFCOUNT, (const char*)(uintptr_t)address, &m) ||
        !GetModuleFileNameA(m, path, MAX_PATH))
        return "?";
    const char* name = std::strrchr(path, '\\');
    std::string s = name ? name + 1 : path;
    if (waits) *waits = !_stricmp(s.c_str(), "ntdll.dll") || !_stricmp(s.c_str(), "win32u.dll");  // inside a call of the system
    return s;
}

// The thread stands still only while its registers and its stack are copied: the unwinder takes locks the thread may hold.
// So it walks the copy, and whatever register points into the stack is moved along.
bool LookAt(HANDLE thread, std::vector<uint8_t>& copy, Look* look) {
    alignas(16) CONTEXT c{};
    c.ContextFlags = CONTEXT_FULL;
    uint64_t from = 0, size = 0;
    if (SuspendThread(thread) == (DWORD)-1) return false;
    if (GetThreadContext(thread, &c)) {
        MEMORY_BASIC_INFORMATION m;
        if (VirtualQuery((void*)c.Rsp, &m, sizeof(m)) && m.State == MEM_COMMIT && !(m.Protect & (PAGE_GUARD | PAGE_NOACCESS))) {
            from = c.Rsp, size = std::min<uint64_t>((uint64_t)(uintptr_t)m.BaseAddress + m.RegionSize - from, kMostStack);
            std::memcpy(copy.data(), (void*)from, size);
        }
    }
    ResumeThread(thread);
    if (!size) return false;
    const uint64_t to = (uint64_t)(uintptr_t)copy.data();
    auto move = [&] {
        for (DWORD64* r : {&c.Rsp, &c.Rbp, &c.Rbx, &c.Rsi, &c.Rdi, &c.R12, &c.R13, &c.R14, &c.R15})
            if (*r - from < size) *r += to - from;
    };
    move();
    for (look->n = 0; look->n < kMostFrames && c.Rip;) {
        look->at[look->n++] = c.Rip;
        if (c.Rsp - to >= size - 8) break;
        DWORD64 image = 0, frame;
        void* handler;
        if (RUNTIME_FUNCTION* f = RtlLookupFunctionEntry(c.Rip, &image, nullptr)) {
            KNONVOLATILE_CONTEXT_POINTERS where{};
            if (c.Rsp - to > size - 0x4000 && size == kMostStack) break;  // the copy ends here
            RtlVirtualUnwind(0, image, c.Rip, f, &c, &handler, &frame, &where);
        } else {
            c.Rip = *(DWORD64*)c.Rsp, c.Rsp += 8;
        }
        move();
    }
    return look->n > 0;
}

struct Threads {
    std::vector<std::pair<uint64_t, HANDLE>> all;
    std::vector<uint8_t> copy = std::vector<uint8_t>(kMostStack + 0x4000);  // behind the end: zeros, for what reads beyond it
    ~Threads() {
        for (auto& t : all) CloseHandle(t.second);
    }
    void Open(uint64_t id) {
        if (HANDLE h = OpenThread(THREAD_SUSPEND_RESUME | THREAD_GET_CONTEXT, FALSE, (DWORD)id)) all.push_back({id, h});
    }
    explicit Threads(uint64_t first) { Open(first); }
    void OpenOthers() {  // takes some milliseconds
        const uint64_t first = all.empty() ? 0 : all[0].first;
        HANDLE snap = CreateToolhelp32Snapshot(TH32CS_SNAPTHREAD, 0);
        THREADENTRY32 t{};
        t.dwSize = sizeof(t);
        for (BOOL ok = Thread32First(snap, &t); ok; ok = Thread32Next(snap, &t))
            if (t.th32OwnerProcessID == GetCurrentProcessId() && t.th32ThreadID != GetCurrentThreadId() && t.th32ThreadID != first) Open(t.th32ThreadID);
        CloseHandle(snap);
    }
    template <class F>
    void Each(F&& f) {
        Look look;
        for (auto& [id, h] : all)
            if (LookAt(h, copy, &look)) f(id, look);
    }
};
void Prepare() {}
#else
Names ReadNames() {
    Names names;
    std::ifstream in("/proc/self/exe", std::ios::binary);
    Elf64_Ehdr head;
    if (!ReadAt(in, 0, &head, 1)) return names;
    std::vector<Elf64_Shdr> sections(head.e_shnum);
    if (!ReadAt(in, head.e_shoff, sections.data(), sections.size())) return names;
    for (const Elf64_Shdr& s : sections) {
        if (s.sh_type != SHT_SYMTAB || s.sh_link >= sections.size()) continue;
        std::vector<Elf64_Sym> table(s.sh_size / sizeof(Elf64_Sym));
        names.text.resize(sections[s.sh_link].sh_size + 1);
        if (!ReadAt(in, s.sh_offset, table.data(), table.size()) || !ReadAt(in, sections[s.sh_link].sh_offset, names.text.data(), names.text.size() - 1))
            return Names();
        for (const Elf64_Sym& e : table)
            if (e.st_shndx != SHN_UNDEF && e.st_shndx < sections.size() && (sections[e.st_shndx].sh_flags & SHF_EXECINSTR) && e.st_name && e.st_name < names.text.size())
                names.at.push_back({e.st_value, e.st_name});
    }
    std::sort(names.at.begin(), names.at.end());
    return names;
}
extern "C" const char __executable_start, etext;
uint64_t AsLinked(uint64_t address) {
    static const uint64_t base = [] {  // 0 for the game, which is linked to its addresses; the tests are not
        Dl_info i;
        return dladdr(&__executable_start, &i) && (uint64_t)(uintptr_t)i.dli_fbase != (uint64_t)(uintptr_t)&__executable_start ? (uint64_t)(uintptr_t)i.dli_fbase
               : (uint64_t)(uintptr_t)&__executable_start < 0x10000000 ? 0 : (uint64_t)(uintptr_t)&__executable_start;
    }();
    return address >= (uint64_t)(uintptr_t)&__executable_start && address < (uint64_t)(uintptr_t)&etext ? address - base : 0;
}
std::string ModuleOf(uint64_t address, bool* waits) {
    Dl_info i;
    if (waits) *waits = false;  // the kernel says who waits (Threads::Each)
    if (!dladdr((void*)(uintptr_t)address, &i) || !i.dli_fname) return "?";
    const char* name = std::strrchr(i.dli_fname, '/');
    return name ? name + 1 : i.dli_fname;
}

Look sLook;
long sThread;  // whose it is
std::atomic<int> sAsked{0}, sDone{0};
void OnSignal(int, siginfo_t*, void* context) {
    const int asked = sAsked;
    if (asked == sDone) return;  // too late
    void* frames[kMostFrames + 2];
    const int n = backtrace(frames, kMostFrames + 2);  // [0..1]: this function and the way into it
    sLook.at[0] = (uint64_t)static_cast<const ucontext_t*>(context)->uc_mcontext.gregs[REG_RIP], sLook.n = 1;
    for (int i = 2; i < n; i++)
        if ((uint64_t)(uintptr_t)frames[i] != sLook.at[0]) sLook.at[sLook.n++] = (uint64_t)(uintptr_t)frames[i];
    sThread = syscall(SYS_gettid);
    sDone = asked;
}
const int kSignal = SIGRTMIN + 7;
void Prepare() {
    void* once[2];
    backtrace(once, 2);  // loads libgcc, which a signal handler must not
    struct sigaction sa = {};
    sa.sa_sigaction = OnSignal, sa.sa_flags = SA_SIGINFO | SA_RESTART;
    sigaction(kSignal, &sa, nullptr);
}

struct Threads {
    uint64_t first;
    long firstTid = 0;
    std::vector<long> others;
    explicit Threads(uint64_t id) : first(id) {}
    void OpenOthers() {
        if (DIR* dir = opendir("/proc/self/task")) {
            while (const dirent* e = readdir(dir))
                if (const long tid = std::atol(e->d_name); tid > 0 && tid != syscall(SYS_gettid)) others.push_back(tid);
            closedir(dir);
        }
    }
    static bool Runs(long tid) {
        std::ifstream in("/proc/self/task/" + std::to_string(tid) + "/stat");
        std::string s((std::istreambuf_iterator<char>(in)), {});
        const size_t end = s.rfind(") ");
        return end != std::string::npos && end + 2 < s.size() && (s[end + 2] == 'R' || s[end + 2] == 'D');
    }
    template <class Send>
    static bool Ask(Send&& send, Look* look) {
        sAsked = sAsked + 1;
        if (send() != 0) return sDone = sAsked.load(), false;
        for (int i = 0; i < 40 && sDone != sAsked; i++) usleep(250);
        if (sDone != sAsked) return false;  // it keeps signals out; its answer may still come, so nobody else is asked before that
        *look = sLook;
        return true;
    }
    template <class F>
    void Each(F&& f) {
        Look look;
        if (sDone != sAsked) return;
        if (Ask([&] { return pthread_kill((pthread_t)first, kSignal); }, &look)) firstTid = sThread, f(first, look);
        for (long tid : others)
            if (tid != firstTid && sDone == sAsked && Runs(tid) && Ask([&] { return (int)syscall(SYS_tgkill, getpid(), tid, kSignal); }, &look)) f((uint64_t)tid, look);
    }
};
#endif

// ---- what most looks have in common

struct Node {
    int looks = 0;
    std::map<std::string, Node> inner;
};

class Story {
public:
    int looks = 0;
    void Add(const Look& look, const Names& names) {
        looks++;
        Node* at = &mRoot;
        const std::string* last = nullptr;
        for (int i = look.n; i-- > 0;) {
            const uint64_t place = look.at[i] - (i ? 1 : 0);  // the call, not what comes behind it
            std::string name = Name(place, names);
            if (last && *last == name) continue;
            auto [it, fresh] = at->inner.try_emplace(std::move(name));
            last = &it->first, at = &it->second, at->looks++;
        }
    }
    // the way inwards as long as half of the looks went it, then what they saw at its end: "A > B > C (12 of 14): D 7, E 4"
    std::string Text() const {
        std::vector<const std::string*> way;
        const Node* at = &mRoot;
        int here = looks;
        for (;;) {
            const auto it = std::max_element(at->inner.begin(), at->inner.end(), [](const auto& a, const auto& b) { return a.second.looks < b.second.looks; });
            if (it == at->inner.end() || it->second.looks * 2 < looks) break;
            way.push_back(&it->first), at = &it->second, here = at->looks;
        }
        std::string out;
        for (size_t i = way.size() > (size_t)kShown ? way.size() - kShown : 0; i < way.size(); i++) out += (out.empty() ? "" : " > ") + *way[i];
        out += " (" + std::to_string(here) + " of " + std::to_string(looks) + ")";
        std::vector<std::pair<int, const std::string*>> ends;
        for (const auto& [name, node] : at->inner) ends.push_back({node.looks, &name});
        std::sort(ends.begin(), ends.end(), [](const auto& a, const auto& b) { return a.first > b.first; });
        for (size_t i = 0; i < ends.size() && i < 3; i++) out += (i ? ", " : ": ") + *ends[i].second + " " + std::to_string(ends[i].first);
        return out;
    }

private:
    static std::string Name(uint64_t address, const Names& names) {
        const uint64_t linked = AsLinked(address);
        if (!linked) return ModuleOf(address, nullptr);
        const char* raw = names.Of(linked);
        if (!raw) {
            char text[32];
            std::snprintf(text, sizeof(text), "%#llx", (unsigned long long)linked);
            return text;
        }
        int bad = 1;
        const std::unique_ptr<char, void (*)(void*)> plain(abi::__cxa_demangle(raw, nullptr, nullptr, &bad), std::free);
        std::string s = bad ? raw : plain.get();
        for (const char* own : {"(anonymous namespace)::", "std::__1::", "std::"})
            for (size_t p; (p = s.find(own)) != std::string::npos;) s.erase(p, std::strlen(own));
        s.resize(std::min(s.size(), s.find('(')));
        return s.size() > 60 ? s.substr(0, 60) + ".." : s;
    }
    Node mRoot;
};

void Watch(double from) {
    using namespace port::nvn::gl;
    Prepare();
    std::unique_ptr<Names> names;
    for (int lines = 0; lines < kMostLines;) {
        std::this_thread::sleep_for(std::chrono::milliseconds(10));
        const RunningFrame slow = HitchRunning();
        if (slow.ms < from) continue;
        Threads threads(slow.thread);
        std::vector<std::pair<uint64_t, Look>> looks;  // names only afterwards: they take time
        int rounds = 0;
        double ms = slow.ms;
        for (RunningFrame now = slow; now.frame == slow.frame && now.ms >= 0 && rounds < kMostLooks; now = HitchRunning(), rounds++) {
            ms = now.ms;
            threads.Each([&](uint64_t id, const Look& look) {
                bool waits = false;
                if (id != slow.thread && !AsLinked(look.at[0])) ModuleOf(look.at[0], &waits);
                if (!waits) looks.push_back({id, look});
            });
            if (!rounds) threads.OpenOthers();
            std::this_thread::sleep_for(std::chrono::milliseconds(kEvery));
        }
        if (!names) names = std::make_unique<Names>(ReadNames());
        std::map<uint64_t, Story> stories;
        for (const auto& [id, look] : looks) stories[id].Add(look, *names);
        if (const auto it = stories.find(slow.thread); it != stories.end()) {
            lines++;
            port::Log("hitch: frame %llu, after %.0f ms: %s", (unsigned long long)slow.frame, ms, it->second.Text().c_str());
            stories.erase(it);
        }
        std::vector<const Story*> busy;
        for (const auto& s : stories)
            if (s.second.looks * 2 >= rounds && s.second.looks > 1) busy.push_back(&s.second);
        std::sort(busy.begin(), busy.end(), [](const Story* a, const Story* b) { return a->looks > b->looks; });
        for (size_t i = 0; i < busy.size() && i < 2; i++) lines++, port::Log("hitch:   beside it: %s", busy[i]->Text().c_str());
    }
}

}  // namespace

void mp4x_start_stalls() {
    const char* v = std::getenv("MP4_STALLS");
    const double from = v && *v ? std::atof(v) : kFrom;
    if (from > 0) std::thread(Watch, from).detach();
}

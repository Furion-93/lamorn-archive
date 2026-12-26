// C runtime functions the game calls whose arguments differ between the Switch and the host: varargs
// (System V registers, AArch64 va_list) and `long` (64 bits there, 32 on Windows). port/tools/x86_ir.py sends
// the game's calls of NAME to mp4x_NAME. Everything else of the C runtime is called directly.
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <string>
#include <vector>

#ifdef _WIN32
#define HOST_VSNPRINTF __mingw_vsnprintf
#define HOST_VPRINTF __mingw_vprintf
#define HOST_VSSCANF __mingw_vsscanf
#else
#include <cstdarg>
#define HOST_VSNPRINTF std::vsnprintf
#define HOST_VPRINTF std::vprintf
#define HOST_VSSCANF std::vsscanf
#endif

#define GAME extern "C" __attribute__((sysv_abi))

namespace {

// AAPCS64 va_list; what va_start builds in the game's code (x86_ir.py, mp4x_va_start_fix)
struct VaList {
    uint8_t* stack;
    uint8_t* grTop;
    uint8_t* vrTop;
    int32_t grOffs;
    int32_t vrOffs;

    uint64_t Int() {
        uint8_t* p;
        if (grOffs < 0) { p = grTop + grOffs; grOffs += 8; }
        else { p = stack; stack += 8; }
        uint64_t v;
        std::memcpy(&v, p, 8);
        return v;
    }
    uint64_t Double() {
        uint8_t* p;
        if (vrOffs < 0) { p = vrTop + vrOffs; vrOffs += 16; }
        else { p = stack; stack += 8; }
        uint64_t v;
        std::memcpy(&v, p, 8);
        return v;
    }
};
static_assert(sizeof(VaList) == 32);

struct SysVList {
    uint32_t gp, fp;
    uint8_t* overflow;
    uint8_t* save;
};

VaList FromSysV(const void* list) {
    SysVList s;
    std::memcpy(&s, list, sizeof(s));  // the compiler's own va_list type: no access through another one
    return {s.overflow, s.save + 48, s.save + 176, (int32_t)s.gp - 48, (int32_t)s.fp - 176};
}

// The format with `long` sizes spelled `ll` (64 bits everywhere), and the arguments as 8-byte slots.
struct Converted {
    std::string format;
    std::vector<uint64_t> slots;
#ifdef _WIN32
    va_list List() { return reinterpret_cast<va_list>(slots.data()); }
#else
    va_list list;
    va_list& List() {       // both register areas used up: every argument comes from the stack area
        const SysVList s{48, 176, reinterpret_cast<uint8_t*>(slots.data()), nullptr};
        static_assert(sizeof(s) == sizeof(list));
        std::memcpy(&list, &s, sizeof(s));
        return list;
    }
#endif
};

Converted Convert(const char* f, VaList args, bool scan) {
    Converted c;
    c.slots.reserve(16);
    while (*f) {
        if (*f != '%') { c.format += *f++; continue; }
        c.format += *f++;
        if (*f == '%') { c.format += *f++; continue; }
        bool store = true;
        while (*f && std::strchr("-+ #0123456789.*'", *f)) {
            if (*f == '*') {
                if (scan) store = false;
                else c.slots.push_back((uint64_t)(int64_t)(int32_t)args.Int());
            }
            c.format += *f++;
        }
        std::string length;
        while (*f && std::strchr("hlLqjzt", *f)) length += *f++;
        const char conv = *f;
        if (!conv) break;
        const bool isFloat = std::strchr("aAeEfFgG", conv) != nullptr;
        if (!isFloat && std::strchr("diouxXn", conv) && (length == "l" || length == "q" || length == "j" || length == "z" || length == "t"))
            length = "ll";
        c.format += length;
        c.format += *f++;
        if (conv == '[') {      // a scan set: `]` right at its start belongs to it
            if (*f == '^') c.format += *f++;
            if (*f == ']') c.format += *f++;
            while (*f && *f != ']') c.format += *f++;
            if (*f) c.format += *f++;
        }
        if (store) c.slots.push_back(isFloat && !scan ? args.Double() : args.Int());
    }
    c.slots.push_back(0);
    return c;
}

// These own a Converted, so they need cleanup code. They are never inlined into the game's side below: GCC 13 for
// Windows writes no unwind start for a sysv_abi function with cleanup code, and the assembler refuses it.
__attribute__((noinline)) int Print(char* out, size_t size, const char* format, VaList args) {
    Converted c = Convert(format, args, false);
    return HOST_VSNPRINTF(out, size, c.format.c_str(), c.List());
}

__attribute__((noinline)) int PrintOut(const char* format, VaList args) {
    Converted c = Convert(format, args, false);
    return HOST_VPRINTF(c.format.c_str(), c.List());
}

__attribute__((noinline)) int Scan(const char* text, const char* format, VaList args) {
    Converted c = Convert(format, args, true);
    return HOST_VSSCANF(text, c.format.c_str(), c.List());
}

}  // namespace

GAME int mp4x_vsnprintf(char* out, size_t size, const char* format, const VaList* args) {
    return Print(out, size, format, *args);
}

GAME int mp4x_snprintf(char* out, size_t size, const char* format, ...) {
    __builtin_sysv_va_list v;
    __builtin_sysv_va_start(v, format);
    int n = Print(out, size, format, FromSysV(v));
    __builtin_sysv_va_end(v);
    return n;
}

GAME int mp4x_printf(const char* format, ...) {
    __builtin_sysv_va_list v;
    __builtin_sysv_va_start(v, format);
    int n = PrintOut(format, FromSysV(v));
    __builtin_sysv_va_end(v);
    return n;
}

GAME int mp4x_sscanf(const char* text, const char* format, ...) {
    __builtin_sysv_va_list v;
    __builtin_sysv_va_start(v, format);
    int n = Scan(text, format, FromSysV(v));
    __builtin_sysv_va_end(v);
    return n;
}

// Destructors of the game's `static` objects inside functions. They are System V functions, the host would call them its own way, and
// the call itself passes its arguments so: MinGW's check of the third one ended the game in a fight. The game never
// gets there on the Switch either, the system takes the memory back.
GAME int mp4x___cxa_atexit(void (*)(void*), void*, void*) { return 0; }

GAME int64_t mp4x_strtol(const char* text, char** end, int base) { return std::strtoll(text, end, base); }
GAME uint64_t mp4x_strtoul(const char* text, char** end, int base) { return std::strtoull(text, end, base); }

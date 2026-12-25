// A String formatted printf-style: measures with vsnprintf, allocates the buffer (zero filled) and
// formats into it. Names are guesses.
#include "util/String.h"
#include "memory/Alloc.h"

typedef __builtin_va_list va_list;
extern "C" int vsnprintf(char* buf, size_t size, const char* fmt, va_list args);

extern const char kEmptyString[];  // 0x71013BF994

static inline int FormatV(char* buf, size_t size, const char* fmt, va_list args) {
    return vsnprintf(buf, size, fmt, args);
}

String FormatStringB79574(const char* fmt, ...) __asm__("Fn_7100B79574");
// 0x7100B79574
String FormatStringB79574(const char* fmt, ...) {
    va_list args;
    __builtin_va_start(args, fmt);
    int n = FormatV(nullptr, 0, fmt, args);
    String result;
    result.mBuffer = nullptr;
    result.mLength = 0;
    result.mData = kEmptyString;
    if (n >= 0) {
        size_t len = (size_t)n;
        int size = n + 1;
        size_t cap = len + 1;
        u64* buf = (u64*)operator new[](cap + 0x10, "NA(0)", nullptr);
        buf[0] = cap;
        char* data = (char*)(buf + 2);
        ((StringBuffer*)buf)->refCount = 1;
        result.mData = data;
        result.mBuffer = (StringBuffer*)buf;
        if (n != 0)
            __builtin_memset(data, 0, len);
        data[len] = 0;
        result.mLength = len;
        vsnprintf(data, size, fmt, args);
    }
    return result;
}

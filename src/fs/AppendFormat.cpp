// Formatting into a fixed buffer (include/fs/FsRequest.h). Names are guesses.
#include "fs/FsRequest.h"
#include "math/MinMax.h"

typedef __builtin_va_list va_list;
extern "C" int vsnprintf(char* buf, size_t size, const char* fmt, va_list args);

// 0x7100D3C870
u32 AppendFormat(char* buf, u32 size, u32 pos, const char* format, ...) {
    s32 written;
    if (!format) {
        written = 0;  // cold
    } else {
        char* at = buf ? buf + pos : nullptr;
        u32 left = (size <= pos || !buf) ? 0 : size - pos;
        va_list args;
        __builtin_va_start(args, format);
        written = vsnprintf(at, left, format, args);
        __builtin_va_end(args);
    }
    return LargerOf(0, written);
}

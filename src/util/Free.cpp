// The global out-of-line Free and FormatString. Names are guesses.
#include "util/Heap.h"
#include "util/String.h"

typedef __builtin_va_list va_list;
extern "C" int vsnprintf(char* buf, size_t size, const char* fmt, va_list args);

int FormatString(char* buf, u32 size, const char* fmt, ...);  // 0x7100373270

// 0x7100002A38
void Free(void* ptr) {
    if (!ptr)
        return;
    Allocator* owner = gHeapRegions.owners[((uintptr_t)ptr - gHeapRegions.base) >> 20];  // cold
    if (!owner)  // cold
        owner = gDefaultAllocator;  // cold
    if (owner)  // cold
        owner->Free(ptr);  // cold
}

static inline int FormatStringV(char* buf, u32 size, const char* fmt, va_list args) {
    return vsnprintf(buf, size, fmt, args);
}

// 0x7100373270
int FormatString(char* buf, u32 size, const char* fmt, ...) {
    va_list args;
    __builtin_va_start(args, fmt);
    int result = FormatStringV(buf, size, fmt, args);
    __builtin_va_end(args);
    return result;
}

void NvnErrorLog(const char* fmt, ...);  // 0x71001EB330

// Status m: the setup stores are scheduled differently.
// 0x71001EB330: formats an NVN error message into a local buffer (the output itself is compiled out)
void NvnErrorLog(const char* fmt, ...) {
    char buf[0x801];
    __builtin_memcpy(buf, "NVN Error: ", 10);
    va_list args;
    __builtin_va_start(args, fmt);
    vsnprintf(buf + 10, sizeof(buf) - 10, fmt, args);
    __builtin_va_end(args);
}

void NvnWarningLog(const char* fmt, ...);  // 0x7100A228B0

// 0x7100A228B0: the same for NVN warnings
void NvnWarningLog(const char* fmt, ...) {
    char buf[0x801];
    __builtin_memcpy(buf, "NVN Warning: ", 12);
    va_list args;
    __builtin_va_start(args, fmt);
    vsnprintf(buf + 12, sizeof(buf) - 12, fmt, args);
    __builtin_va_end(args);
}

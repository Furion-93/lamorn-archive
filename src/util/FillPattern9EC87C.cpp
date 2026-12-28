// Fills size bytes at dst with copies of a pattern: one copy, then the filled part doubled while it
// fits, then the rest (from the pattern itself when it is longer than the buffer). Names are guesses.
#include "types.h"

void CopyMemory(void* dst, const void* src, size_t size);  // 0x7100022260

void FillPattern(u8* dst, u64 size, const void* pattern, u64 patternSize)
    __asm__("_Z17FillPattern9EC87CPhmPKvm");  // 0x71009EC87C

// M: the original keeps the short-buffer case and the loop exit after the loop
// 0x71009EC87C
void FillPattern(u8* dst, u64 size, const void* pattern, u64 patternSize) {
    u8* end = dst + size;
    u8* p = dst;
    const void* src = pattern;
    if (size >= patternSize) {
        CopyMemory(dst, pattern, patternSize);
        u64 n = patternSize;
        p = dst + n;
        for (;;) {
            u8* next = p + n;  // cold
            if (next >= end)  // cold
                break;
            CopyMemory(p, dst, n);  // cold
            p = next;  // cold
            n *= 2;  // cold
        }
        src = dst;
    }
    if (p < end)
        CopyMemory(p, src, end - p);
}

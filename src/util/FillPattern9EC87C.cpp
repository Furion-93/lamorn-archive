// Fills size bytes at dst with copies of a pattern: one copy, then the filled part doubled while it
// fits, then the rest (from the pattern itself when it is longer than the buffer). Names are guesses.
#include "types.h"
#include "util/Bytes.h"

void FillPattern(u8* dst, u64 size, const void* pattern, u64 patternSize)
    __asm__("_Z17FillPattern9EC87CPhmPKvm");  // 0x71009EC87C

// 0x71009EC87C
[[gnu::cold]] void FillPattern(u8* dst, u64 size, const void* pattern, u64 patternSize) {  // hot 100
    u8* p = dst;
    const void* src = pattern;
    u8* end = size + dst;
    if (size >= patternSize) {} else {
    L_N1B:;
    if (p < end)
        CopyMemory(p, src, end - p);  // count 50
    return;
    }
    goto L_N1;
    L_N1:;
    asm volatile("" : "+r"(size));
        u64 n = patternSize;
        CopyMemory(dst, pattern, patternSize);
        p = dst + n;
        for (;;) {
            u8* next = n + p;  // cold
            asm("" : "+r"(next));  // cold
            if (next >= end)  // cold
                break;
            CopyMemory(p, dst, n);  // cold
            p = next;  // cold
            n *= 2;  // cold
        }
        src = dst;
    goto L_N1B;
}

// Inserts a range of u32 before pos into an inline array ({count, items[]}; no capacity check).
// Three identical copies (D). Names are guesses.
#include "types.h"

struct InlineU32Array1C4F50 {
    s32 mCount;
    u32 mItems[1];  // 0x04
};

void InsertU32s1C4F50(InlineU32Array1C4F50* a, u32* pos, const u32* first, const u32* last) __asm__("Fn_71001C4F50");
// M: the original puts the shift loop out of line (indexed by count) and tests first == last again
// before the copy
// 0x71001C4F50
void InsertU32s1C4F50(InlineU32Array1C4F50* a, u32* pos, const u32* first, const u32* last) {
    if (pos < a->mItems || first == last)
        return;
    s64 n = last - first;
    u32* end = a->mItems + a->mCount;
    if (end < pos)
        return;
    if (end != pos) {
        for (u32* p = end - 1;; --p) {
            p[n] = *p;
            if (p == pos)
                break;
        }
    }
    while (first != last)
        *pos++ = *first++;
    a->mCount += n;
}

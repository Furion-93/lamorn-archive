// Replaces the first occurrence of a pointer in an array. Names are guesses.
#include "types.h"

bool ReplacePtr(void* from, void* to, void** items, s32 count) __asm__("_Z16ReplacePtrDDD5BCPvS_PS_i");  // 0x7100DDD5BC

// 0x7100DDD5BC
[[gnu::cold]] bool ReplacePtr(void* from, void* to, void** items, s32 count) {
    s32 i = 0;
    for (; i < count; ++i, ++items) {
        if (*items == from) {
            *items = to;
            break;
        }
    }
    return i < count;  // hot
}

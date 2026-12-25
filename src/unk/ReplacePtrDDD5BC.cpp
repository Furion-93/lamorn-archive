// Replaces the first occurrence of a pointer in an array. Names are guesses.
#include "types.h"

bool ReplacePtrDDD5BC(void* from, void* to, void** items, s32 count);  // 0x7100DDD5BC

// 0x7100DDD5BC
[[gnu::cold]] bool ReplacePtrDDD5BC(void* from, void* to, void** items, s32 count) {
    s32 i = 0;
    for (; i < count; ++i, ++items) {
        if (*items == from) {
            *items = to;
            break;
        }
    }
    return i < count;  // hot
}

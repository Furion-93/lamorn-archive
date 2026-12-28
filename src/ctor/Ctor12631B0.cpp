// Three-element insertion network (std::sort helper) for 20-byte records ordered by x at +0xC, by y at +0x10
// when the x values are closer than 1e-5. Names are guesses.
#include "types.h"

struct SortRec12631B0 {
    u32 mUnk00[3];
    f32 x;  // 0x0C
    f32 y;  // 0x10
};

namespace {

inline bool RecLess12631B0(const SortRec12631B0& a, const SortRec12631B0& b) {
    if (__builtin_fabsf(a.x - b.x) < 1e-5f)
        return a.y < b.y;
    return a.x < b.x;
}
}  // namespace

void Sort3Rec12631B0(SortRec12631B0* a, SortRec12631B0* b,
                     SortRec12631B0* c) __asm__("_Z11Init12631B0P10Obj12631B0PhS1_");

// 0x71012631B0
[[gnu::cold]] void Sort3Rec12631B0(SortRec12631B0* a, SortRec12631B0* b, SortRec12631B0* c) {
    if (RecLess12631B0(*b, *a)) {
        SortRec12631B0 t = *a;
        *a = *b;
        *b = t;
    }
    if (RecLess12631B0(*c, *b)) {
        SortRec12631B0 t = *c;
        *c = *b;
        if (RecLess12631B0(t, *a)) {
            *b = *a;
            *a = t;
        } else {
            *b = t;
        }
    }
}

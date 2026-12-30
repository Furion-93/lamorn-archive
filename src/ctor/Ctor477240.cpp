// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

// the value, unknown to the compiler: comparisons with it stay in the order they are written
template <typename T>
[[gnu::always_inline]] static inline T Held(T value) {
    __asm__("" : "+r"(value));
    return value;
}

AllocSize Fn_7100477480(CInputStream& in) __asm__("Fn_7100477480");
AllocSize Fn_7100477634(CInputStream& in) __asm__("Fn_7100477634");

AllocSize MeasureProps477240(CInputStream& in) __asm__("_Z10Init477240P9Obj477240");

// 0x7100477240
[[gnu::cold]] AllocSize MeasureProps477240(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    u16 n = ReadCountRare(in);
#pragma nounroll
    for (u32 i = 0; i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        if (id == 0x48CB39F0)
            acc.AddPartRarest(Fn_7100477480(in));  // count 300000000
        else if (Held(id) == 0x85B6D6CB)
            acc.AddPartRarest(Fn_7100477634(in));  // count 450000000
        else
            SkipRare(in, size);
    }
    return acc;
}

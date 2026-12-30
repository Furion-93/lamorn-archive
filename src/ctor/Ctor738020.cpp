// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"
#include "stream/ReadRare.h"

// the value, unknown to the compiler: comparisons with it stay in the order they are written
template <typename T>
[[gnu::always_inline]] static inline T Held(T value) {
    __asm__("" : "+r"(value));
    return value;
}

AllocSize Fn_7100477634(CInputStream& in) __asm__("Fn_7100477634");
AllocSize Fn_710073827C(CInputStream& in) __asm__("Fn_710073827C");

AllocSize MeasureProps738020(CInputStream& in) __asm__("_Z10Init738020P9Obj738020");

// 0x7100738020
[[gnu::cold]] AllocSize MeasureProps738020(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);  // count 500000000
        if (id == 0xDECAB5EE)
            acc.AddPartRarer(Fn_7100477634(in));  // count 375000000
        else if (Held(id) == 0xD71B1FA3)
            acc.AddPartRarest(Fn_710073827C(in));  // count 900000000
        else
            SkipRare(in, size);
    }
    u64 size = 0x60;
    u64 align = 0x8;
    if (acc.mSize != 0) {
        align = acc.mAlign > 0x8 ? acc.mAlign : 0x8;  // count 4999
        size = ((0x60 + acc.mAlign - 1) & -acc.mAlign) + acc.mSize;  // count 4999
    }
    return {align, size};
}

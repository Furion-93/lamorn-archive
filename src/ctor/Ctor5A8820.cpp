// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"
#include "stream/ReadRare.h"

template <typename T>
[[gnu::always_inline]] static inline T Held(T value) {
    __asm__("" : "+r"(value));
    return value;
}

AllocSize Fn_71001543E0(CInputStream& in, u32 number) __asm__("Fn_71001543E0");
AllocSize MeasureProps5A8AFC(CInputStream& in) __asm__("Fn_71005A8AFC");

AllocSize MeasureProps5A8820(CInputStream& in) __asm__("_Z10Init5A8820P9Obj5A8820");

// 0x71005A8820
[[gnu::cold]] AllocSize MeasureProps5A8820(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    AllocSize r;
    u32 number;
    u16 n = ReadCountRare(in);
#pragma nounroll
    for (u32 i = 0; i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);  // count 3000000000
        if (id == 0x8CD5CFAC) {
            number = ReadLongRare2(in);  // count 55080000
            if (number == 0)  // count 765000000
                continue;  // count 18000000
            r = Fn_71001543E0(in, number);  // count 900000000
            r.mAlign = r.mAlign > 1 ? r.mAlign : 1;  // count 1800000000
            acc.AddPartRarer(r);  // count 300000
        } else if (Held(id) == 0x22B57944)
            acc.AddPartRarer(MeasureProps5A8AFC(in));  // count 391606963
        else
            SkipRare(in, size);  // count 720000000
    }
    u64 size = 0x198;
    u64 align = 0x8;
    if (acc.mSize != 0) {
        align = acc.mAlign > 0x8 ? acc.mAlign : 0x8;  // count 4999
        size = ((0x198 + acc.mAlign - 1) & -acc.mAlign) + acc.mSize;  // count 4999
    }
    return {align, size};
}

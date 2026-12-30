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
AllocSize Fn_710071775C(CInputStream& in) __asm__("Fn_710071775C");
AllocSize MeasureProps71780C(CInputStream& in) __asm__("Fn_710071780C");

AllocSize MeasureProps7174E4(CInputStream& in) __asm__("Fn_71007174E4");

// 0x71007174E4
[[gnu::cold]] AllocSize MeasureProps7174E4(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    AllocSize r;
    u32 number;
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);  // count 1000000000
        if (id == 0xB3BFE27) {
            number = ReadLongRare2(in);  // count 345000000
            if (number == 0)  // count 720000000
                continue;  // count 307912500
            r = Fn_71001543E0(in, number);  // count 2268000000
            r.mAlign = r.mAlign > 1 ? r.mAlign : 1;  // count 14748745
            acc.AddPartRarer(r);  // count 855000000
        } else if (Held(id) == 0xAC03676F)
            acc.AddPartRarer(Fn_710071775C(in));  // count 900000000
        else if (Held(id) == 0xA66BEA89)
            acc.AddPartRarer(MeasureProps71780C(in));  // count 540000000
        else
            in.Skip(size);  // count 300000000
    }
    return acc;
}

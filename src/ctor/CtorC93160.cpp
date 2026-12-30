// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"
#include "stream/ReadRare.h"

AllocSize Fn_71001543E0(CInputStream& in, u32 number) __asm__("Fn_71001543E0");
AllocSize Fn_710066E3B8(CInputStream& in) __asm__("Fn_710066E3B8");

AllocSize MeasurePropsC93160(CInputStream& in) __asm__("_Z10InitC93160P9ObjC93160");

// 0x7100C93160
[[gnu::cold]] AllocSize MeasurePropsC93160(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    AllocSize r;
    u32 number;
#pragma nounroll
    for (u32 n = ReadCountRare(in); n != 0; n--) {
        u32 id = ReadLongRare(in);  // count 500000000
        u16 size = ReadShortRare(in);  // count 3000000000
        switch (id) {
        case 0x029975A5:
            acc.AddPartRarer(Fn_710066E3B8(in));
            break;
        case 0x698AE93D:
            number = ReadLongRare2(in);  // count 300000000
            if (number == 0)
                break;
            r = Fn_71001543E0(in, number);  // count 150000000
            r.mAlign = r.mAlign > 1 ? r.mAlign : 1;  // count 150000000
            acc.AddPartRarer(r);
            break;
        default:
            in.Skip(size);  // count 900000000
            break;
        }
    }
    u64 size = 0x68;
    u64 align = 0x8;
    if (acc.mSize != 0) {
        align = acc.mAlign > 0x8 ? acc.mAlign : 0x8;  // count 10999
        size = ((0x68 + acc.mAlign - 1) & -acc.mAlign) + acc.mSize;  // count 10999
    }
    return {align, size};
}

// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_71001543E0(CInputStream& in, u32 number) __asm__("Fn_71001543E0");

AllocSize MeasurePropsC67950(CInputStream& in);  // 0x7100C67950

// 0x7100C67950
[[gnu::cold]] AllocSize MeasurePropsC67950(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    AllocSize r;
    u32 number;
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);  // count 3000000000
        switch (id) {
        case 0xCFCDB2C0:
            number = ReadLongRare3(in);
            if (number == 0)
                break;
            r = Fn_71001543E0(in, number);  // count 623456789
            r.mAlign = r.mAlign > 1 ? r.mAlign : 1;  // count 623456789
            acc.AddPartRarer(r);  // count 200000000
            break;
        case 0xDE69DC34:
            number = ReadLongRare2(in);
            if (number == 0)
                break;
            r = Fn_71001543E0(in, number);  // count 623456789
            r.mAlign = r.mAlign > 1 ? r.mAlign : 1;  // count 623456789
            acc.AddPartRarer(r);  // count 200000000
            break;
        default:
            in.Skip(size);  // count 1000000
            break;
        }
    }
    u64 size = 0x58;
    u64 align = 0x8;
    if (acc.mSize != 0) {
        align = acc.mAlign > 0x8 ? acc.mAlign : 0x8;  // count 4999
        size = ((0x58 + acc.mAlign - 1) & -acc.mAlign) + acc.mSize;  // count 4999
    }
    return {align, size};
}

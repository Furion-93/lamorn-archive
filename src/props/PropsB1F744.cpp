// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_71007C5680(AllocSize* acc, CInputStream& in, u16 size) __asm__("Fn_71007C5680");
AllocSize Fn_710081DE00(AllocSize* acc, CInputStream& in) __asm__("Fn_710081DE00");
AllocSize Fn_7100B1F8F0(CInputStream& in) __asm__("Fn_7100B1F8F0");
AllocSize MeasureArrayB1F950(AllocSize* acc, CInputStream& in) __asm__("Fn_7100B1F950");
AllocSize MeasureArrayB1FA10(AllocSize* acc, CInputStream& in) __asm__("Fn_7100B1FA10");

AllocSize MeasurePropsB1F744(CInputStream& in) __asm__("Fn_7100B1F744");

// 0x7100B1F744
AllocSize MeasurePropsB1F744(CInputStream& in) {
    AllocSize acc = {1, 0};
    AllocSize r;
    AllocSize sum;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 3000
        u16 size = in.ReadShort();  // count 3000
        switch (id) {  // count 3000
        case 0x37F02395:
            acc = MeasureArrayB1F950(&acc, in);
            break;
        case 0x600D7A27:
            acc = Fn_710081DE00(&acc, in);
            break;
        case 0x2C3038C2:
            acc = Fn_71007C5680(&acc, in, size);
            break;
        case 0xA4B9C1DD:
            acc = Fn_71007C5680(&acc, in, size);
            break;
        case 0x481744EC:
            acc = Fn_71007C5680(&acc, in, size);
            break;
        case 0x8A1A4FF3:
            acc = MeasureArrayB1FA10(&acc, in);
            break;
        case 0xD3CEE1BC:
            r = Fn_7100B1F8F0(in);
            sum.mAlign = acc.mAlign;
            if (r.mSize != 0) {
                sum.mAlign = sum.mAlign > r.mAlign ? sum.mAlign : r.mAlign;  // fold  // count 10
                sum.mSize = ((r.mAlign + acc.mSize - 1) & -r.mAlign) + r.mSize;  // fold  // count 10
            } else {
                sum.mSize = acc.mSize;
            }
            acc = sum;
            break;
        default:
            in.Skip(size);  // count 3000
            break;  // count 3000
        }
    }
    return acc;
}

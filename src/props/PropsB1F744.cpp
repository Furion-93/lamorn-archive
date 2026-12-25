// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_71007C5680(AllocSize* acc, CInputStream& in, u16 size) __asm__("Fn_71007C5680");
AllocSize Fn_710081DE00(AllocSize* acc, CInputStream& in) __asm__("Fn_710081DE00");
AllocSize Fn_7100B1F8F0(CInputStream& in) __asm__("Fn_7100B1F8F0");
AllocSize Fn_7100B1F950(AllocSize* acc, CInputStream& in) __asm__("Fn_7100B1F950");
AllocSize Fn_7100B1FA10(AllocSize* acc, CInputStream& in) __asm__("Fn_7100B1FA10");

AllocSize Fn_7100B1F744(CInputStream& in) __asm__("Fn_7100B1F744");

// 0x7100B1F744
AllocSize Fn_7100B1F744(CInputStream& in) {
    AllocSize acc = {1, 0};
    AllocSize r;
    AllocSize sum;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x37F02395:  // cold
            acc = Fn_7100B1F950(&acc, in);  // cold
            break;  // cold
        case 0x600D7A27:  // cold
            acc = Fn_710081DE00(&acc, in);  // cold
            break;  // cold
        case 0x2C3038C2:  // cold
            acc = Fn_71007C5680(&acc, in, size);  // cold
            break;  // cold
        case 0xA4B9C1DD:  // cold
            acc = Fn_71007C5680(&acc, in, size);  // cold
            break;  // cold
        case 0x481744EC:  // cold
            acc = Fn_71007C5680(&acc, in, size);  // cold
            break;  // cold
        case 0x8A1A4FF3:  // cold
            acc = Fn_7100B1FA10(&acc, in);  // cold
            break;  // cold
        case 0xD3CEE1BC:  // cold
            r = Fn_7100B1F8F0(in);  // cold
            sum.mAlign = acc.mAlign;  // cold
            if (r.mSize != 0) {  // cold
                sum.mAlign = sum.mAlign > r.mAlign ? sum.mAlign : r.mAlign;  // fold
                sum.mSize = ((r.mAlign + acc.mSize - 1) & -r.mAlign) + r.mSize;  // fold
            } else {  // cold
                sum.mSize = acc.mSize;
            }
            acc = sum;  // cold
            break;  // cold
        default:  // cold
            in.Skip(size);  // cold
            break;  // cold
        }
    }
    return acc;
}

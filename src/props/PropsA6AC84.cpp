// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_710041DBE0(CInputStream& in) __asm__("Fn_710041DBE0");
NOCAPTURE AllocSize Fn_7100A6AD80(AllocSize* acc, CInputStream& in) __asm__("Fn_7100A6AD80");

AllocSize Fn_7100A6AC84(CInputStream& in) __asm__("Fn_7100A6AC84");

// 0x7100A6AC84
[[gnu::cold]] AllocSize Fn_7100A6AC84(CInputStream& in) {  // hot 2
    AllocSize acc = {1, 0};
    AllocSize r;
    AllocSize sum;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0xEDF0D4F3:
            acc = Fn_7100A6AD80(&acc, in);  // count 1000
            break;  // count 1000
        case 0x4B38C2DC:
            r = Fn_710041DBE0(in);  // count 1000
            sum.mAlign = acc.mAlign;  // count 1000
            if (r.mSize != 0) {  // count 1000
                sum.mAlign = sum.mAlign > r.mAlign ? sum.mAlign : r.mAlign;  // fold  // cold
                sum.mSize = ((r.mAlign + acc.mSize - 1) & -r.mAlign) + r.mSize;  // fold  // cold
            } else {  // count 1000
                sum.mSize = acc.mSize;  // count 1000
            }
            acc = sum;  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // count 1
            break;  // count 1
        }
    }
    return acc;
}

// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_7100154340(CInputStream& in) __asm__("Fn_7100154340");
NOCAPTURE AllocSize Fn_7100A0EAC0(AllocSize* acc, CInputStream& in) __asm__("Fn_7100A0EAC0");

AllocSize Fn_7100A0E9C0(CInputStream& in) __asm__("Fn_7100A0E9C0");

// 0x7100A0E9C0
[[gnu::cold]] AllocSize Fn_7100A0E9C0(CInputStream& in) {  // hot 1000
    AllocSize acc = {1, 0};
    AllocSize r;
    AllocSize sum;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xB54F08BC:
            r = Fn_7100154340(in);  // count 10000
            sum.mAlign = acc.mAlign;  // count 10000
            if (r.mSize != 0) {  // count 10000
                sum.mAlign = sum.mAlign > r.mAlign ? sum.mAlign : r.mAlign;  // fold  // cold
                sum.mSize = ((r.mAlign + acc.mSize - 1) & -r.mAlign) + r.mSize;  // fold  // cold
            } else {  // count 10000
                sum.mSize = acc.mSize;  // count 10000
            }
            acc = sum;  // count 10000
            break;  // count 10000
        case 0xFB7E59EF:
            acc = Fn_7100A0EAC0(&acc, in);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
    return acc;
}

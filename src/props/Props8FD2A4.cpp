// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_7100477480(CInputStream& in) __asm__("Fn_7100477480");
AllocSize Fn_71007C5680(AllocSize* acc, CInputStream& in, u16 size) __asm__("Fn_71007C5680");
void MeasureElemArrayInline(AllocSize* acc, CInputStream& in)
    __asm__("_Z22MeasureElemArrayInlineP9AllocSizeR12CInputStream");

AllocSize MeasureProps8FD2A4(CInputStream& in) __asm__("Fn_71008FD2A4");

// 0x71008FD2A4
[[gnu::cold]] AllocSize MeasureProps8FD2A4(CInputStream& in) {
    AllocSize acc = {1, 0};
    AllocSize r;
    AllocSize sum;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        asm volatile("" : "+r"(size));
        asm volatile("" : "+r"(id));
        switch (id) {  // count 1000000
        case 0xF9B84747:
            acc = Fn_71007C5680(&acc, in, size);  // count 3000000000
            break;
        case 0x417278A0:
            r = Fn_7100477480(in);
            sum.mAlign = acc.mAlign;
            if (r.mSize != 0) {  // count 3000000000
                sum.mAlign = sum.mAlign > r.mAlign ? sum.mAlign : r.mAlign;  // cold
                sum.mSize = ((r.mAlign + acc.mSize - 1) & -r.mAlign) + r.mSize;  // cold
            } else {
                sum.mSize = acc.mSize;  // count 3000000000
            }
            acc = sum;
            break;
        case 0x921BA633:
            MeasureElemArrayInline(&acc, in);  // count 3000000000
            break;
        default:
            in.Skip(size);  // count 100000000
            break;
        }
    }
    return acc;
}

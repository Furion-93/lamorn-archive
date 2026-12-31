// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

NOCAPTURE AllocSize Fn_7100A46A20(AllocSize* acc, CInputStream& in) __asm__("Fn_7100A46A20");
NOCAPTURE AllocSize Fn_7100A46AE0(AllocSize* acc, CInputStream& in) __asm__("Fn_7100A46AE0");
AllocSize MeasureSkipArrays3A6A28(CInputStream& in) __asm__("_Z23MeasureSkipArrays3A6A28R12CInputStream");

AllocSize MeasurePropsA468C4(CInputStream& in) __asm__("Fn_7100A468C4");

// 0x7100A468C4
[[gnu::cold]] AllocSize MeasurePropsA468C4(CInputStream& in) {
    AllocSize acc = {1, 0};
    AllocSize r;
    AllocSize sum;
#pragma nounroll
    for (s32 i = 0, n = ReadShortWide(in); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();  // count 10999
        switch (id) {
        case 0x1DCFF7AA:
            acc = Fn_7100A46A20(&acc, in);  // count 100000
            break;
        case 0xA0AD37B3:
            acc = Fn_7100A46AE0(&acc, in);  // count 100000
            break;
        case 0x57F9C2D9:
        case 0xBAE26D35:
        case 0x28A775E5:
            r = MeasureSkipArrays3A6A28(in);
            sum.mAlign = acc.mAlign;
            if (r.mSize != 0) {
                sum.mAlign = sum.mAlign > r.mAlign ? sum.mAlign : r.mAlign;  // fold
                sum.mSize = ((r.mAlign + acc.mSize - 1) & -r.mAlign) + r.mSize;  // fold
            } else {
                sum.mSize = acc.mSize;  // count 42857
            }
            acc = sum;  // count 42857
            break;
        default:
            in.Skip(size);  // count 1000000
            break;
        }
    }
    return acc;
}

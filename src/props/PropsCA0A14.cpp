// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"
#include "stream/ReadRare.h"

AllocSize Fn_7100545BF8(CInputStream& in) __asm__("Fn_7100545BF8");
AllocSize MeasureSkipArrays3A6A28(CInputStream& in) __asm__("_Z23MeasureSkipArrays3A6A28R12CInputStream");

AllocSize MeasurePropsCA0A14(CInputStream& in) __asm__("Fn_7100CA0A14");

// 0x7100CA0A14
[[gnu::cold]] AllocSize MeasurePropsCA0A14(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    AllocSize r;
    u32 n = ReadShortWide(in);
    if (n == 0) goto L_N1B;
    goto L_N1;
    L_N1B:;
    return acc;
    L_N1:;
#pragma nounroll
        do {
            u32 id = ReadLongRare(in);
            u16 size = ReadShortRare(in);
            switch (id) {
            case 0x944C9B84:
                r = MeasureSkipArrays3A6A28(in);
                if (r.mSize == 0) {} else {
                    acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // count 2999
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // count 2999
                }
                break;
            case 0x2F85B10A:
                r = MeasureTypedObject(in);
                if (r.mSize != 0) {
                    acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // count 2999
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // count 2999
                }
                break;
            case 0xD2820D1D:
                r = Fn_7100545BF8(in);
                if (r.mSize == 0) {} else {
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // cold
                    acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // cold
                }
                break;
            default:
                in.Skip(size);  // count 100000000
                break;
            }
        } while (0 != --n);
    goto L_N1B;
}

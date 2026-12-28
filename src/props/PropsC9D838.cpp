// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_7100545BF8(CInputStream& in) __asm__("Fn_7100545BF8");
AllocSize SkipAllPropertiesHot(CInputStream& in) __asm__("_Z20SkipAllPropertiesHotR12CInputStream");

AllocSize MeasurePropsC9D838(CInputStream& in) __asm__("Fn_7100C9D838");

// 0x7100C9D838
AllocSize MeasurePropsC9D838(CInputStream& in) {  // hot 1000
    AllocSize acc = {1, 0};
    AllocSize r;
    AllocSize sum;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x997EEFC0:
            r = Fn_7100545BF8(in);  // count 1
            sum.mAlign = acc.mAlign;  // count 1
            if (r.mSize != 0) {  // count 1
                sum.mAlign = sum.mAlign > r.mAlign ? sum.mAlign : r.mAlign;  // fold  // cold
                sum.mSize = ((r.mAlign + acc.mSize - 1) & -r.mAlign) + r.mSize;  // fold  // cold
            } else {  // count 1
                sum.mSize = acc.mSize;  // count 1
            }
            acc = sum;  // count 1
            break;  // count 1
        case 0xEE74DACF:
            r = SkipAllPropertiesHot(in);  // count 1
            sum.mAlign = acc.mAlign;  // count 1
            if (r.mSize != 0) {  // count 1
                sum.mAlign = sum.mAlign > r.mAlign ? sum.mAlign : r.mAlign;  // fold  // cold
                sum.mSize = ((r.mAlign + acc.mSize - 1) & -r.mAlign) + r.mSize;  // fold  // cold
            } else {  // count 1
                sum.mSize = acc.mSize;  // count 1
            }
            acc = sum;  // count 1
            break;  // count 1
        default:
            in.Skip(size);
            break;
        }
    }
    return acc;
}

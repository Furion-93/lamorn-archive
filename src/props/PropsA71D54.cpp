// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_71007EEDE0(AllocSize* acc, CInputStream& in, u16 size) __asm__("Fn_71007EEDE0");

AllocSize MeasurePropsA71D54(CInputStream& in) __asm__("Fn_7100A71D54");

// 0x7100A71D54
[[gnu::cold]] AllocSize MeasurePropsA71D54(CInputStream& in) {
    AllocSize acc = {1, 0};
    AllocSize r;
    AllocSize sum;
    u32 n = ReadShortWide(in);
    if (n != 0) {
#pragma nounroll
        do {
            u32 id = in.ReadLong();
            u16 size = in.ReadShort();
            switch (id) {
            case 0x51B3CC05:  // HudRadar.RangeCurve
                r = MeasureCurve(in);
                sum.mAlign = acc.mAlign;
                if (r.mSize != 0) {
                    sum.mAlign = sum.mAlign > r.mAlign ? sum.mAlign : r.mAlign;
                    sum.mSize = ((r.mAlign + acc.mSize - 1) & -r.mAlign) + r.mSize;
                } else {
                    sum.mSize = acc.mSize;  // count 100000
                }
                acc = sum;
                break;
            case 0xEE6D8172:  // d77770f1.Textures
                acc = Fn_71007EEDE0(&acc, in, size);  // count 100000
                break;
            case 0x52DA3796:  // HudRadar.BlipSizeCurve
                r = MeasureCurve(in);
                sum.mAlign = acc.mAlign;
                if (r.mSize != 0) {
                    sum.mAlign = sum.mAlign > r.mAlign ? sum.mAlign : r.mAlign;
                    sum.mSize = ((r.mAlign + acc.mSize - 1) & -r.mAlign) + r.mSize;
                } else {
                    sum.mSize = acc.mSize;  // count 100000
                }
                acc = sum;  // count 100000
                break;
            default:
                in.Skip(size);  // count 1000000
                break;
            }
        } while (--n != 0);
    }
    return acc;
}

// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureProps4CDA68(CInputStream& in) __asm__("Fn_71004CDA68");

AllocSize MeasurePropsA84F74(CInputStream& in) __asm__("Fn_7100A84F74");

// 0x7100A84F74
[[gnu::cold]] AllocSize MeasurePropsA84F74(CInputStream& in) {
    AllocSize acc = {1, 0};
    AllocSize r;
    u32 n = ReadShortWide(in);
    if (n != 0) {
#pragma nounroll
        do {
            u32 id = in.ReadLong();
            u16 size = in.ReadShort();
            switch (id) {
            case 0x168CBB20:
                r = MeasureCurve(in);  // count 5
                if (r.mSize != 0) {  // count 500
                    acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;
                }
                break;
            case 0xC5023DAE:
                r = MeasureCurve(in);  // count 5
                if (r.mSize != 0) {  // count 500
                    acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;
                }
                break;
            case 0xEFA843F1:
                r = MeasureCurve(in);  // count 5
                if (r.mSize != 0) {  // count 500
                    acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // count 5
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // count 5
                }
                break;
            case 0x70F772BA:
                r = MeasureProps4CDA68(in);  // count 5
                if (r.mSize != 0) {  // count 500
                    acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // count 5
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // count 5
                }
                break;
            case 0x4224DDF8:
                r = MeasureCurve(in);  // count 5
                if (r.mSize != 0) {  // count 500
                    acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // count 5
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // count 5
                }
                break;
            case 0x0004065F:
                r = MeasureProps4CDA68(in);
                if (r.mSize != 0) {
                    acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // count 5
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // count 5
                }
                break;
            case 0xADBA77FF:
                r = MeasureCurve(in);
                if (r.mSize != 0) {
                    acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // count 5
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // count 5
                }
                break;
            default:
                in.Skip(size);  // count 100000
                break;
            }
        } while (--n != 0);
    }
    return acc;
}

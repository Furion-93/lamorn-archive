// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureProps955B44(CInputStream& in) __asm__("Fn_7100955B44");

// 0x7100955B44
[[gnu::cold]] AllocSize MeasureProps955B44(CInputStream& in) {
    AllocSize acc = {1, 0};
    AllocSize r;
    u32 n = ReadShortWide(in);
    if (n != 0) {
#pragma nounroll
        do {
            u32 id = ReadLongRare(in);
            u16 size = ReadShortRare(in);
            switch (id) {
            case 0xC9E63353:  // RumbleConfig.UnusedList224
                r = MeasureCurve(in);  // count 62500000
                if (r.mSize != 0) {
                    acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;
                }
                break;
            case 0x0A344180:  // RumbleConfig.PanFloorByDistanceHigh
                r = MeasureCurve(in);  // count 375000000
                if (r.mSize != 0) {
                    acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;
                }
                break;
            case 0xC3C4F078:  // RumbleConfig.PanCurveLow
                r = MeasureCurve(in);  // count 500000000
                if (r.mSize != 0) {
                    acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;
                }
                break;
            case 0x4A1FE448:  // RumbleConfig.PanFloorByDistanceLow
                r = MeasureCurve(in);  // count 250000000
                if (r.mSize != 0) {
                    acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;
                }
                break;
            case 0xF8FA1D59:  // RumbleConfig.PanCurveHigh
                r = MeasureCurve(in);  // count 250000000
                if (r.mSize != 0) {
                    acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;
                }
                break;
            default:
                in.Skip(size);  // count 625000000
                break;
            }
        } while (--n != 0);
    }
    return acc;
}

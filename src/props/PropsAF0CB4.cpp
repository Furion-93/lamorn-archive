// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_710054C6A4(CInputStream& in) __asm__("Fn_710054C6A4");
NOCAPTURE AllocSize MeasureArrayAF0E60(AllocSize* acc, CInputStream& in) __asm__("Fn_7100AF0E60");

AllocSize MeasurePropsAF0CB4(CInputStream& in) __asm__("Fn_7100AF0CB4");

// 0x7100AF0CB4
AllocSize MeasurePropsAF0CB4(CInputStream& in) {
    AllocSize acc = {1, 0};
    AllocSize r;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x36B0BF4B:
            acc = MeasureArrayAF0E60(&acc, in);
            break;
        case 0x0775BCA8:
            r = Fn_710054C6A4(in);
            if (r.mSize != 0) {
                acc.Add(r);  // fold
            }
            break;
        case 0xBAA25099:
            r = MeasureCurve(in);
            if (r.mSize != 0) {
                acc.Add(r);  // fold
            }
            break;
        case 0x22AEC60E:
            r = MeasureCurve(in);
            if (r.mSize != 0) {
                acc.Add(r);  // fold
            }
            break;
        case 0xF8C9A7B4:
            r = MeasureCurve(in);
            if (r.mSize != 0) {
                acc.Add(r);  // fold
            }
            break;
        case 0x5DCE3C0C:
            r = MeasureCurve(in);
            if (r.mSize != 0) {
                acc.Add(r);  // fold
            }
            break;
        case 0x6CA68DFB:
            r = MeasureCurve(in);
            if (r.mSize != 0) {
                acc.Add(r);  // fold
            }
            break;
        case 0xDE99F00E:
            r = MeasureCurve(in);
            if (r.mSize != 0) {
                acc.Add(r);  // fold
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
    return acc;
}

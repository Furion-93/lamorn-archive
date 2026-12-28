// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureProps44C324(CInputStream& in) __asm__("Fn_710044C324");
NOCAPTURE AllocSize MeasureArrayB0E2C0(AllocSize* acc, CInputStream& in) __asm__("Fn_7100B0E2C0");
AllocSize MeasurePropsB0E37C(CInputStream& in) __asm__("Fn_7100B0E37C");

AllocSize MeasurePropsB0E154(CInputStream& in) __asm__("Fn_7100B0E154");

// 0x7100B0E154
AllocSize MeasurePropsB0E154(CInputStream& in) {
    AllocSize acc = {1, 0};
    AllocSize r;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x4B4C1E8C:
            r = MeasurePropsB0E37C(in);
            if (r.mSize != 0) {
                acc.Add(r);  // fold
            }
            break;
        case 0xB26BDF01:
            r = MeasureCurve(in);
            if (r.mSize != 0) {
                acc.Add(r);  // fold
            }
            break;
        case 0x93651D6A:
            r = MeasureCurve(in);
            if (r.mSize != 0) {
                acc.Add(r);  // fold
            }
            break;
        case 0xE67D8081:
            r = MeasureProps44C324(in);
            if (r.mSize != 0) {
                acc.Add(r);  // fold
            }
            break;
        case 0x817F2AE3:
            acc = MeasureArrayB0E2C0(&acc, in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
    return acc;
}

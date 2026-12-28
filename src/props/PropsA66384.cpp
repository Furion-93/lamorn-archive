// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureProps773CDC(CInputStream& in) __asm__("Fn_7100773CDC");
NOCAPTURE AllocSize MeasureArrayA66510(AllocSize* acc, CInputStream& in) __asm__("Fn_7100A66510");

AllocSize MeasurePropsA66384(CInputStream& in) __asm__("Fn_7100A66384");

// 0x7100A66384
AllocSize MeasurePropsA66384(CInputStream& in) {
    AllocSize acc = {1, 0};
    AllocSize r;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xC2D566FF:
            r = MeasureCurve(in);
            if (r.mSize != 0) {
                acc.Add(r);  // fold
            }
            break;
        case 0xF7A46C47:
            r = MeasureCurve(in);
            if (r.mSize != 0) {
                acc.Add(r);  // fold
            }
            break;
        case 0x792AF421:
            r = MeasureCurve(in);
            if (r.mSize != 0) {
                acc.Add(r);  // fold
            }
            break;
        case 0x2D127DFF:
            r = MeasureCurve(in);
            if (r.mSize != 0) {
                acc.Add(r);  // fold
            }
            break;
        case 0xE81893DE:
            r = MeasureProps773CDC(in);
            if (r.mSize != 0) {
                acc.Add(r);  // fold
            }
            break;
        case 0x4A392E34:
            r = MeasureProps773CDC(in);
            if (r.mSize != 0) {
                acc.Add(r);  // fold
            }
            break;
        case 0x023F5D7F:
            acc = MeasureArrayA66510(&acc, in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
    return acc;
}

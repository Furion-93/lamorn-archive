// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureProps773CDC(CInputStream& in) __asm__("Fn_7100773CDC");
NOCAPTURE AllocSize MeasureArrayA66510(AllocSize* acc, CInputStream& in) __asm__("Fn_7100A66510");

AllocSize MeasurePropsA66384(CInputStream& in) __asm__("Fn_7100A66384");

// 0x7100A66384
[[gnu::cold]] AllocSize MeasurePropsA66384(CInputStream& in) {
    AllocSize acc = {1, 0};
    AllocSize r;
    AllocSize sum;
#pragma nounroll
    for (s32 i = 0, n = ReadShortWide(in); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {  // count 1000000
        case 0xF7A46C47:
        case 0x792AF421:
        case 0x2D127DFF:
        case 0xC2D566FF:
            r = MeasureCurve(in);
            sum.mAlign = acc.mAlign;
            if (r.mSize != 0) {
                sum.mAlign = sum.mAlign > r.mAlign ? sum.mAlign : r.mAlign;  // fold
                sum.mSize = ((r.mAlign + acc.mSize - 1) & -r.mAlign) + r.mSize;  // fold
            } else {
                sum.mSize = acc.mSize;  // count 1000000
            }
            acc = sum;  // count 1000000
            break;
        case 0x023F5D7F:
            acc = MeasureArrayA66510(&acc, in);  // count 1000000
            break;
        case 0x4A392E34:
        case 0xE81893DE:
            r = MeasureProps773CDC(in);
            sum.mAlign = acc.mAlign;
            if (r.mSize != 0) {
                sum.mAlign = sum.mAlign > r.mAlign ? sum.mAlign : r.mAlign;  // fold  // cold
                sum.mSize = ((r.mAlign + acc.mSize - 1) & -r.mAlign) + r.mSize;  // fold  // cold
            } else {
                sum.mSize = acc.mSize;  // count 1000000
            }
            acc = sum;  // count 1000000
            break;
        default:
            in.Skip(size);  // count 28571428
            break;
        }
    }
    return acc;
}

// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

NOCAPTURE AllocSize MeasureArrayB43AA0(AllocSize* acc, CInputStream& in) __asm__("Fn_7100B43AA0");
NOCAPTURE AllocSize MeasureArrayB43B60(AllocSize* acc, CInputStream& in) __asm__("Fn_7100B43B60");

AllocSize MeasurePropsB438E4(CInputStream& in) __asm__("Fn_7100B438E4");

// 0x7100B438E4
[[gnu::cold]] AllocSize MeasurePropsB438E4(CInputStream& in) {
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
        case 0xBABD27EA:
            r = MeasureCurve(in);
            sum.mAlign = acc.mAlign;
            if (r.mSize != 0) {
                sum.mAlign = sum.mAlign > r.mAlign ? sum.mAlign : r.mAlign;
                sum.mSize = ((r.mAlign + acc.mSize - 1) & -r.mAlign) + r.mSize;
            } else {
                sum.mSize = acc.mSize;  // count 300000000
            }
            acc = sum;  // count 300000000
            break;
        case 0x9FD5307F:
            r = MeasureNothing41DBE0(in);
            sum.mAlign = acc.mAlign;
            if (r.mSize != 0) {
                sum.mAlign = sum.mAlign > r.mAlign ? sum.mAlign : r.mAlign;
                sum.mSize = ((r.mAlign + acc.mSize - 1) & -r.mAlign) + r.mSize;
            } else {
                sum.mSize = acc.mSize;  // count 300000000
            }
            acc = sum;  // count 300000000
            break;
        case 0x967015B1:
            r = MeasureNothing41DBE0(in);
            sum.mAlign = acc.mAlign;
            if (r.mSize != 0) {
                sum.mAlign = sum.mAlign > r.mAlign ? sum.mAlign : r.mAlign;
                sum.mSize = ((r.mAlign + acc.mSize - 1) & -r.mAlign) + r.mSize;
            } else {
                sum.mSize = acc.mSize;  // count 300000000
            }
            acc = sum;  // count 300000000
            break;
        case 0xB1C0A8C7:
            r = MeasureCurve(in);
            sum.mAlign = acc.mAlign;
            if (r.mSize != 0) {
                sum.mAlign = sum.mAlign > r.mAlign ? sum.mAlign : r.mAlign;
                sum.mSize = ((r.mAlign + acc.mSize - 1) & -r.mAlign) + r.mSize;
            } else {
                sum.mSize = acc.mSize;  // count 300000000
            }
            acc = sum;  // count 300000000
            break;
        case 0x081246E3:
            acc = MeasureArrayB43AA0(&acc, in);  // count 300000000
            break;
        case 0xCF4AF79A:
            r = MeasureCurve(in);
            sum.mAlign = acc.mAlign;
            if (r.mSize != 0) {
                sum.mAlign = sum.mAlign > r.mAlign ? sum.mAlign : r.mAlign;
                sum.mSize = ((r.mAlign + acc.mSize - 1) & -r.mAlign) + r.mSize;
            } else {
                sum.mSize = acc.mSize;  // count 300000000
            }
            acc = sum;  // count 300000000
            break;
        case 0xC3C50D76:
            acc = MeasureArrayB43AA0(&acc, in);  // count 300000000
            break;
        case 0x0DA1B478:
            r = MeasureCurve(in);
            sum.mAlign = acc.mAlign;
            if (r.mSize != 0) {
                sum.mAlign = sum.mAlign > r.mAlign ? sum.mAlign : r.mAlign;
                sum.mSize = ((r.mAlign + acc.mSize - 1) & -r.mAlign) + r.mSize;
            } else {
                sum.mSize = acc.mSize;  // count 300000000
            }
            acc = sum;  // count 300000000
            break;
        case 0xF499152E:
            acc = MeasureArrayB43B60(&acc, in);  // count 300000000
            break;
            default:
                in.Skip(size);  // count 1111111111
                break;
            }
        } while (--n != 0);
    }
    return acc;
}

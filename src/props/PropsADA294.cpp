// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_710054C6A4(CInputStream& in) __asm__("Fn_710054C6A4");
AllocSize Fn_7100ADA4F0(CInputStream& in) __asm__("Fn_7100ADA4F0");
NOCAPTURE AllocSize MeasureArrayADA550(AllocSize* acc, CInputStream& in) __asm__("Fn_7100ADA550");
NOCAPTURE AllocSize MeasureArrayADA610(AllocSize* acc, CInputStream& in) __asm__("Fn_7100ADA610");
AllocSize MeasurePropsADA6CC(CInputStream& in) __asm__("Fn_7100ADA6CC");

AllocSize MeasurePropsADA294(CInputStream& in) __asm__("Fn_7100ADA294");

// 0x7100ADA294
[[gnu::cold]] AllocSize MeasurePropsADA294(CInputStream& in) {
    AllocSize acc = {1, 0};
    AllocSize r;
    AllocSize sum;
#pragma nounroll
    for (s32 i = 0, n = ReadShortWide(in); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {  // count 10000000
        case 0x82F18301:
            r = Fn_7100ADA4F0(in);
            sum.mAlign = acc.mAlign;
            if (r.mSize != 0) {
                sum.mAlign = sum.mAlign > r.mAlign ? sum.mAlign : r.mAlign;  // fold  // cold
                sum.mSize = ((r.mAlign + acc.mSize - 1) & -r.mAlign) + r.mSize;  // fold  // cold
            } else {
                sum.mSize = acc.mSize;  // count 1000000
            }
            acc = sum;  // count 1000000
            break;
        case 0x929BC18E:
            r = Fn_7100ADA4F0(in);
            sum.mAlign = acc.mAlign;
            if (r.mSize != 0) {
                sum.mAlign = sum.mAlign > r.mAlign ? sum.mAlign : r.mAlign;  // fold  // cold
                sum.mSize = ((r.mAlign + acc.mSize - 1) & -r.mAlign) + r.mSize;  // fold  // cold
            } else {
                sum.mSize = acc.mSize;  // count 1000000
            }
            acc = sum;  // count 1000000
            break;
        case 0x0F266685:
            r = Fn_7100ADA4F0(in);
            sum.mAlign = acc.mAlign;
            if (r.mSize != 0) {
                sum.mAlign = sum.mAlign > r.mAlign ? sum.mAlign : r.mAlign;  // fold  // cold
                sum.mSize = ((r.mAlign + acc.mSize - 1) & -r.mAlign) + r.mSize;  // fold  // cold
            } else {
                sum.mSize = acc.mSize;  // count 1000000
            }
            acc = sum;  // count 1000000
            break;
        case 0xC2BD6D92:
            r = Fn_7100ADA4F0(in);
            sum.mAlign = acc.mAlign;
            if (r.mSize != 0) {
                sum.mAlign = sum.mAlign > r.mAlign ? sum.mAlign : r.mAlign;  // fold  // cold
                sum.mSize = ((r.mAlign + acc.mSize - 1) & -r.mAlign) + r.mSize;  // fold  // cold
            } else {
                sum.mSize = acc.mSize;  // count 1000000
            }
            acc = sum;  // count 1000000
            break;
        case 0xECE5B1BC:
            r = Fn_7100ADA4F0(in);
            sum.mAlign = acc.mAlign;
            if (r.mSize != 0) {
                sum.mAlign = sum.mAlign > r.mAlign ? sum.mAlign : r.mAlign;  // fold  // cold
                sum.mSize = ((r.mAlign + acc.mSize - 1) & -r.mAlign) + r.mSize;  // fold  // cold
            } else {
                sum.mSize = acc.mSize;  // count 1000000
            }
            acc = sum;  // count 1000000
            break;
        case 0xE12E451B:
            r = Fn_710054C6A4(in);
            sum.mAlign = acc.mAlign;
            if (r.mSize != 0) {
                sum.mAlign = sum.mAlign > r.mAlign ? sum.mAlign : r.mAlign;  // fold  // cold
                sum.mSize = ((r.mAlign + acc.mSize - 1) & -r.mAlign) + r.mSize;  // fold  // cold
            } else {
                sum.mSize = acc.mSize;  // count 1000000
            }
            acc = sum;  // count 1000000
            break;
        case 0x72036594:
            r = Fn_7100ADA4F0(in);
            sum.mAlign = acc.mAlign;
            if (r.mSize != 0) {
                sum.mAlign = sum.mAlign > r.mAlign ? sum.mAlign : r.mAlign;  // fold  // cold
                sum.mSize = ((r.mAlign + acc.mSize - 1) & -r.mAlign) + r.mSize;  // fold  // cold
            } else {
                sum.mSize = acc.mSize;  // count 1000000
            }
            acc = sum;  // count 1000000
            break;
        case 0x7ACDCACD:
            r = MeasurePropsADA6CC(in);
            sum.mAlign = acc.mAlign;
            if (r.mSize != 0) {
                sum.mAlign = sum.mAlign > r.mAlign ? sum.mAlign : r.mAlign;  // fold  // cold
                sum.mSize = ((r.mAlign + acc.mSize - 1) & -r.mAlign) + r.mSize;  // fold  // cold
            } else {
                sum.mSize = acc.mSize;  // count 1000000
            }
            acc = sum;  // count 1000000
            break;
        case 0xBCFEE74D:
            r = MeasureNothing41DBE0(in);
            sum.mAlign = acc.mAlign;
            if (r.mSize != 0) {
                sum.mAlign = sum.mAlign > r.mAlign ? sum.mAlign : r.mAlign;  // fold  // cold
                sum.mSize = ((r.mAlign + acc.mSize - 1) & -r.mAlign) + r.mSize;  // fold  // cold
            } else {
                sum.mSize = acc.mSize;  // count 1000000
            }
            acc = sum;  // count 1000000
            break;
        case 0xC2DC264A:
            r = MeasureNothing41DBE0(in);
            sum.mAlign = acc.mAlign;
            if (r.mSize != 0) {
                sum.mAlign = sum.mAlign > r.mAlign ? sum.mAlign : r.mAlign;  // fold  // cold
                sum.mSize = ((r.mAlign + acc.mSize - 1) & -r.mAlign) + r.mSize;  // fold  // cold
            } else {
                sum.mSize = acc.mSize;  // count 1000000
            }
            acc = sum;  // count 1000000
            break;
        case 0x419B149A:
            r = MeasureNothing41DBE0(in);
            sum.mAlign = acc.mAlign;
            if (r.mSize != 0) {
                sum.mAlign = sum.mAlign > r.mAlign ? sum.mAlign : r.mAlign;  // fold  // cold
                sum.mSize = ((r.mAlign + acc.mSize - 1) & -r.mAlign) + r.mSize;  // fold  // cold
            } else {
                sum.mSize = acc.mSize;  // count 1000000
            }
            acc = sum;  // count 1000000
            break;
        case 0x6EDCC1AF:
            acc = MeasureArrayADA550(&acc, in);  // count 1000000
            break;
        case 0xCF76EB43:
            acc = MeasureArrayADA610(&acc, in);  // count 1000000
            break;
        case 0x75EB8540:
            r = MeasureCurve(in);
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
            in.Skip(size);  // count 10000000
            break;
        }
    }
    return acc;
}

// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_71007C5680(AllocSize* acc, CInputStream& in, u16 size) __asm__("Fn_71007C5680");
AllocSize Fn_710081DE00(AllocSize* acc, CInputStream& in) __asm__("Fn_710081DE00");
AllocSize Fn_7100A8C7A0(AllocSize* acc, CInputStream& in) __asm__("Fn_7100A8C7A0");
AllocSize Fn_7100A8C860(AllocSize* acc, CInputStream& in) __asm__("Fn_7100A8C860");
AllocSize Fn_7100A8C920(AllocSize* acc, CInputStream& in) __asm__("Fn_7100A8C920");
AllocSize Fn_MeasureValueDescs(CInputStream& in) __asm__("_Z17MeasureValueDescsR12CInputStream");

AllocSize Fn_7100A8C584(CInputStream& in) __asm__("Fn_7100A8C584");

// 0x7100A8C584
AllocSize Fn_7100A8C584(CInputStream& in) {
    AllocSize acc = {1, 0};
    AllocSize r;
    AllocSize sum;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x215DAD02:
            acc = Fn_710081DE00(&acc, in);
            break;
        case 0x34C88AB0:
            acc = Fn_710081DE00(&acc, in);
            break;
        case 0x0DF8E65F:
            acc = Fn_7100A8C7A0(&acc, in);
            break;
        case 0x6220D112:
            r = Fn_MeasureValueDescs(in);
            sum.mAlign = acc.mAlign;
            if (r.mSize != 0) {
                sum.mAlign = sum.mAlign > r.mAlign ? sum.mAlign : r.mAlign;  // fold
                sum.mSize = ((r.mAlign + acc.mSize - 1) & -r.mAlign) + r.mSize;  // fold
            } else {
                sum.mSize = acc.mSize;
            }
            acc = sum;
            break;
        case 0x207A3090:
            r = Fn_MeasureValueDescs(in);
            sum.mAlign = acc.mAlign;
            if (r.mSize != 0) {
                sum.mAlign = sum.mAlign > r.mAlign ? sum.mAlign : r.mAlign;  // fold
                sum.mSize = ((r.mAlign + acc.mSize - 1) & -r.mAlign) + r.mSize;  // fold
            } else {
                sum.mSize = acc.mSize;
            }
            acc = sum;
            break;
        case 0xC9AB33DB:
            r = Fn_MeasureValueDescs(in);
            sum.mAlign = acc.mAlign;
            if (r.mSize != 0) {
                sum.mAlign = sum.mAlign > r.mAlign ? sum.mAlign : r.mAlign;  // fold
                sum.mSize = ((r.mAlign + acc.mSize - 1) & -r.mAlign) + r.mSize;  // fold
            } else {
                sum.mSize = acc.mSize;
            }
            acc = sum;
            break;
        case 0xD1CB61C8:
            r = Fn_MeasureValueDescs(in);
            sum.mAlign = acc.mAlign;
            if (r.mSize != 0) {
                sum.mAlign = sum.mAlign > r.mAlign ? sum.mAlign : r.mAlign;  // fold
                sum.mSize = ((r.mAlign + acc.mSize - 1) & -r.mAlign) + r.mSize;  // fold
            } else {
                sum.mSize = acc.mSize;
            }
            acc = sum;
            break;
        case 0xB0227CBC:
            r = Fn_MeasureValueDescs(in);
            sum.mAlign = acc.mAlign;
            if (r.mSize != 0) {
                sum.mAlign = sum.mAlign > r.mAlign ? sum.mAlign : r.mAlign;  // fold
                sum.mSize = ((r.mAlign + acc.mSize - 1) & -r.mAlign) + r.mSize;  // fold
            } else {
                sum.mSize = acc.mSize;
            }
            acc = sum;
            break;
        case 0x3B4C1648:
            acc = Fn_7100A8C920(&acc, in);
            break;
        case 0x4C650DCF:
            acc = Fn_7100A8C860(&acc, in);
            break;
        case 0xC0806FA1:
            acc = Fn_71007C5680(&acc, in, size);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
    return acc;
}

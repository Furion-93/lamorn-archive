// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureProps44C324(CInputStream& in) __asm__("Fn_710044C324");
AllocSize MeasureProps4CDA68(CInputStream& in) __asm__("Fn_71004CDA68");
NOCAPTURE AllocSize MeasureArray10A5740(AllocSize* acc, CInputStream& in) __asm__("Fn_71010A5740");

AllocSize MeasureProps10A4E74(CInputStream& in) __asm__("Fn_71010A4E74");

// 0x71010A4E74
[[gnu::cold]] AllocSize MeasureProps10A4E74(CInputStream& in) {
    AllocSize acc = {1, 0};
    AllocSize r;
    AllocSize sum;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1999
        u16 size = in.ReadShort();
        switch (id) {
        case 0x0B7B47DC:
            r = MeasureProps44C324(in);
            sum.mAlign = acc.mAlign;
            if (r.mSize != 0) {
                sum.mAlign = sum.mAlign > r.mAlign ? sum.mAlign : r.mAlign;  // fold
                sum.mSize = ((r.mAlign + acc.mSize - 1) & -r.mAlign) + r.mSize;  // fold
            } else {
                sum.mSize = acc.mSize;  // count 6999
            }
            acc = sum;  // count 6999
            break;
        case 0xC57B3D33:
            r = MeasureProps4CDA68(in);
            sum.mAlign = acc.mAlign;
            if (r.mSize != 0) {
                sum.mAlign = sum.mAlign > r.mAlign ? sum.mAlign : r.mAlign;  // fold
                sum.mSize = ((r.mAlign + acc.mSize - 1) & -r.mAlign) + r.mSize;  // fold
            } else {
                sum.mSize = acc.mSize;  // count 6999
            }
            acc = sum;  // count 6999
            break;
        case 0xAF3D0767:
            acc = MeasureArray10A5740(&acc, in);  // count 10000
            break;
        case 0xC54B6349:
            r = MeasureProps4CDA68(in);
            sum.mAlign = acc.mAlign;
            if (r.mSize != 0) {
                sum.mAlign = sum.mAlign > r.mAlign ? sum.mAlign : r.mAlign;  // fold  // cold
                sum.mSize = ((r.mAlign + acc.mSize - 1) & -r.mAlign) + r.mSize;  // fold  // cold
            } else {
                sum.mSize = acc.mSize;
            }
            acc = sum;  // count 6999
            break;
        default:
            in.Skip(size);  // count 10999
            break;
        }
    }
    return acc;
}

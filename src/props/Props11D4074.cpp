// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

NOCAPTURE AllocSize MeasureArray11D4500(AllocSize* acc, CInputStream& in) __asm__("Fn_71011D4500");
AllocSize MeasureProps11D5084(CInputStream& in) __asm__("Fn_71011D5084");

AllocSize MeasureProps11D4074(CInputStream& in) __asm__("Fn_71011D4074");

// 0x71011D4074
[[gnu::cold]] AllocSize MeasureProps11D4074(CInputStream& in) {
    AllocSize acc = {1, 0};
    AllocSize r;
    AllocSize sum;
#pragma nounroll
    for (s32 i = 0, n = ReadShortWide(in); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();  // count 10000
        switch (id) {
        case 0xA86D9793:
            r = MeasureTypedObject(in);
            sum.mAlign = acc.mAlign;
            if (r.mSize != 0) {
                sum.mAlign = sum.mAlign > r.mAlign ? sum.mAlign : r.mAlign;  // fold  // cold
                sum.mSize = ((r.mAlign + acc.mSize - 1) & -r.mAlign) + r.mSize;  // fold  // cold
            } else {
                sum.mSize = acc.mSize;
            }
            acc = sum;
            break;
        case 0x4034C3B6:
        case 0xA8DC8A4B:
            r = MeasureProps11D5084(in);
            sum.mAlign = acc.mAlign;
            if (r.mSize != 0) {
                sum.mAlign = sum.mAlign > r.mAlign ? sum.mAlign : r.mAlign;  // fold  // cold
                sum.mSize = ((r.mAlign + acc.mSize - 1) & -r.mAlign) + r.mSize;  // fold  // cold
            } else {
                sum.mSize = acc.mSize;
            }
            acc = sum;
            break;
        case 0x88BD4408:
            acc = MeasureArray11D4500(&acc, in);
            break;
        default:
            in.Skip(size);  // count 1587
            break;
        }
    }
    return acc;
}

// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureProps4CDA68(CInputStream& in) __asm__("Fn_71004CDA68");
void Fn_7100A4D0A0(AllocSize* acc, CInputStream& in) __asm__("Fn_7100A4D0A0");

AllocSize MeasurePropsA4CFA4(CInputStream& in) __asm__("Fn_7100A4CFA4");

// 0x7100A4CFA4
AllocSize MeasurePropsA4CFA4(CInputStream& in) {
    AllocSize acc = {1, 0};
    AllocSize r;
    AllocSize sum;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xF3078AB0:
            r = MeasureProps4CDA68(in);
            sum.mAlign = acc.mAlign;
            if (r.mSize != 0) {
                sum.mAlign = sum.mAlign > r.mAlign ? sum.mAlign : r.mAlign;  // fold
                sum.mSize = ((r.mAlign + acc.mSize - 1) & -r.mAlign) + r.mSize;  // fold
            } else {
                sum.mSize = acc.mSize;
            }
            acc = sum;
            break;
        case 0x719BC1A2:
            Fn_7100A4D0A0(&acc, in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
    return acc;
}

// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_7100154340(CInputStream& in) __asm__("Fn_7100154340");
void Fn_710081E5C0(AllocSize* acc, CInputStream& in, u16 size) __asm__("Fn_710081E5C0");

AllocSize Fn_71008AD3D4(CInputStream& in) __asm__("Fn_71008AD3D4");

// 0x71008AD3D4
AllocSize Fn_71008AD3D4(CInputStream& in) {
    AllocSize acc = {1, 0};
    AllocSize r;
    AllocSize sum;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xE37FF9D5:
            Fn_710081E5C0(&acc, in, size);
            break;
        case 0x7E3FBDDD:
            r = Fn_7100154340(in);
            sum.mAlign = acc.mAlign;
            if (r.mSize != 0) {
                sum.mAlign = sum.mAlign > r.mAlign ? sum.mAlign : r.mAlign;  // fold  // cold
                sum.mSize = ((r.mAlign + acc.mSize - 1) & -r.mAlign) + r.mSize;  // fold  // cold
            } else {
                sum.mSize = acc.mSize;
            }
            acc = sum;
            break;
        default:
            in.Skip(size);
            break;
        }
    }
    return acc;
}

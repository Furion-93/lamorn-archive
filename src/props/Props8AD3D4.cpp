// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

void Fn_710081E5C0(AllocSize* acc, CInputStream& in, u16 size) __asm__("Fn_710081E5C0");

AllocSize MeasureProps8AD3D4(CInputStream& in) __asm__("Fn_71008AD3D4");

// 0x71008AD3D4
[[gnu::cold]] AllocSize MeasureProps8AD3D4(CInputStream& in) {  // hot 100000
    AllocSize acc = {1, 0};
    AllocSize r;
    AllocSize sum;
#pragma nounroll
    for (s32 i = 0, n = ReadShortWide(in); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();  // count 100000000
        switch (id) {
        case 0xE37FF9D5:
            Fn_710081E5C0(&acc, in, size);  // count 100000000
            break;
        case 0x7E3FBDDD:
            r = MeasureTypedObject(in);
            sum.mAlign = acc.mAlign;
            if (r.mSize != 0) {
                sum.mAlign = sum.mAlign > r.mAlign ? sum.mAlign : r.mAlign;  // cold
                sum.mSize = ((r.mAlign + acc.mSize - 1) & -r.mAlign) + r.mSize;  // cold
            } else {
                sum.mSize = acc.mSize;  // count 100000000
            }
            acc = sum;  // count 100000000
            break;
        default:
            in.Skip(size);  // count 1000000000
            break;
        }
    }
    return acc;
}

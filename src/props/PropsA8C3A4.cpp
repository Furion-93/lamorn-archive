// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_71009A2464(CInputStream& in) __asm__("Fn_71009A2464");
AllocSize AddArrayLayoutA8C4A0(AllocSize* acc, CInputStream& in, u16 size)
    __asm__("_Z20AddArrayLayoutA8C4A0P12LayoutA8C4A0P12CInputStreamt");

AllocSize MeasurePropsA8C3A4(CInputStream& in) __asm__("Fn_7100A8C3A4");

// 0x7100A8C3A4
[[gnu::cold]] AllocSize MeasurePropsA8C3A4(CInputStream& in) {  // hot 1000
    AllocSize acc = {1, 0};
    AllocSize r;
    AllocSize sum;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x53EBDFE4:
            acc = AddArrayLayoutA8C4A0(&acc, in, size);  // cold
            break;  // cold
        case 0xB1C02D18:
            r = Fn_71009A2464(in);  // count 10000
            sum.mAlign = acc.mAlign;  // count 10000
            if (r.mSize != 0) {  // count 10000
                sum.mAlign = sum.mAlign > r.mAlign ? sum.mAlign : r.mAlign;  // fold  // cold
                sum.mSize = ((r.mAlign + acc.mSize - 1) & -r.mAlign) + r.mSize;  // fold  // cold
            } else {  // count 10000
                sum.mSize = acc.mSize;  // count 10000
            }
            acc = sum;  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
    return acc;
}

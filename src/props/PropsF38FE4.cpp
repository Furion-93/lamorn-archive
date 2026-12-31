// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_710050CC94(CInputStream& in) __asm__("Fn_710050CC94");
NOCAPTURE AllocSize MeasureArrayF3AD00(AllocSize* acc, CInputStream& in) __asm__("Fn_7100F3AD00");
NOCAPTURE AllocSize MeasureArrayF3ADC0(AllocSize* acc, CInputStream& in) __asm__("Fn_7100F3ADC0");

AllocSize MeasurePropsF38FE4(CInputStream& in) __asm__("Fn_7100F38FE4");

// 0x7100F38FE4
[[gnu::cold]] AllocSize MeasurePropsF38FE4(CInputStream& in) {  // hot 2
    AllocSize acc = {1, 0};
    AllocSize r;
    AllocSize sum;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 250000000
        u16 size = in.ReadShort();
        switch (id) {
        case 0x18B5F28F:
        case 0xA3719997:
        case 0x62CD8B22:
        case 0xC0027C6C:
            r = Fn_710050CC94(in);
            sum.mAlign = acc.mAlign;
            if (r.mSize != 0) {
                sum.mAlign = sum.mAlign > r.mAlign ? sum.mAlign : r.mAlign;  // fold
                sum.mSize = ((r.mAlign + acc.mSize - 1) & -r.mAlign) + r.mSize;  // fold
            } else {
                sum.mSize = acc.mSize;  // count 3000000000
            }
            acc = sum;  // count 3000000000
            break;
        case 0x3366E4F4:
        case 0xC8564518:
        case 0x15D2834B:
        case 0x20A004A8:
            acc = MeasureArrayF3ADC0(&acc, in);  // count 3000000000
            break;
        case 0x9E801393:
            acc = MeasureArrayF3AD00(&acc, in);  // count 3000000000
            break;
        default:
            in.Skip(size);  // count 2000
            break;
        }
    }
    return acc;
}

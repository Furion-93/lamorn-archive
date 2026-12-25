// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_710050CC94(CInputStream& in) __asm__("Fn_710050CC94");
NOCAPTURE AllocSize Fn_7100F3AD00(AllocSize* acc, CInputStream& in) __asm__("Fn_7100F3AD00");
NOCAPTURE AllocSize Fn_7100F3ADC0(AllocSize* acc, CInputStream& in) __asm__("Fn_7100F3ADC0");

AllocSize Fn_7100F38FE4(CInputStream& in) __asm__("Fn_7100F38FE4");

// 0x7100F38FE4
AllocSize Fn_7100F38FE4(CInputStream& in) {
    AllocSize acc = {1, 0};
    AllocSize r;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xC0027C6C:
            r = Fn_710050CC94(in);
            if (r.mSize != 0) {
                acc.mSize = ((r.mAlign + acc.mSize - 1) & -r.mAlign) + r.mSize;  // fold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold
            }
            break;
        case 0x18B5F28F:
            r = Fn_710050CC94(in);
            if (r.mSize != 0) {
                acc.mSize = ((r.mAlign + acc.mSize - 1) & -r.mAlign) + r.mSize;  // fold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold
            }
            break;
        case 0xA3719997:
            r = Fn_710050CC94(in);
            if (r.mSize != 0) {
                acc.mSize = ((r.mAlign + acc.mSize - 1) & -r.mAlign) + r.mSize;  // fold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold
            }
            break;
        case 0x62CD8B22:
            r = Fn_710050CC94(in);
            if (r.mSize != 0) {
                acc.mSize = ((r.mAlign + acc.mSize - 1) & -r.mAlign) + r.mSize;  // fold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold
            }
            break;
        case 0x20A004A8:
            acc = Fn_7100F3ADC0(&acc, in);
            break;
        case 0x3366E4F4:
            acc = Fn_7100F3ADC0(&acc, in);
            break;
        case 0xC8564518:
            acc = Fn_7100F3ADC0(&acc, in);
            break;
        case 0x15D2834B:
            acc = Fn_7100F3ADC0(&acc, in);
            break;
        case 0x9E801393:
            acc = Fn_7100F3AD00(&acc, in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
    return acc;
}

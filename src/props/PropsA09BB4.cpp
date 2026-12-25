// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_7100154340(CInputStream& in) __asm__("Fn_7100154340");
AllocSize Fn_71004CDA68(CInputStream& in) __asm__("Fn_71004CDA68");
NOCAPTURE AllocSize Fn_7100A09D20(AllocSize* acc, CInputStream& in) __asm__("Fn_7100A09D20");
AllocSize Fn_MeasureValueDescs(CInputStream& in) __asm__("_Z17MeasureValueDescsR12CInputStream");

AllocSize Fn_7100A09BB4(CInputStream& in) __asm__("Fn_7100A09BB4");

// 0x7100A09BB4
AllocSize Fn_7100A09BB4(CInputStream& in) {
    AllocSize acc = {1, 0};
    AllocSize r;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x5C9D722D:
            r = Fn_MeasureValueDescs(in);
            if (r.mSize != 0) {
                acc.mSize = ((r.mAlign + acc.mSize - 1) & -r.mAlign) + r.mSize;  // fold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold
            }
            break;
        case 0x8C48D2A8:
            acc = Fn_7100A09D20(&acc, in);
            break;
        case 0xA3063467:
            acc = Fn_7100A09D20(&acc, in);
            break;
        case 0xD475E610:
            r = Fn_71004CDA68(in);
            if (r.mSize != 0) {
                acc.mSize = ((r.mAlign + acc.mSize - 1) & -r.mAlign) + r.mSize;  // fold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold
            }
            break;
        case 0x05D63417:
            r = Fn_7100154340(in);
            if (r.mSize != 0) {
                acc.mSize = ((r.mAlign + acc.mSize - 1) & -r.mAlign) + r.mSize;  // fold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
    return acc;
}

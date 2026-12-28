// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_7100581628(CInputStream& in) __asm__("Fn_7100581628");
void Fn_7100746710(AllocSize* acc, CInputStream& in, u16 size) __asm__("Fn_7100746710");

AllocSize MeasureProps8704D4(CInputStream& in) __asm__("Fn_71008704D4");

// 0x71008704D4
[[gnu::cold]] AllocSize MeasureProps8704D4(CInputStream& in) {  // hot 1000
    AllocSize acc = {1, 0};
    AllocSize r;
    AllocSize sum;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x091A19DA:
            r = Fn_7100581628(in);  // count 10000
            sum.mAlign = acc.mAlign;  // count 10000
            if (r.mSize != 0) {  // count 10000
                sum.mAlign = sum.mAlign > r.mAlign ? sum.mAlign : r.mAlign;  // fold  // cold
                sum.mSize = ((r.mAlign + acc.mSize - 1) & -r.mAlign) + r.mSize;  // fold  // cold
            } else {  // count 10000
                sum.mSize = acc.mSize;  // count 10000
            }
            acc = sum;  // count 10000
            break;  // count 10000
        case 0xD4FB3E75:
            Fn_7100746710(&acc, in, size);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
    return acc;
}

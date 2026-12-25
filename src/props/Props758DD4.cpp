// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_7100154340(CInputStream& in) __asm__("Fn_7100154340");
void Fn_MeasureElemArrayInline(AllocSize* acc, CInputStream& in, u16 size) __asm__("_Z22MeasureElemArrayInlineP9AllocSizeR12CInputStream");

AllocSize Fn_7100758DD4(CInputStream& in) __asm__("Fn_7100758DD4");

// 0x7100758DD4
[[gnu::cold]] AllocSize Fn_7100758DD4(CInputStream& in) {  // hot 100
    AllocSize acc = {1, 0};
    AllocSize r;
    AllocSize sum;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 126
        u16 size = in.ReadShort();  // count 126
        switch (id) {  // count 126
        case 0x72DFE7BB:
            Fn_MeasureElemArrayInline(&acc, in, size);  // cold
            break;  // cold
        case 0x8A4B6F6B:
            r = Fn_7100154340(in);  // count 125
            sum.mAlign = acc.mAlign;  // count 125
            if (r.mSize != 0) {  // count 125
                sum.mAlign = sum.mAlign > r.mAlign ? sum.mAlign : r.mAlign;  // fold  // cold
                sum.mSize = ((r.mAlign + acc.mSize - 1) & -r.mAlign) + r.mSize;  // fold  // cold
            } else {  // count 125
                sum.mSize = acc.mSize;  // count 125
            }
            acc = sum;  // count 125
            break;  // count 125
        default:
            in.Skip(size);  // count 1
            break;  // count 1
        }
    }
    return acc;
}

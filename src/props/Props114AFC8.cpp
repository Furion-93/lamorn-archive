// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_71006A70A8(CInputStream& in) __asm__("Fn_71006A70A8");
AllocSize MeasureProps11DA8EC(CInputStream& in) __asm__("Fn_71011DA8EC");

AllocSize MeasureProps114AFC8(CInputStream& in) __asm__("Fn_710114AFC8");

// 0x710114AFC8
[[gnu::cold]] AllocSize MeasureProps114AFC8(CInputStream& in) {  // hot 1000
    AllocSize acc = {1, 0};
    AllocSize r;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xA266F4FD:
            r = Fn_71006A70A8(in);
            if (r.mSize != 0) {
                acc.Add(r);  // fold  // cold
            }
            break;
        case 0xC71A19EA:
            r = MeasureProps11DA8EC(in);
            if (r.mSize != 0) {
                acc.Add(r);  // fold  // cold
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
    return acc;
}

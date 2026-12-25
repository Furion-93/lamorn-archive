// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// one counted list of 0x3A0-byte elements (alignment 8) whose elements Fn_710061A914 measures.
// Returns {alignment, size}. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureElem61A914(CInputStream& in) __asm__("Fn_710061A914");

AllocSize MeasureProps65D2B4(CInputStream& in);

// 0x710065D2B4
AllocSize MeasureProps65D2B4(CInputStream& in) {
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        if (id == 0x5E3FC4DE) {
            u32 count = ReadLongHot(in);
            if (count != 0) {
                acc.mAlign = acc.mAlign > 8 ? acc.mAlign : 8;
                acc.mSize = ((acc.mSize + 7) & ~(u64)7) + (u64)count * 0x3A0;
                do {
                    AllocSize e = MeasureElem61A914(in);
                    if (e.mSize != 0) {
                        u64 align = acc.mAlign > e.mAlign ? acc.mAlign : e.mAlign;
                        acc.mSize = ((acc.mSize + e.mAlign - 1) & -e.mAlign) + e.mSize;
                        acc.mAlign = align;
                    }
                } while (--count != 0);
            }
        } else {
            in.Skip(size);
        }
    }
    return acc;
}

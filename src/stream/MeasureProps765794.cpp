// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// one counted list of 0x330-byte elements (alignment 8) whose elements InitCA2468 measures.
// Returns {alignment, size}. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureElem765794(CInputStream& in) __asm__("_Z10InitCA2468P9ObjCA2468");

AllocSize MeasureProps765794(CInputStream& in) __asm__("Fn_7100765794");

// 0x7100765794
AllocSize MeasureProps765794(CInputStream& in) {
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        if (id == 0xEB196A51) {
            u32 count = ReadLongHot(in);
            if (count != 0) {
                acc.mAlign = acc.mAlign > 8 ? acc.mAlign : 8;  // cold
                acc.mSize = ((acc.mSize + 7) & ~(u64)7) + (u64)count * 0x330;  // cold
                do {  // cold
                    AllocSize e = MeasureElem765794(in);  // cold
                    if (e.mSize != 0) {  // cold
                        u64 align = acc.mAlign > e.mAlign ? acc.mAlign : e.mAlign;  // cold
                        acc.mSize = ((acc.mSize + e.mAlign - 1) & -e.mAlign) + e.mSize;  // cold
                        acc.mAlign = align;  // cold
                    }
                } while (--count != 0);  // cold
            }
        } else {
            in.Skip(size);
        }
    }
    return acc;
}

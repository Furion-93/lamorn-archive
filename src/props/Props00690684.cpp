// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Property 0x9F922DB8 is measured by another pass. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadLongHot.h"

AllocSize MeasureProps6907D8(CInputStream& in) __asm__("_Z18MeasureProps6907D8R12CInputStream");

AllocSize MeasureProps690684(CInputStream& in) __asm__("Fn_7100690684");  // 0x7100690684

// M: equiv REAL-EQUAL on tools/synth/MeasureOneProps.py (--no-step-in --native 0x710012C0C0). About 70
// diffs: the original reads the size swap before the id compare and keeps fewer callee-saved registers;
// propfit finds no profile.
// 0x7100690684
AllocSize MeasureProps690684(CInputStream& in) {  // hot 1000
    AllocSize acc = {1, 0};
    AllocSize r;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = ReadLongHot(in);  // count 10000
        u16 size = in.ReadShortInline();  // count 10000
        switch (id) {  // count 10000
        case 0x9F922DB8:
            r = MeasureProps6907D8(in);  // count 250
            if (r.mSize != 0) {  // count 250
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // count 250
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // count 250
            }
            break;  // count 250
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
    return acc;
}

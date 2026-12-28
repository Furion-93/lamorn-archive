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
[[gnu::cold]] AllocSize MeasureProps690684(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    AllocSize r;
    u32 n = ReadShortWide(in);
    if (n != 0) {
#pragma nounroll
        do {
            u32 id = ReadLongRare(in);  // count 3000000000
            u16 size = ReadShortRare(in);
            switch (id) {
            case 0x9F922DB8:
                r = MeasureProps6907D8(in);
                if (r.mSize != 0) {
                    acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // count 2999
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // count 2999
                }
                break;
            default:
                in.Skip(size);
                break;
            }
        } while (--n != 0);
    }
    return acc;
}

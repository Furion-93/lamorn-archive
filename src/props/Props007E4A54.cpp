// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Property 0x6A0464D3 is measured by another pass. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadLongHot.h"

AllocSize MeasureProps7E4A54(CInputStream& in) __asm__("Fn_71007E4A54");  // 0x71007E4A54

// M: equiv REAL-EQUAL on tools/synth/MeasureOneProps.py (--no-step-in --native 0x710012C0C0). About 70
// diffs: the original reads the size swap before the id compare and keeps fewer callee-saved registers;
// propfit finds no profile.
// 0x71007E4A54
[[gnu::cold]] AllocSize MeasureProps7E4A54(CInputStream& in) {
    AllocSize acc = {1, 0};
    AllocSize r;
    u32 n = ReadShortWide(in);
    if (n != 0) {
#pragma nounroll
        do {
            u32 id = ReadLongRare(in);
            u16 size = ReadShortRare(in);
            switch (id) {
            case 0x6A0464D3:
                r = MeasureCurve(in);  // count 100
                if (r.mSize != 0) {  // count 100
                    u64 align = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;
                    acc.mAlign = align;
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

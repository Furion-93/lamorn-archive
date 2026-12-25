// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of a 0x58-byte head followed by an array of 16-byte entries and what each holds.
// Names are guesses.
// Status U: generated equiv 90 %/93 %, synth states (tools/synth/MeasureCountProps.py, --real --no-step-in) 98 %, 0 different.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_7100154340(CInputStream& in) __asm__("Fn_7100154340");

AllocSize MeasurePropsC5AAA0(CInputStream& in) __asm__("fn_7100C5AAA0");

// 0x7100C5AAA0
AllocSize MeasurePropsC5AAA0(CInputStream& in) {
    AllocSize acc = {1, 0};  // hot
    AllocSize r;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x53503400:
        {
            u32 count = ReadLongHot(in);
            if (count != 0) {
                acc.mAlign = acc.mAlign > 8 ? acc.mAlign : 8;  // cold
                acc.mSize = ((acc.mSize + 7) & ~u64(7)) + u64(count) * 16;  // cold
                do {
                    r = Fn_7100154340(in);  // cold
                    if (r.mSize != 0) {
                        acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // cold
                        acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // cold
                    }
                } while (--count != 0);
            }
            break;
        }
        default:
            in.Skip(size);  // cold
            break;
        }
    }
    if (acc.mSize == 0)
        return {0x8, 0x58};
    AllocSize res;
    res.mAlign = acc.mAlign > 0x8 ? acc.mAlign : 0x8;
    res.mSize = ((0x58 + acc.mAlign - 1) & -acc.mAlign) + acc.mSize;
    return res;
}

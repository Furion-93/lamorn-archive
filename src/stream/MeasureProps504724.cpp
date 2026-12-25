// Measuring pass (game/PropertySize.h) over a property block with two nested properties: 0x06A6023B
// is measured by fn_7100504970, 0x9C59E837 is a counted array measured by Fn_71001543E0; every other
// property is skipped. Names are guesses.
#include "game/PropertySize.h"

AllocSize MeasureSub504970(CInputStream& in) __asm__("fn_7100504970");               // 0x7100504970
AllocSize MeasureArray1543E0(CInputStream& in, u32 count) __asm__("Fn_71001543E0");  // 0x71001543E0

AllocSize MeasureProps504724(CInputStream& in);  // 0x7100504724

static inline void Append504724(AllocSize& acc, AllocSize s, u64 align) {
    acc.mAlign = acc.mAlign > align ? acc.mAlign : align;
    acc.mSize = ((align + acc.mSize - 1) & -align) + s.mSize;
}

// 0x7100504724
AllocSize MeasureProps504724(CInputStream& in) {
    AllocSize acc = {1, 0};
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = in.ReadLongInline();                                // inline ReadLongInline
        u16 size = in.ReadShortInline();                             // inline ReadShortInline
        if (id == 0x06A6023B) {
            AllocSize s = MeasureSub504970(in);
            if (s.mSize != 0)
                Append504724(acc, s, s.mAlign);
        } else if (id == 0x9C59E837) {
            u32 n = in.ReadLongInline();  // inline ReadLongInline
            if (n != 0) {
                AllocSize s = MeasureArray1543E0(in, n);
                if (s.mSize != 0)
                    Append504724(acc, s, s.mAlign > 1 ? s.mAlign : 1);
            }
        } else {
            in.Skip(size);
        }
    }
    return acc;
}

// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped): the
// array property 0x1FE775C2 holds a u32 count of 0x1D8-byte elements, each measured by Init5683EC for
// what it holds behind them. Returns {alignment, size}. Names are guesses.
#include "game/PropertySize.h"

AllocSize MeasureElem5683EC(CInputStream& in) __asm__("_Z10Init5683ECP9Obj5683ECffffffff");  // 0x71005683EC

AllocSize MeasureProps5A79B4(CInputStream& in) __asm__("Fn_71005A79B4");  // 0x71005A79B4

// M: equiv on tools/synth/MeasureOneProps.py (SYNTH_COUNT=1 SYNTH_IDS=1FE775C2 SYNTH_CALLEE=71005683EC):
// REAL-EQUAL with CInputStream::Read native (83 % covered); with Read stubbed 98 % covered and only weak
// notes on stack bytes next to the Read buffers (the frames differ). Profile from propfit; 145 diffs:
// frame layout and register choice.
// 0x71005A79B4
[[gnu::cold]] AllocSize MeasureProps5A79B4(CInputStream& in) {  // hot 100000
    u64 size = 0;
    u64 align = 1;
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = in.ReadLongInline();  // inline ReadLongInline
        u16 len = in.ReadShortInline();  // inline ReadShortInline
        u32 count;
        switch (id) {
        case 0x1FE775C2:
            count = in.ReadLongInline();  // inline ReadLongInline  // cold
            if (count != 0) {  // cold
                align = align > 8 ? align : 8;  // cold
                size = ((size + 7) & ~7ull) + (u64)count * 0x1D8;  // cold
                for (; count != 0; count--) {  // cold
                    AllocSize elem = MeasureElem5683EC(in);  // cold
                    if (elem.mSize != 0) {  // cold
                        align = align > elem.mAlign ? align : elem.mAlign;  // cold
                        size = ((size + elem.mAlign - 1) & -elem.mAlign) + elem.mSize;  // cold
                    }
                }
            }
            break;  // cold
        default:
            in.Skip(len);  // count 1
            break;  // count 1
        }
    }
    return {align, size};
}

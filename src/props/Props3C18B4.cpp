// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// a nested block (measured by SkipAllPropertiesHot) and a counted list measured by Fn_71001543E0. Returns {alignment, size}. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureList1543E0(CInputStream& in, u32 count) __asm__("Fn_71001543E0");
AllocSize SkipAllPropertiesHot(CInputStream& in);

AllocSize MeasureProps3C18B4(CInputStream& in) __asm__("Fn_71003C18B4");

// M: case and block order differ (as in Props44C324); equiv 0 different (89 %)
// 0x71003C18B4
AllocSize MeasureProps3C18B4(CInputStream& in) {  // hot 100000
    AllocSize acc = {1, 0};
    AllocSize r;
    for (u32 n = in.ReadShortInline(); n != 0; n--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        if (id == 0x2B1317A0) {
            r = SkipAllPropertiesHot(in);
            if (r.mSize != 0) {
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // cold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // cold
            }
        } else if (id == 0x948D7F67) {
            u32 count = ReadLongHot(in);
            if (count != 0) {
                r = MeasureList1543E0(in, count);
                if (r.mSize != 0) {
                    u64 align = r.mAlign > 1 ? r.mAlign : 1;  // cold
                    acc.mAlign = acc.mAlign > align ? acc.mAlign : align;  // cold
                    acc.mSize = ((acc.mSize + align - 1) & -align) + r.mSize;  // cold
                }
            }
        } else {
            SkipHot(in, size);
        }
    }
    return acc;
}

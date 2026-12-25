// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// three nested blocks and a counted list measured by Fn_71001543E0. Returns {alignment, size}. Names
// are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureList1543E0(CInputStream& in, u32 count) __asm__("Fn_71001543E0");
AllocSize Measure4878C8(CInputStream& in) __asm__("_Z10Init4878C8P9Obj4878C8");
AllocSize Measure487AD4(CInputStream& in) __asm__("Fn_7100487AD4");
AllocSize Measure487D14(CInputStream& in) __asm__("Fn_7100487D14");

AllocSize MeasureProps4875C4(CInputStream& in) __asm__("fn_71004875C4");

[[gnu::always_inline]] static inline void Add4875C4(AllocSize& acc, AllocSize r) {
    if (r.mSize != 0) {
        acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // cold
        acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // cold
    }
}

// M: case and block order differ; equiv EQUAL (94 %)
// 0x71004875C4
AllocSize MeasureProps4875C4(CInputStream& in) {  // hot 100000
    AllocSize acc = {1, 0};
    for (u32 n = in.ReadShortInline(); n != 0; n--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        if (id == 0xEFC31F5B) {
            Add4875C4(acc, Measure4878C8(in));
        } else if (id == 0xDD038684) {
            Add4875C4(acc, Measure487AD4(in));
        } else if (id == 0xC903F472) {
            Add4875C4(acc, Measure487D14(in));
        } else if (id == 0x09BD2715) {
            u32 count = ReadLongHot(in);
            if (count != 0) {
                AllocSize r = MeasureList1543E0(in, count);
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

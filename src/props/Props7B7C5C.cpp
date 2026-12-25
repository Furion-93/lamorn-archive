// Measuring passes over a property block: one property (its id differs between the two functions) holds
// a counted list measured by Fn_71001543E0, every other property is skipped. Returns {alignment, size}.
// M: only the order of the cold blocks and the stack slots differ. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureList1543E0(CInputStream& in, u32 count) __asm__("Fn_71001543E0");

AllocSize MeasureProps7B7C5C(CInputStream& in);  // 0x71007B7C5C
AllocSize MeasureProps7B7E68(CInputStream& in);  // 0x71007B7E68

// 0x71007B7C5C
AllocSize MeasureProps7B7C5C(CInputStream& in) {  // hot 100000
    AllocSize acc = {1, 0};
    for (u32 n = in.ReadShortInline(); n != 0; n--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        if (id == 0xB90FB72D) {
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
            in.Skip(size);  // cold
        }
    }
    return acc;
}

// 0x71007B7E68
AllocSize MeasureProps7B7E68(CInputStream& in) {  // hot 100000
    AllocSize acc = {1, 0};
    for (u32 n = in.ReadShortInline(); n != 0; n--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        if (id == 0xC6C6D8E4) {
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
            in.Skip(size);  // cold
        }
    }
    return acc;
}

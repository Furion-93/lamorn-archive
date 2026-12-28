// Measuring passes (game/PropertySize.h) over property blocks with one array property. Names are guesses.
#include "game/PropertySize.h"

AllocSize MeasureProperties5DB3C4(CInputStream& in) __asm__("Fn_71005DB3C4");  // 0x71005DB3C4
AllocSize MeasureProperties4ED164(CInputStream& in) __asm__("Fn_71004ED164");  // 0x71004ED164
AllocSize MeasureProperties718E64(CInputStream& in) __asm__("Fn_7100718E64");  // 0x7100718E64
AllocSize MeasureProperties61AE10(CInputStream& in);  // 0x710061AE10
AllocSize MeasureProperties4B9304(CInputStream& in) __asm__("Fn_71004B9304");  // 0x71004B9304
AllocSize MeasureProperties578CC4(CInputStream& in);  // 0x7100578CC4
AllocSize MeasureProperties56B554(CInputStream& in) __asm__("Fn_710056B554");  // 0x710056B554

// 0x71005DB3C4
AllocSize MeasureProperties5DB3C4(CInputStream& in) {
    return MeasureArrayProperty<0x0F299D96, 0x14, 4>(in);
}

// 0x71004ED164
AllocSize MeasureProperties4ED164(CInputStream& in) {
    return MeasureArrayProperty<0xDFF747B9, 0x14, 4>(in);
}

// 0x7100718E64
AllocSize MeasureProperties718E64(CInputStream& in) {
    return MeasureArrayProperty<0xCC12A600, 0x10, 4>(in);
}

// 0x710061AE10
AllocSize MeasureProperties61AE10(CInputStream& in) {
    return MeasureArrayProperty<0xFC22AD62, 0x10, 4>(in);
}

// 0x71004B9304
AllocSize MeasureProperties4B9304(CInputStream& in) {
    return MeasureArrayProperty<0x15CFD0D7, 0x10, 4>(in);
}

// 0x7100578CC4
AllocSize MeasureProperties578CC4(CInputStream& in) {
    return MeasureArrayProperty<0xC3517901, 1, 1>(in);
}

// the same with four such properties
// 0x710056B554
AllocSize MeasureProperties56B554(CInputStream& in) {
    u64 size = 0;
    u64 align = 1;
    u32 properties = in.ReadShortInline();  // inline ReadShortInline
    for (u32 i = 0; i != properties; i++) {
        u32 id = in.ReadLongInline();  // inline ReadLongInline
        u16 length = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0x9F324B44:
        case 0x18715D9C:
        case 0x348DCD58:
        case 0x76A9B018: {
            u32 elements = PeekLongInline(in);  // inline PeekLongInline
            if (elements != 0) {
                size += (u64)elements * 4;
                align = 4;
            }
            break;
        }
        }
        in.SkipInline(length);  // inline SkipInline
    }
    return {align, size};
}

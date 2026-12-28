// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

NOCAPTURE AllocSize Fn_7100A12A80(AllocSize* acc, CInputStream& in) __asm__("Fn_7100A12A80");
NOCAPTURE AllocSize Fn_7100A12B40(AllocSize* acc, CInputStream& in) __asm__("Fn_7100A12B40");

AllocSize MeasurePropsA129A4(CInputStream& in) __asm__("Fn_7100A129A4");

// 0x7100A129A4
AllocSize MeasurePropsA129A4(CInputStream& in) {
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x8EBDEA45:  // SettingEventTable.ValueEntries
            acc = Fn_7100A12B40(&acc, in);
            break;
        case 0xD285E422:  // SettingEventTable.ValueLabels
            acc = Fn_7100A12A80(&acc, in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
    return acc;
}

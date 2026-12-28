// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

NOCAPTURE AllocSize MeasureArrayA12A80(AllocSize* acc, CInputStream& in) __asm__("Fn_7100A12A80");
NOCAPTURE AllocSize MeasureArrayA12B40(AllocSize* acc, CInputStream& in) __asm__("Fn_7100A12B40");

AllocSize MeasurePropsA129A4(CInputStream& in) __asm__("Fn_7100A129A4");

// 0x7100A129A4
[[gnu::cold]] AllocSize MeasurePropsA129A4(CInputStream& in) {
    AllocSize acc = {1, 0};
    u32 n = ReadShortWide(in);
    if (n != 0) {
#pragma nounroll
        do {
            u32 id = in.ReadLong();
            u16 size = in.ReadShort();
            switch (id) {
            case 0xD285E422:  // SettingEventTable.ValueLabels
                acc = MeasureArrayA12A80(&acc, in);  // count 1
                break;
            case 0x8EBDEA45:  // SettingEventTable.ValueEntries
                acc = MeasureArrayA12B40(&acc, in);  // count 1
                break;
            default:
                in.Skip(size);  // count 2
                break;
            }
        } while (--n != 0);
    }
    return acc;
}

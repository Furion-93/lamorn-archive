// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_7100507FF8(CInputStream& in) __asm__("Fn_7100507FF8");
AllocSize Fn_71005083F4(CInputStream& in) __asm__("Fn_71005083F4");
AllocSize MeasureProps5085A8(CInputStream& in) __asm__("Fn_71005085A8");

AllocSize MeasureProps507DC4(CInputStream& in) __asm__("Fn_7100507DC4");

// 0x7100507DC4
[[gnu::cold]] AllocSize MeasureProps507DC4(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);  // count 3000000000
        switch (id) {
        case 0xD9F7AB42:
            acc.AddPartRarest(MeasureProps5085A8(in));
            break;
        case 0x86880883:
            acc.AddPartRarest(Fn_7100507FF8(in));
            break;
        case 0xF4739EAA:
            acc.AddPartRarest(Fn_7100507FF8(in));
            break;
        case 0x4B145889:
            acc.AddPartRarest(Fn_7100507FF8(in));
            break;
        case 0x58D99AD2:
            acc.AddPartRarest(Fn_7100507FF8(in));
            break;
        case 0xD08C6926:
            acc.AddPartRarest(Fn_71005083F4(in));
            break;
        default:
            in.Skip(size);  // count 100000000
            break;
        }
    }
    return acc;
}

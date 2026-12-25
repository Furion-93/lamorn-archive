#pragma once
// shape: 0x710046F4A0 args: 2
// shape: 0x71003E4430 args: 3
// shape: 0x7100536700 args: 4
// shape: 0x7100544670 args: 6
// shape: 0x710054A960 args: 1
// shape: 0x71006BD940 args: 7
// shape: 0x710076B730 args: 8
// shape: 0x71007946B0 args: 0xc
// member: u32 (CInputStream& in)
// refs: _ Table _
//
// Reads a u32 from the stream and maps it through a table of Count entries (0x7100321770: finds the
// value, writes the mapped one); 0 when the value is not in the table.
// The family's other groups (0x710045D800, 0x71007287B0, 0x71006D08B0, ...) set the count (w3) before
// the out pointer (x0); no source form found that gives that order.
#include "game/InputStream.h"

bool MapEnumValue(u32* out, u32 value, const void* table, s32 count) __asm__("Fn_7100321770");

template <u8* Table, s32 Count>
[[gnu::always_inline]] inline u32 ReadMappedEnum(CInputStream& in) {
    u32 value = in.ReadLong();
    u32 mapped;
    return MapEnumValue(&mapped, value, Table, Count) ? mapped : 0;
}

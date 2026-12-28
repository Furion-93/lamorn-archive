// Readers for properties that are one of a few named values (see EnumReads.cpp); the lookup is a call here. Names are
// guesses.
#include "game/EnumMap.h"
#include "game/InputStream.h"

bool MapEnumValue(u32* out, u32 hash, const EnumMapEntry* table, s32 count) __asm__("Fn_7100321770");  // 0x7100321770

extern const EnumMapEntry kEnumMap3D287C[5] __asm__("g_71013D287C");  // 0x71013D287C

u8 ReadMappedEnum(CInputStream& in) __asm__("_Z21ReadMappedEnum1032A30R12CInputStream");  // 0x7101032A30

// 0x7101032A30
u8 ReadMappedEnum(CInputStream& in) {
    u32 hash = in.ReadLong();
    u32 value;
    return MapEnumValue(&value, hash, kEnumMap3D287C, 5) ? (u8)value : 1;
}

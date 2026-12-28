// Readers for properties that are one of a few named values (see EnumReads.cpp); the lookup is a call here. Names are
// guesses.
#include "game/EnumMap.h"
#include "game/InputStream.h"

bool MapEnumValue(u32* out, u32 hash, const EnumMapEntry* table, s32 count) __asm__("Fn_7100321770");  // 0x7100321770

extern const EnumMapEntry kEnumMap3D6520[11] __asm__("g_71013D6520");  // 0x71013D6520

s32 ReadMappedEnum(CInputStream& in) __asm__("_Z20ReadMappedEnumA02620R12CInputStream");  // 0x7100A02620

// 0x7100A02620
s32 ReadMappedEnum(CInputStream& in) {
    u32 value;
    u32 hash = in.ReadLong();
    return MapEnumValue(&value, hash, kEnumMap3D6520, 11) ? (s32)value : -1;
}

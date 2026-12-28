// Readers for properties that are one of a few named values (see EnumReads.cpp); the lookup is a call here. Names are
// guesses.
#include "game/EnumMap.h"
#include "game/InputStream.h"

bool MapEnumValue(u32* out, u32 hash, const EnumMapEntry* table, s32 count) __asm__("Fn_7100321770");  // 0x7100321770

extern const EnumMapEntry kEnumMap3D6AF4[6] __asm__("g_71013D6AF4");  // 0x71013D6AF4
extern const EnumMapEntry kEnumMap3D276C[1] __asm__("g_71013D276C");  // 0x71013D276C
extern const EnumMapEntry kEnumMap3D2C2C[25] __asm__("g_71013D2C2C");  // 0x71013D2C2C
extern const EnumMapEntry kEnumMap3D27FC[16] __asm__("g_71013D27FC");  // 0x71013D27FC

u32 ReadMappedEnumA4BE00(CInputStream& in);  // 0x7100A4BE00
u8 ReadMappedEnum10329A0(CInputStream& in);  // 0x71010329A0
u32 ReadMappedEnum1032B40(CInputStream& in);  // 0x7101032B40

// 0x7100A4BE00
u32 ReadMappedEnumA4BE00(CInputStream& in) {
    u32 hash = in.ReadLong();
    u32 value;
    return MapEnumValue(&value, hash, kEnumMap3D6AF4, 6) ? value : 1;
}

// 0x71010329A0
u8 ReadMappedEnum10329A0(CInputStream& in) {
    u32 hash = in.ReadLong();
    u32 value;
    return MapEnumValue(&value, hash, kEnumMap3D276C, 1) ? (u8)value : 0;
}

// 0x7101032B40
u32 ReadMappedEnum1032B40(CInputStream& in) {
    u32 value;
    u32 hash = in.ReadLong();
    return MapEnumValue(&value, hash, kEnumMap3D2C2C, 25) ? value : 0;
}

u32 ReadMappedEnum10329E0(CInputStream& in);  // 0x71010329E0

// 0x71010329E0
u32 ReadMappedEnum10329E0(CInputStream& in) {
    u32 hash = in.ReadLong();
    u32 value;
    return MapEnumValue(&value, hash, kEnumMap3D27FC, 16) ? value : 0x40;
}

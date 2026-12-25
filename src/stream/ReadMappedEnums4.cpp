// Reads a u32 and maps it through an enum table (work3, round 4). Names are guesses.
#include "game/InputStream.h"

bool MapEnumValue(u32* out, u32 value, const void* table, s32 count) __asm__("Fn_7100321770");

extern u8 g_71013D6AF4[];  // 0x71013D6AF4
extern u8 g_71013D276C[];  // 0x71013D276C
extern u8 g_71013D2C2C[];  // 0x71013D2C2C

u32 ReadMappedEnumA4BE00(CInputStream& in);  // 0x7100A4BE00
u8 ReadMappedEnum10329A0(CInputStream& in);  // 0x71010329A0
u32 ReadMappedEnum1032B40(CInputStream& in);  // 0x7101032B40

// 0x7100A4BE00
u32 ReadMappedEnumA4BE00(CInputStream& in) {
    u32 value = in.ReadLong();
    u32 mapped;
    return MapEnumValue(&mapped, value, g_71013D6AF4, 6) ? mapped : 1;
}

// 0x71010329A0
u8 ReadMappedEnum10329A0(CInputStream& in) {
    u32 value = in.ReadLong();
    u32 mapped;
    return MapEnumValue(&mapped, value, g_71013D276C, 1) ? (u8)mapped : 0;
}

// m: the original sets up the count argument after the out pointer
// 0x7101032B40
u32 ReadMappedEnum1032B40(CInputStream& in) {
    u32 mapped;
    u32 value = in.ReadLong();
    return MapEnumValue(&mapped, value, g_71013D2C2C, 0x19) ? mapped : 0;
}

extern u8 g_71013D27FC[];  // 0x71013D27FC

u32 ReadMappedEnum10329E0(CInputStream& in);  // 0x71010329E0

// 0x71010329E0
u32 ReadMappedEnum10329E0(CInputStream& in) {
    u32 value = in.ReadLong();
    u32 mapped;
    return MapEnumValue(&mapped, value, g_71013D27FC, 0x10) ? mapped : 0x40;
}

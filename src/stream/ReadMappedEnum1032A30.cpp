// Reads a u32 and maps it through a 5-entry table into a byte enum; 1 when it is not in the table.
// Names are guesses.
#include "game/InputStream.h"

bool MapEnumValue(u32* out, u32 value, const void* table, s32 count) __asm__("Fn_7100321770");

extern u8 g_71013D287C[];  // 0x71013D287C

u8 ReadMappedEnum1032A30(CInputStream& in);  // 0x7101032A30

// m: the original sets up the count argument before the out pointer (as ReadMappedEnumA02620)
// 0x7101032A30
u8 ReadMappedEnum1032A30(CInputStream& in) {
    u32 value = in.ReadLong();
    u32 mapped;
    return MapEnumValue(&mapped, value, g_71013D287C, 5) ? (u8)mapped : 1;
}

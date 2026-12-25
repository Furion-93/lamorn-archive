// Reads a u32 and maps it through an 11-entry table; -1 when it is not in the table. Names are guesses.
#include "game/InputStream.h"

bool MapEnumValue(u32* out, u32 value, const void* table, s32 count) __asm__("Fn_7100321770");

extern u8 g_71013D6520[];  // 0x71013D6520

s32 ReadMappedEnumA02620(CInputStream& in);  // 0x7100A02620

// m: the original sets up the count argument before the out pointer
// 0x7100A02620
s32 ReadMappedEnumA02620(CInputStream& in) {
    u32 mapped;
    u32 value = in.ReadLong();
    return MapEnumValue(&mapped, value, g_71013D6520, 11) ? (s32)mapped : -1;
}

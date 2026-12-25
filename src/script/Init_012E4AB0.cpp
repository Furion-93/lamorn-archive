// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

extern u64a4 g_7101A83248;  // 0x7101A83248
extern u64a4 g_7101A83250;  // 0x7101A83250
extern u32 g_7101A8320C;  // 0x7101A8320C
extern u32 g_7101A83210;  // 0x7101A83210
extern u32 g_7101A83214;  // 0x7101A83214
extern u32 g_7101A83218;  // 0x7101A83218
extern u32 g_7101A8321C;  // 0x7101A8321C
extern u32 g_7101A83220;  // 0x7101A83220
extern u32 g_7101A83224;  // 0x7101A83224
extern u32 g_7101A83228;  // 0x7101A83228
extern u32 g_7101A8322C;  // 0x7101A8322C
extern u32 g_7101A83230;  // 0x7101A83230
extern u32 g_7101A83234;  // 0x7101A83234
extern u32 g_7101A83238;  // 0x7101A83238
extern u32 g_7101A8323C;  // 0x7101A8323C
extern u32 g_7101A83240;  // 0x7101A83240
extern u32 g_7101A83244;  // 0x7101A83244
extern bool g_7101A83258;  // 0x7101A83258
void F_71012E3910(void*) __asm__("Fn_71012E3910");
void F_71012E39B0(void*) __asm__("Fn_71012E39B0");

// 0x71012E4AB0
void Init_012E4AB0() {
    g_7101A8320C = 0;
    g_7101A83210 = 0x54484B41;
    g_7101A83214 = 0x434F4D50;
    g_7101A83218 = 0x54454D50;
    g_7101A8321C = 0;
    g_7101A83220 = 0x41435456;
    g_7101A83224 = 0x49435456;
    g_7101A83228 = 0;
    g_7101A8322C = 0x41435456;
    g_7101A83230 = 0x49435456;
    g_7101A83234 = 0x5844454C;
    g_7101A83238 = 0x4C414354;
    g_7101A8323C = 0x54414354;
    g_7101A83240 = 0x41434D50;
    g_7101A83244 = 0x49434D50;
    g_7101A83248 = 0xFFFFFFFFFFFFFFFF;
    g_7101A83250 = 0xFFFFFFFFFFFFFFFF;
    g_7101A83258 = RegisterLocalType(0x34F0D280, (const void*)&F_71012E3910,
                                     (const void*)&F_71012E39B0);  // hot
}

// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101987228;  // 0x7101987228
extern u32 g_710198722C;  // 0x710198722C
extern u32 g_7101987230;  // 0x7101987230
extern u32 g_7101987234;  // 0x7101987234
extern u32 g_7101987238;  // 0x7101987238
extern u32 g_710198723C;  // 0x710198723C
extern u32 g_7101987240;  // 0x7101987240
extern u32 g_7101987244;  // 0x7101987244
extern u32 g_7101987248;  // 0x7101987248
extern u32 g_710198724C;  // 0x710198724C
extern u32 g_7101987250;  // 0x7101987250
extern u32 g_7101987254;  // 0x7101987254
extern u32 g_7101987258;  // 0x7101987258
extern u32 g_710198725C;  // 0x710198725C
extern u32 g_7101987260;  // 0x7101987260
extern bool g_7101987264;  // 0x7101987264
void F_71010B3A10(void*) __asm__("Fn_71010B3A10");
void F_71010B3AB0(void*) __asm__("Fn_71010B3AB0");

// 0x71010B44A0
void Init_010B44A0() {
    g_7101987228 = 0;
    g_710198722C = 0x54484B41;
    g_7101987230 = 0x434F4D50;
    g_7101987234 = 0x54454D50;
    g_7101987238 = 0;
    g_710198723C = 0x41435456;
    g_7101987240 = 0x49435456;
    g_7101987244 = 0;
    g_7101987248 = 0x41435456;
    g_710198724C = 0x49435456;
    g_7101987250 = 0x5844454C;
    g_7101987254 = 0x4C414354;
    g_7101987258 = 0x54414354;
    g_710198725C = 0x41434D50;
    g_7101987260 = 0x49434D50;
    g_7101987264 = RegisterType(0x64F9033F, (const void*)&F_71010B3A10,
                                (const void*)&F_71010B3AB0);  // hot
}

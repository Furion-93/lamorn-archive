// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_710198E240;  // 0x710198E240
extern u32 g_710198E244;  // 0x710198E244
extern u32 g_710198E248;  // 0x710198E248
extern u32 g_710198E24C;  // 0x710198E24C
extern u32 g_710198E250;  // 0x710198E250
extern u32 g_710198E254;  // 0x710198E254
extern u32 g_710198E258;  // 0x710198E258
extern u32 g_710198E25C;  // 0x710198E25C
extern u32 g_710198E260;  // 0x710198E260
extern u32 g_710198E264;  // 0x710198E264
extern u32 g_710198E268;  // 0x710198E268
extern u32 g_710198E26C;  // 0x710198E26C
extern u32 g_710198E270;  // 0x710198E270
extern u32 g_710198E274;  // 0x710198E274
extern u32 g_710198E278;  // 0x710198E278
extern bool g_710198E27C;  // 0x710198E27C
void F_71010F3CA0(void*) __asm__("Fn_71010F3CA0");
void F_71010F3D40(void*) __asm__("Fn_71010F3D40");

// 0x71010F48A0
void Init_010F48A0() {
    g_710198E240 = 0;
    g_710198E244 = 0x54484B41;
    g_710198E248 = 0x434F4D50;
    g_710198E24C = 0x54454D50;
    g_710198E250 = 0;
    g_710198E254 = 0x41435456;
    g_710198E258 = 0x49435456;
    g_710198E25C = 0;
    g_710198E260 = 0x41435456;
    g_710198E264 = 0x49435456;
    g_710198E268 = 0x5844454C;
    g_710198E26C = 0x4C414354;
    g_710198E270 = 0x54414354;
    g_710198E274 = 0x41434D50;
    g_710198E278 = 0x49434D50;
    g_710198E27C = RegisterType(0x14B1379F, (const void*)&F_71010F3CA0,
                                (const void*)&F_71010F3D40);  // hot
}

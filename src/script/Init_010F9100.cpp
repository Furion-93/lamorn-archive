// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_710198E384;  // 0x710198E384
extern u32 g_710198E388;  // 0x710198E388
extern u32 g_710198E38C;  // 0x710198E38C
extern u32 g_710198E390;  // 0x710198E390
extern u32 g_710198E394;  // 0x710198E394
extern u32 g_710198E398;  // 0x710198E398
extern u32 g_710198E39C;  // 0x710198E39C
extern u32 g_710198E3A0;  // 0x710198E3A0
extern u32 g_710198E3A4;  // 0x710198E3A4
extern u32 g_710198E3A8;  // 0x710198E3A8
extern u32 g_710198E3AC;  // 0x710198E3AC
extern u32 g_710198E3B0;  // 0x710198E3B0
extern u32 g_710198E3B4;  // 0x710198E3B4
extern u32 g_710198E3B8;  // 0x710198E3B8
extern u32 g_710198E3BC;  // 0x710198E3BC
extern bool g_710198E3C0;  // 0x710198E3C0
void F_71010F8350(void*) __asm__("Fn_71010F8350");
void F_71010F83F0(void*) __asm__("Fn_71010F83F0");

// 0x71010F9100
void Init_010F9100() {
    g_710198E384 = 0;
    g_710198E388 = 0x54484B41;
    g_710198E38C = 0x434F4D50;
    g_710198E390 = 0x54454D50;
    g_710198E394 = 0;
    g_710198E398 = 0x41435456;
    g_710198E39C = 0x49435456;
    g_710198E3A0 = 0;
    g_710198E3A4 = 0x41435456;
    g_710198E3A8 = 0x49435456;
    g_710198E3AC = 0x5844454C;
    g_710198E3B0 = 0x4C414354;
    g_710198E3B4 = 0x54414354;
    g_710198E3B8 = 0x41434D50;
    g_710198E3BC = 0x49434D50;
    g_710198E3C0 = RegisterType(0x4F54646, (const void*)&F_71010F8350,
                                (const void*)&F_71010F83F0);  // hot
}

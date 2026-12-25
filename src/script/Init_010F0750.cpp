// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_710198E0C0;  // 0x710198E0C0
extern u32 g_710198E0C4;  // 0x710198E0C4
extern u32 g_710198E0C8;  // 0x710198E0C8
extern u32 g_710198E0CC;  // 0x710198E0CC
extern u32 g_710198E0D0;  // 0x710198E0D0
extern u32 g_710198E0D4;  // 0x710198E0D4
extern u32 g_710198E0D8;  // 0x710198E0D8
extern u32 g_710198E0DC;  // 0x710198E0DC
extern u32 g_710198E0E0;  // 0x710198E0E0
extern u32 g_710198E0E4;  // 0x710198E0E4
extern u32 g_710198E0E8;  // 0x710198E0E8
extern u32 g_710198E0EC;  // 0x710198E0EC
extern u32 g_710198E0F0;  // 0x710198E0F0
extern u32 g_710198E0F4;  // 0x710198E0F4
extern u32 g_710198E0F8;  // 0x710198E0F8
extern bool g_710198E0FC;  // 0x710198E0FC
void F_71010EFA40(void*) __asm__("Fn_71010EFA40");
void F_71010EFAE0(void*) __asm__("Fn_71010EFAE0");

// 0x71010F0750
void Init_010F0750() {
    g_710198E0C0 = 0;
    g_710198E0C4 = 0x54484B41;
    g_710198E0C8 = 0x434F4D50;
    g_710198E0CC = 0x54454D50;
    g_710198E0D0 = 0;
    g_710198E0D4 = 0x41435456;
    g_710198E0D8 = 0x49435456;
    g_710198E0DC = 0;
    g_710198E0E0 = 0x41435456;
    g_710198E0E4 = 0x49435456;
    g_710198E0E8 = 0x5844454C;
    g_710198E0EC = 0x4C414354;
    g_710198E0F0 = 0x54414354;
    g_710198E0F4 = 0x41434D50;
    g_710198E0F8 = 0x49434D50;
    g_710198E0FC = RegisterType(0xC918D2D1, (const void*)&F_71010EFA40,
                                (const void*)&F_71010EFAE0);  // hot
}

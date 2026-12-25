// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019755B8;  // 0x71019755B8
extern u32 g_71019755BC;  // 0x71019755BC
extern u32 g_71019755C0;  // 0x71019755C0
extern u32 g_71019755C4;  // 0x71019755C4
extern u32 g_71019755C8;  // 0x71019755C8
extern u32 g_71019755CC;  // 0x71019755CC
extern u32 g_71019755D0;  // 0x71019755D0
extern u32 g_71019755D4;  // 0x71019755D4
extern u32 g_71019755D8;  // 0x71019755D8
extern u32 g_71019755DC;  // 0x71019755DC
extern u32 g_71019755E0;  // 0x71019755E0
extern u32 g_71019755E4;  // 0x71019755E4
extern u32 g_71019755E8;  // 0x71019755E8
extern u32 g_71019755EC;  // 0x71019755EC
extern u32 g_71019755F0;  // 0x71019755F0
extern bool g_71019755F4;  // 0x71019755F4
void F_7100928F70(void*) __asm__("Fn_7100928F70");
void F_7100927630(void*) __asm__("Fn_7100927630");

// 0x71010505D0
void Init_010505D0() {
    g_71019755B8 = 0;
    g_71019755BC = 0x54484B41;
    g_71019755C0 = 0x434F4D50;
    g_71019755C4 = 0x54454D50;
    g_71019755C8 = 0;
    g_71019755CC = 0x41435456;
    g_71019755D0 = 0x49435456;
    g_71019755D4 = 0;
    g_71019755D8 = 0x41435456;
    g_71019755DC = 0x49435456;
    g_71019755E0 = 0x5844454C;
    g_71019755E4 = 0x4C414354;
    g_71019755E8 = 0x54414354;
    g_71019755EC = 0x41434D50;
    g_71019755F0 = 0x49434D50;
    g_71019755F4 = RegisterType(0xF6C87229, (const void*)&F_7100928F70,
                                (const void*)&F_7100927630);  // hot
}

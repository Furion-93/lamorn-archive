// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019ABA78;  // 0x71019ABA78
extern u32 g_71019ABA7C;  // 0x71019ABA7C
extern u32 g_71019ABA80;  // 0x71019ABA80
extern u32 g_71019ABA84;  // 0x71019ABA84
extern u32 g_71019ABA88;  // 0x71019ABA88
extern u32 g_71019ABA8C;  // 0x71019ABA8C
extern u32 g_71019ABA90;  // 0x71019ABA90
extern u32 g_71019ABA94;  // 0x71019ABA94
extern u32 g_71019ABA98;  // 0x71019ABA98
extern u32 g_71019ABA9C;  // 0x71019ABA9C
extern u32 g_71019ABAA0;  // 0x71019ABAA0
extern u32 g_71019ABAA4;  // 0x71019ABAA4
extern u32 g_71019ABAA8;  // 0x71019ABAA8
extern u32 g_71019ABAAC;  // 0x71019ABAAC
extern u32 g_71019ABAB0;  // 0x71019ABAB0
extern bool g_71019ABAB4;  // 0x71019ABAB4
void F_710074BCF0(void*) __asm__("Fn_710074BCF0");
void F_710086C350(void*) __asm__("Fn_710086C350");

// 0x7101192AC0
void Init_01192AC0() {
    g_71019ABA78 = 0;
    g_71019ABA7C = 0x54484B41;
    g_71019ABA80 = 0x434F4D50;
    g_71019ABA84 = 0x54454D50;
    g_71019ABA88 = 0;
    g_71019ABA8C = 0x41435456;
    g_71019ABA90 = 0x49435456;
    g_71019ABA94 = 0;
    g_71019ABA98 = 0x41435456;
    g_71019ABA9C = 0x49435456;
    g_71019ABAA0 = 0x5844454C;
    g_71019ABAA4 = 0x4C414354;
    g_71019ABAA8 = 0x54414354;
    g_71019ABAAC = 0x41434D50;
    g_71019ABAB0 = 0x49434D50;
    g_71019ABAB4 = RegisterType(0x4E703073, (const void*)&F_710074BCF0,
                                (const void*)&F_710086C350);  // hot
}

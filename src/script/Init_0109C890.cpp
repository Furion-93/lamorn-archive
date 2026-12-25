// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_710198669C;  // 0x710198669C
extern u32 g_71019866A0;  // 0x71019866A0
extern u32 g_71019866A4;  // 0x71019866A4
extern u32 g_71019866A8;  // 0x71019866A8
extern u32 g_71019866AC;  // 0x71019866AC
extern u32 g_71019866B0;  // 0x71019866B0
extern u32 g_71019866B4;  // 0x71019866B4
extern u32 g_71019866B8;  // 0x71019866B8
extern u32 g_71019866BC;  // 0x71019866BC
extern u32 g_71019866C0;  // 0x71019866C0
extern u32 g_71019866C4;  // 0x71019866C4
extern u32 g_71019866C8;  // 0x71019866C8
extern u32 g_71019866CC;  // 0x71019866CC
extern u32 g_71019866D0;  // 0x71019866D0
extern u32 g_71019866D4;  // 0x71019866D4
extern bool g_71019866D8;  // 0x71019866D8
void F_7100C62A60(void*) __asm__("fn_7100C62A60");
void F_710109C2C0(void*) __asm__("fn_710109C2C0");

// 0x710109C890
void Init_0109C890() {
    g_710198669C = 0;
    g_71019866A0 = 0x54484B41;
    g_71019866A4 = 0x434F4D50;
    g_71019866A8 = 0x54454D50;
    g_71019866AC = 0;
    g_71019866B0 = 0x41435456;
    g_71019866B4 = 0x49435456;
    g_71019866B8 = 0;
    g_71019866BC = 0x41435456;
    g_71019866C0 = 0x49435456;
    g_71019866C4 = 0x5844454C;
    g_71019866C8 = 0x4C414354;
    g_71019866CC = 0x54414354;
    g_71019866D0 = 0x41434D50;
    g_71019866D4 = 0x49434D50;
    g_71019866D8 = RegisterType(0x30749A47, (const void*)&F_7100C62A60,
                                (const void*)&F_710109C2C0);  // hot
}

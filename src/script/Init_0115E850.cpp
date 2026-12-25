// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019A4F10;  // 0x71019A4F10
extern u32 g_71019A4F14;  // 0x71019A4F14
extern u32 g_71019A4F18;  // 0x71019A4F18
extern u32 g_71019A4F1C;  // 0x71019A4F1C
extern u32 g_71019A4F20;  // 0x71019A4F20
extern u32 g_71019A4F24;  // 0x71019A4F24
extern u32 g_71019A4F28;  // 0x71019A4F28
extern u32 g_71019A4F2C;  // 0x71019A4F2C
extern u32 g_71019A4F30;  // 0x71019A4F30
extern u32 g_71019A4F34;  // 0x71019A4F34
extern u32 g_71019A4F38;  // 0x71019A4F38
extern u32 g_71019A4F3C;  // 0x71019A4F3C
extern u32 g_71019A4F40;  // 0x71019A4F40
extern u32 g_71019A4F44;  // 0x71019A4F44
extern u32 g_71019A4F48;  // 0x71019A4F48
extern bool g_71019A4F4C;  // 0x71019A4F4C
void F_7100C87930(void*) __asm__("Fn_7100C87930");
void F_7100C87A30(void*) __asm__("fn_7100C87A30");

// 0x710115E850
void Init_0115E850() {
    g_71019A4F10 = 0;
    g_71019A4F14 = 0x54484B41;
    g_71019A4F18 = 0x434F4D50;
    g_71019A4F1C = 0x54454D50;
    g_71019A4F20 = 0;
    g_71019A4F24 = 0x41435456;
    g_71019A4F28 = 0x49435456;
    g_71019A4F2C = 0;
    g_71019A4F30 = 0x41435456;
    g_71019A4F34 = 0x49435456;
    g_71019A4F38 = 0x5844454C;
    g_71019A4F3C = 0x4C414354;
    g_71019A4F40 = 0x54414354;
    g_71019A4F44 = 0x41434D50;
    g_71019A4F48 = 0x49434D50;
    g_71019A4F4C = RegisterType(0xF8E103C7, (const void*)&F_7100C87930,
                                (const void*)&F_7100C87A30);  // hot
}

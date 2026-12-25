// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019ABB78;  // 0x71019ABB78
extern u32 g_71019ABB7C;  // 0x71019ABB7C
extern u32 g_71019ABB80;  // 0x71019ABB80
extern u32 g_71019ABB84;  // 0x71019ABB84
extern u32 g_71019ABB88;  // 0x71019ABB88
extern u32 g_71019ABB8C;  // 0x71019ABB8C
extern u32 g_71019ABB90;  // 0x71019ABB90
extern u32 g_71019ABB94;  // 0x71019ABB94
extern u32 g_71019ABB98;  // 0x71019ABB98
extern u32 g_71019ABB9C;  // 0x71019ABB9C
extern u32 g_71019ABBA0;  // 0x71019ABBA0
extern u32 g_71019ABBA4;  // 0x71019ABBA4
extern u32 g_71019ABBA8;  // 0x71019ABBA8
extern u32 g_71019ABBAC;  // 0x71019ABBAC
extern u32 g_71019ABBB0;  // 0x71019ABBB0
extern bool g_71019ABBB4;  // 0x71019ABBB4
void F_7100C91790(void*) __asm__("fn_7100C91790");
void F_71006595C0(void*) __asm__("fn_71006595C0");

// 0x7101196580
void Init_01196580() {
    g_71019ABB78 = 0;
    g_71019ABB7C = 0x54484B41;
    g_71019ABB80 = 0x434F4D50;
    g_71019ABB84 = 0x54454D50;
    g_71019ABB88 = 0;
    g_71019ABB8C = 0x41435456;
    g_71019ABB90 = 0x49435456;
    g_71019ABB94 = 0;
    g_71019ABB98 = 0x41435456;
    g_71019ABB9C = 0x49435456;
    g_71019ABBA0 = 0x5844454C;
    g_71019ABBA4 = 0x4C414354;
    g_71019ABBA8 = 0x54414354;
    g_71019ABBAC = 0x41434D50;
    g_71019ABBB0 = 0x49434D50;
    g_71019ABBB4 = RegisterType(0xBE59796A, (const void*)&F_7100C91790,
                                (const void*)&F_71006595C0);  // hot
}

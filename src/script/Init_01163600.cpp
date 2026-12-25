// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019A6E6C;  // 0x71019A6E6C
extern u32 g_71019A6E70;  // 0x71019A6E70
extern u32 g_71019A6E74;  // 0x71019A6E74
extern u32 g_71019A6E78;  // 0x71019A6E78
extern u32 g_71019A6E7C;  // 0x71019A6E7C
extern u32 g_71019A6E80;  // 0x71019A6E80
extern u32 g_71019A6E84;  // 0x71019A6E84
extern u32 g_71019A6E88;  // 0x71019A6E88
extern u32 g_71019A6E8C;  // 0x71019A6E8C
extern u32 g_71019A6E90;  // 0x71019A6E90
extern u32 g_71019A6E94;  // 0x71019A6E94
extern u32 g_71019A6E98;  // 0x71019A6E98
extern u32 g_71019A6E9C;  // 0x71019A6E9C
extern u32 g_71019A6EA0;  // 0x71019A6EA0
extern u32 g_71019A6EA4;  // 0x71019A6EA4
extern bool g_71019A6EA8;  // 0x71019A6EA8
void F_71006AA390(void*) __asm__("Fn_71006AA390");
void F_71007F4E20(void*) __asm__("Fn_71007F4E20");

// 0x7101163600
void Init_01163600() {
    g_71019A6E6C = 0;
    g_71019A6E70 = 0x54484B41;
    g_71019A6E74 = 0x434F4D50;
    g_71019A6E78 = 0x54454D50;
    g_71019A6E7C = 0;
    g_71019A6E80 = 0x41435456;
    g_71019A6E84 = 0x49435456;
    g_71019A6E88 = 0;
    g_71019A6E8C = 0x41435456;
    g_71019A6E90 = 0x49435456;
    g_71019A6E94 = 0x5844454C;
    g_71019A6E98 = 0x4C414354;
    g_71019A6E9C = 0x54414354;
    g_71019A6EA0 = 0x41434D50;
    g_71019A6EA4 = 0x49434D50;
    g_71019A6EA8 = RegisterType(0x853D4671, (const void*)&F_71006AA390,
                                (const void*)&F_71007F4E20);  // hot
}

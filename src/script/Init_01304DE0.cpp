// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101A8EC6C;  // 0x7101A8EC6C
extern u32 g_7101A8EC70;  // 0x7101A8EC70
extern u32 g_7101A8EC74;  // 0x7101A8EC74
extern u32 g_7101A8EC78;  // 0x7101A8EC78
extern u32 g_7101A8EC7C;  // 0x7101A8EC7C
extern u32 g_7101A8EC80;  // 0x7101A8EC80
extern u32 g_7101A8EC84;  // 0x7101A8EC84
extern u32 g_7101A8EC88;  // 0x7101A8EC88
extern u32 g_7101A8EC8C;  // 0x7101A8EC8C
extern u32 g_7101A8EC90;  // 0x7101A8EC90
extern u32 g_7101A8EC94;  // 0x7101A8EC94
extern u32 g_7101A8EC98;  // 0x7101A8EC98
extern u32 g_7101A8EC9C;  // 0x7101A8EC9C
extern u32 g_7101A8ECA0;  // 0x7101A8ECA0
extern u32 g_7101A8ECA4;  // 0x7101A8ECA4
extern bool g_7101A8ECA8;  // 0x7101A8ECA8
void F_71006C1470(void*) __asm__("Fn_71006C1470");
void F_71005DD840(void*) __asm__("Fn_71005DD840");

// 0x7101304DE0
void Init_01304DE0() {
    g_7101A8EC6C = 0;
    g_7101A8EC70 = 0x54484B41;
    g_7101A8EC74 = 0x434F4D50;
    g_7101A8EC78 = 0x54454D50;
    g_7101A8EC7C = 0;
    g_7101A8EC80 = 0x41435456;
    g_7101A8EC84 = 0x49435456;
    g_7101A8EC88 = 0;
    g_7101A8EC8C = 0x41435456;
    g_7101A8EC90 = 0x49435456;
    g_7101A8EC94 = 0x5844454C;
    g_7101A8EC98 = 0x4C414354;
    g_7101A8EC9C = 0x54414354;
    g_7101A8ECA0 = 0x41434D50;
    g_7101A8ECA4 = 0x49434D50;
    g_7101A8ECA8 = RegisterLocalType(0xB26D828C, (const void*)&F_71006C1470,
                                     (const void*)&F_71005DD840);  // hot
}

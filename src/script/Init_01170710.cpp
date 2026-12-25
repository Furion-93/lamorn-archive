// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019A93F4;  // 0x71019A93F4
extern u32 g_71019A93F8;  // 0x71019A93F8
extern u32 g_71019A93FC;  // 0x71019A93FC
extern u32 g_71019A9400;  // 0x71019A9400
extern u32 g_71019A9404;  // 0x71019A9404
extern u32 g_71019A9408;  // 0x71019A9408
extern u32 g_71019A940C;  // 0x71019A940C
extern u32 g_71019A9410;  // 0x71019A9410
extern u32 g_71019A9414;  // 0x71019A9414
extern u32 g_71019A9418;  // 0x71019A9418
extern u32 g_71019A941C;  // 0x71019A941C
extern u32 g_71019A9420;  // 0x71019A9420
extern u32 g_71019A9424;  // 0x71019A9424
extern u32 g_71019A9428;  // 0x71019A9428
extern u32 g_71019A942C;  // 0x71019A942C
extern bool g_71019A9430;  // 0x71019A9430
void F_710089E390(void*) __asm__("Fn_710089E390");
void F_71008973B0(void*) __asm__("Fn_71008973B0");

// 0x7101170710
void Init_01170710() {
    g_71019A93F4 = 0;
    g_71019A93F8 = 0x54484B41;
    g_71019A93FC = 0x434F4D50;
    g_71019A9400 = 0x54454D50;
    g_71019A9404 = 0;
    g_71019A9408 = 0x41435456;
    g_71019A940C = 0x49435456;
    g_71019A9410 = 0;
    g_71019A9414 = 0x41435456;
    g_71019A9418 = 0x49435456;
    g_71019A941C = 0x5844454C;
    g_71019A9420 = 0x4C414354;
    g_71019A9424 = 0x54414354;
    g_71019A9428 = 0x41434D50;
    g_71019A942C = 0x49434D50;
    g_71019A9430 = RegisterType(0x920222E7, (const void*)&F_710089E390,
                                (const void*)&F_71008973B0);  // hot
}

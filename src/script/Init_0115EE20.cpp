// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019A4F50;  // 0x71019A4F50
extern u32 g_71019A4F54;  // 0x71019A4F54
extern u32 g_71019A4F58;  // 0x71019A4F58
extern u32 g_71019A4F5C;  // 0x71019A4F5C
extern u32 g_71019A4F60;  // 0x71019A4F60
extern u32 g_71019A4F64;  // 0x71019A4F64
extern u32 g_71019A4F68;  // 0x71019A4F68
extern u32 g_71019A4F6C;  // 0x71019A4F6C
extern u32 g_71019A4F70;  // 0x71019A4F70
extern u32 g_71019A4F74;  // 0x71019A4F74
extern u32 g_71019A4F78;  // 0x71019A4F78
extern u32 g_71019A4F7C;  // 0x71019A4F7C
extern u32 g_71019A4F80;  // 0x71019A4F80
extern u32 g_71019A4F84;  // 0x71019A4F84
extern u32 g_71019A4F88;  // 0x71019A4F88
extern bool g_71019A4F8C;  // 0x71019A4F8C
void F_7100B0DA20(void*) __asm__("Fn_7100B0DA20");
void F_7100AE9EE0(void*) __asm__("Fn_7100AE9EE0");

// 0x710115EE20
void Init_0115EE20() {
    g_71019A4F50 = 0;
    g_71019A4F54 = 0x54484B41;
    g_71019A4F58 = 0x434F4D50;
    g_71019A4F5C = 0x54454D50;
    g_71019A4F60 = 0;
    g_71019A4F64 = 0x41435456;
    g_71019A4F68 = 0x49435456;
    g_71019A4F6C = 0;
    g_71019A4F70 = 0x41435456;
    g_71019A4F74 = 0x49435456;
    g_71019A4F78 = 0x5844454C;
    g_71019A4F7C = 0x4C414354;
    g_71019A4F80 = 0x54414354;
    g_71019A4F84 = 0x41434D50;
    g_71019A4F88 = 0x49434D50;
    g_71019A4F8C = RegisterType(0x5DC52BFC, (const void*)&F_7100B0DA20,
                                (const void*)&F_7100AE9EE0);  // hot
}

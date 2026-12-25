// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019A8F44;  // 0x71019A8F44
extern u32 g_71019A8F48;  // 0x71019A8F48
extern u32 g_71019A8F4C;  // 0x71019A8F4C
extern u32 g_71019A8F50;  // 0x71019A8F50
extern u32 g_71019A8F54;  // 0x71019A8F54
extern u32 g_71019A8F58;  // 0x71019A8F58
extern u32 g_71019A8F5C;  // 0x71019A8F5C
extern u32 g_71019A8F60;  // 0x71019A8F60
extern u32 g_71019A8F64;  // 0x71019A8F64
extern u32 g_71019A8F68;  // 0x71019A8F68
extern u32 g_71019A8F6C;  // 0x71019A8F6C
extern u32 g_71019A8F70;  // 0x71019A8F70
extern u32 g_71019A8F74;  // 0x71019A8F74
extern u32 g_71019A8F78;  // 0x71019A8F78
extern u32 g_71019A8F7C;  // 0x71019A8F7C
extern bool g_71019A8F80;  // 0x71019A8F80
void F_7100C8B7F0(void*) __asm__("fn_7100C8B7F0");
void F_7100C8B950(void*) __asm__("fn_7100C8B950");

// 0x7101169440
void Init_01169440() {
    g_71019A8F44 = 0;
    g_71019A8F48 = 0x54484B41;
    g_71019A8F4C = 0x434F4D50;
    g_71019A8F50 = 0x54454D50;
    g_71019A8F54 = 0;
    g_71019A8F58 = 0x41435456;
    g_71019A8F5C = 0x49435456;
    g_71019A8F60 = 0;
    g_71019A8F64 = 0x41435456;
    g_71019A8F68 = 0x49435456;
    g_71019A8F6C = 0x5844454C;
    g_71019A8F70 = 0x4C414354;
    g_71019A8F74 = 0x54414354;
    g_71019A8F78 = 0x41434D50;
    g_71019A8F7C = 0x49434D50;
    g_71019A8F80 = RegisterType(0x8311F3A, (const void*)&F_7100C8B7F0,
                                (const void*)&F_7100C8B950);  // hot
}

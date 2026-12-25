// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019ABF34;  // 0x71019ABF34
extern u32 g_71019ABF38;  // 0x71019ABF38
extern u32 g_71019ABF3C;  // 0x71019ABF3C
extern u32 g_71019ABF40;  // 0x71019ABF40
extern u32 g_71019ABF44;  // 0x71019ABF44
extern u32 g_71019ABF48;  // 0x71019ABF48
extern u32 g_71019ABF4C;  // 0x71019ABF4C
extern u32 g_71019ABF50;  // 0x71019ABF50
extern u32 g_71019ABF54;  // 0x71019ABF54
extern u32 g_71019ABF58;  // 0x71019ABF58
extern u32 g_71019ABF5C;  // 0x71019ABF5C
extern u32 g_71019ABF60;  // 0x71019ABF60
extern u32 g_71019ABF64;  // 0x71019ABF64
extern u32 g_71019ABF68;  // 0x71019ABF68
extern u32 g_71019ABF6C;  // 0x71019ABF6C
extern bool g_71019ABF70;  // 0x71019ABF70
void F_7100C93000(void*) __asm__("fn_7100C93000");
void F_7100C93160(void*) __asm__("fn_7100C93160");

// 0x710119FBE0
void Init_0119FBE0() {
    g_71019ABF34 = 0;
    g_71019ABF38 = 0x54484B41;
    g_71019ABF3C = 0x434F4D50;
    g_71019ABF40 = 0x54454D50;
    g_71019ABF44 = 0;
    g_71019ABF48 = 0x41435456;
    g_71019ABF4C = 0x49435456;
    g_71019ABF50 = 0;
    g_71019ABF54 = 0x41435456;
    g_71019ABF58 = 0x49435456;
    g_71019ABF5C = 0x5844454C;
    g_71019ABF60 = 0x4C414354;
    g_71019ABF64 = 0x54414354;
    g_71019ABF68 = 0x41434D50;
    g_71019ABF6C = 0x49434D50;
    g_71019ABF70 = RegisterType(0x9019068D, (const void*)&F_7100C93000,
                                (const void*)&F_7100C93160);  // hot
}

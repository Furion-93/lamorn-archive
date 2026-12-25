// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

extern u64a4 g_71019B7864;  // 0x71019B7864
extern u32 g_71019B5C04;  // 0x71019B5C04
extern u32 g_71019B5C08;  // 0x71019B5C08
extern u32 g_71019B5C0C;  // 0x71019B5C0C
extern u32 g_71019B5C10;  // 0x71019B5C10
extern u32 g_71019B5C14;  // 0x71019B5C14
extern u32 g_71019B5C18;  // 0x71019B5C18
extern u32 g_71019B5C1C;  // 0x71019B5C1C
extern u32 g_71019B5C20;  // 0x71019B5C20
extern u32 g_71019B5C24;  // 0x71019B5C24
extern u32 g_71019B5C28;  // 0x71019B5C28
extern u32 g_71019B5C2C;  // 0x71019B5C2C
extern u32 g_71019B5C30;  // 0x71019B5C30
extern u32 g_71019B5C34;  // 0x71019B5C34
extern u32 g_71019B5C38;  // 0x71019B5C38
extern u32 g_71019B5C3C;  // 0x71019B5C3C
extern u32 g_71019B5C40;  // 0x71019B5C40
extern bool g_71019B786C;  // 0x71019B786C
void F_7100B0D0B0(void*) __asm__("Fn_7100B0D0B0");
void F_7100B1F2A0(void*) __asm__("Fn_7100B1F2A0");

// 0x71011B1410
void Init_011B1410() {
    g_71019B5C04 = 0;
    g_71019B5C08 = 0x54484B41;
    g_71019B5C0C = 0x434F4D50;
    g_71019B5C10 = 0x54454D50;
    g_71019B5C14 = 0;
    g_71019B5C18 = 0x41435456;
    g_71019B5C1C = 0x49435456;
    g_71019B5C20 = 0;
    g_71019B5C24 = 0x41435456;
    g_71019B5C28 = 0x49435456;
    g_71019B5C2C = 0x5844454C;
    g_71019B5C30 = 0x4C414354;
    g_71019B5C34 = 0x54414354;
    g_71019B5C38 = 0x41434D50;
    g_71019B5C3C = 0x49434D50;
    g_71019B5C40 = 0;
    g_71019B7864 = 0xFFFFFFFFFFFFFFFF;
    g_71019B786C = RegisterType(0xF7EF62E3, (const void*)&F_7100B0D0B0,
                                (const void*)&F_7100B1F2A0);  // hot
}

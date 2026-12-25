// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019ABAB8;  // 0x71019ABAB8
extern u32 g_71019ABABC;  // 0x71019ABABC
extern u32 g_71019ABAC0;  // 0x71019ABAC0
extern u32 g_71019ABAC4;  // 0x71019ABAC4
extern u32 g_71019ABAC8;  // 0x71019ABAC8
extern u32 g_71019ABACC;  // 0x71019ABACC
extern u32 g_71019ABAD0;  // 0x71019ABAD0
extern u32 g_71019ABAD4;  // 0x71019ABAD4
extern u32 g_71019ABAD8;  // 0x71019ABAD8
extern u32 g_71019ABADC;  // 0x71019ABADC
extern u32 g_71019ABAE0;  // 0x71019ABAE0
extern u32 g_71019ABAE4;  // 0x71019ABAE4
extern u32 g_71019ABAE8;  // 0x71019ABAE8
extern u32 g_71019ABAEC;  // 0x71019ABAEC
extern u32 g_71019ABAF0;  // 0x71019ABAF0
extern bool g_71019ABAF4;  // 0x71019ABAF4
void F_7100ABA3D0(void*) __asm__("Fn_7100ABA3D0");
void F_7100AE2B70(void*) __asm__("Fn_7100AE2B70");

// 0x7101193C20
void Init_01193C20() {
    g_71019ABAB8 = 0;
    g_71019ABABC = 0x54484B41;
    g_71019ABAC0 = 0x434F4D50;
    g_71019ABAC4 = 0x54454D50;
    g_71019ABAC8 = 0;
    g_71019ABACC = 0x41435456;
    g_71019ABAD0 = 0x49435456;
    g_71019ABAD4 = 0;
    g_71019ABAD8 = 0x41435456;
    g_71019ABADC = 0x49435456;
    g_71019ABAE0 = 0x5844454C;
    g_71019ABAE4 = 0x4C414354;
    g_71019ABAE8 = 0x54414354;
    g_71019ABAEC = 0x41434D50;
    g_71019ABAF0 = 0x49434D50;
    g_71019ABAF4 = RegisterType(0xA0555B33, (const void*)&F_7100ABA3D0,
                                (const void*)&F_7100AE2B70);  // hot
}

// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019ABEB4;  // 0x71019ABEB4
extern u32 g_71019ABEB8;  // 0x71019ABEB8
extern u32 g_71019ABEBC;  // 0x71019ABEBC
extern u32 g_71019ABEC0;  // 0x71019ABEC0
extern u32 g_71019ABEC4;  // 0x71019ABEC4
extern u32 g_71019ABEC8;  // 0x71019ABEC8
extern u32 g_71019ABECC;  // 0x71019ABECC
extern u32 g_71019ABED0;  // 0x71019ABED0
extern u32 g_71019ABED4;  // 0x71019ABED4
extern u32 g_71019ABED8;  // 0x71019ABED8
extern u32 g_71019ABEDC;  // 0x71019ABEDC
extern u32 g_71019ABEE0;  // 0x71019ABEE0
extern u32 g_71019ABEE4;  // 0x71019ABEE4
extern u32 g_71019ABEE8;  // 0x71019ABEE8
extern u32 g_71019ABEEC;  // 0x71019ABEEC
extern bool g_71019ABEF0;  // 0x71019ABEF0
void F_7100B32380(void*) __asm__("Fn_7100B32380");
void F_7100B32580(void*) __asm__("Fn_7100B32580");

// 0x710119E670
void Init_0119E670() {
    g_71019ABEB4 = 0;
    g_71019ABEB8 = 0x54484B41;
    g_71019ABEBC = 0x434F4D50;
    g_71019ABEC0 = 0x54454D50;
    g_71019ABEC4 = 0;
    g_71019ABEC8 = 0x41435456;
    g_71019ABECC = 0x49435456;
    g_71019ABED0 = 0;
    g_71019ABED4 = 0x41435456;
    g_71019ABED8 = 0x49435456;
    g_71019ABEDC = 0x5844454C;
    g_71019ABEE0 = 0x4C414354;
    g_71019ABEE4 = 0x54414354;
    g_71019ABEE8 = 0x41434D50;
    g_71019ABEEC = 0x49434D50;
    g_71019ABEF0 = RegisterType(0x1B5A1E1F, (const void*)&F_7100B32380,
                                (const void*)&F_7100B32580);  // hot
}

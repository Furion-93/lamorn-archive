// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019742F0;  // 0x71019742F0
extern u32 g_71019742F4;  // 0x71019742F4
extern u32 g_71019742F8;  // 0x71019742F8
extern u32 g_71019742FC;  // 0x71019742FC
extern u32 g_7101974300;  // 0x7101974300
extern u32 g_7101974304;  // 0x7101974304
extern u32 g_7101974308;  // 0x7101974308
extern u32 g_710197430C;  // 0x710197430C
extern u32 g_7101974310;  // 0x7101974310
extern u32 g_7101974314;  // 0x7101974314
extern u32 g_7101974318;  // 0x7101974318
extern u32 g_710197431C;  // 0x710197431C
extern u32 g_7101974320;  // 0x7101974320
extern u32 g_7101974324;  // 0x7101974324
extern u32 g_7101974328;  // 0x7101974328
extern bool g_710197432C;  // 0x710197432C
void F_7101032F60(void*) __asm__("Fn_7101032F60");
void F_7101033000(void*) __asm__("Fn_7101033000");

// 0x7101033570
void Init_01033570() {
    g_71019742F0 = 0;
    g_71019742F4 = 0x54484B41;
    g_71019742F8 = 0x434F4D50;
    g_71019742FC = 0x54454D50;
    g_7101974300 = 0;
    g_7101974304 = 0x41435456;
    g_7101974308 = 0x49435456;
    g_710197430C = 0;
    g_7101974310 = 0x41435456;
    g_7101974314 = 0x49435456;
    g_7101974318 = 0x5844454C;
    g_710197431C = 0x4C414354;
    g_7101974320 = 0x54414354;
    g_7101974324 = 0x41434D50;
    g_7101974328 = 0x49434D50;
    g_710197432C = RegisterType(0x6AFE5850, (const void*)&F_7101032F60,
                                (const void*)&F_7101033000);  // hot
}

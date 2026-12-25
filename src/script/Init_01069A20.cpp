// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101976728;  // 0x7101976728
extern u32 g_710197672C;  // 0x710197672C
extern u32 g_7101976730;  // 0x7101976730
extern u32 g_7101976734;  // 0x7101976734
extern u32 g_7101976738;  // 0x7101976738
extern u32 g_710197673C;  // 0x710197673C
extern u32 g_7101976740;  // 0x7101976740
extern u32 g_7101976744;  // 0x7101976744
extern u32 g_7101976748;  // 0x7101976748
extern u32 g_710197674C;  // 0x710197674C
extern u32 g_7101976750;  // 0x7101976750
extern u32 g_7101976754;  // 0x7101976754
extern u32 g_7101976758;  // 0x7101976758
extern u32 g_710197675C;  // 0x710197675C
extern u32 g_7101976760;  // 0x7101976760
extern bool g_7101976764;  // 0x7101976764
void F_71008FABA0(void*) __asm__("Fn_71008FABA0");
void F_7100824F30(void*) __asm__("Fn_7100824F30");

// 0x7101069A20
void Init_01069A20() {
    g_7101976728 = 0;
    g_710197672C = 0x54484B41;
    g_7101976730 = 0x434F4D50;
    g_7101976734 = 0x54454D50;
    g_7101976738 = 0;
    g_710197673C = 0x41435456;
    g_7101976740 = 0x49435456;
    g_7101976744 = 0;
    g_7101976748 = 0x41435456;
    g_710197674C = 0x49435456;
    g_7101976750 = 0x5844454C;
    g_7101976754 = 0x4C414354;
    g_7101976758 = 0x54414354;
    g_710197675C = 0x41434D50;
    g_7101976760 = 0x49434D50;
    g_7101976764 = RegisterType(0xE65F6844, (const void*)&F_71008FABA0,
                                (const void*)&F_7100824F30);  // hot
}

// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

extern u64a4 g_71019AB32C;  // 0x71019AB32C
extern u32 g_71019AB2F0;  // 0x71019AB2F0
extern u32 g_71019AB2F4;  // 0x71019AB2F4
extern u32 g_71019AB2F8;  // 0x71019AB2F8
extern u32 g_71019AB2FC;  // 0x71019AB2FC
extern u32 g_71019AB300;  // 0x71019AB300
extern u32 g_71019AB304;  // 0x71019AB304
extern u32 g_71019AB308;  // 0x71019AB308
extern u32 g_71019AB30C;  // 0x71019AB30C
extern u32 g_71019AB310;  // 0x71019AB310
extern u32 g_71019AB314;  // 0x71019AB314
extern u32 g_71019AB318;  // 0x71019AB318
extern u32 g_71019AB31C;  // 0x71019AB31C
extern u32 g_71019AB320;  // 0x71019AB320
extern u32 g_71019AB324;  // 0x71019AB324
extern u32 g_71019AB328;  // 0x71019AB328
extern bool g_71019AB334;  // 0x71019AB334
void F_7101174100(void*) __asm__("Fn_7101174100");
void F_71011741A0(void*) __asm__("Fn_71011741A0");

// 0x7101174C40
void Init_01174C40() {
    g_71019AB2F0 = 0;
    g_71019AB2F4 = 0x54484B41;
    g_71019AB2F8 = 0x434F4D50;
    g_71019AB2FC = 0x54454D50;
    g_71019AB300 = 0;
    g_71019AB304 = 0x41435456;
    g_71019AB308 = 0x49435456;
    g_71019AB30C = 0;
    g_71019AB310 = 0x41435456;
    g_71019AB314 = 0x49435456;
    g_71019AB318 = 0x5844454C;
    g_71019AB31C = 0x4C414354;
    g_71019AB320 = 0x54414354;
    g_71019AB324 = 0x41434D50;
    g_71019AB328 = 0x49434D50;
    g_71019AB32C = 0xFFFFFFFFFFFFFFFF;
    g_71019AB334 = RegisterType(0xE21C5510, (const void*)&F_7101174100,
                                (const void*)&F_71011741A0);  // hot
}

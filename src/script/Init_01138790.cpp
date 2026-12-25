// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

extern u64a4 g_71019992E4;  // 0x71019992E4
extern u32 g_71019992EC;  // 0x71019992EC
extern u32 g_71019992F0;  // 0x71019992F0
extern u32 g_71019992F4;  // 0x71019992F4
extern u32 g_71019992F8;  // 0x71019992F8
extern u32 g_71019992FC;  // 0x71019992FC
extern u32 g_7101999300;  // 0x7101999300
extern u32 g_7101999304;  // 0x7101999304
extern u32 g_7101999308;  // 0x7101999308
extern u32 g_710199930C;  // 0x710199930C
extern u32 g_7101999314;  // 0x7101999314
extern u32 g_7101999318;  // 0x7101999318
extern u32 g_7101999310;  // 0x7101999310
extern u32 g_710199931C;  // 0x710199931C
extern u32 g_7101999320;  // 0x7101999320
extern u32 g_7101999324;  // 0x7101999324
extern bool g_7101999328;  // 0x7101999328
void F_7100C7D860(void*) __asm__("fn_7100C7D860");
void F_7100C7D990(void*) __asm__("fn_7100C7D990");

// 0x7101138790
void Init_01138790() {
    g_71019992EC = 0;
    g_71019992F0 = 0x54484B41;
    g_71019992E4 = 0xFFFFFFFFFFFFFFFF;
    g_71019992F4 = 0x434F4D50;
    g_71019992F8 = 0x54454D50;
    g_71019992FC = 0;
    g_7101999300 = 0x41435456;
    g_7101999304 = 0x49435456;
    g_7101999308 = 0;
    g_710199930C = 0x41435456;
    g_7101999314 = 0x5844454C;
    g_7101999318 = 0x4C414354;
    g_7101999310 = 0x49435456;
    g_710199931C = 0x54414354;
    g_7101999320 = 0x41434D50;
    g_7101999324 = 0x49434D50;
    g_7101999328 = RegisterType(0x5108CCD0, (const void*)&F_7100C7D860,
                                (const void*)&F_7100C7D990);  // hot
}

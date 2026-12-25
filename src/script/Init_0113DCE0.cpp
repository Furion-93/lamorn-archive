// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

extern u64a4 g_7101999530;  // 0x7101999530
extern u32 g_71019994F4;  // 0x71019994F4
extern u32 g_71019994F8;  // 0x71019994F8
extern u32 g_71019994FC;  // 0x71019994FC
extern u32 g_7101999500;  // 0x7101999500
extern u32 g_7101999504;  // 0x7101999504
extern u32 g_7101999508;  // 0x7101999508
extern u32 g_710199950C;  // 0x710199950C
extern u32 g_7101999510;  // 0x7101999510
extern u32 g_7101999514;  // 0x7101999514
extern u32 g_7101999518;  // 0x7101999518
extern u32 g_710199951C;  // 0x710199951C
extern u32 g_7101999520;  // 0x7101999520
extern u32 g_7101999524;  // 0x7101999524
extern u32 g_7101999528;  // 0x7101999528
extern u32 g_710199952C;  // 0x710199952C
extern bool g_7101999538;  // 0x7101999538
void F_7100C7F8B0(void*) __asm__("fn_7100C7F8B0");
void F_7100C7F9F0(void*) __asm__("fn_7100C7F9F0");

// 0x710113DCE0
void Init_0113DCE0() {
    g_71019994F4 = 0;
    g_71019994F8 = 0x54484B41;
    g_71019994FC = 0x434F4D50;
    g_7101999500 = 0x54454D50;
    g_7101999504 = 0;
    g_7101999508 = 0x41435456;
    g_710199950C = 0x49435456;
    g_7101999510 = 0;
    g_7101999514 = 0x41435456;
    g_7101999518 = 0x49435456;
    g_710199951C = 0x5844454C;
    g_7101999520 = 0x4C414354;
    g_7101999524 = 0x54414354;
    g_7101999528 = 0x41434D50;
    g_710199952C = 0x49434D50;
    g_7101999530 = 0xFFFFFFFFFFFFFFFF;
    g_7101999538 = RegisterType(0x99350C3B, (const void*)&F_7100C7F8B0,
                                (const void*)&F_7100C7F9F0);  // hot
}

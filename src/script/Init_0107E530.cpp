// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

extern u64a4 g_7101978EC4;  // 0x7101978EC4
extern u64a4 g_7101978ECC;  // 0x7101978ECC
extern u32 g_7101978E88;  // 0x7101978E88
extern u32 g_7101978E8C;  // 0x7101978E8C
extern u32 g_7101978E90;  // 0x7101978E90
extern u32 g_7101978E94;  // 0x7101978E94
extern u32 g_7101978E98;  // 0x7101978E98
extern u32 g_7101978E9C;  // 0x7101978E9C
extern u32 g_7101978EA0;  // 0x7101978EA0
extern u32 g_7101978EA4;  // 0x7101978EA4
extern u32 g_7101978EA8;  // 0x7101978EA8
extern u32 g_7101978EAC;  // 0x7101978EAC
extern u32 g_7101978EB0;  // 0x7101978EB0
extern u32 g_7101978EB4;  // 0x7101978EB4
extern u32 g_7101978EB8;  // 0x7101978EB8
extern u32 g_7101978EBC;  // 0x7101978EBC
extern u32 g_7101978EC0;  // 0x7101978EC0
extern bool g_7101978ED4;  // 0x7101978ED4
void F_7100C589F0(void*) __asm__("fn_7100C589F0");
void F_710107D050(void*) __asm__("_Z25SkipPropsSizeAlign107D050R12CInputStream");

// 0x710107E530
void Init_0107E530() {
    g_7101978E88 = 0;
    g_7101978E8C = 0x54484B41;
    g_7101978E90 = 0x434F4D50;
    g_7101978E94 = 0x54454D50;
    g_7101978E98 = 0;
    g_7101978E9C = 0x41435456;
    g_7101978EA0 = 0x49435456;
    g_7101978EA4 = 0;
    g_7101978EA8 = 0x41435456;
    g_7101978EAC = 0x49435456;
    g_7101978EB0 = 0x5844454C;
    g_7101978EB4 = 0x4C414354;
    g_7101978EB8 = 0x54414354;
    g_7101978EBC = 0x41434D50;
    g_7101978EC0 = 0x49434D50;
    g_7101978EC4 = 0xFFFFFFFFFFFFFFFF;
    g_7101978ECC = 0xFFFFFFFFFFFFFFFF;
    g_7101978ED4 = RegisterType(0xE720399C, (const void*)&F_7100C589F0,
                                (const void*)&F_710107D050);  // hot
}

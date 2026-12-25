// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_710199F5D4;  // 0x710199F5D4
extern u32 g_710199F5D8;  // 0x710199F5D8
extern u32 g_710199F5DC;  // 0x710199F5DC
extern u32 g_710199F5E0;  // 0x710199F5E0
extern u32 g_710199F5E4;  // 0x710199F5E4
extern u32 g_710199F5E8;  // 0x710199F5E8
extern u32 g_710199F5EC;  // 0x710199F5EC
extern u32 g_710199F5F0;  // 0x710199F5F0
extern u32 g_710199F5F4;  // 0x710199F5F4
extern u32 g_710199F5F8;  // 0x710199F5F8
extern u32 g_710199F5FC;  // 0x710199F5FC
extern u32 g_710199F600;  // 0x710199F600
extern u32 g_710199F604;  // 0x710199F604
extern u32 g_710199F608;  // 0x710199F608
extern u32 g_710199F60C;  // 0x710199F60C
extern bool g_710199F610;  // 0x710199F610
void F_7100C86600(void*) __asm__("fn_7100C86600");
void F_7100C866F0(void*) __asm__("fn_7100C866F0");

// 0x7101157560
void Init_01157560() {
    g_710199F5D4 = 0;
    g_710199F5D8 = 0x54484B41;
    g_710199F5DC = 0x434F4D50;
    g_710199F5E0 = 0x54454D50;
    g_710199F5E4 = 0;
    g_710199F5E8 = 0x41435456;
    g_710199F5EC = 0x49435456;
    g_710199F5F0 = 0;
    g_710199F5F4 = 0x41435456;
    g_710199F5F8 = 0x49435456;
    g_710199F5FC = 0x5844454C;
    g_710199F600 = 0x4C414354;
    g_710199F604 = 0x54414354;
    g_710199F608 = 0x41434D50;
    g_710199F60C = 0x49434D50;
    g_710199F610 = RegisterType(0xF86A9BC2, (const void*)&F_7100C86600,
                                (const void*)&F_7100C866F0);  // hot
}

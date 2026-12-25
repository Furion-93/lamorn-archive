// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101999434;  // 0x7101999434
extern u32 g_7101999438;  // 0x7101999438
extern u32 g_710199943C;  // 0x710199943C
extern u32 g_7101999440;  // 0x7101999440
extern u32 g_7101999444;  // 0x7101999444
extern u32 g_7101999448;  // 0x7101999448
extern u32 g_710199944C;  // 0x710199944C
extern u32 g_7101999450;  // 0x7101999450
extern u32 g_7101999454;  // 0x7101999454
extern u32 g_7101999458;  // 0x7101999458
extern u32 g_710199945C;  // 0x710199945C
extern u32 g_7101999460;  // 0x7101999460
extern u32 g_7101999464;  // 0x7101999464
extern u32 g_7101999468;  // 0x7101999468
extern u32 g_710199946C;  // 0x710199946C
extern bool g_7101999470;  // 0x7101999470
void F_7100C7E760(void*) __asm__("fn_7100C7E760");
void F_7100C7E880(void*) __asm__("fn_7100C7E880");

// 0x710113C010
void Init_0113C010() {
    g_7101999434 = 0;
    g_7101999438 = 0x54484B41;
    g_710199943C = 0x434F4D50;
    g_7101999440 = 0x54454D50;
    g_7101999444 = 0;
    g_7101999448 = 0x41435456;
    g_710199944C = 0x49435456;
    g_7101999450 = 0;
    g_7101999454 = 0x41435456;
    g_7101999458 = 0x49435456;
    g_710199945C = 0x5844454C;
    g_7101999460 = 0x4C414354;
    g_7101999464 = 0x54414354;
    g_7101999468 = 0x41434D50;
    g_710199946C = 0x49434D50;
    g_7101999470 = RegisterType(0x64E405E8, (const void*)&F_7100C7E760,
                                (const void*)&F_7100C7E880);  // hot
}

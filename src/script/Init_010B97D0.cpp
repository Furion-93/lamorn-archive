// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101987428;  // 0x7101987428
extern u32 g_710198742C;  // 0x710198742C
extern u32 g_7101987430;  // 0x7101987430
extern u32 g_7101987434;  // 0x7101987434
extern u32 g_7101987438;  // 0x7101987438
extern u32 g_710198743C;  // 0x710198743C
extern u32 g_7101987440;  // 0x7101987440
extern u32 g_7101987444;  // 0x7101987444
extern u32 g_7101987448;  // 0x7101987448
extern u32 g_710198744C;  // 0x710198744C
extern u32 g_7101987450;  // 0x7101987450
extern u32 g_7101987454;  // 0x7101987454
extern u32 g_7101987458;  // 0x7101987458
extern u32 g_710198745C;  // 0x710198745C
extern u32 g_7101987460;  // 0x7101987460
extern bool g_7101987464;  // 0x7101987464
void F_71010B8B20(void*) __asm__("Fn_71010B8B20");
void F_71010B8BC0(void*) __asm__("Fn_71010B8BC0");

// 0x71010B97D0
void Init_010B97D0() {
    g_7101987428 = 0;
    g_710198742C = 0x54484B41;
    g_7101987430 = 0x434F4D50;
    g_7101987434 = 0x54454D50;
    g_7101987438 = 0;
    g_710198743C = 0x41435456;
    g_7101987440 = 0x49435456;
    g_7101987444 = 0;
    g_7101987448 = 0x41435456;
    g_710198744C = 0x49435456;
    g_7101987450 = 0x5844454C;
    g_7101987454 = 0x4C414354;
    g_7101987458 = 0x54414354;
    g_710198745C = 0x41434D50;
    g_7101987460 = 0x49434D50;
    g_7101987464 = RegisterType(0xCD640E79, (const void*)&F_71010B8B20,
                                (const void*)&F_71010B8BC0);  // hot
}

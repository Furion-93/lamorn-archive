// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101974430;  // 0x7101974430
extern u32 g_7101974434;  // 0x7101974434
extern u32 g_7101974438;  // 0x7101974438
extern u32 g_710197443C;  // 0x710197443C
extern u32 g_7101974440;  // 0x7101974440
extern u32 g_7101974444;  // 0x7101974444
extern u32 g_7101974448;  // 0x7101974448
extern u32 g_710197444C;  // 0x710197444C
extern u32 g_7101974450;  // 0x7101974450
extern u32 g_7101974454;  // 0x7101974454
extern u32 g_7101974458;  // 0x7101974458
extern u32 g_710197445C;  // 0x710197445C
extern u32 g_7101974460;  // 0x7101974460
extern u32 g_7101974464;  // 0x7101974464
extern u32 g_7101974468;  // 0x7101974468
extern bool g_710197446C;  // 0x710197446C
void F_7101034F90(void*) __asm__("Fn_7101034F90");
void F_7101035030(void*) __asm__("Fn_7101035030");

// 0x7101035720
void Init_01035720() {
    g_7101974430 = 0;
    g_7101974434 = 0x54484B41;
    g_7101974438 = 0x434F4D50;
    g_710197443C = 0x54454D50;
    g_7101974440 = 0;
    g_7101974444 = 0x41435456;
    g_7101974448 = 0x49435456;
    g_710197444C = 0;
    g_7101974450 = 0x41435456;
    g_7101974454 = 0x49435456;
    g_7101974458 = 0x5844454C;
    g_710197445C = 0x4C414354;
    g_7101974460 = 0x54414354;
    g_7101974464 = 0x41434D50;
    g_7101974468 = 0x49434D50;
    g_710197446C = RegisterType(0x2FD01D4E, (const void*)&F_7101034F90,
                                (const void*)&F_7101035030);  // hot
}

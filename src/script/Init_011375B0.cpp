// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101999264;  // 0x7101999264
extern u32 g_7101999268;  // 0x7101999268
extern u32 g_710199926C;  // 0x710199926C
extern u32 g_7101999270;  // 0x7101999270
extern u32 g_7101999274;  // 0x7101999274
extern u32 g_7101999278;  // 0x7101999278
extern u32 g_710199927C;  // 0x710199927C
extern u32 g_7101999280;  // 0x7101999280
extern u32 g_7101999284;  // 0x7101999284
extern u32 g_7101999288;  // 0x7101999288
extern u32 g_710199928C;  // 0x710199928C
extern u32 g_7101999290;  // 0x7101999290
extern u32 g_7101999294;  // 0x7101999294
extern u32 g_7101999298;  // 0x7101999298
extern u32 g_710199929C;  // 0x710199929C
extern bool g_71019992A0;  // 0x71019992A0
void F_7101136B90(void*) __asm__("Fn_7101136B90");
void F_7101136C30(void*) __asm__("Fn_7101136C30");

// 0x71011375B0
void Init_011375B0() {
    g_7101999264 = 0;
    g_7101999268 = 0x54484B41;
    g_710199926C = 0x434F4D50;
    g_7101999270 = 0x54454D50;
    g_7101999274 = 0;
    g_7101999278 = 0x41435456;
    g_710199927C = 0x49435456;
    g_7101999280 = 0;
    g_7101999284 = 0x41435456;
    g_7101999288 = 0x49435456;
    g_710199928C = 0x5844454C;
    g_7101999290 = 0x4C414354;
    g_7101999294 = 0x54414354;
    g_7101999298 = 0x41434D50;
    g_710199929C = 0x49434D50;
    g_71019992A0 = RegisterType(0x83998B5E, (const void*)&F_7101136B90,
                                (const void*)&F_7101136C30);  // hot
}

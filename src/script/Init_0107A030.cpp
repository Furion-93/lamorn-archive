// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101978C7C;  // 0x7101978C7C
extern u32 g_7101978C80;  // 0x7101978C80
extern u32 g_7101978C84;  // 0x7101978C84
extern u32 g_7101978C88;  // 0x7101978C88
extern u32 g_7101978C8C;  // 0x7101978C8C
extern u32 g_7101978C90;  // 0x7101978C90
extern u32 g_7101978C94;  // 0x7101978C94
extern u32 g_7101978C98;  // 0x7101978C98
extern u32 g_7101978C9C;  // 0x7101978C9C
extern u32 g_7101978CA0;  // 0x7101978CA0
extern u32 g_7101978CA4;  // 0x7101978CA4
extern u32 g_7101978CA8;  // 0x7101978CA8
extern u32 g_7101978CAC;  // 0x7101978CAC
extern u32 g_7101978CB0;  // 0x7101978CB0
extern u32 g_7101978CB4;  // 0x7101978CB4
extern bool g_7101978CB8;  // 0x7101978CB8
void F_710067F190(void*) __asm__("Fn_710067F190");
void F_71005B0D70(void*) __asm__("Fn_71005B0D70");

// 0x710107A030
void Init_0107A030() {
    g_7101978C7C = 0;
    g_7101978C80 = 0x54484B41;
    g_7101978C84 = 0x434F4D50;
    g_7101978C88 = 0x54454D50;
    g_7101978C8C = 0;
    g_7101978C90 = 0x41435456;
    g_7101978C94 = 0x49435456;
    g_7101978C98 = 0;
    g_7101978C9C = 0x41435456;
    g_7101978CA0 = 0x49435456;
    g_7101978CA4 = 0x5844454C;
    g_7101978CA8 = 0x4C414354;
    g_7101978CAC = 0x54414354;
    g_7101978CB0 = 0x41434D50;
    g_7101978CB4 = 0x49434D50;
    g_7101978CB8 = RegisterType(0x8C8EBAB3, (const void*)&F_710067F190,
                                (const void*)&F_71005B0D70);  // hot
}

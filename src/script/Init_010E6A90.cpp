// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_710198DD04;  // 0x710198DD04
extern u32 g_710198DD08;  // 0x710198DD08
extern u32 g_710198DD0C;  // 0x710198DD0C
extern u32 g_710198DD10;  // 0x710198DD10
extern u32 g_710198DD14;  // 0x710198DD14
extern u32 g_710198DD18;  // 0x710198DD18
extern u32 g_710198DD1C;  // 0x710198DD1C
extern u32 g_710198DD20;  // 0x710198DD20
extern u32 g_710198DD24;  // 0x710198DD24
extern u32 g_710198DD28;  // 0x710198DD28
extern u32 g_710198DD2C;  // 0x710198DD2C
extern u32 g_710198DD30;  // 0x710198DD30
extern u32 g_710198DD34;  // 0x710198DD34
extern u32 g_710198DD38;  // 0x710198DD38
extern u32 g_710198DD3C;  // 0x710198DD3C
extern bool g_710198DD40;  // 0x710198DD40
void F_71010E5BF0(void*) __asm__("Fn_71010E5BF0");
void F_71010E5C90(void*) __asm__("Fn_71010E5C90");

// 0x71010E6A90
void Init_010E6A90() {
    g_710198DD04 = 0;
    g_710198DD08 = 0x54484B41;
    g_710198DD0C = 0x434F4D50;
    g_710198DD10 = 0x54454D50;
    g_710198DD14 = 0;
    g_710198DD18 = 0x41435456;
    g_710198DD1C = 0x49435456;
    g_710198DD20 = 0;
    g_710198DD24 = 0x41435456;
    g_710198DD28 = 0x49435456;
    g_710198DD2C = 0x5844454C;
    g_710198DD30 = 0x4C414354;
    g_710198DD34 = 0x54414354;
    g_710198DD38 = 0x41434D50;
    g_710198DD3C = 0x49434D50;
    g_710198DD40 = RegisterType(0x24617E48, (const void*)&F_71010E5BF0,
                                (const void*)&F_71010E5C90);  // hot
}

// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101A8AD1C;  // 0x7101A8AD1C
extern u32 g_7101A8AD20;  // 0x7101A8AD20
extern u32 g_7101A8AD24;  // 0x7101A8AD24
extern u32 g_7101A8AD28;  // 0x7101A8AD28
extern u32 g_7101A8AD2C;  // 0x7101A8AD2C
extern u32 g_7101A8AD30;  // 0x7101A8AD30
extern u32 g_7101A8AD34;  // 0x7101A8AD34
extern u32 g_7101A8AD38;  // 0x7101A8AD38
extern u32 g_7101A8AD3C;  // 0x7101A8AD3C
extern u32 g_7101A8AD40;  // 0x7101A8AD40
extern u32 g_7101A8AD44;  // 0x7101A8AD44
extern u32 g_7101A8AD48;  // 0x7101A8AD48
extern u32 g_7101A8AD4C;  // 0x7101A8AD4C
extern u32 g_7101A8AD50;  // 0x7101A8AD50
extern u32 g_7101A8AD54;  // 0x7101A8AD54
extern bool g_7101A8AD58;  // 0x7101A8AD58
void F_71012FA360(void*) __asm__("Fn_71012FA360");
void F_71012FA400(void*) __asm__("Fn_71012FA400");

// 0x71012FABD0
void Init_012FABD0() {
    g_7101A8AD1C = 0;
    g_7101A8AD20 = 0x54484B41;
    g_7101A8AD24 = 0x434F4D50;
    g_7101A8AD28 = 0x54454D50;
    g_7101A8AD2C = 0;
    g_7101A8AD30 = 0x41435456;
    g_7101A8AD34 = 0x49435456;
    g_7101A8AD38 = 0;
    g_7101A8AD3C = 0x41435456;
    g_7101A8AD40 = 0x49435456;
    g_7101A8AD44 = 0x5844454C;
    g_7101A8AD48 = 0x4C414354;
    g_7101A8AD4C = 0x54414354;
    g_7101A8AD50 = 0x41434D50;
    g_7101A8AD54 = 0x49434D50;
    g_7101A8AD58 = RegisterLocalType(0xC3DC01C1, (const void*)&F_71012FA360,
                                     (const void*)&F_71012FA400);  // hot
}

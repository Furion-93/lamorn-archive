// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101A8EB24;  // 0x7101A8EB24
extern u32 g_7101A8EB28;  // 0x7101A8EB28
extern u32 g_7101A8EB2C;  // 0x7101A8EB2C
extern u32 g_7101A8EB30;  // 0x7101A8EB30
extern u32 g_7101A8EB34;  // 0x7101A8EB34
extern u32 g_7101A8EB38;  // 0x7101A8EB38
extern u32 g_7101A8EB3C;  // 0x7101A8EB3C
extern u32 g_7101A8EB40;  // 0x7101A8EB40
extern u32 g_7101A8EB44;  // 0x7101A8EB44
extern u32 g_7101A8EB48;  // 0x7101A8EB48
extern u32 g_7101A8EB4C;  // 0x7101A8EB4C
extern u32 g_7101A8EB50;  // 0x7101A8EB50
extern u32 g_7101A8EB54;  // 0x7101A8EB54
extern u32 g_7101A8EB58;  // 0x7101A8EB58
extern u32 g_7101A8EB5C;  // 0x7101A8EB5C
extern bool g_7101A8EB60;  // 0x7101A8EB60
void F_71009F9960(void*) __asm__("Fn_71009F9960");
void F_71009FD820(void*) __asm__("Fn_71009FD820");

// 0x7101303BB0
void Init_01303BB0() {
    g_7101A8EB24 = 0;
    g_7101A8EB28 = 0x54484B41;
    g_7101A8EB2C = 0x434F4D50;
    g_7101A8EB30 = 0x54454D50;
    g_7101A8EB34 = 0;
    g_7101A8EB38 = 0x41435456;
    g_7101A8EB3C = 0x49435456;
    g_7101A8EB40 = 0;
    g_7101A8EB44 = 0x41435456;
    g_7101A8EB48 = 0x49435456;
    g_7101A8EB4C = 0x5844454C;
    g_7101A8EB50 = 0x4C414354;
    g_7101A8EB54 = 0x54414354;
    g_7101A8EB58 = 0x41434D50;
    g_7101A8EB5C = 0x49434D50;
    g_7101A8EB60 = RegisterLocalType(0x52A08827, (const void*)&F_71009F9960,
                                     (const void*)&F_71009FD820);  // hot
}

// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101A86C08;  // 0x7101A86C08
extern u32 g_7101A86C0C;  // 0x7101A86C0C
extern u32 g_7101A86C10;  // 0x7101A86C10
extern u32 g_7101A86C14;  // 0x7101A86C14
extern u32 g_7101A86C18;  // 0x7101A86C18
extern u32 g_7101A86C1C;  // 0x7101A86C1C
extern u32 g_7101A86C20;  // 0x7101A86C20
extern u32 g_7101A86C24;  // 0x7101A86C24
extern u32 g_7101A86C28;  // 0x7101A86C28
extern u32 g_7101A86C2C;  // 0x7101A86C2C
extern u32 g_7101A86C30;  // 0x7101A86C30
extern u32 g_7101A86C34;  // 0x7101A86C34
extern u32 g_7101A86C38;  // 0x7101A86C38
extern u32 g_7101A86C3C;  // 0x7101A86C3C
extern u32 g_7101A86C40;  // 0x7101A86C40
extern bool g_7101A86C44;  // 0x7101A86C44
void F_7100D047B0(void*) __asm__("Fn_7100D047B0");
void F_71005A4780(void*) __asm__("fn_71005A4780");

// 0x71012E8980
void Init_012E8980() {
    g_7101A86C08 = 0;
    g_7101A86C0C = 0x54484B41;
    g_7101A86C10 = 0x434F4D50;
    g_7101A86C14 = 0x54454D50;
    g_7101A86C18 = 0;
    g_7101A86C1C = 0x41435456;
    g_7101A86C20 = 0x49435456;
    g_7101A86C24 = 0;
    g_7101A86C28 = 0x41435456;
    g_7101A86C2C = 0x49435456;
    g_7101A86C30 = 0x5844454C;
    g_7101A86C34 = 0x4C414354;
    g_7101A86C38 = 0x54414354;
    g_7101A86C3C = 0x41434D50;
    g_7101A86C40 = 0x49434D50;
    g_7101A86C44 = RegisterLocalType(0xF84539B, (const void*)&F_7100D047B0,
                                     (const void*)&F_71005A4780);  // hot
}

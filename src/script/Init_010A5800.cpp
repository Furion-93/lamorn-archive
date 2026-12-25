// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101986C28;  // 0x7101986C28
extern u32 g_7101986C2C;  // 0x7101986C2C
extern u32 g_7101986C30;  // 0x7101986C30
extern u32 g_7101986C34;  // 0x7101986C34
extern u32 g_7101986C38;  // 0x7101986C38
extern u32 g_7101986C3C;  // 0x7101986C3C
extern u32 g_7101986C40;  // 0x7101986C40
extern u32 g_7101986C44;  // 0x7101986C44
extern u32 g_7101986C48;  // 0x7101986C48
extern u32 g_7101986C4C;  // 0x7101986C4C
extern u32 g_7101986C50;  // 0x7101986C50
extern u32 g_7101986C54;  // 0x7101986C54
extern u32 g_7101986C58;  // 0x7101986C58
extern u32 g_7101986C5C;  // 0x7101986C5C
extern u32 g_7101986C60;  // 0x7101986C60
extern bool g_7101986C64;  // 0x7101986C64
void F_71010A4570(void*) __asm__("Fn_71010A4570");
void F_71010A4610(void*) __asm__("Fn_71010A4610");

// 0x71010A5800
void Init_010A5800() {
    g_7101986C28 = 0;
    g_7101986C2C = 0x54484B41;
    g_7101986C30 = 0x434F4D50;
    g_7101986C34 = 0x54454D50;
    g_7101986C38 = 0;
    g_7101986C3C = 0x41435456;
    g_7101986C40 = 0x49435456;
    g_7101986C44 = 0;
    g_7101986C48 = 0x41435456;
    g_7101986C4C = 0x49435456;
    g_7101986C50 = 0x5844454C;
    g_7101986C54 = 0x4C414354;
    g_7101986C58 = 0x54414354;
    g_7101986C5C = 0x41434D50;
    g_7101986C60 = 0x49434D50;
    g_7101986C64 = RegisterType(0xF3657A44, (const void*)&F_71010A4570,
                                (const void*)&F_71010A4610);  // hot
}

// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101975E34;  // 0x7101975E34
extern u32 g_7101975E38;  // 0x7101975E38
extern u32 g_7101975E3C;  // 0x7101975E3C
extern u32 g_7101975E40;  // 0x7101975E40
extern u32 g_7101975E44;  // 0x7101975E44
extern u32 g_7101975E48;  // 0x7101975E48
extern u32 g_7101975E4C;  // 0x7101975E4C
extern u32 g_7101975E50;  // 0x7101975E50
extern u32 g_7101975E54;  // 0x7101975E54
extern u32 g_7101975E58;  // 0x7101975E58
extern u32 g_7101975E5C;  // 0x7101975E5C
extern u32 g_7101975E60;  // 0x7101975E60
extern u32 g_7101975E64;  // 0x7101975E64
extern u32 g_7101975E68;  // 0x7101975E68
extern u32 g_7101975E6C;  // 0x7101975E6C
extern bool g_7101975E70;  // 0x7101975E70
void F_710105C5A0(void*) __asm__("Fn_710105C5A0");
void F_710105C640(void*) __asm__("Fn_710105C640");

// 0x710105CBA0
void Init_0105CBA0() {
    g_7101975E34 = 0;
    g_7101975E38 = 0x54484B41;
    g_7101975E3C = 0x434F4D50;
    g_7101975E40 = 0x54454D50;
    g_7101975E44 = 0;
    g_7101975E48 = 0x41435456;
    g_7101975E4C = 0x49435456;
    g_7101975E50 = 0;
    g_7101975E54 = 0x41435456;
    g_7101975E58 = 0x49435456;
    g_7101975E5C = 0x5844454C;
    g_7101975E60 = 0x4C414354;
    g_7101975E64 = 0x54414354;
    g_7101975E68 = 0x41434D50;
    g_7101975E6C = 0x49434D50;
    g_7101975E70 = RegisterType(0x23855897, (const void*)&F_710105C5A0,
                                (const void*)&F_710105C640);  // hot
}

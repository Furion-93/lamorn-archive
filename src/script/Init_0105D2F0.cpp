// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101975E74;  // 0x7101975E74
extern u32 g_7101975E78;  // 0x7101975E78
extern u32 g_7101975E7C;  // 0x7101975E7C
extern u32 g_7101975E80;  // 0x7101975E80
extern u32 g_7101975E84;  // 0x7101975E84
extern u32 g_7101975E88;  // 0x7101975E88
extern u32 g_7101975E8C;  // 0x7101975E8C
extern u32 g_7101975E90;  // 0x7101975E90
extern u32 g_7101975E94;  // 0x7101975E94
extern u32 g_7101975E98;  // 0x7101975E98
extern u32 g_7101975E9C;  // 0x7101975E9C
extern u32 g_7101975EA0;  // 0x7101975EA0
extern u32 g_7101975EA4;  // 0x7101975EA4
extern u32 g_7101975EA8;  // 0x7101975EA8
extern u32 g_7101975EAC;  // 0x7101975EAC
extern bool g_7101975EB0;  // 0x7101975EB0
void F_7100957520(void*) __asm__("Fn_7100957520");
void F_7100957710(void*) __asm__("Fn_7100957710");

// 0x710105D2F0
void Init_0105D2F0() {
    g_7101975E74 = 0;
    g_7101975E78 = 0x54484B41;
    g_7101975E7C = 0x434F4D50;
    g_7101975E80 = 0x54454D50;
    g_7101975E84 = 0;
    g_7101975E88 = 0x41435456;
    g_7101975E8C = 0x49435456;
    g_7101975E90 = 0;
    g_7101975E94 = 0x41435456;
    g_7101975E98 = 0x49435456;
    g_7101975E9C = 0x5844454C;
    g_7101975EA0 = 0x4C414354;
    g_7101975EA4 = 0x54414354;
    g_7101975EA8 = 0x41434D50;
    g_7101975EAC = 0x49434D50;
    g_7101975EB0 = RegisterType(0x3671AA68, (const void*)&F_7100957520,
                                (const void*)&F_7100957710);  // hot
}

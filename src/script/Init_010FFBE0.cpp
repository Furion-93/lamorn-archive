// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_710198E7D8;  // 0x710198E7D8
extern u32 g_710198E7DC;  // 0x710198E7DC
extern u32 g_710198E7E0;  // 0x710198E7E0
extern u32 g_710198E7E4;  // 0x710198E7E4
extern u32 g_710198E7E8;  // 0x710198E7E8
extern u32 g_710198E7EC;  // 0x710198E7EC
extern u32 g_710198E7F0;  // 0x710198E7F0
extern u32 g_710198E7F4;  // 0x710198E7F4
extern u32 g_710198E7F8;  // 0x710198E7F8
extern u32 g_710198E7FC;  // 0x710198E7FC
extern u32 g_710198E800;  // 0x710198E800
extern u32 g_710198E804;  // 0x710198E804
extern u32 g_710198E808;  // 0x710198E808
extern u32 g_710198E80C;  // 0x710198E80C
extern u32 g_710198E810;  // 0x710198E810
extern bool g_710198E814;  // 0x710198E814
void F_710096A480(void*) __asm__("Fn_710096A480");
void F_71008F66B0(void*) __asm__("Fn_71008F66B0");

// 0x71010FFBE0
void Init_010FFBE0() {
    g_710198E7D8 = 0;
    g_710198E7DC = 0x54484B41;
    g_710198E7E0 = 0x434F4D50;
    g_710198E7E4 = 0x54454D50;
    g_710198E7E8 = 0;
    g_710198E7EC = 0x41435456;
    g_710198E7F0 = 0x49435456;
    g_710198E7F4 = 0;
    g_710198E7F8 = 0x41435456;
    g_710198E7FC = 0x49435456;
    g_710198E800 = 0x5844454C;
    g_710198E804 = 0x4C414354;
    g_710198E808 = 0x54414354;
    g_710198E80C = 0x41434D50;
    g_710198E810 = 0x49434D50;
    g_710198E814 = RegisterType(0xA5B71844, (const void*)&F_710096A480,
                                (const void*)&F_71008F66B0);  // hot
}

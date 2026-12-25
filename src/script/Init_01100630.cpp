// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_710198E818;  // 0x710198E818
extern u32 g_710198E81C;  // 0x710198E81C
extern u32 g_710198E820;  // 0x710198E820
extern u32 g_710198E824;  // 0x710198E824
extern u32 g_710198E828;  // 0x710198E828
extern u32 g_710198E82C;  // 0x710198E82C
extern u32 g_710198E830;  // 0x710198E830
extern u32 g_710198E834;  // 0x710198E834
extern u32 g_710198E838;  // 0x710198E838
extern u32 g_710198E83C;  // 0x710198E83C
extern u32 g_710198E840;  // 0x710198E840
extern u32 g_710198E844;  // 0x710198E844
extern u32 g_710198E848;  // 0x710198E848
extern u32 g_710198E84C;  // 0x710198E84C
extern u32 g_710198E850;  // 0x710198E850
extern bool g_710198E854;  // 0x710198E854
void F_71009109F0(void*) __asm__("Fn_71009109F0");
void F_7100856A70(void*) __asm__("Fn_7100856A70");

// 0x7101100630
void Init_01100630() {
    g_710198E818 = 0;
    g_710198E81C = 0x54484B41;
    g_710198E820 = 0x434F4D50;
    g_710198E824 = 0x54454D50;
    g_710198E828 = 0;
    g_710198E82C = 0x41435456;
    g_710198E830 = 0x49435456;
    g_710198E834 = 0;
    g_710198E838 = 0x41435456;
    g_710198E83C = 0x49435456;
    g_710198E840 = 0x5844454C;
    g_710198E844 = 0x4C414354;
    g_710198E848 = 0x54414354;
    g_710198E84C = 0x41434D50;
    g_710198E850 = 0x49434D50;
    g_710198E854 = RegisterType(0x982529A5, (const void*)&F_71009109F0,
                                (const void*)&F_7100856A70);  // hot
}

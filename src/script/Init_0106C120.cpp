// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101976828;  // 0x7101976828
extern u32 g_710197682C;  // 0x710197682C
extern u32 g_7101976830;  // 0x7101976830
extern u32 g_7101976834;  // 0x7101976834
extern u32 g_7101976838;  // 0x7101976838
extern u32 g_710197683C;  // 0x710197683C
extern u32 g_7101976840;  // 0x7101976840
extern u32 g_7101976844;  // 0x7101976844
extern u32 g_7101976848;  // 0x7101976848
extern u32 g_710197684C;  // 0x710197684C
extern u32 g_7101976850;  // 0x7101976850
extern u32 g_7101976854;  // 0x7101976854
extern u32 g_7101976858;  // 0x7101976858
extern u32 g_710197685C;  // 0x710197685C
extern u32 g_7101976860;  // 0x7101976860
extern bool g_7101976864;  // 0x7101976864
void F_710106B840(void*) __asm__("Fn_710106B840");
void F_710106B8E0(void*) __asm__("Fn_710106B8E0");

// 0x710106C120
void Init_0106C120() {
    g_7101976828 = 0;
    g_710197682C = 0x54484B41;
    g_7101976830 = 0x434F4D50;
    g_7101976834 = 0x54454D50;
    g_7101976838 = 0;
    g_710197683C = 0x41435456;
    g_7101976840 = 0x49435456;
    g_7101976844 = 0;
    g_7101976848 = 0x41435456;
    g_710197684C = 0x49435456;
    g_7101976850 = 0x5844454C;
    g_7101976854 = 0x4C414354;
    g_7101976858 = 0x54414354;
    g_710197685C = 0x41434D50;
    g_7101976860 = 0x49434D50;
    g_7101976864 = RegisterType(0xF6715DBA, (const void*)&F_710106B840,
                                (const void*)&F_710106B8E0);  // hot
}

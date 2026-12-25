// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_710199901C;  // 0x710199901C
extern u32 g_7101999020;  // 0x7101999020
extern u32 g_7101999024;  // 0x7101999024
extern u32 g_7101999028;  // 0x7101999028
extern u32 g_710199902C;  // 0x710199902C
extern u32 g_7101999030;  // 0x7101999030
extern u32 g_7101999034;  // 0x7101999034
extern u32 g_7101999038;  // 0x7101999038
extern u32 g_710199903C;  // 0x710199903C
extern u32 g_7101999040;  // 0x7101999040
extern u32 g_7101999044;  // 0x7101999044
extern u32 g_7101999048;  // 0x7101999048
extern u32 g_710199904C;  // 0x710199904C
extern u32 g_7101999050;  // 0x7101999050
extern u32 g_7101999054;  // 0x7101999054
extern bool g_7101999058;  // 0x7101999058
void F_710074F810(void*) __asm__("Fn_710074F810");
void F_710065D860(void*) __asm__("Fn_710065D860");

// 0x71011329D0
void Init_011329D0() {
    g_710199901C = 0;
    g_7101999020 = 0x54484B41;
    g_7101999024 = 0x434F4D50;
    g_7101999028 = 0x54454D50;
    g_710199902C = 0;
    g_7101999030 = 0x41435456;
    g_7101999034 = 0x49435456;
    g_7101999038 = 0;
    g_710199903C = 0x41435456;
    g_7101999040 = 0x49435456;
    g_7101999044 = 0x5844454C;
    g_7101999048 = 0x4C414354;
    g_710199904C = 0x54414354;
    g_7101999050 = 0x41434D50;
    g_7101999054 = 0x49434D50;
    g_7101999058 = RegisterType(0x6E42F199, (const void*)&F_710074F810,
                                (const void*)&F_710065D860);  // hot
}

// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101987BB0;  // 0x7101987BB0
extern u32 g_7101987BB4;  // 0x7101987BB4
extern u32 g_7101987BB8;  // 0x7101987BB8
extern u32 g_7101987BBC;  // 0x7101987BBC
extern u32 g_7101987BC0;  // 0x7101987BC0
extern u32 g_7101987BC4;  // 0x7101987BC4
extern u32 g_7101987BC8;  // 0x7101987BC8
extern u32 g_7101987BCC;  // 0x7101987BCC
extern u32 g_7101987BD0;  // 0x7101987BD0
extern u32 g_7101987BD4;  // 0x7101987BD4
extern u32 g_7101987BD8;  // 0x7101987BD8
extern u32 g_7101987BDC;  // 0x7101987BDC
extern u32 g_7101987BE0;  // 0x7101987BE0
extern u32 g_7101987BE4;  // 0x7101987BE4
extern u32 g_7101987BE8;  // 0x7101987BE8
extern bool g_7101987BEC;  // 0x7101987BEC
void F_7100653B00(void*) __asm__("Fn_7100653B00");
void F_71005984A0(void*) __asm__("Fn_71005984A0");

// 0x71010CBC90
void Init_010CBC90() {
    g_7101987BB0 = 0;
    g_7101987BB4 = 0x54484B41;
    g_7101987BB8 = 0x434F4D50;
    g_7101987BBC = 0x54454D50;
    g_7101987BC0 = 0;
    g_7101987BC4 = 0x41435456;
    g_7101987BC8 = 0x49435456;
    g_7101987BCC = 0;
    g_7101987BD0 = 0x41435456;
    g_7101987BD4 = 0x49435456;
    g_7101987BD8 = 0x5844454C;
    g_7101987BDC = 0x4C414354;
    g_7101987BE0 = 0x54414354;
    g_7101987BE4 = 0x41434D50;
    g_7101987BE8 = 0x49434D50;
    g_7101987BEC = RegisterType(0xFC929767, (const void*)&F_7100653B00,
                                (const void*)&F_71005984A0);  // hot
}

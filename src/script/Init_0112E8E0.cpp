// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101998DCC;  // 0x7101998DCC
extern u32 g_7101998DD0;  // 0x7101998DD0
extern u32 g_7101998DD4;  // 0x7101998DD4
extern u32 g_7101998DD8;  // 0x7101998DD8
extern u32 g_7101998DDC;  // 0x7101998DDC
extern u32 g_7101998DE0;  // 0x7101998DE0
extern u32 g_7101998DE4;  // 0x7101998DE4
extern u32 g_7101998DE8;  // 0x7101998DE8
extern u32 g_7101998DEC;  // 0x7101998DEC
extern u32 g_7101998DF0;  // 0x7101998DF0
extern u32 g_7101998DF4;  // 0x7101998DF4
extern u32 g_7101998DF8;  // 0x7101998DF8
extern u32 g_7101998DFC;  // 0x7101998DFC
extern u32 g_7101998E00;  // 0x7101998E00
extern u32 g_7101998E04;  // 0x7101998E04
extern bool g_7101998E08;  // 0x7101998E08
void F_710112E200(void*) __asm__("Fn_710112E200");
void F_710112E2A0(void*) __asm__("Fn_710112E2A0");

// 0x710112E8E0
void Init_0112E8E0() {
    g_7101998DCC = 0;
    g_7101998DD0 = 0x54484B41;
    g_7101998DD4 = 0x434F4D50;
    g_7101998DD8 = 0x54454D50;
    g_7101998DDC = 0;
    g_7101998DE0 = 0x41435456;
    g_7101998DE4 = 0x49435456;
    g_7101998DE8 = 0;
    g_7101998DEC = 0x41435456;
    g_7101998DF0 = 0x49435456;
    g_7101998DF4 = 0x5844454C;
    g_7101998DF8 = 0x4C414354;
    g_7101998DFC = 0x54414354;
    g_7101998E00 = 0x41434D50;
    g_7101998E04 = 0x49434D50;
    g_7101998E08 = RegisterType(0x6A93535D, (const void*)&F_710112E200,
                                (const void*)&F_710112E2A0);  // hot
}

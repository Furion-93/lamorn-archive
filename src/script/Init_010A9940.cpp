// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101986DA8;  // 0x7101986DA8
extern u32 g_7101986DAC;  // 0x7101986DAC
extern u32 g_7101986DB0;  // 0x7101986DB0
extern u32 g_7101986DB4;  // 0x7101986DB4
extern u32 g_7101986DB8;  // 0x7101986DB8
extern u32 g_7101986DBC;  // 0x7101986DBC
extern u32 g_7101986DC0;  // 0x7101986DC0
extern u32 g_7101986DC4;  // 0x7101986DC4
extern u32 g_7101986DC8;  // 0x7101986DC8
extern u32 g_7101986DCC;  // 0x7101986DCC
extern u32 g_7101986DD0;  // 0x7101986DD0
extern u32 g_7101986DD4;  // 0x7101986DD4
extern u32 g_7101986DD8;  // 0x7101986DD8
extern u32 g_7101986DDC;  // 0x7101986DDC
extern u32 g_7101986DE0;  // 0x7101986DE0
extern bool g_7101986DE4;  // 0x7101986DE4
void F_710095DAA0(void*) __asm__("Fn_710095DAA0");
void F_7100921550(void*) __asm__("Fn_7100921550");

// 0x71010A9940
void Init_010A9940() {
    g_7101986DA8 = 0;
    g_7101986DAC = 0x54484B41;
    g_7101986DB0 = 0x434F4D50;
    g_7101986DB4 = 0x54454D50;
    g_7101986DB8 = 0;
    g_7101986DBC = 0x41435456;
    g_7101986DC0 = 0x49435456;
    g_7101986DC4 = 0;
    g_7101986DC8 = 0x41435456;
    g_7101986DCC = 0x49435456;
    g_7101986DD0 = 0x5844454C;
    g_7101986DD4 = 0x4C414354;
    g_7101986DD8 = 0x54414354;
    g_7101986DDC = 0x41434D50;
    g_7101986DE0 = 0x49434D50;
    g_7101986DE4 = RegisterType(0x156C1C64, (const void*)&F_710095DAA0,
                                (const void*)&F_7100921550);  // hot
}

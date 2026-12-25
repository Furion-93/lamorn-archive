// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101974DA8;  // 0x7101974DA8
extern u32 g_7101974DAC;  // 0x7101974DAC
extern u32 g_7101974DB0;  // 0x7101974DB0
extern u32 g_7101974DB4;  // 0x7101974DB4
extern u32 g_7101974DB8;  // 0x7101974DB8
extern u32 g_7101974DBC;  // 0x7101974DBC
extern u32 g_7101974DC0;  // 0x7101974DC0
extern u32 g_7101974DC4;  // 0x7101974DC4
extern u32 g_7101974DC8;  // 0x7101974DC8
extern u32 g_7101974DCC;  // 0x7101974DCC
extern u32 g_7101974DD0;  // 0x7101974DD0
extern u32 g_7101974DD4;  // 0x7101974DD4
extern u32 g_7101974DD8;  // 0x7101974DD8
extern u32 g_7101974DDC;  // 0x7101974DDC
extern u32 g_7101974DE0;  // 0x7101974DE0
extern bool g_7101974DE4;  // 0x7101974DE4
void F_7101042CC0(void*) __asm__("Fn_7101042CC0");
void F_7101042D60(void*) __asm__("Fn_7101042D60");

// 0x7101043300
void Init_01043300() {
    g_7101974DA8 = 0;
    g_7101974DAC = 0x54484B41;
    g_7101974DB0 = 0x434F4D50;
    g_7101974DB4 = 0x54454D50;
    g_7101974DB8 = 0;
    g_7101974DBC = 0x41435456;
    g_7101974DC0 = 0x49435456;
    g_7101974DC4 = 0;
    g_7101974DC8 = 0x41435456;
    g_7101974DCC = 0x49435456;
    g_7101974DD0 = 0x5844454C;
    g_7101974DD4 = 0x4C414354;
    g_7101974DD8 = 0x54414354;
    g_7101974DDC = 0x41434D50;
    g_7101974DE0 = 0x49434D50;
    g_7101974DE4 = RegisterType(0xA90D69D5, (const void*)&F_7101042CC0,
                                (const void*)&F_7101042D60);  // hot
}

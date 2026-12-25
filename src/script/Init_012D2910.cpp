// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A77DEC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A77E00 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A77E14 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_7101A77DDC;  // 0x7101A77DDC
extern u64a4 g_7101A77DE4;  // 0x7101A77DE4
extern Obj_7101A77DEC g_7101A77DEC;  // 0x7101A77DEC
extern Obj_7101A77E00 g_7101A77E00;  // 0x7101A77E00
extern Obj_7101A77E14 g_7101A77E14;  // 0x7101A77E14
extern u32 g_7101A77DA0;  // 0x7101A77DA0
extern u32 g_7101A77DA4;  // 0x7101A77DA4
extern u32 g_7101A77DA8;  // 0x7101A77DA8
extern u32 g_7101A77DAC;  // 0x7101A77DAC
extern u32 g_7101A77DB0;  // 0x7101A77DB0
extern u32 g_7101A77DB4;  // 0x7101A77DB4
extern u32 g_7101A77DB8;  // 0x7101A77DB8
extern u32 g_7101A77DBC;  // 0x7101A77DBC
extern u32 g_7101A77DC0;  // 0x7101A77DC0
extern u32 g_7101A77DC4;  // 0x7101A77DC4
extern u32 g_7101A77DC8;  // 0x7101A77DC8
extern u32 g_7101A77DCC;  // 0x7101A77DCC
extern u32 g_7101A77DD0;  // 0x7101A77DD0
extern u32 g_7101A77DD4;  // 0x7101A77DD4
extern u32 g_7101A77DD8;  // 0x7101A77DD8
extern bool g_7101A77E28;  // 0x7101A77E28
void F_710094A640(void*) __asm__("Fn_710094A640");
void F_71008C23F0(void*) __asm__("Fn_71008C23F0");

// 0x71012D2910
void Init_012D2910() {
    g_7101A77DA0 = 0;
    g_7101A77DA4 = 0x54484B41;
    g_7101A77DA8 = 0x434F4D50;
    g_7101A77DAC = 0x54454D50;
    g_7101A77DB0 = 0;
    g_7101A77DB4 = 0x41435456;
    g_7101A77DB8 = 0x49435456;
    g_7101A77DBC = 0;
    g_7101A77DC0 = 0x41435456;
    g_7101A77DC4 = 0x49435456;
    g_7101A77DC8 = 0x5844454C;
    g_7101A77DCC = 0x4C414354;
    g_7101A77DD0 = 0x54414354;
    g_7101A77DD4 = 0x41434D50;
    g_7101A77DD8 = 0x49434D50;
    g_7101A77DDC = 0xFFFFFFFFFFFFFFFF;
    g_7101A77DE4 = 0xFFFFFFFFFFFFFFFF;
    g_7101A77DEC.f_C = 0;
    g_7101A77DEC.f_0 = 0xF1735348;
    g_7101A77DEC.f_4 = 0;
    g_7101A77E00.f_0 = 0x8E3F9FA5;
    g_7101A77E00.f_4 = 0;
    g_7101A77E00.f_C = 0;
    g_7101A77E14.f_0 = 0x12D934F4;
    g_7101A77E14.f_4 = 0;
    g_7101A77E14.f_C = 0;
    g_7101A77E28 = RegisterLocalType(0x447B56D5, (const void*)&F_710094A640,
                                     (const void*)&F_71008C23F0);  // hot
}

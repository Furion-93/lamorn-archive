// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_71019A8D84 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019A8D98 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019A8DAC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_71019A8D40;  // 0x71019A8D40
extern Obj_71019A8D84 g_71019A8D84;  // 0x71019A8D84
extern Obj_71019A8D98 g_71019A8D98;  // 0x71019A8D98
extern Obj_71019A8DAC g_71019A8DAC;  // 0x71019A8DAC
extern u32 g_71019A8D48;  // 0x71019A8D48
extern u32 g_71019A8D4C;  // 0x71019A8D4C
extern u32 g_71019A8D50;  // 0x71019A8D50
extern u32 g_71019A8D54;  // 0x71019A8D54
extern u32 g_71019A8D58;  // 0x71019A8D58
extern u32 g_71019A8D5C;  // 0x71019A8D5C
extern u32 g_71019A8D60;  // 0x71019A8D60
extern u32 g_71019A8D64;  // 0x71019A8D64
extern u32 g_71019A8D68;  // 0x71019A8D68
extern u32 g_71019A8D6C;  // 0x71019A8D6C
extern u32 g_71019A8D70;  // 0x71019A8D70
extern u32 g_71019A8D74;  // 0x71019A8D74
extern u32 g_71019A8D78;  // 0x71019A8D78
extern u32 g_71019A8D7C;  // 0x71019A8D7C
extern u32 g_71019A8D80;  // 0x71019A8D80
extern bool g_71019A8DC0;  // 0x71019A8DC0
void F_7100C8ADC0(void*) __asm__("fn_7100C8ADC0");
void F_7101165AD0(void*) __asm__("fn_7101165AD0");

// 0x7101166090
void Init_01166090() {
    g_71019A8D48 = 0;
    g_71019A8D4C = 0x54484B41;
    g_71019A8D40 = 0xFFFFFFFFFFFFFFFF;
    g_71019A8D50 = 0x434F4D50;
    g_71019A8D54 = 0x54454D50;
    g_71019A8D58 = 0;
    g_71019A8D5C = 0x41435456;
    g_71019A8D60 = 0x49435456;
    g_71019A8D64 = 0;
    g_71019A8D68 = 0x41435456;
    g_71019A8D6C = 0x49435456;
    g_71019A8D70 = 0x5844454C;
    g_71019A8D74 = 0x4C414354;
    g_71019A8D78 = 0x54414354;
    g_71019A8D7C = 0x41434D50;
    g_71019A8D80 = 0x49434D50;
    g_71019A8D84.f_0 = 0xF1735348;
    g_71019A8D84.f_4 = 0;
    g_71019A8D84.f_C = 0;
    g_71019A8D98.f_0 = 0x8E3F9FA5;
    g_71019A8D98.f_4 = 0;
    g_71019A8D98.f_C = 0;
    g_71019A8DAC.f_0 = 0x12D934F4;
    g_71019A8DAC.f_4 = 0;
    g_71019A8DAC.f_C = 0;
    g_71019A8DC0 = RegisterType(0xAF2A23D3, (const void*)&F_7100C8ADC0,
                                (const void*)&F_7101165AD0);  // hot
}

// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101995214 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101995228 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710199523C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_7101995214 g_7101995214;  // 0x7101995214
extern Obj_7101995228 g_7101995228;  // 0x7101995228
extern Obj_710199523C g_710199523C;  // 0x710199523C
extern u32 g_71019951D8;  // 0x71019951D8
extern u32 g_71019951DC;  // 0x71019951DC
extern u32 g_71019951E0;  // 0x71019951E0
extern u32 g_71019951E4;  // 0x71019951E4
extern u32 g_71019951E8;  // 0x71019951E8
extern u32 g_71019951EC;  // 0x71019951EC
extern u32 g_71019951F0;  // 0x71019951F0
extern u32 g_71019951F4;  // 0x71019951F4
extern u32 g_71019951F8;  // 0x71019951F8
extern u32 g_71019951FC;  // 0x71019951FC
extern u32 g_7101995200;  // 0x7101995200
extern u32 g_7101995204;  // 0x7101995204
extern u32 g_7101995208;  // 0x7101995208
extern u32 g_710199520C;  // 0x710199520C
extern u32 g_7101995210;  // 0x7101995210
extern bool g_7101995250;  // 0x7101995250
void F_7101128450(void*) __asm__("Fn_7101128450");
void F_71011284F0(void*) __asm__("Fn_71011284F0");

// 0x7101128E40
void Init_01128E40() {
    g_71019951D8 = 0;
    g_71019951DC = 0x54484B41;
    g_71019951E0 = 0x434F4D50;
    g_71019951E4 = 0x54454D50;
    g_71019951E8 = 0;
    g_71019951EC = 0x41435456;
    g_71019951F0 = 0x49435456;
    g_71019951F4 = 0;
    g_71019951F8 = 0x41435456;
    g_71019951FC = 0x49435456;
    g_7101995200 = 0x5844454C;
    g_7101995204 = 0x4C414354;
    g_7101995208 = 0x54414354;
    g_710199520C = 0x41434D50;
    g_7101995210 = 0x49434D50;
    g_7101995214.f_0 = 0xF1735348;
    g_7101995214.f_4 = 0;
    g_7101995214.f_C = 0;
    g_7101995228.f_0 = 0x8E3F9FA5;
    g_7101995228.f_4 = 0;
    g_7101995228.f_C = 0;
    g_710199523C.f_0 = 0x12D934F4;
    g_710199523C.f_4 = 0;
    g_710199523C.f_C = 0;
    g_7101995250 = RegisterType(0x4D6DABF5, (const void*)&F_7101128450,
                                (const void*)&F_71011284F0);  // hot
}

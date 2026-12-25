// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A72038 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A7204C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A72060 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_7101A72038 g_7101A72038;  // 0x7101A72038
extern Obj_7101A7204C g_7101A7204C;  // 0x7101A7204C
extern Obj_7101A72060 g_7101A72060;  // 0x7101A72060
extern u32 g_7101A71FFC;  // 0x7101A71FFC
extern u32 g_7101A72000;  // 0x7101A72000
extern u32 g_7101A72004;  // 0x7101A72004
extern u32 g_7101A72008;  // 0x7101A72008
extern u32 g_7101A7200C;  // 0x7101A7200C
extern u32 g_7101A72010;  // 0x7101A72010
extern u32 g_7101A72014;  // 0x7101A72014
extern u32 g_7101A72018;  // 0x7101A72018
extern u32 g_7101A7201C;  // 0x7101A7201C
extern u32 g_7101A72020;  // 0x7101A72020
extern u32 g_7101A72024;  // 0x7101A72024
extern u32 g_7101A72028;  // 0x7101A72028
extern u32 g_7101A7202C;  // 0x7101A7202C
extern u32 g_7101A72030;  // 0x7101A72030
extern u32 g_7101A72034;  // 0x7101A72034
extern bool g_7101A72074;  // 0x7101A72074
void F_71012B9F10(void*) __asm__("Fn_71012B9F10");
void F_71012B9FB0(void*) __asm__("Fn_71012B9FB0");

// 0x71012BA660
void Init_012BA660() {
    g_7101A71FFC = 0;
    g_7101A72000 = 0x54484B41;
    g_7101A72004 = 0x434F4D50;
    g_7101A72008 = 0x54454D50;
    g_7101A7200C = 0;
    g_7101A72010 = 0x41435456;
    g_7101A72014 = 0x49435456;
    g_7101A72018 = 0;
    g_7101A7201C = 0x41435456;
    g_7101A72020 = 0x49435456;
    g_7101A72024 = 0x5844454C;
    g_7101A72028 = 0x4C414354;
    g_7101A7202C = 0x54414354;
    g_7101A72030 = 0x41434D50;
    g_7101A72034 = 0x49434D50;
    g_7101A72038.f_0 = 0xF1735348;
    g_7101A72038.f_4 = 0;
    g_7101A72038.f_C = 0;
    g_7101A7204C.f_0 = 0x8E3F9FA5;
    g_7101A7204C.f_4 = 0;
    g_7101A7204C.f_C = 0;
    g_7101A72060.f_0 = 0x12D934F4;
    g_7101A72060.f_4 = 0;
    g_7101A72060.f_C = 0;
    g_7101A72074 = RegisterLocalType(0x631BFBA, (const void*)&F_71012B9F10,
                                     (const void*)&F_71012B9FB0);  // hot
}

// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_710198EC0C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710198EC20 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710198EC34 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_710198EC0C g_710198EC0C;  // 0x710198EC0C
extern Obj_710198EC20 g_710198EC20;  // 0x710198EC20
extern Obj_710198EC34 g_710198EC34;  // 0x710198EC34
extern u64a4 g_710198EC48;  // 0x710198EC48
extern u32 g_710198EBD0;  // 0x710198EBD0
extern u32 g_710198EBD4;  // 0x710198EBD4
extern u32 g_710198EBD8;  // 0x710198EBD8
extern u32 g_710198EBDC;  // 0x710198EBDC
extern u32 g_710198EBE0;  // 0x710198EBE0
extern u32 g_710198EBE4;  // 0x710198EBE4
extern u32 g_710198EBE8;  // 0x710198EBE8
extern u32 g_710198EBEC;  // 0x710198EBEC
extern u32 g_710198EBF0;  // 0x710198EBF0
extern u32 g_710198EBF4;  // 0x710198EBF4
extern u32 g_710198EBF8;  // 0x710198EBF8
extern u32 g_710198EBFC;  // 0x710198EBFC
extern u32 g_710198EC00;  // 0x710198EC00
extern u32 g_710198EC04;  // 0x710198EC04
extern u32 g_710198EC08;  // 0x710198EC08
extern bool g_710198EC50;  // 0x710198EC50
void F_71009DF7A0(void*) __asm__("Fn_71009DF7A0");
void F_710095AC30(void*) __asm__("Fn_710095AC30");

// 0x7101106AD0
void Init_01106AD0() {
    g_710198EBD0 = 0;
    g_710198EBD4 = 0x54484B41;
    g_710198EBD8 = 0x434F4D50;
    g_710198EBDC = 0x54454D50;
    g_710198EBE0 = 0;
    g_710198EBE4 = 0x41435456;
    g_710198EBE8 = 0x49435456;
    g_710198EBEC = 0;
    g_710198EBF0 = 0x41435456;
    g_710198EBF4 = 0x49435456;
    g_710198EBF8 = 0x5844454C;
    g_710198EBFC = 0x4C414354;
    g_710198EC00 = 0x54414354;
    g_710198EC04 = 0x41434D50;
    g_710198EC08 = 0x49434D50;
    g_710198EC0C.f_0 = 0xF1735348;
    g_710198EC0C.f_4 = 0;
    g_710198EC0C.f_C = 0;
    g_710198EC20.f_0 = 0x8E3F9FA5;
    g_710198EC20.f_4 = 0;
    g_710198EC20.f_C = 0;
    g_710198EC34.f_0 = 0x12D934F4;
    g_710198EC34.f_4 = 0;
    g_710198EC34.f_C = 0;
    g_710198EC48 = 0xFFFFFFFFFFFFFFFF;
    g_710198EC50 = RegisterType(0xDAF279E5, (const void*)&F_71009DF7A0,
                                (const void*)&F_710095AC30);  // hot
}

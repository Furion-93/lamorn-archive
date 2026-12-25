// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_710198EF44 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710198EF58 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710198EF6C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710198EF80 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_710198EF44 g_710198EF44;  // 0x710198EF44
extern Obj_710198EF58 g_710198EF58;  // 0x710198EF58
extern Obj_710198EF6C g_710198EF6C;  // 0x710198EF6C
extern Obj_710198EF80 g_710198EF80;  // 0x710198EF80
extern u64a4 g_710198EF94;  // 0x710198EF94
extern u32 g_710198EF08;  // 0x710198EF08
extern u32 g_710198EF0C;  // 0x710198EF0C
extern u32 g_710198EF10;  // 0x710198EF10
extern u32 g_710198EF14;  // 0x710198EF14
extern u32 g_710198EF18;  // 0x710198EF18
extern u32 g_710198EF1C;  // 0x710198EF1C
extern u32 g_710198EF20;  // 0x710198EF20
extern u32 g_710198EF24;  // 0x710198EF24
extern u32 g_710198EF28;  // 0x710198EF28
extern u32 g_710198EF2C;  // 0x710198EF2C
extern u32 g_710198EF30;  // 0x710198EF30
extern u32 g_710198EF34;  // 0x710198EF34
extern u32 g_710198EF38;  // 0x710198EF38
extern u32 g_710198EF3C;  // 0x710198EF3C
extern u32 g_710198EF40;  // 0x710198EF40
extern bool g_710198EF9C;  // 0x710198EF9C
void F_7101109700(void*) __asm__("Fn_7101109700");
void F_71011097A0(void*) __asm__("Fn_71011097A0");

// 0x710110A040
void Init_0110A040() {
    g_710198EF08 = 0;
    g_710198EF0C = 0x54484B41;
    g_710198EF10 = 0x434F4D50;
    g_710198EF14 = 0x54454D50;
    g_710198EF18 = 0;
    g_710198EF1C = 0x41435456;
    g_710198EF20 = 0x49435456;
    g_710198EF24 = 0;
    g_710198EF28 = 0x41435456;
    g_710198EF2C = 0x49435456;
    g_710198EF30 = 0x5844454C;
    g_710198EF34 = 0x4C414354;
    g_710198EF38 = 0x54414354;
    g_710198EF3C = 0x41434D50;
    g_710198EF40 = 0x49434D50;
    g_710198EF44.f_0 = 0xF1735348;
    g_710198EF44.f_4 = 0;
    g_710198EF44.f_C = 0;
    g_710198EF58.f_0 = 0x8E3F9FA5;
    g_710198EF58.f_4 = 0;
    g_710198EF58.f_C = 0;
    g_710198EF6C.f_0 = 0x12D934F4;
    g_710198EF6C.f_4 = 0;
    g_710198EF6C.f_C = 0;
    g_710198EF80.f_0 = 0x69D08E75;
    g_710198EF80.f_4 = 0;
    g_710198EF80.f_C = 0;
    g_710198EF94 = 0xFFFFFFFFFFFFFFFF;
    g_710198EF9C = RegisterType(0x1BEDD375, (const void*)&F_7101109700,
                                (const void*)&F_71011097A0);  // hot
}

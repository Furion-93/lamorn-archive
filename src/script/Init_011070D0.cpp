// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_710198EC90 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710198ECA4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710198ECB8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_710198EC90 g_710198EC90;  // 0x710198EC90
extern Obj_710198ECA4 g_710198ECA4;  // 0x710198ECA4
extern Obj_710198ECB8 g_710198ECB8;  // 0x710198ECB8
extern u64a4 g_710198ECCC;  // 0x710198ECCC
extern u32 g_710198EC54;  // 0x710198EC54
extern u32 g_710198EC58;  // 0x710198EC58
extern u32 g_710198EC5C;  // 0x710198EC5C
extern u32 g_710198EC60;  // 0x710198EC60
extern u32 g_710198EC64;  // 0x710198EC64
extern u32 g_710198EC68;  // 0x710198EC68
extern u32 g_710198EC6C;  // 0x710198EC6C
extern u32 g_710198EC70;  // 0x710198EC70
extern u32 g_710198EC74;  // 0x710198EC74
extern u32 g_710198EC78;  // 0x710198EC78
extern u32 g_710198EC7C;  // 0x710198EC7C
extern u32 g_710198EC80;  // 0x710198EC80
extern u32 g_710198EC84;  // 0x710198EC84
extern u32 g_710198EC88;  // 0x710198EC88
extern u32 g_710198EC8C;  // 0x710198EC8C
extern bool g_710198ECD4;  // 0x710198ECD4
void F_710075C3B0(void*) __asm__("Fn_710075C3B0");
void F_7100684D20(void*) __asm__("Fn_7100684D20");

// 0x71011070D0
void Init_011070D0() {
    g_710198EC54 = 0;
    g_710198EC58 = 0x54484B41;
    g_710198EC5C = 0x434F4D50;
    g_710198EC60 = 0x54454D50;
    g_710198EC64 = 0;
    g_710198EC68 = 0x41435456;
    g_710198EC6C = 0x49435456;
    g_710198EC70 = 0;
    g_710198EC74 = 0x41435456;
    g_710198EC78 = 0x49435456;
    g_710198EC7C = 0x5844454C;
    g_710198EC80 = 0x4C414354;
    g_710198EC84 = 0x54414354;
    g_710198EC88 = 0x41434D50;
    g_710198EC8C = 0x49434D50;
    g_710198EC90.f_0 = 0xF1735348;
    g_710198EC90.f_4 = 0;
    g_710198EC90.f_C = 0;
    g_710198ECA4.f_0 = 0x8E3F9FA5;
    g_710198ECA4.f_4 = 0;
    g_710198ECA4.f_C = 0;
    g_710198ECB8.f_0 = 0x12D934F4;
    g_710198ECB8.f_4 = 0;
    g_710198ECB8.f_C = 0;
    g_710198ECCC = 0xFFFFFFFFFFFFFFFF;
    g_710198ECD4 = RegisterType(0xD6CD268F, (const void*)&F_710075C3B0,
                                (const void*)&F_7100684D20);  // hot
}

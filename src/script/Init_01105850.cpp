// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_710198EB14 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710198EB28 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710198EB3C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_710198EB14 g_710198EB14;  // 0x710198EB14
extern Obj_710198EB28 g_710198EB28;  // 0x710198EB28
extern Obj_710198EB3C g_710198EB3C;  // 0x710198EB3C
extern u32 g_710198EAD8;  // 0x710198EAD8
extern u32 g_710198EADC;  // 0x710198EADC
extern u32 g_710198EAE0;  // 0x710198EAE0
extern u32 g_710198EAE4;  // 0x710198EAE4
extern u32 g_710198EAE8;  // 0x710198EAE8
extern u32 g_710198EAEC;  // 0x710198EAEC
extern u32 g_710198EAF0;  // 0x710198EAF0
extern u32 g_710198EAF4;  // 0x710198EAF4
extern u32 g_710198EAF8;  // 0x710198EAF8
extern u32 g_710198EAFC;  // 0x710198EAFC
extern u32 g_710198EB00;  // 0x710198EB00
extern u32 g_710198EB04;  // 0x710198EB04
extern u32 g_710198EB08;  // 0x710198EB08
extern u32 g_710198EB0C;  // 0x710198EB0C
extern u32 g_710198EB10;  // 0x710198EB10
extern bool g_710198EB50;  // 0x710198EB50
void F_7100C718D0(void*) __asm__("Fn_7100C718D0");
void F_7100C719D0(void*) __asm__("fn_7100C719D0");

// 0x7101105850
void Init_01105850() {
    g_710198EAD8 = 0;
    g_710198EADC = 0x54484B41;
    g_710198EAE0 = 0x434F4D50;
    g_710198EAE4 = 0x54454D50;
    g_710198EAE8 = 0;
    g_710198EAEC = 0x41435456;
    g_710198EAF0 = 0x49435456;
    g_710198EAF4 = 0;
    g_710198EAF8 = 0x41435456;
    g_710198EAFC = 0x49435456;
    g_710198EB00 = 0x5844454C;
    g_710198EB04 = 0x4C414354;
    g_710198EB08 = 0x54414354;
    g_710198EB0C = 0x41434D50;
    g_710198EB10 = 0x49434D50;
    g_710198EB14.f_0 = 0xF1735348;
    g_710198EB14.f_4 = 0;
    g_710198EB14.f_C = 0;
    g_710198EB28.f_0 = 0x8E3F9FA5;
    g_710198EB28.f_4 = 0;
    g_710198EB28.f_C = 0;
    g_710198EB3C.f_0 = 0x12D934F4;
    g_710198EB3C.f_4 = 0;
    g_710198EB3C.f_C = 0;
    g_710198EB50 = RegisterType(0xAD4A1DEA, (const void*)&F_7100C718D0,
                                (const void*)&F_7100C719D0);  // hot
}

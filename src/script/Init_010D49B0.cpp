// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101989B2C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101989B40 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101989B54 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_7101989B1C;  // 0x7101989B1C
extern u64a4 g_7101989B24;  // 0x7101989B24
extern Obj_7101989B2C g_7101989B2C;  // 0x7101989B2C
extern Obj_7101989B40 g_7101989B40;  // 0x7101989B40
extern Obj_7101989B54 g_7101989B54;  // 0x7101989B54
extern u32 g_7101989AE0;  // 0x7101989AE0
extern u32 g_7101989AE4;  // 0x7101989AE4
extern u32 g_7101989AE8;  // 0x7101989AE8
extern u32 g_7101989AEC;  // 0x7101989AEC
extern u32 g_7101989AF0;  // 0x7101989AF0
extern u32 g_7101989AF4;  // 0x7101989AF4
extern u32 g_7101989AF8;  // 0x7101989AF8
extern u32 g_7101989AFC;  // 0x7101989AFC
extern u32 g_7101989B00;  // 0x7101989B00
extern u32 g_7101989B04;  // 0x7101989B04
extern u32 g_7101989B08;  // 0x7101989B08
extern u32 g_7101989B0C;  // 0x7101989B0C
extern u32 g_7101989B10;  // 0x7101989B10
extern u32 g_7101989B14;  // 0x7101989B14
extern u32 g_7101989B18;  // 0x7101989B18
extern bool g_7101989B68;  // 0x7101989B68
void F_7100804670(void*) __asm__("Fn_7100804670");
void F_7100821FE0(void*) __asm__("Fn_7100821FE0");

// 0x71010D49B0
void Init_010D49B0() {
    g_7101989AE0 = 0;
    g_7101989AE4 = 0x54484B41;
    g_7101989AE8 = 0x434F4D50;
    g_7101989AEC = 0x54454D50;
    g_7101989AF0 = 0;
    g_7101989AF4 = 0x41435456;
    g_7101989AF8 = 0x49435456;
    g_7101989AFC = 0;
    g_7101989B00 = 0x41435456;
    g_7101989B04 = 0x49435456;
    g_7101989B08 = 0x5844454C;
    g_7101989B0C = 0x4C414354;
    g_7101989B10 = 0x54414354;
    g_7101989B14 = 0x41434D50;
    g_7101989B18 = 0x49434D50;
    g_7101989B1C = 0xFFFFFFFFFFFFFFFF;
    g_7101989B24 = 0xFFFFFFFFFFFFFFFF;
    g_7101989B2C.f_C = 0;
    g_7101989B2C.f_0 = 0xF1735348;
    g_7101989B2C.f_4 = 0;
    g_7101989B40.f_0 = 0x8E3F9FA5;
    g_7101989B40.f_4 = 0;
    g_7101989B40.f_C = 0;
    g_7101989B54.f_0 = 0x12D934F4;
    g_7101989B54.f_4 = 0;
    g_7101989B54.f_C = 0;
    g_7101989B68 = RegisterType(0x14328381, (const void*)&F_7100804670,
                                (const void*)&F_7100821FE0);  // hot
}

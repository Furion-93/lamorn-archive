// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101979044 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101979058 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710197906C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_7101979044 g_7101979044;  // 0x7101979044
extern Obj_7101979058 g_7101979058;  // 0x7101979058
extern Obj_710197906C g_710197906C;  // 0x710197906C
extern u32 g_7101979008;  // 0x7101979008
extern u32 g_710197900C;  // 0x710197900C
extern u32 g_7101979010;  // 0x7101979010
extern u32 g_7101979014;  // 0x7101979014
extern u32 g_7101979018;  // 0x7101979018
extern u32 g_710197901C;  // 0x710197901C
extern u32 g_7101979020;  // 0x7101979020
extern u32 g_7101979024;  // 0x7101979024
extern u32 g_7101979028;  // 0x7101979028
extern u32 g_710197902C;  // 0x710197902C
extern u32 g_7101979030;  // 0x7101979030
extern u32 g_7101979034;  // 0x7101979034
extern u32 g_7101979038;  // 0x7101979038
extern u32 g_710197903C;  // 0x710197903C
extern u32 g_7101979040;  // 0x7101979040
extern bool g_7101979080;  // 0x7101979080
void F_71005FB070(void*) __asm__("Fn_71005FB070");
void F_71006A6160(void*) __asm__("Fn_71006A6160");

// 0x7101082D50
void Init_01082D50() {
    g_7101979008 = 0;
    g_710197900C = 0x54484B41;
    g_7101979010 = 0x434F4D50;
    g_7101979014 = 0x54454D50;
    g_7101979018 = 0;
    g_710197901C = 0x41435456;
    g_7101979020 = 0x49435456;
    g_7101979024 = 0;
    g_7101979028 = 0x41435456;
    g_710197902C = 0x49435456;
    g_7101979030 = 0x5844454C;
    g_7101979034 = 0x4C414354;
    g_7101979038 = 0x54414354;
    g_710197903C = 0x41434D50;
    g_7101979040 = 0x49434D50;
    g_7101979044.f_0 = 0xF1735348;
    g_7101979044.f_4 = 0;
    g_7101979044.f_C = 0;
    g_7101979058.f_0 = 0x8E3F9FA5;
    g_7101979058.f_4 = 0;
    g_7101979058.f_C = 0;
    g_710197906C.f_0 = 0x12D934F4;
    g_710197906C.f_4 = 0;
    g_710197906C.f_C = 0;
    g_7101979080 = RegisterType(0xA80FE573, (const void*)&F_71005FB070,
                                (const void*)&F_71006A6160);  // hot
}

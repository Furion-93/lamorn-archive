// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_710198DF40 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710198DF54 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710198DF68 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_710198DF40 g_710198DF40;  // 0x710198DF40
extern Obj_710198DF54 g_710198DF54;  // 0x710198DF54
extern Obj_710198DF68 g_710198DF68;  // 0x710198DF68
extern u32 g_710198DF04;  // 0x710198DF04
extern u32 g_710198DF08;  // 0x710198DF08
extern u32 g_710198DF0C;  // 0x710198DF0C
extern u32 g_710198DF10;  // 0x710198DF10
extern u32 g_710198DF14;  // 0x710198DF14
extern u32 g_710198DF18;  // 0x710198DF18
extern u32 g_710198DF1C;  // 0x710198DF1C
extern u32 g_710198DF20;  // 0x710198DF20
extern u32 g_710198DF24;  // 0x710198DF24
extern u32 g_710198DF28;  // 0x710198DF28
extern u32 g_710198DF2C;  // 0x710198DF2C
extern u32 g_710198DF30;  // 0x710198DF30
extern u32 g_710198DF34;  // 0x710198DF34
extern u32 g_710198DF38;  // 0x710198DF38
extern u32 g_710198DF3C;  // 0x710198DF3C
extern bool g_710198DF7C;  // 0x710198DF7C
void F_7100927D00(void*) __asm__("Fn_7100927D00");
void F_7100965790(void*) __asm__("Fn_7100965790");

// 0x71010EA9C0
void Init_010EA9C0() {
    g_710198DF04 = 0;
    g_710198DF08 = 0x54484B41;
    g_710198DF0C = 0x434F4D50;
    g_710198DF10 = 0x54454D50;
    g_710198DF14 = 0;
    g_710198DF18 = 0x41435456;
    g_710198DF1C = 0x49435456;
    g_710198DF20 = 0;
    g_710198DF24 = 0x41435456;
    g_710198DF28 = 0x49435456;
    g_710198DF2C = 0x5844454C;
    g_710198DF30 = 0x4C414354;
    g_710198DF34 = 0x54414354;
    g_710198DF38 = 0x41434D50;
    g_710198DF3C = 0x49434D50;
    g_710198DF40.f_0 = 0xF1735348;
    g_710198DF40.f_4 = 0;
    g_710198DF40.f_C = 0;
    g_710198DF54.f_0 = 0x8E3F9FA5;
    g_710198DF54.f_4 = 0;
    g_710198DF54.f_C = 0;
    g_710198DF68.f_0 = 0x12D934F4;
    g_710198DF68.f_4 = 0;
    g_710198DF68.f_C = 0;
    g_710198DF7C = RegisterType(0xE2AC39E2, (const void*)&F_7100927D00,
                                (const void*)&F_7100965790);  // hot
}

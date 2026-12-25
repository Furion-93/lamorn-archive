// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_71019A6E2C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019A6E40 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019A6E54 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_71019A6E2C g_71019A6E2C;  // 0x71019A6E2C
extern Obj_71019A6E40 g_71019A6E40;  // 0x71019A6E40
extern Obj_71019A6E54 g_71019A6E54;  // 0x71019A6E54
extern u32 g_71019A6DF0;  // 0x71019A6DF0
extern u32 g_71019A6DF4;  // 0x71019A6DF4
extern u32 g_71019A6DF8;  // 0x71019A6DF8
extern u32 g_71019A6DFC;  // 0x71019A6DFC
extern u32 g_71019A6E00;  // 0x71019A6E00
extern u32 g_71019A6E04;  // 0x71019A6E04
extern u32 g_71019A6E08;  // 0x71019A6E08
extern u32 g_71019A6E0C;  // 0x71019A6E0C
extern u32 g_71019A6E10;  // 0x71019A6E10
extern u32 g_71019A6E14;  // 0x71019A6E14
extern u32 g_71019A6E18;  // 0x71019A6E18
extern u32 g_71019A6E1C;  // 0x71019A6E1C
extern u32 g_71019A6E20;  // 0x71019A6E20
extern u32 g_71019A6E24;  // 0x71019A6E24
extern u32 g_71019A6E28;  // 0x71019A6E28
extern bool g_71019A6E68;  // 0x71019A6E68
void F_7100C89760(void*) __asm__("fn_7100C89760");
void F_7100C89880(void*) __asm__("fn_7100C89880");

// 0x7101162FC0
void Init_01162FC0() {
    g_71019A6DF0 = 0;
    g_71019A6DF4 = 0x54484B41;
    g_71019A6DF8 = 0x434F4D50;
    g_71019A6DFC = 0x54454D50;
    g_71019A6E00 = 0;
    g_71019A6E04 = 0x41435456;
    g_71019A6E08 = 0x49435456;
    g_71019A6E0C = 0;
    g_71019A6E10 = 0x41435456;
    g_71019A6E14 = 0x49435456;
    g_71019A6E18 = 0x5844454C;
    g_71019A6E1C = 0x4C414354;
    g_71019A6E20 = 0x54414354;
    g_71019A6E24 = 0x41434D50;
    g_71019A6E28 = 0x49434D50;
    g_71019A6E2C.f_0 = 0xF1735348;
    g_71019A6E2C.f_4 = 0;
    g_71019A6E2C.f_C = 0;
    g_71019A6E40.f_0 = 0x8E3F9FA5;
    g_71019A6E40.f_4 = 0;
    g_71019A6E40.f_C = 0;
    g_71019A6E54.f_0 = 0x12D934F4;
    g_71019A6E54.f_4 = 0;
    g_71019A6E54.f_C = 0;
    g_71019A6E68 = RegisterType(0xBA3DC77C, (const void*)&F_7100C89760,
                                (const void*)&F_7100C89880);  // hot
}

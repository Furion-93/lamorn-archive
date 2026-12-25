// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101976A54 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101976A68 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101976A7C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_7101976A44;  // 0x7101976A44
extern u64a4 g_7101976A4C;  // 0x7101976A4C
extern Obj_7101976A54 g_7101976A54;  // 0x7101976A54
extern Obj_7101976A68 g_7101976A68;  // 0x7101976A68
extern Obj_7101976A7C g_7101976A7C;  // 0x7101976A7C
extern Guid g_7101976A90;  // 0x7101976A90
extern u32 g_7101976A08;  // 0x7101976A08
extern u32 g_7101976A0C;  // 0x7101976A0C
extern u32 g_7101976A10;  // 0x7101976A10
extern u32 g_7101976A14;  // 0x7101976A14
extern u32 g_7101976A18;  // 0x7101976A18
extern u32 g_7101976A1C;  // 0x7101976A1C
extern u32 g_7101976A20;  // 0x7101976A20
extern u32 g_7101976A24;  // 0x7101976A24
extern u32 g_7101976A28;  // 0x7101976A28
extern u32 g_7101976A2C;  // 0x7101976A2C
extern u32 g_7101976A30;  // 0x7101976A30
extern u32 g_7101976A34;  // 0x7101976A34
extern u32 g_7101976A38;  // 0x7101976A38
extern u32 g_7101976A3C;  // 0x7101976A3C
extern u32 g_7101976A40;  // 0x7101976A40
extern u32 g_7101976AA0;  // 0x7101976AA0
extern bool g_71019786C4;  // 0x71019786C4
void F_71008FA130(void*) __asm__("Fn_71008FA130");
void F_7100958860(void*) __asm__("Fn_7100958860");

// 0x710106FDF0
void Init_0106FDF0() {
    g_7101976A08 = 0;
    g_7101976A0C = 0x54484B41;
    g_7101976A10 = 0x434F4D50;
    g_7101976A14 = 0x54454D50;
    g_7101976A18 = 0;
    g_7101976A1C = 0x41435456;
    g_7101976A20 = 0x49435456;
    g_7101976A24 = 0;
    g_7101976A28 = 0x41435456;
    g_7101976A2C = 0x49435456;
    g_7101976A30 = 0x5844454C;
    g_7101976A34 = 0x4C414354;
    g_7101976A38 = 0x54414354;
    g_7101976A3C = 0x41434D50;
    g_7101976A40 = 0x49434D50;
    g_7101976A44 = 0xFFFFFFFFFFFFFFFF;
    g_7101976A4C = 0xFFFFFFFFFFFFFFFF;
    g_7101976A54.f_C = 0;
    g_7101976A54.f_0 = 0xF1735348;
    g_7101976A54.f_4 = 0;
    g_7101976A68.f_0 = 0x8E3F9FA5;
    g_7101976A68.f_4 = 0;
    g_7101976A68.f_C = 0;
    g_7101976A7C.f_0 = 0x12D934F4;
    g_7101976A7C.f_4 = 0;
    g_7101976A7C.f_C = 0;
    g_7101976A90 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_7101976AA0 = 0;
    g_71019786C4 = RegisterType(0xBCDADC8D, (const void*)&F_71008FA130,
                                (const void*)&F_7100958860);  // hot
}

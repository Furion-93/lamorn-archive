// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101982A04 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101982A18 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101982A2C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_71019829F4;  // 0x71019829F4
extern u64a4 g_71019829FC;  // 0x71019829FC
extern Obj_7101982A04 g_7101982A04;  // 0x7101982A04
extern Obj_7101982A18 g_7101982A18;  // 0x7101982A18
extern Obj_7101982A2C g_7101982A2C;  // 0x7101982A2C
extern Guid g_7101982A40;  // 0x7101982A40
extern u32 g_71019829B8;  // 0x71019829B8
extern u32 g_71019829BC;  // 0x71019829BC
extern u32 g_71019829C0;  // 0x71019829C0
extern u32 g_71019829C4;  // 0x71019829C4
extern u32 g_71019829C8;  // 0x71019829C8
extern u32 g_71019829CC;  // 0x71019829CC
extern u32 g_71019829D0;  // 0x71019829D0
extern u32 g_71019829D4;  // 0x71019829D4
extern u32 g_71019829D8;  // 0x71019829D8
extern u32 g_71019829DC;  // 0x71019829DC
extern u32 g_71019829E0;  // 0x71019829E0
extern u32 g_71019829E4;  // 0x71019829E4
extern u32 g_71019829E8;  // 0x71019829E8
extern u32 g_71019829EC;  // 0x71019829EC
extern u32 g_71019829F0;  // 0x71019829F0
extern u32 g_7101982A50;  // 0x7101982A50
extern bool g_7101984674;  // 0x7101984674
void F_7100C60C00(void*) __asm__("fn_7100C60C00");
void F_7100C60D40(void*) __asm__("fn_7100C60D40");

// 0x7101096040
void Init_01096040() {
    g_71019829B8 = 0;
    g_71019829BC = 0x54484B41;
    g_71019829C0 = 0x434F4D50;
    g_71019829C4 = 0x54454D50;
    g_71019829C8 = 0;
    g_71019829CC = 0x41435456;
    g_71019829D0 = 0x49435456;
    g_71019829D4 = 0;
    g_71019829D8 = 0x41435456;
    g_71019829DC = 0x49435456;
    g_71019829E0 = 0x5844454C;
    g_71019829E4 = 0x4C414354;
    g_71019829E8 = 0x54414354;
    g_71019829EC = 0x41434D50;
    g_71019829F0 = 0x49434D50;
    g_71019829F4 = 0xFFFFFFFFFFFFFFFF;
    g_71019829FC = 0xFFFFFFFFFFFFFFFF;
    g_7101982A04.f_C = 0;
    g_7101982A04.f_0 = 0xF1735348;
    g_7101982A04.f_4 = 0;
    g_7101982A18.f_0 = 0x8E3F9FA5;
    g_7101982A18.f_4 = 0;
    g_7101982A18.f_C = 0;
    g_7101982A2C.f_0 = 0x12D934F4;
    g_7101982A2C.f_4 = 0;
    g_7101982A2C.f_C = 0;
    g_7101982A40 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_7101982A50 = 0;
    g_7101984674 = RegisterType(0xED09BBD6, (const void*)&F_7100C60C00,
                                (const void*)&F_7100C60D40);  // hot
}

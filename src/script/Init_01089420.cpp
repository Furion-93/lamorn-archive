// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_71019792CC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019792E0 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019792F4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_71019792C4;  // 0x71019792C4
extern Obj_71019792CC g_71019792CC;  // 0x71019792CC
extern Obj_71019792E0 g_71019792E0;  // 0x71019792E0
extern Obj_71019792F4 g_71019792F4;  // 0x71019792F4
extern u32 g_7101979288;  // 0x7101979288
extern u32 g_710197928C;  // 0x710197928C
extern u32 g_7101979290;  // 0x7101979290
extern u32 g_7101979294;  // 0x7101979294
extern u32 g_7101979298;  // 0x7101979298
extern u32 g_710197929C;  // 0x710197929C
extern u32 g_71019792A0;  // 0x71019792A0
extern u32 g_71019792A4;  // 0x71019792A4
extern u32 g_71019792A8;  // 0x71019792A8
extern u32 g_71019792AC;  // 0x71019792AC
extern u32 g_71019792B0;  // 0x71019792B0
extern u32 g_71019792B4;  // 0x71019792B4
extern u32 g_71019792B8;  // 0x71019792B8
extern u32 g_71019792BC;  // 0x71019792BC
extern u32 g_71019792C0;  // 0x71019792C0
extern bool g_7101979308;  // 0x7101979308
void F_7100C5C6D0(void*) __asm__("fn_7100C5C6D0");
void F_7100C5C7E0(void*) __asm__("fn_7100C5C7E0");

// 0x7101089420
void Init_01089420() {
    g_7101979288 = 0;
    g_710197928C = 0x54484B41;
    g_7101979290 = 0x434F4D50;
    g_7101979294 = 0x54454D50;
    g_7101979298 = 0;
    g_710197929C = 0x41435456;
    g_71019792A0 = 0x49435456;
    g_71019792A4 = 0;
    g_71019792A8 = 0x41435456;
    g_71019792AC = 0x49435456;
    g_71019792B0 = 0x5844454C;
    g_71019792B4 = 0x4C414354;
    g_71019792B8 = 0x54414354;
    g_71019792BC = 0x41434D50;
    g_71019792C0 = 0x49434D50;
    g_71019792C4 = 0xFFFFFFFFFFFFFFFF;
    g_71019792CC.f_0 = 0xF1735348;
    g_71019792CC.f_4 = 0;
    g_71019792CC.f_C = 0;
    g_71019792E0.f_0 = 0x8E3F9FA5;
    g_71019792E0.f_4 = 0;
    g_71019792E0.f_C = 0;
    g_71019792F4.f_0 = 0x12D934F4;
    g_71019792F4.f_4 = 0;
    g_71019792F4.f_C = 0;
    g_7101979308 = RegisterType(0x31EEF58A, (const void*)&F_7100C5C6D0,
                                (const void*)&F_7100C5C7E0);  // hot
}

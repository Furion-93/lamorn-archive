// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_710198F2CC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_710198F280;  // 0x710198F280
extern u64a4 g_710198F288;  // 0x710198F288
extern Obj_710198F2CC g_710198F2CC;  // 0x710198F2CC
extern u32 g_710198F290;  // 0x710198F290
extern u32 g_710198F294;  // 0x710198F294
extern u32 g_710198F298;  // 0x710198F298
extern u32 g_710198F29C;  // 0x710198F29C
extern u32 g_710198F2A0;  // 0x710198F2A0
extern u32 g_710198F2A4;  // 0x710198F2A4
extern u32 g_710198F2A8;  // 0x710198F2A8
extern u32 g_710198F2AC;  // 0x710198F2AC
extern u32 g_710198F2B0;  // 0x710198F2B0
extern u32 g_710198F2B4;  // 0x710198F2B4
extern u32 g_710198F2B8;  // 0x710198F2B8
extern u32 g_710198F2BC;  // 0x710198F2BC
extern u32 g_710198F2C0;  // 0x710198F2C0
extern u32 g_710198F2C4;  // 0x710198F2C4
extern u32 g_710198F2C8;  // 0x710198F2C8
extern bool g_710198F2E0;  // 0x710198F2E0
void F_7100C73DB0(void*) __asm__("fn_7100C73DB0");
void F_71005A8820(void*) __asm__("fn_71005A8820");

// 0x710110E370
void Init_0110E370() {
    g_710198F290 = 0;
    g_710198F280 = 0xFFFFFFFFFFFFFFFF;
    g_710198F288 = 0xFFFFFFFFFFFFFFFF;
    g_710198F294 = 0x54484B41;
    g_710198F298 = 0x434F4D50;
    g_710198F29C = 0x54454D50;
    g_710198F2A0 = 0;
    g_710198F2A4 = 0x41435456;
    g_710198F2A8 = 0x49435456;
    g_710198F2AC = 0;
    g_710198F2B0 = 0x41435456;
    g_710198F2B4 = 0x49435456;
    g_710198F2B8 = 0x5844454C;
    g_710198F2BC = 0x4C414354;
    g_710198F2C0 = 0x54414354;
    g_710198F2C4 = 0x41434D50;
    g_710198F2C8 = 0x49434D50;
    g_710198F2CC.f_0 = 0x69D08E75;
    g_710198F2CC.f_4 = 0;
    g_710198F2CC.f_C = 0;
    g_710198F2E0 = RegisterType(0x905CB7C8, (const void*)&F_7100C73DB0,
                                (const void*)&F_71005A8820);  // hot
}

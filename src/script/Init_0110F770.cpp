// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_710198F330 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_710198F2E4;  // 0x710198F2E4
extern u64a4 g_710198F2EC;  // 0x710198F2EC
extern Obj_710198F330 g_710198F330;  // 0x710198F330
extern u32 g_710198F2F4;  // 0x710198F2F4
extern u32 g_710198F2F8;  // 0x710198F2F8
extern u32 g_710198F2FC;  // 0x710198F2FC
extern u32 g_710198F300;  // 0x710198F300
extern u32 g_710198F304;  // 0x710198F304
extern u32 g_710198F308;  // 0x710198F308
extern u32 g_710198F30C;  // 0x710198F30C
extern u32 g_710198F310;  // 0x710198F310
extern u32 g_710198F314;  // 0x710198F314
extern u32 g_710198F318;  // 0x710198F318
extern u32 g_710198F31C;  // 0x710198F31C
extern u32 g_710198F320;  // 0x710198F320
extern u32 g_710198F324;  // 0x710198F324
extern u32 g_710198F328;  // 0x710198F328
extern u32 g_710198F32C;  // 0x710198F32C
extern bool g_710198F344;  // 0x710198F344
void F_7100708710(void*) __asm__("Fn_7100708710");
void F_710073F5C0(void*) __asm__("Fn_710073F5C0");

// 0x710110F770
void Init_0110F770() {
    g_710198F2F4 = 0;
    g_710198F2E4 = 0xFFFFFFFFFFFFFFFF;
    g_710198F2EC = 0xFFFFFFFFFFFFFFFF;
    g_710198F2F8 = 0x54484B41;
    g_710198F2FC = 0x434F4D50;
    g_710198F300 = 0x54454D50;
    g_710198F304 = 0;
    g_710198F308 = 0x41435456;
    g_710198F30C = 0x49435456;
    g_710198F310 = 0;
    g_710198F314 = 0x41435456;
    g_710198F318 = 0x49435456;
    g_710198F31C = 0x5844454C;
    g_710198F320 = 0x4C414354;
    g_710198F324 = 0x54414354;
    g_710198F328 = 0x41434D50;
    g_710198F32C = 0x49434D50;
    g_710198F330.f_0 = 0x69D08E75;
    g_710198F330.f_4 = 0;
    g_710198F330.f_C = 0;
    g_710198F344 = RegisterType(0x2027C0F1, (const void*)&F_7100708710,
                                (const void*)&F_710073F5C0);  // hot
}

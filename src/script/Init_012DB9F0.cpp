// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

extern Guid g_7101A7F460;  // 0x7101A7F460
extern u64a4 g_7101A81094;  // 0x7101A81094
extern u32 g_7101A7F420;  // 0x7101A7F420
extern u32 g_7101A7F424;  // 0x7101A7F424
extern u32 g_7101A7F428;  // 0x7101A7F428
extern u32 g_7101A7F42C;  // 0x7101A7F42C
extern u32 g_7101A7F430;  // 0x7101A7F430
extern u32 g_7101A7F434;  // 0x7101A7F434
extern u32 g_7101A7F438;  // 0x7101A7F438
extern u32 g_7101A7F43C;  // 0x7101A7F43C
extern u32 g_7101A7F440;  // 0x7101A7F440
extern u32 g_7101A7F444;  // 0x7101A7F444
extern u32 g_7101A7F448;  // 0x7101A7F448
extern u32 g_7101A7F44C;  // 0x7101A7F44C
extern u32 g_7101A7F450;  // 0x7101A7F450
extern u32 g_7101A7F454;  // 0x7101A7F454
extern u32 g_7101A7F458;  // 0x7101A7F458
extern u32 g_7101A7F470;  // 0x7101A7F470
extern bool g_7101A8109C;  // 0x7101A8109C
void F_71008FC3A0(void*) __asm__("Fn_71008FC3A0");
void F_710083A4B0(void*) __asm__("Fn_710083A4B0");

// 0x71012DB9F0
void Init_012DB9F0() {
    g_7101A7F420 = 0;
    g_7101A7F424 = 0x54484B41;
    g_7101A7F428 = 0x434F4D50;
    g_7101A7F42C = 0x54454D50;
    g_7101A7F430 = 0;
    g_7101A7F434 = 0x41435456;
    g_7101A7F438 = 0x49435456;
    g_7101A7F43C = 0;
    g_7101A7F440 = 0x41435456;
    g_7101A7F444 = 0x49435456;
    g_7101A7F448 = 0x5844454C;
    g_7101A7F44C = 0x4C414354;
    g_7101A7F450 = 0x54414354;
    g_7101A7F454 = 0x41434D50;
    g_7101A7F458 = 0x49434D50;
    g_7101A7F460 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011", 0x24);
    g_7101A7F470 = 0;
    g_7101A81094 = 0xFFFFFFFFFFFFFFFF;
    g_7101A8109C = RegisterLocalType(0x8150CA75, (const void*)&F_71008FC3A0,
                                     (const void*)&F_710083A4B0);  // hot
}

// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A6E1A4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_7101A6C564;  // 0x7101A6C564
extern Guid g_7101A6C570;  // 0x7101A6C570
extern Obj_7101A6E1A4 g_7101A6E1A4;  // 0x7101A6E1A4
extern u32 g_7101A6C528;  // 0x7101A6C528
extern u32 g_7101A6C52C;  // 0x7101A6C52C
extern u32 g_7101A6C530;  // 0x7101A6C530
extern u32 g_7101A6C534;  // 0x7101A6C534
extern u32 g_7101A6C538;  // 0x7101A6C538
extern u32 g_7101A6C53C;  // 0x7101A6C53C
extern u32 g_7101A6C540;  // 0x7101A6C540
extern u32 g_7101A6C544;  // 0x7101A6C544
extern u32 g_7101A6C548;  // 0x7101A6C548
extern u32 g_7101A6C54C;  // 0x7101A6C54C
extern u32 g_7101A6C550;  // 0x7101A6C550
extern u32 g_7101A6C554;  // 0x7101A6C554
extern u32 g_7101A6C558;  // 0x7101A6C558
extern u32 g_7101A6C55C;  // 0x7101A6C55C
extern u32 g_7101A6C560;  // 0x7101A6C560
extern u32 g_7101A6C580;  // 0x7101A6C580
extern bool g_7101A6E1B8;  // 0x7101A6E1B8
void F_7100659FB0(void*) __asm__("Fn_7100659FB0");
void F_710059B300(void*) __asm__("Fn_710059B300");

// 0x71012A94B0
void Init_012A94B0() {
    g_7101A6C528 = 0;
    g_7101A6C52C = 0x54484B41;
    g_7101A6C530 = 0x434F4D50;
    g_7101A6C534 = 0x54454D50;
    g_7101A6C538 = 0;
    g_7101A6C53C = 0x41435456;
    g_7101A6C540 = 0x49435456;
    g_7101A6C544 = 0;
    g_7101A6C548 = 0x41435456;
    g_7101A6C54C = 0x49435456;
    g_7101A6C550 = 0x5844454C;
    g_7101A6C554 = 0x4C414354;
    g_7101A6C558 = 0x54414354;
    g_7101A6C55C = 0x41434D50;
    g_7101A6C560 = 0x49434D50;
    g_7101A6C564 = 0xFFFFFFFFFFFFFFFF;
    g_7101A6C570 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011", 0x24);
    g_7101A6C580 = 0;
    g_7101A6E1A4.f_0 = 0x69D08E75;
    g_7101A6E1A4.f_4 = 0;
    g_7101A6E1A4.f_C = 0;
    g_7101A6E1B8 = RegisterLocalType(0x18383F1, (const void*)&F_7100659FB0,
                                     (const void*)&F_710059B300);  // hot
}

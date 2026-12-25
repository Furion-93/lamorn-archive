// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

extern Guid g_7101A830E8;  // 0x7101A830E8
extern u64a4 g_7101A830F8;  // 0x7101A830F8
extern u32 g_7101A830AC;  // 0x7101A830AC
extern u32 g_7101A830B0;  // 0x7101A830B0
extern u32 g_7101A830B4;  // 0x7101A830B4
extern u32 g_7101A830B8;  // 0x7101A830B8
extern u32 g_7101A830BC;  // 0x7101A830BC
extern u32 g_7101A830C0;  // 0x7101A830C0
extern u32 g_7101A830C4;  // 0x7101A830C4
extern u32 g_7101A830C8;  // 0x7101A830C8
extern u32 g_7101A830CC;  // 0x7101A830CC
extern u32 g_7101A830D0;  // 0x7101A830D0
extern u32 g_7101A830D4;  // 0x7101A830D4
extern u32 g_7101A830D8;  // 0x7101A830D8
extern u32 g_7101A830DC;  // 0x7101A830DC
extern u32 g_7101A830E0;  // 0x7101A830E0
extern u32 g_7101A830E4;  // 0x7101A830E4
extern bool g_7101A83100;  // 0x7101A83100
void F_7100D02E00(void*) __asm__("fn_7100D02E00");
void F_7100D02F00(void*) __asm__("fn_7100D02F00");

// 0x71012E1CF0
void Init_012E1CF0() {
    g_7101A830AC = 0;
    g_7101A830B0 = 0x54484B41;
    g_7101A830B4 = 0x434F4D50;
    g_7101A830B8 = 0x54454D50;
    g_7101A830BC = 0;
    g_7101A830C0 = 0x41435456;
    g_7101A830C4 = 0x49435456;
    g_7101A830C8 = 0;
    g_7101A830CC = 0x41435456;
    g_7101A830D0 = 0x49435456;
    g_7101A830D4 = 0x5844454C;
    g_7101A830D8 = 0x4C414354;
    g_7101A830DC = 0x54414354;
    g_7101A830E0 = 0x41434D50;
    g_7101A830E4 = 0x49434D50;
    g_7101A830E8 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011", 0x24);
    g_7101A830F8 = 0xFFFFFFFFFFFFFFFF;
    g_7101A83100 = RegisterLocalType(0x69631EF7, (const void*)&F_7100D02E00,
                                     (const void*)&F_7100D02F00);  // hot
}

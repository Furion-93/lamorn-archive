// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

extern u64a4 g_71019BB5A0;  // 0x71019BB5A0
extern u32 g_71019BB564;  // 0x71019BB564
extern u32 g_71019BB568;  // 0x71019BB568
extern u32 g_71019BB56C;  // 0x71019BB56C
extern u32 g_71019BB570;  // 0x71019BB570
extern u32 g_71019BB574;  // 0x71019BB574
extern u32 g_71019BB578;  // 0x71019BB578
extern u32 g_71019BB57C;  // 0x71019BB57C
extern u32 g_71019BB580;  // 0x71019BB580
extern u32 g_71019BB584;  // 0x71019BB584
extern u32 g_71019BB588;  // 0x71019BB588
extern u32 g_71019BB58C;  // 0x71019BB58C
extern u32 g_71019BB590;  // 0x71019BB590
extern u32 g_71019BB594;  // 0x71019BB594
extern u32 g_71019BB598;  // 0x71019BB598
extern u32 g_71019BB59C;  // 0x71019BB59C
extern bool g_71019BB5A8;  // 0x71019BB5A8
void F_71011B6E70(void*) __asm__("Fn_71011B6E70");
void F_71011B6F10(void*) __asm__("Fn_71011B6F10");

// 0x71011B7810
void Init_011B7810() {
    g_71019BB564 = 0;
    g_71019BB568 = 0x54484B41;
    g_71019BB56C = 0x434F4D50;
    g_71019BB570 = 0x54454D50;
    g_71019BB574 = 0;
    g_71019BB578 = 0x41435456;
    g_71019BB57C = 0x49435456;
    g_71019BB580 = 0;
    g_71019BB584 = 0x41435456;
    g_71019BB588 = 0x49435456;
    g_71019BB58C = 0x5844454C;
    g_71019BB590 = 0x4C414354;
    g_71019BB594 = 0x54414354;
    g_71019BB598 = 0x41434D50;
    g_71019BB59C = 0x49434D50;
    g_71019BB5A0 = 0xFFFFFFFFFFFFFFFF;
    g_71019BB5A8 = RegisterType(0x7CC0EAA2, (const void*)&F_71011B6E70,
                                (const void*)&F_71011B6F10);  // hot
}

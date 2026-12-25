// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

extern u64a4 g_71019E26C0;  // 0x71019E26C0
extern Guid g_71019E2708;  // 0x71019E2708
extern u32 g_71019E26C8;  // 0x71019E26C8
extern u32 g_71019E26CC;  // 0x71019E26CC
extern u32 g_71019E26D0;  // 0x71019E26D0
extern u32 g_71019E26D4;  // 0x71019E26D4
extern u32 g_71019E26D8;  // 0x71019E26D8
extern u32 g_71019E26DC;  // 0x71019E26DC
extern u32 g_71019E26E0;  // 0x71019E26E0
extern u32 g_71019E26E4;  // 0x71019E26E4
extern u32 g_71019E26E8;  // 0x71019E26E8
extern u32 g_71019E26EC;  // 0x71019E26EC
extern u32 g_71019E26F0;  // 0x71019E26F0
extern u32 g_71019E26F4;  // 0x71019E26F4
extern u32 g_71019E26F8;  // 0x71019E26F8
extern u32 g_71019E26FC;  // 0x71019E26FC
extern u32 g_71019E2700;  // 0x71019E2700
extern u32 g_71019E2718;  // 0x71019E2718

void Init_01205F90() {  // 0x7101205F90
    g_71019E26C8 = 0;
    g_71019E26CC = 0x54484B41;
    g_71019E26C0 = 0xFFFFFFFFFFFFFFFF;
    g_71019E26D0 = 0x434F4D50;
    g_71019E26D4 = 0x54454D50;
    g_71019E26D8 = 0;
    g_71019E26DC = 0x41435456;
    g_71019E26E0 = 0x49435456;
    g_71019E26E4 = 0;
    g_71019E26E8 = 0x41435456;
    g_71019E26EC = 0x49435456;
    g_71019E26F0 = 0x5844454C;
    g_71019E26F4 = 0x4C414354;
    g_71019E26F8 = 0x54414354;
    g_71019E26FC = 0x41434D50;
    g_71019E2700 = 0x49434D50;
    g_71019E2708 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011", 0x24);
    g_71019E2718 = 0;
}

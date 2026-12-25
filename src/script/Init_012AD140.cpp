// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101A71C24;  // 0x7101A71C24
extern u32 g_7101A71C28;  // 0x7101A71C28
extern u32 g_7101A71C2C;  // 0x7101A71C2C
extern u32 g_7101A71C30;  // 0x7101A71C30
extern u32 g_7101A71C34;  // 0x7101A71C34
extern u32 g_7101A71C38;  // 0x7101A71C38
extern u32 g_7101A71C3C;  // 0x7101A71C3C
extern u32 g_7101A71C40;  // 0x7101A71C40
extern u32 g_7101A71C44;  // 0x7101A71C44
extern u32 g_7101A71C48;  // 0x7101A71C48
extern u32 g_7101A71C4C;  // 0x7101A71C4C
extern u32 g_7101A71C50;  // 0x7101A71C50
extern u32 g_7101A71C54;  // 0x7101A71C54
extern u32 g_7101A71C58;  // 0x7101A71C58
extern u32 g_7101A71C5C;  // 0x7101A71C5C
extern bool g_7101A71C60;  // 0x7101A71C60
void F_71012AC770(void*) __asm__("Fn_71012AC770");
void F_71012AC810(void*) __asm__("Fn_71012AC810");

// 0x71012AD140
void Init_012AD140() {
    g_7101A71C24 = 0;
    g_7101A71C28 = 0x54484B41;
    g_7101A71C2C = 0x434F4D50;
    g_7101A71C30 = 0x54454D50;
    g_7101A71C34 = 0;
    g_7101A71C38 = 0x41435456;
    g_7101A71C3C = 0x49435456;
    g_7101A71C40 = 0;
    g_7101A71C44 = 0x41435456;
    g_7101A71C48 = 0x49435456;
    g_7101A71C4C = 0x5844454C;
    g_7101A71C50 = 0x4C414354;
    g_7101A71C54 = 0x54414354;
    g_7101A71C58 = 0x41434D50;
    g_7101A71C5C = 0x49434D50;
    g_7101A71C60 = RegisterLocalType(0x4B254A0D, (const void*)&F_71012AC770,
                                     (const void*)&F_71012AC810);  // hot
}

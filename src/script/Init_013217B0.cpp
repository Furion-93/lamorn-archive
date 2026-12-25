// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101A98C28;  // 0x7101A98C28
extern u32 g_7101A98C2C;  // 0x7101A98C2C
extern u32 g_7101A98C30;  // 0x7101A98C30
extern u32 g_7101A98C34;  // 0x7101A98C34
extern u32 g_7101A98C38;  // 0x7101A98C38
extern u32 g_7101A98C3C;  // 0x7101A98C3C
extern u32 g_7101A98C40;  // 0x7101A98C40
extern u32 g_7101A98C44;  // 0x7101A98C44
extern u32 g_7101A98C48;  // 0x7101A98C48
extern u32 g_7101A98C4C;  // 0x7101A98C4C
extern u32 g_7101A98C50;  // 0x7101A98C50
extern u32 g_7101A98C54;  // 0x7101A98C54
extern u32 g_7101A98C58;  // 0x7101A98C58
extern u32 g_7101A98C5C;  // 0x7101A98C5C
extern u32 g_7101A98C60;  // 0x7101A98C60
extern bool g_7101A98C64;  // 0x7101A98C64
void F_71008A3270(void*) __asm__("Fn_71008A3270");
void F_71007CC520(void*) __asm__("Fn_71007CC520");

// 0x71013217B0
void Init_013217B0() {
    g_7101A98C28 = 0;
    g_7101A98C2C = 0x54484B41;
    g_7101A98C30 = 0x434F4D50;
    g_7101A98C34 = 0x54454D50;
    g_7101A98C38 = 0;
    g_7101A98C3C = 0x41435456;
    g_7101A98C40 = 0x49435456;
    g_7101A98C44 = 0;
    g_7101A98C48 = 0x41435456;
    g_7101A98C4C = 0x49435456;
    g_7101A98C50 = 0x5844454C;
    g_7101A98C54 = 0x4C414354;
    g_7101A98C58 = 0x54414354;
    g_7101A98C5C = 0x41434D50;
    g_7101A98C60 = 0x49434D50;
    g_7101A98C64 = RegisterLocalType(0x747750, (const void*)&F_71008A3270,
                                     (const void*)&F_71007CC520);  // hot
}

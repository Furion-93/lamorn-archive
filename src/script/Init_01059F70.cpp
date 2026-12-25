// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101975C38;  // 0x7101975C38
extern u32 g_7101975C3C;  // 0x7101975C3C
extern u32 g_7101975C40;  // 0x7101975C40
extern u32 g_7101975C44;  // 0x7101975C44
extern u32 g_7101975C48;  // 0x7101975C48
extern u32 g_7101975C4C;  // 0x7101975C4C
extern u32 g_7101975C50;  // 0x7101975C50
extern u32 g_7101975C54;  // 0x7101975C54
extern u32 g_7101975C58;  // 0x7101975C58
extern u32 g_7101975C5C;  // 0x7101975C5C
extern u32 g_7101975C60;  // 0x7101975C60
extern u32 g_7101975C64;  // 0x7101975C64
extern u32 g_7101975C68;  // 0x7101975C68
extern u32 g_7101975C6C;  // 0x7101975C6C
extern u32 g_7101975C70;  // 0x7101975C70
extern bool g_7101975C74;  // 0x7101975C74
void F_71010599B0(void*) __asm__("Fn_71010599B0");
void F_7101059A50(void*) __asm__("Fn_7101059A50");

// 0x7101059F70
void Init_01059F70() {
    g_7101975C38 = 0;
    g_7101975C3C = 0x54484B41;
    g_7101975C40 = 0x434F4D50;
    g_7101975C44 = 0x54454D50;
    g_7101975C48 = 0;
    g_7101975C4C = 0x41435456;
    g_7101975C50 = 0x49435456;
    g_7101975C54 = 0;
    g_7101975C58 = 0x41435456;
    g_7101975C5C = 0x49435456;
    g_7101975C60 = 0x5844454C;
    g_7101975C64 = 0x4C414354;
    g_7101975C68 = 0x54414354;
    g_7101975C6C = 0x41434D50;
    g_7101975C70 = 0x49434D50;
    g_7101975C74 = RegisterType(0x8419534C, (const void*)&F_71010599B0,
                                (const void*)&F_7101059A50);  // hot
}

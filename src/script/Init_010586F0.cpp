// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101975B38;  // 0x7101975B38
extern u32 g_7101975B3C;  // 0x7101975B3C
extern u32 g_7101975B40;  // 0x7101975B40
extern u32 g_7101975B44;  // 0x7101975B44
extern u32 g_7101975B48;  // 0x7101975B48
extern u32 g_7101975B4C;  // 0x7101975B4C
extern u32 g_7101975B50;  // 0x7101975B50
extern u32 g_7101975B54;  // 0x7101975B54
extern u32 g_7101975B58;  // 0x7101975B58
extern u32 g_7101975B5C;  // 0x7101975B5C
extern u32 g_7101975B60;  // 0x7101975B60
extern u32 g_7101975B64;  // 0x7101975B64
extern u32 g_7101975B68;  // 0x7101975B68
extern u32 g_7101975B6C;  // 0x7101975B6C
extern u32 g_7101975B70;  // 0x7101975B70
extern bool g_7101975B74;  // 0x7101975B74
void F_7100698450(void*) __asm__("Fn_7100698450");
void F_71005BD850(void*) __asm__("Fn_71005BD850");

// 0x71010586F0
void Init_010586F0() {
    g_7101975B38 = 0;
    g_7101975B3C = 0x54484B41;
    g_7101975B40 = 0x434F4D50;
    g_7101975B44 = 0x54454D50;
    g_7101975B48 = 0;
    g_7101975B4C = 0x41435456;
    g_7101975B50 = 0x49435456;
    g_7101975B54 = 0;
    g_7101975B58 = 0x41435456;
    g_7101975B5C = 0x49435456;
    g_7101975B60 = 0x5844454C;
    g_7101975B64 = 0x4C414354;
    g_7101975B68 = 0x54414354;
    g_7101975B6C = 0x41434D50;
    g_7101975B70 = 0x49434D50;
    g_7101975B74 = RegisterType(0x7C1C5173, (const void*)&F_7100698450,
                                (const void*)&F_71005BD850);  // hot
}

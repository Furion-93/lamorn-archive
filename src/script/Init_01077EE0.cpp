// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101978B3C;  // 0x7101978B3C
extern u32 g_7101978B40;  // 0x7101978B40
extern u32 g_7101978B44;  // 0x7101978B44
extern u32 g_7101978B48;  // 0x7101978B48
extern u32 g_7101978B4C;  // 0x7101978B4C
extern u32 g_7101978B50;  // 0x7101978B50
extern u32 g_7101978B54;  // 0x7101978B54
extern u32 g_7101978B58;  // 0x7101978B58
extern u32 g_7101978B5C;  // 0x7101978B5C
extern u32 g_7101978B60;  // 0x7101978B60
extern u32 g_7101978B64;  // 0x7101978B64
extern u32 g_7101978B68;  // 0x7101978B68
extern u32 g_7101978B6C;  // 0x7101978B6C
extern u32 g_7101978B70;  // 0x7101978B70
extern u32 g_7101978B74;  // 0x7101978B74
extern bool g_7101978B78;  // 0x7101978B78
void F_7100C57640(void*) __asm__("fn_7100C57640");
void F_7100C57740(void*) __asm__("fn_7100C57740");

// 0x7101077EE0
void Init_01077EE0() {
    g_7101978B3C = 0;
    g_7101978B40 = 0x54484B41;
    g_7101978B44 = 0x434F4D50;
    g_7101978B48 = 0x54454D50;
    g_7101978B4C = 0;
    g_7101978B50 = 0x41435456;
    g_7101978B54 = 0x49435456;
    g_7101978B58 = 0;
    g_7101978B5C = 0x41435456;
    g_7101978B60 = 0x49435456;
    g_7101978B64 = 0x5844454C;
    g_7101978B68 = 0x4C414354;
    g_7101978B6C = 0x54414354;
    g_7101978B70 = 0x41434D50;
    g_7101978B74 = 0x49434D50;
    g_7101978B78 = RegisterType(0xE5DE7E29, (const void*)&F_7100C57640,
                                (const void*)&F_7100C57740);  // hot
}

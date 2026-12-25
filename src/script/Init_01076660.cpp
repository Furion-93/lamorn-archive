// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101978A3C;  // 0x7101978A3C
extern u32 g_7101978A40;  // 0x7101978A40
extern u32 g_7101978A44;  // 0x7101978A44
extern u32 g_7101978A48;  // 0x7101978A48
extern u32 g_7101978A4C;  // 0x7101978A4C
extern u32 g_7101978A50;  // 0x7101978A50
extern u32 g_7101978A54;  // 0x7101978A54
extern u32 g_7101978A58;  // 0x7101978A58
extern u32 g_7101978A5C;  // 0x7101978A5C
extern u32 g_7101978A60;  // 0x7101978A60
extern u32 g_7101978A64;  // 0x7101978A64
extern u32 g_7101978A68;  // 0x7101978A68
extern u32 g_7101978A6C;  // 0x7101978A6C
extern u32 g_7101978A70;  // 0x7101978A70
extern u32 g_7101978A74;  // 0x7101978A74
extern bool g_7101978A78;  // 0x7101978A78
void F_71008C9AC0(void*) __asm__("Fn_71008C9AC0");
void F_710083F360(void*) __asm__("Fn_710083F360");

// 0x7101076660
void Init_01076660() {
    g_7101978A3C = 0;
    g_7101978A40 = 0x54484B41;
    g_7101978A44 = 0x434F4D50;
    g_7101978A48 = 0x54454D50;
    g_7101978A4C = 0;
    g_7101978A50 = 0x41435456;
    g_7101978A54 = 0x49435456;
    g_7101978A58 = 0;
    g_7101978A5C = 0x41435456;
    g_7101978A60 = 0x49435456;
    g_7101978A64 = 0x5844454C;
    g_7101978A68 = 0x4C414354;
    g_7101978A6C = 0x54414354;
    g_7101978A70 = 0x41434D50;
    g_7101978A74 = 0x49434D50;
    g_7101978A78 = RegisterType(0xF9C8D841, (const void*)&F_71008C9AC0,
                                (const void*)&F_710083F360);  // hot
}

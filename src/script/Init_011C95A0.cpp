// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019BDE4C;  // 0x71019BDE4C
extern u32 g_71019BDE50;  // 0x71019BDE50
extern u32 g_71019BDE54;  // 0x71019BDE54
extern u32 g_71019BDE58;  // 0x71019BDE58
extern u32 g_71019BDE5C;  // 0x71019BDE5C
extern u32 g_71019BDE60;  // 0x71019BDE60
extern u32 g_71019BDE64;  // 0x71019BDE64
extern u32 g_71019BDE68;  // 0x71019BDE68
extern u32 g_71019BDE6C;  // 0x71019BDE6C
extern u32 g_71019BDE70;  // 0x71019BDE70
extern u32 g_71019BDE74;  // 0x71019BDE74
extern u32 g_71019BDE78;  // 0x71019BDE78
extern u32 g_71019BDE7C;  // 0x71019BDE7C
extern u32 g_71019BDE80;  // 0x71019BDE80
extern u32 g_71019BDE84;  // 0x71019BDE84
extern bool g_71019BDE88;  // 0x71019BDE88
void F_7100C9BC80(void*) __asm__("fn_7100C9BC80");
void F_71011C8E70(void*) __asm__("fn_71011C8E70");

// 0x71011C95A0
void Init_011C95A0() {
    g_71019BDE4C = 0;
    g_71019BDE50 = 0x54484B41;
    g_71019BDE54 = 0x434F4D50;
    g_71019BDE58 = 0x54454D50;
    g_71019BDE5C = 0;
    g_71019BDE60 = 0x41435456;
    g_71019BDE64 = 0x49435456;
    g_71019BDE68 = 0;
    g_71019BDE6C = 0x41435456;
    g_71019BDE70 = 0x49435456;
    g_71019BDE74 = 0x5844454C;
    g_71019BDE78 = 0x4C414354;
    g_71019BDE7C = 0x54414354;
    g_71019BDE80 = 0x41434D50;
    g_71019BDE84 = 0x49434D50;
    g_71019BDE88 = RegisterType(0xE365961B, (const void*)&F_7100C9BC80,
                                (const void*)&F_71011C8E70);  // hot
}

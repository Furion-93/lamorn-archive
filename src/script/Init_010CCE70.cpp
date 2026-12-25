// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101987C30;  // 0x7101987C30
extern u32 g_7101987C34;  // 0x7101987C34
extern u32 g_7101987C38;  // 0x7101987C38
extern u32 g_7101987C3C;  // 0x7101987C3C
extern u32 g_7101987C40;  // 0x7101987C40
extern u32 g_7101987C44;  // 0x7101987C44
extern u32 g_7101987C48;  // 0x7101987C48
extern u32 g_7101987C4C;  // 0x7101987C4C
extern u32 g_7101987C50;  // 0x7101987C50
extern u32 g_7101987C54;  // 0x7101987C54
extern u32 g_7101987C58;  // 0x7101987C58
extern u32 g_7101987C5C;  // 0x7101987C5C
extern u32 g_7101987C60;  // 0x7101987C60
extern u32 g_7101987C64;  // 0x7101987C64
extern u32 g_7101987C68;  // 0x7101987C68
extern bool g_7101987C6C;  // 0x7101987C6C
void F_7100B0CEA0(void*) __asm__("Fn_7100B0CEA0");
void F_7100B1F1A0(void*) __asm__("Fn_7100B1F1A0");

// 0x71010CCE70
void Init_010CCE70() {
    g_7101987C30 = 0;
    g_7101987C34 = 0x54484B41;
    g_7101987C38 = 0x434F4D50;
    g_7101987C3C = 0x54454D50;
    g_7101987C40 = 0;
    g_7101987C44 = 0x41435456;
    g_7101987C48 = 0x49435456;
    g_7101987C4C = 0;
    g_7101987C50 = 0x41435456;
    g_7101987C54 = 0x49435456;
    g_7101987C58 = 0x5844454C;
    g_7101987C5C = 0x4C414354;
    g_7101987C60 = 0x54414354;
    g_7101987C64 = 0x41434D50;
    g_7101987C68 = 0x49434D50;
    g_7101987C6C = RegisterType(0xFCE7C683, (const void*)&F_7100B0CEA0,
                                (const void*)&F_7100B1F1A0);  // hot
}

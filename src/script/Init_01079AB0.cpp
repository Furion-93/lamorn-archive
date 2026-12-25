// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101978C3C;  // 0x7101978C3C
extern u32 g_7101978C40;  // 0x7101978C40
extern u32 g_7101978C44;  // 0x7101978C44
extern u32 g_7101978C48;  // 0x7101978C48
extern u32 g_7101978C4C;  // 0x7101978C4C
extern u32 g_7101978C50;  // 0x7101978C50
extern u32 g_7101978C54;  // 0x7101978C54
extern u32 g_7101978C58;  // 0x7101978C58
extern u32 g_7101978C5C;  // 0x7101978C5C
extern u32 g_7101978C60;  // 0x7101978C60
extern u32 g_7101978C64;  // 0x7101978C64
extern u32 g_7101978C68;  // 0x7101978C68
extern u32 g_7101978C6C;  // 0x7101978C6C
extern u32 g_7101978C70;  // 0x7101978C70
extern u32 g_7101978C74;  // 0x7101978C74
extern bool g_7101978C78;  // 0x7101978C78
void F_7100A08890(void*) __asm__("Fn_7100A08890");
void F_71010795E0(void*) __asm__("Fn_71010795E0");

// 0x7101079AB0
void Init_01079AB0() {
    g_7101978C3C = 0;
    g_7101978C40 = 0x54484B41;
    g_7101978C44 = 0x434F4D50;
    g_7101978C48 = 0x54454D50;
    g_7101978C4C = 0;
    g_7101978C50 = 0x41435456;
    g_7101978C54 = 0x49435456;
    g_7101978C58 = 0;
    g_7101978C5C = 0x41435456;
    g_7101978C60 = 0x49435456;
    g_7101978C64 = 0x5844454C;
    g_7101978C68 = 0x4C414354;
    g_7101978C6C = 0x54414354;
    g_7101978C70 = 0x41434D50;
    g_7101978C74 = 0x49434D50;
    g_7101978C78 = RegisterType(0x2E957C2B, (const void*)&F_7100A08890,
                                (const void*)&F_71010795E0);  // hot
}

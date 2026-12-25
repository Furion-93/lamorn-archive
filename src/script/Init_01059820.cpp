// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101975BF8;  // 0x7101975BF8
extern u32 g_7101975BFC;  // 0x7101975BFC
extern u32 g_7101975C00;  // 0x7101975C00
extern u32 g_7101975C04;  // 0x7101975C04
extern u32 g_7101975C08;  // 0x7101975C08
extern u32 g_7101975C0C;  // 0x7101975C0C
extern u32 g_7101975C10;  // 0x7101975C10
extern u32 g_7101975C14;  // 0x7101975C14
extern u32 g_7101975C18;  // 0x7101975C18
extern u32 g_7101975C1C;  // 0x7101975C1C
extern u32 g_7101975C20;  // 0x7101975C20
extern u32 g_7101975C24;  // 0x7101975C24
extern u32 g_7101975C28;  // 0x7101975C28
extern u32 g_7101975C2C;  // 0x7101975C2C
extern u32 g_7101975C30;  // 0x7101975C30
extern bool g_7101975C34;  // 0x7101975C34
void F_7100884AC0(void*) __asm__("Fn_7100884AC0");
void F_71007B45E0(void*) __asm__("Fn_71007B45E0");

// 0x7101059820
void Init_01059820() {
    g_7101975BF8 = 0;
    g_7101975BFC = 0x54484B41;
    g_7101975C00 = 0x434F4D50;
    g_7101975C04 = 0x54454D50;
    g_7101975C08 = 0;
    g_7101975C0C = 0x41435456;
    g_7101975C10 = 0x49435456;
    g_7101975C14 = 0;
    g_7101975C18 = 0x41435456;
    g_7101975C1C = 0x49435456;
    g_7101975C20 = 0x5844454C;
    g_7101975C24 = 0x4C414354;
    g_7101975C28 = 0x54414354;
    g_7101975C2C = 0x41434D50;
    g_7101975C30 = 0x49434D50;
    g_7101975C34 = RegisterType(0xA78C2DD, (const void*)&F_7100884AC0,
                                (const void*)&F_71007B45E0);  // hot
}

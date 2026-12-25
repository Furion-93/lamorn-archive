// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101978BFC;  // 0x7101978BFC
extern u32 g_7101978C00;  // 0x7101978C00
extern u32 g_7101978C04;  // 0x7101978C04
extern u32 g_7101978C08;  // 0x7101978C08
extern u32 g_7101978C0C;  // 0x7101978C0C
extern u32 g_7101978C10;  // 0x7101978C10
extern u32 g_7101978C14;  // 0x7101978C14
extern u32 g_7101978C18;  // 0x7101978C18
extern u32 g_7101978C1C;  // 0x7101978C1C
extern u32 g_7101978C20;  // 0x7101978C20
extern u32 g_7101978C24;  // 0x7101978C24
extern u32 g_7101978C28;  // 0x7101978C28
extern u32 g_7101978C2C;  // 0x7101978C2C
extern u32 g_7101978C30;  // 0x7101978C30
extern u32 g_7101978C34;  // 0x7101978C34
extern bool g_7101978C38;  // 0x7101978C38
void F_71009A3030(void*) __asm__("Fn_71009A3030");
void F_71009A3220(void*) __asm__("Fn_71009A3220");

// 0x71010792E0
void Init_010792E0() {
    g_7101978BFC = 0;
    g_7101978C00 = 0x54484B41;
    g_7101978C04 = 0x434F4D50;
    g_7101978C08 = 0x54454D50;
    g_7101978C0C = 0;
    g_7101978C10 = 0x41435456;
    g_7101978C14 = 0x49435456;
    g_7101978C18 = 0;
    g_7101978C1C = 0x41435456;
    g_7101978C20 = 0x49435456;
    g_7101978C24 = 0x5844454C;
    g_7101978C28 = 0x4C414354;
    g_7101978C2C = 0x54414354;
    g_7101978C30 = 0x41434D50;
    g_7101978C34 = 0x49434D50;
    g_7101978C38 = RegisterType(0xB8AA1A49, (const void*)&F_71009A3030,
                                (const void*)&F_71009A3220);  // hot
}

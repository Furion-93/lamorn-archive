// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101975C78;  // 0x7101975C78
extern u32 g_7101975C7C;  // 0x7101975C7C
extern u32 g_7101975C80;  // 0x7101975C80
extern u32 g_7101975C84;  // 0x7101975C84
extern u32 g_7101975C88;  // 0x7101975C88
extern u32 g_7101975C8C;  // 0x7101975C8C
extern u32 g_7101975C90;  // 0x7101975C90
extern u32 g_7101975C94;  // 0x7101975C94
extern u32 g_7101975C98;  // 0x7101975C98
extern u32 g_7101975C9C;  // 0x7101975C9C
extern u32 g_7101975CA0;  // 0x7101975CA0
extern u32 g_7101975CA4;  // 0x7101975CA4
extern u32 g_7101975CA8;  // 0x7101975CA8
extern u32 g_7101975CAC;  // 0x7101975CAC
extern u32 g_7101975CB0;  // 0x7101975CB0
extern bool g_7101975CB4;  // 0x7101975CB4
void F_71008AF5D0(void*) __asm__("Fn_71008AF5D0");
void F_71008AE330(void*) __asm__("Fn_71008AE330");

// 0x710105A5C0
void Init_0105A5C0() {
    g_7101975C78 = 0;
    g_7101975C7C = 0x54484B41;
    g_7101975C80 = 0x434F4D50;
    g_7101975C84 = 0x54454D50;
    g_7101975C88 = 0;
    g_7101975C8C = 0x41435456;
    g_7101975C90 = 0x49435456;
    g_7101975C94 = 0;
    g_7101975C98 = 0x41435456;
    g_7101975C9C = 0x49435456;
    g_7101975CA0 = 0x5844454C;
    g_7101975CA4 = 0x4C414354;
    g_7101975CA8 = 0x54414354;
    g_7101975CAC = 0x41434D50;
    g_7101975CB0 = 0x49434D50;
    g_7101975CB4 = RegisterType(0xC1919E29, (const void*)&F_71008AF5D0,
                                (const void*)&F_71008AE330);  // hot
}

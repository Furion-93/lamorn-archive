// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101978D3C;  // 0x7101978D3C
extern u32 g_7101978D40;  // 0x7101978D40
extern u32 g_7101978D44;  // 0x7101978D44
extern u32 g_7101978D48;  // 0x7101978D48
extern u32 g_7101978D4C;  // 0x7101978D4C
extern u32 g_7101978D50;  // 0x7101978D50
extern u32 g_7101978D54;  // 0x7101978D54
extern u32 g_7101978D58;  // 0x7101978D58
extern u32 g_7101978D5C;  // 0x7101978D5C
extern u32 g_7101978D60;  // 0x7101978D60
extern u32 g_7101978D64;  // 0x7101978D64
extern u32 g_7101978D68;  // 0x7101978D68
extern u32 g_7101978D6C;  // 0x7101978D6C
extern u32 g_7101978D70;  // 0x7101978D70
extern u32 g_7101978D74;  // 0x7101978D74
extern bool g_7101978D78;  // 0x7101978D78
void F_7100993EC0(void*) __asm__("Fn_7100993EC0");
void F_71009214E0(void*) __asm__("Fn_71009214E0");

// 0x710107B440
void Init_0107B440() {
    g_7101978D3C = 0;
    g_7101978D40 = 0x54484B41;
    g_7101978D44 = 0x434F4D50;
    g_7101978D48 = 0x54454D50;
    g_7101978D4C = 0;
    g_7101978D50 = 0x41435456;
    g_7101978D54 = 0x49435456;
    g_7101978D58 = 0;
    g_7101978D5C = 0x41435456;
    g_7101978D60 = 0x49435456;
    g_7101978D64 = 0x5844454C;
    g_7101978D68 = 0x4C414354;
    g_7101978D6C = 0x54414354;
    g_7101978D70 = 0x41434D50;
    g_7101978D74 = 0x49434D50;
    g_7101978D78 = RegisterType(0xB39FAF6A, (const void*)&F_7100993EC0,
                                (const void*)&F_71009214E0);  // hot
}

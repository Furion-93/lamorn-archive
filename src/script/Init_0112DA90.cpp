// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101998D4C;  // 0x7101998D4C
extern u32 g_7101998D50;  // 0x7101998D50
extern u32 g_7101998D54;  // 0x7101998D54
extern u32 g_7101998D58;  // 0x7101998D58
extern u32 g_7101998D5C;  // 0x7101998D5C
extern u32 g_7101998D60;  // 0x7101998D60
extern u32 g_7101998D64;  // 0x7101998D64
extern u32 g_7101998D68;  // 0x7101998D68
extern u32 g_7101998D6C;  // 0x7101998D6C
extern u32 g_7101998D70;  // 0x7101998D70
extern u32 g_7101998D74;  // 0x7101998D74
extern u32 g_7101998D78;  // 0x7101998D78
extern u32 g_7101998D7C;  // 0x7101998D7C
extern u32 g_7101998D80;  // 0x7101998D80
extern u32 g_7101998D84;  // 0x7101998D84
extern bool g_7101998D88;  // 0x7101998D88
void F_71007359C0(void*) __asm__("Fn_71007359C0");
void F_7100656CB0(void*) __asm__("Fn_7100656CB0");

// 0x710112DA90
void Init_0112DA90() {
    g_7101998D4C = 0;
    g_7101998D50 = 0x54484B41;
    g_7101998D54 = 0x434F4D50;
    g_7101998D58 = 0x54454D50;
    g_7101998D5C = 0;
    g_7101998D60 = 0x41435456;
    g_7101998D64 = 0x49435456;
    g_7101998D68 = 0;
    g_7101998D6C = 0x41435456;
    g_7101998D70 = 0x49435456;
    g_7101998D74 = 0x5844454C;
    g_7101998D78 = 0x4C414354;
    g_7101998D7C = 0x54414354;
    g_7101998D80 = 0x41434D50;
    g_7101998D84 = 0x49434D50;
    g_7101998D88 = RegisterType(0x5402F59B, (const void*)&F_71007359C0,
                                (const void*)&F_7100656CB0);  // hot
}

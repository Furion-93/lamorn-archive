// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101974C68;  // 0x7101974C68
extern u32 g_7101974C6C;  // 0x7101974C6C
extern u32 g_7101974C70;  // 0x7101974C70
extern u32 g_7101974C74;  // 0x7101974C74
extern u32 g_7101974C78;  // 0x7101974C78
extern u32 g_7101974C7C;  // 0x7101974C7C
extern u32 g_7101974C80;  // 0x7101974C80
extern u32 g_7101974C84;  // 0x7101974C84
extern u32 g_7101974C88;  // 0x7101974C88
extern u32 g_7101974C8C;  // 0x7101974C8C
extern u32 g_7101974C90;  // 0x7101974C90
extern u32 g_7101974C94;  // 0x7101974C94
extern u32 g_7101974C98;  // 0x7101974C98
extern u32 g_7101974C9C;  // 0x7101974C9C
extern u32 g_7101974CA0;  // 0x7101974CA0
extern bool g_7101974CA4;  // 0x7101974CA4
void F_7100C517C0(void*) __asm__("Fn_7100C517C0");
void F_7101040A00(void*) __asm__("fn_7101040A00");

// 0x7101040EE0
void Init_01040EE0() {
    g_7101974C68 = 0;
    g_7101974C6C = 0x54484B41;
    g_7101974C70 = 0x434F4D50;
    g_7101974C74 = 0x54454D50;
    g_7101974C78 = 0;
    g_7101974C7C = 0x41435456;
    g_7101974C80 = 0x49435456;
    g_7101974C84 = 0;
    g_7101974C88 = 0x41435456;
    g_7101974C8C = 0x49435456;
    g_7101974C90 = 0x5844454C;
    g_7101974C94 = 0x4C414354;
    g_7101974C98 = 0x54414354;
    g_7101974C9C = 0x41434D50;
    g_7101974CA0 = 0x49434D50;
    g_7101974CA4 = RegisterType(0xEAB00801, (const void*)&F_7100C517C0,
                                (const void*)&F_7101040A00);  // hot
}

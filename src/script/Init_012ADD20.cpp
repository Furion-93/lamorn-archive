// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101A71C64;  // 0x7101A71C64
extern u32 g_7101A71C68;  // 0x7101A71C68
extern u32 g_7101A71C6C;  // 0x7101A71C6C
extern u32 g_7101A71C70;  // 0x7101A71C70
extern u32 g_7101A71C74;  // 0x7101A71C74
extern u32 g_7101A71C78;  // 0x7101A71C78
extern u32 g_7101A71C7C;  // 0x7101A71C7C
extern u32 g_7101A71C80;  // 0x7101A71C80
extern u32 g_7101A71C84;  // 0x7101A71C84
extern u32 g_7101A71C88;  // 0x7101A71C88
extern u32 g_7101A71C8C;  // 0x7101A71C8C
extern u32 g_7101A71C90;  // 0x7101A71C90
extern u32 g_7101A71C94;  // 0x7101A71C94
extern u32 g_7101A71C98;  // 0x7101A71C98
extern u32 g_7101A71C9C;  // 0x7101A71C9C
extern bool g_7101A71CA0;  // 0x7101A71CA0
void F_71012AD2E0(void*) __asm__("Fn_71012AD2E0");
void F_71012AD380(void*) __asm__("Fn_71012AD380");

// 0x71012ADD20
void Init_012ADD20() {
    g_7101A71C64 = 0;
    g_7101A71C68 = 0x54484B41;
    g_7101A71C6C = 0x434F4D50;
    g_7101A71C70 = 0x54454D50;
    g_7101A71C74 = 0;
    g_7101A71C78 = 0x41435456;
    g_7101A71C7C = 0x49435456;
    g_7101A71C80 = 0;
    g_7101A71C84 = 0x41435456;
    g_7101A71C88 = 0x49435456;
    g_7101A71C8C = 0x5844454C;
    g_7101A71C90 = 0x4C414354;
    g_7101A71C94 = 0x54414354;
    g_7101A71C98 = 0x41434D50;
    g_7101A71C9C = 0x49434D50;
    g_7101A71CA0 = RegisterLocalType(0xE2E0FDA8, (const void*)&F_71012AD2E0,
                                     (const void*)&F_71012AD380);  // hot
}

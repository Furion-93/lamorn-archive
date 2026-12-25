// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019AB4B8;  // 0x71019AB4B8
extern u32 g_71019AB4BC;  // 0x71019AB4BC
extern u32 g_71019AB4C0;  // 0x71019AB4C0
extern u32 g_71019AB4C4;  // 0x71019AB4C4
extern u32 g_71019AB4C8;  // 0x71019AB4C8
extern u32 g_71019AB4CC;  // 0x71019AB4CC
extern u32 g_71019AB4D0;  // 0x71019AB4D0
extern u32 g_71019AB4D4;  // 0x71019AB4D4
extern u32 g_71019AB4D8;  // 0x71019AB4D8
extern u32 g_71019AB4DC;  // 0x71019AB4DC
extern u32 g_71019AB4E0;  // 0x71019AB4E0
extern u32 g_71019AB4E4;  // 0x71019AB4E4
extern u32 g_71019AB4E8;  // 0x71019AB4E8
extern u32 g_71019AB4EC;  // 0x71019AB4EC
extern u32 g_71019AB4F0;  // 0x71019AB4F0
extern bool g_71019AB4F4;  // 0x71019AB4F4
void F_7100869C60(void*) __asm__("Fn_7100869C60");
void F_71008F0F40(void*) __asm__("Fn_71008F0F40");

// 0x7101179770
void Init_01179770() {
    g_71019AB4B8 = 0;
    g_71019AB4BC = 0x54484B41;
    g_71019AB4C0 = 0x434F4D50;
    g_71019AB4C4 = 0x54454D50;
    g_71019AB4C8 = 0;
    g_71019AB4CC = 0x41435456;
    g_71019AB4D0 = 0x49435456;
    g_71019AB4D4 = 0;
    g_71019AB4D8 = 0x41435456;
    g_71019AB4DC = 0x49435456;
    g_71019AB4E0 = 0x5844454C;
    g_71019AB4E4 = 0x4C414354;
    g_71019AB4E8 = 0x54414354;
    g_71019AB4EC = 0x41434D50;
    g_71019AB4F0 = 0x49434D50;
    g_71019AB4F4 = RegisterType(0x8EF9F958, (const void*)&F_7100869C60,
                                (const void*)&F_71008F0F40);  // hot
}

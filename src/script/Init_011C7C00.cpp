// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019BDD4C;  // 0x71019BDD4C
extern u32 g_71019BDD50;  // 0x71019BDD50
extern u32 g_71019BDD54;  // 0x71019BDD54
extern u32 g_71019BDD58;  // 0x71019BDD58
extern u32 g_71019BDD5C;  // 0x71019BDD5C
extern u32 g_71019BDD60;  // 0x71019BDD60
extern u32 g_71019BDD64;  // 0x71019BDD64
extern u32 g_71019BDD68;  // 0x71019BDD68
extern u32 g_71019BDD6C;  // 0x71019BDD6C
extern u32 g_71019BDD70;  // 0x71019BDD70
extern u32 g_71019BDD74;  // 0x71019BDD74
extern u32 g_71019BDD78;  // 0x71019BDD78
extern u32 g_71019BDD7C;  // 0x71019BDD7C
extern u32 g_71019BDD80;  // 0x71019BDD80
extern u32 g_71019BDD84;  // 0x71019BDD84
extern bool g_71019BDD88;  // 0x71019BDD88
void F_7100C9B6D0(void*) __asm__("fn_7100C9B6D0");
void F_71011C7730(void*) __asm__("fn_71011C7730");

// 0x71011C7C00
void Init_011C7C00() {
    g_71019BDD4C = 0;
    g_71019BDD50 = 0x54484B41;
    g_71019BDD54 = 0x434F4D50;
    g_71019BDD58 = 0x54454D50;
    g_71019BDD5C = 0;
    g_71019BDD60 = 0x41435456;
    g_71019BDD64 = 0x49435456;
    g_71019BDD68 = 0;
    g_71019BDD6C = 0x41435456;
    g_71019BDD70 = 0x49435456;
    g_71019BDD74 = 0x5844454C;
    g_71019BDD78 = 0x4C414354;
    g_71019BDD7C = 0x54414354;
    g_71019BDD80 = 0x41434D50;
    g_71019BDD84 = 0x49434D50;
    g_71019BDD88 = RegisterType(0x413F7859, (const void*)&F_7100C9B6D0,
                                (const void*)&F_71011C7730);  // hot
}

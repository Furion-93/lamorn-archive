// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019BDF0C;  // 0x71019BDF0C
extern u32 g_71019BDF10;  // 0x71019BDF10
extern u32 g_71019BDF14;  // 0x71019BDF14
extern u32 g_71019BDF18;  // 0x71019BDF18
extern u32 g_71019BDF1C;  // 0x71019BDF1C
extern u32 g_71019BDF20;  // 0x71019BDF20
extern u32 g_71019BDF24;  // 0x71019BDF24
extern u32 g_71019BDF28;  // 0x71019BDF28
extern u32 g_71019BDF2C;  // 0x71019BDF2C
extern u32 g_71019BDF30;  // 0x71019BDF30
extern u32 g_71019BDF34;  // 0x71019BDF34
extern u32 g_71019BDF38;  // 0x71019BDF38
extern u32 g_71019BDF3C;  // 0x71019BDF3C
extern u32 g_71019BDF40;  // 0x71019BDF40
extern u32 g_71019BDF44;  // 0x71019BDF44
extern bool g_71019BDF48;  // 0x71019BDF48
void F_7100C9C3E0(void*) __asm__("Fn_7100C9C3E0");
void F_7100C9C4E0(void*) __asm__("fn_7100C9C4E0");

// 0x71011CA540
void Init_011CA540() {
    g_71019BDF0C = 0;
    g_71019BDF10 = 0x54484B41;
    g_71019BDF14 = 0x434F4D50;
    g_71019BDF18 = 0x54454D50;
    g_71019BDF1C = 0;
    g_71019BDF20 = 0x41435456;
    g_71019BDF24 = 0x49435456;
    g_71019BDF28 = 0;
    g_71019BDF2C = 0x41435456;
    g_71019BDF30 = 0x49435456;
    g_71019BDF34 = 0x5844454C;
    g_71019BDF38 = 0x4C414354;
    g_71019BDF3C = 0x54414354;
    g_71019BDF40 = 0x41434D50;
    g_71019BDF44 = 0x49434D50;
    g_71019BDF48 = RegisterType(0x4C64A041, (const void*)&F_7100C9C3E0,
                                (const void*)&F_7100C9C4E0);  // hot
}

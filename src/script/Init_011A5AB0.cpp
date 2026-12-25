// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019AC20C;  // 0x71019AC20C
extern u32 g_71019AC210;  // 0x71019AC210
extern u32 g_71019AC214;  // 0x71019AC214
extern u32 g_71019AC218;  // 0x71019AC218
extern u32 g_71019AC21C;  // 0x71019AC21C
extern u32 g_71019AC220;  // 0x71019AC220
extern u32 g_71019AC224;  // 0x71019AC224
extern u32 g_71019AC228;  // 0x71019AC228
extern u32 g_71019AC22C;  // 0x71019AC22C
extern u32 g_71019AC230;  // 0x71019AC230
extern u32 g_71019AC234;  // 0x71019AC234
extern u32 g_71019AC238;  // 0x71019AC238
extern u32 g_71019AC23C;  // 0x71019AC23C
extern u32 g_71019AC240;  // 0x71019AC240
extern u32 g_71019AC244;  // 0x71019AC244
extern bool g_71019AC248;  // 0x71019AC248
void F_71011A5370(void*) __asm__("Fn_71011A5370");
void F_71011A5410(void*) __asm__("Fn_71011A5410");

// 0x71011A5AB0
void Init_011A5AB0() {
    g_71019AC20C = 0;
    g_71019AC210 = 0x54484B41;
    g_71019AC214 = 0x434F4D50;
    g_71019AC218 = 0x54454D50;
    g_71019AC21C = 0;
    g_71019AC220 = 0x41435456;
    g_71019AC224 = 0x49435456;
    g_71019AC228 = 0;
    g_71019AC22C = 0x41435456;
    g_71019AC230 = 0x49435456;
    g_71019AC234 = 0x5844454C;
    g_71019AC238 = 0x4C414354;
    g_71019AC23C = 0x54414354;
    g_71019AC240 = 0x41434D50;
    g_71019AC244 = 0x49434D50;
    g_71019AC248 = RegisterType(0xFD5CF041, (const void*)&F_71011A5370,
                                (const void*)&F_71011A5410);  // hot
}

// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_710198E200;  // 0x710198E200
extern u32 g_710198E204;  // 0x710198E204
extern u32 g_710198E208;  // 0x710198E208
extern u32 g_710198E20C;  // 0x710198E20C
extern u32 g_710198E210;  // 0x710198E210
extern u32 g_710198E214;  // 0x710198E214
extern u32 g_710198E218;  // 0x710198E218
extern u32 g_710198E21C;  // 0x710198E21C
extern u32 g_710198E220;  // 0x710198E220
extern u32 g_710198E224;  // 0x710198E224
extern u32 g_710198E228;  // 0x710198E228
extern u32 g_710198E22C;  // 0x710198E22C
extern u32 g_710198E230;  // 0x710198E230
extern u32 g_710198E234;  // 0x710198E234
extern u32 g_710198E238;  // 0x710198E238
extern bool g_710198E23C;  // 0x710198E23C
void F_71010F35E0(void*) __asm__("Fn_71010F35E0");
void F_71010F3680(void*) __asm__("Fn_71010F3680");

// 0x71010F3B10
void Init_010F3B10() {
    g_710198E200 = 0;
    g_710198E204 = 0x54484B41;
    g_710198E208 = 0x434F4D50;
    g_710198E20C = 0x54454D50;
    g_710198E210 = 0;
    g_710198E214 = 0x41435456;
    g_710198E218 = 0x49435456;
    g_710198E21C = 0;
    g_710198E220 = 0x41435456;
    g_710198E224 = 0x49435456;
    g_710198E228 = 0x5844454C;
    g_710198E22C = 0x4C414354;
    g_710198E230 = 0x54414354;
    g_710198E234 = 0x41434D50;
    g_710198E238 = 0x49434D50;
    g_710198E23C = RegisterType(0x26E891CB, (const void*)&F_71010F35E0,
                                (const void*)&F_71010F3680);  // hot
}

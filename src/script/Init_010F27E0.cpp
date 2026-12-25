// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_710198E180;  // 0x710198E180
extern u32 g_710198E184;  // 0x710198E184
extern u32 g_710198E188;  // 0x710198E188
extern u32 g_710198E18C;  // 0x710198E18C
extern u32 g_710198E190;  // 0x710198E190
extern u32 g_710198E194;  // 0x710198E194
extern u32 g_710198E198;  // 0x710198E198
extern u32 g_710198E19C;  // 0x710198E19C
extern u32 g_710198E1A0;  // 0x710198E1A0
extern u32 g_710198E1A4;  // 0x710198E1A4
extern u32 g_710198E1A8;  // 0x710198E1A8
extern u32 g_710198E1AC;  // 0x710198E1AC
extern u32 g_710198E1B0;  // 0x710198E1B0
extern u32 g_710198E1B4;  // 0x710198E1B4
extern u32 g_710198E1B8;  // 0x710198E1B8
extern bool g_710198E1BC;  // 0x710198E1BC
void F_71010F2280(void*) __asm__("Fn_71010F2280");
void F_71010F2320(void*) __asm__("Fn_71010F2320");

// 0x71010F27E0
void Init_010F27E0() {
    g_710198E180 = 0;
    g_710198E184 = 0x54484B41;
    g_710198E188 = 0x434F4D50;
    g_710198E18C = 0x54454D50;
    g_710198E190 = 0;
    g_710198E194 = 0x41435456;
    g_710198E198 = 0x49435456;
    g_710198E19C = 0;
    g_710198E1A0 = 0x41435456;
    g_710198E1A4 = 0x49435456;
    g_710198E1A8 = 0x5844454C;
    g_710198E1AC = 0x4C414354;
    g_710198E1B0 = 0x54414354;
    g_710198E1B4 = 0x41434D50;
    g_710198E1B8 = 0x49434D50;
    g_710198E1BC = RegisterType(0xB112749B, (const void*)&F_71010F2280,
                                (const void*)&F_71010F2320);  // hot
}

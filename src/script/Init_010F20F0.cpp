// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_710198E140;  // 0x710198E140
extern u32 g_710198E144;  // 0x710198E144
extern u32 g_710198E148;  // 0x710198E148
extern u32 g_710198E14C;  // 0x710198E14C
extern u32 g_710198E150;  // 0x710198E150
extern u32 g_710198E154;  // 0x710198E154
extern u32 g_710198E158;  // 0x710198E158
extern u32 g_710198E15C;  // 0x710198E15C
extern u32 g_710198E160;  // 0x710198E160
extern u32 g_710198E164;  // 0x710198E164
extern u32 g_710198E168;  // 0x710198E168
extern u32 g_710198E16C;  // 0x710198E16C
extern u32 g_710198E170;  // 0x710198E170
extern u32 g_710198E174;  // 0x710198E174
extern u32 g_710198E178;  // 0x710198E178
extern bool g_710198E17C;  // 0x710198E17C
void F_71010F16C0(void*) __asm__("Fn_71010F16C0");
void F_71010F1760(void*) __asm__("Fn_71010F1760");

// 0x71010F20F0
void Init_010F20F0() {
    g_710198E140 = 0;
    g_710198E144 = 0x54484B41;
    g_710198E148 = 0x434F4D50;
    g_710198E14C = 0x54454D50;
    g_710198E150 = 0;
    g_710198E154 = 0x41435456;
    g_710198E158 = 0x49435456;
    g_710198E15C = 0;
    g_710198E160 = 0x41435456;
    g_710198E164 = 0x49435456;
    g_710198E168 = 0x5844454C;
    g_710198E16C = 0x4C414354;
    g_710198E170 = 0x54414354;
    g_710198E174 = 0x41434D50;
    g_710198E178 = 0x49434D50;
    g_710198E17C = RegisterType(0xB0CCF480, (const void*)&F_71010F16C0,
                                (const void*)&F_71010F1760);  // hot
}

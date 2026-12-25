// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101A722AC;  // 0x7101A722AC
extern u32 g_7101A722B0;  // 0x7101A722B0
extern u32 g_7101A722B4;  // 0x7101A722B4
extern u32 g_7101A722B8;  // 0x7101A722B8
extern u32 g_7101A722BC;  // 0x7101A722BC
extern u32 g_7101A722C0;  // 0x7101A722C0
extern u32 g_7101A722C4;  // 0x7101A722C4
extern u32 g_7101A722C8;  // 0x7101A722C8
extern u32 g_7101A722CC;  // 0x7101A722CC
extern u32 g_7101A722D0;  // 0x7101A722D0
extern u32 g_7101A722D4;  // 0x7101A722D4
extern u32 g_7101A722D8;  // 0x7101A722D8
extern u32 g_7101A722DC;  // 0x7101A722DC
extern u32 g_7101A722E0;  // 0x7101A722E0
extern u32 g_7101A722E4;  // 0x7101A722E4
extern bool g_7101A722E8;  // 0x7101A722E8
void F_71009150F0(void*) __asm__("Fn_71009150F0");
void F_7100969970(void*) __asm__("Fn_7100969970");

// 0x71012BDF70
void Init_012BDF70() {
    g_7101A722AC = 0;
    g_7101A722B0 = 0x54484B41;
    g_7101A722B4 = 0x434F4D50;
    g_7101A722B8 = 0x54454D50;
    g_7101A722BC = 0;
    g_7101A722C0 = 0x41435456;
    g_7101A722C4 = 0x49435456;
    g_7101A722C8 = 0;
    g_7101A722CC = 0x41435456;
    g_7101A722D0 = 0x49435456;
    g_7101A722D4 = 0x5844454C;
    g_7101A722D8 = 0x4C414354;
    g_7101A722DC = 0x54414354;
    g_7101A722E0 = 0x41434D50;
    g_7101A722E4 = 0x49434D50;
    g_7101A722E8 = RegisterLocalType(0x7B63F6E9, (const void*)&F_71009150F0,
                                     (const void*)&F_7100969970);  // hot
}

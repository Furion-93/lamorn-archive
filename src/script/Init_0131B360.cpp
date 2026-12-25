// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101A987C8;  // 0x7101A987C8
extern u32 g_7101A987CC;  // 0x7101A987CC
extern u32 g_7101A987D0;  // 0x7101A987D0
extern u32 g_7101A987D4;  // 0x7101A987D4
extern u32 g_7101A987D8;  // 0x7101A987D8
extern u32 g_7101A987DC;  // 0x7101A987DC
extern u32 g_7101A987E0;  // 0x7101A987E0
extern u32 g_7101A987E4;  // 0x7101A987E4
extern u32 g_7101A987E8;  // 0x7101A987E8
extern u32 g_7101A987EC;  // 0x7101A987EC
extern u32 g_7101A987F0;  // 0x7101A987F0
extern u32 g_7101A987F4;  // 0x7101A987F4
extern u32 g_7101A987F8;  // 0x7101A987F8
extern u32 g_7101A987FC;  // 0x7101A987FC
extern u32 g_7101A98800;  // 0x7101A98800
extern bool g_7101A98804;  // 0x7101A98804
void F_710131ABC0(void*) __asm__("Fn_710131ABC0");
void F_710131AC60(void*) __asm__("Fn_710131AC60");

// 0x710131B360
void Init_0131B360() {
    g_7101A987C8 = 0;
    g_7101A987CC = 0x54484B41;
    g_7101A987D0 = 0x434F4D50;
    g_7101A987D4 = 0x54454D50;
    g_7101A987D8 = 0;
    g_7101A987DC = 0x41435456;
    g_7101A987E0 = 0x49435456;
    g_7101A987E4 = 0;
    g_7101A987E8 = 0x41435456;
    g_7101A987EC = 0x49435456;
    g_7101A987F0 = 0x5844454C;
    g_7101A987F4 = 0x4C414354;
    g_7101A987F8 = 0x54414354;
    g_7101A987FC = 0x41434D50;
    g_7101A98800 = 0x49434D50;
    g_7101A98804 = RegisterLocalType(0xC4B3F5E5, (const void*)&F_710131ABC0,
                                     (const void*)&F_710131AC60);  // hot
}

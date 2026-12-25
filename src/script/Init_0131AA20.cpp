// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101A98788;  // 0x7101A98788
extern u32 g_7101A9878C;  // 0x7101A9878C
extern u32 g_7101A98790;  // 0x7101A98790
extern u32 g_7101A98794;  // 0x7101A98794
extern u32 g_7101A98798;  // 0x7101A98798
extern u32 g_7101A9879C;  // 0x7101A9879C
extern u32 g_7101A987A0;  // 0x7101A987A0
extern u32 g_7101A987A4;  // 0x7101A987A4
extern u32 g_7101A987A8;  // 0x7101A987A8
extern u32 g_7101A987AC;  // 0x7101A987AC
extern u32 g_7101A987B0;  // 0x7101A987B0
extern u32 g_7101A987B4;  // 0x7101A987B4
extern u32 g_7101A987B8;  // 0x7101A987B8
extern u32 g_7101A987BC;  // 0x7101A987BC
extern u32 g_7101A987C0;  // 0x7101A987C0
extern bool g_7101A987C4;  // 0x7101A987C4
void F_7100A0F6D0(void*) __asm__("Fn_7100A0F6D0");
void F_7100A0F8A0(void*) __asm__("Fn_7100A0F8A0");

// 0x710131AA20
void Init_0131AA20() {
    g_7101A98788 = 0;
    g_7101A9878C = 0x54484B41;
    g_7101A98790 = 0x434F4D50;
    g_7101A98794 = 0x54454D50;
    g_7101A98798 = 0;
    g_7101A9879C = 0x41435456;
    g_7101A987A0 = 0x49435456;
    g_7101A987A4 = 0;
    g_7101A987A8 = 0x41435456;
    g_7101A987AC = 0x49435456;
    g_7101A987B0 = 0x5844454C;
    g_7101A987B4 = 0x4C414354;
    g_7101A987B8 = 0x54414354;
    g_7101A987BC = 0x41434D50;
    g_7101A987C0 = 0x49434D50;
    g_7101A987C4 = RegisterLocalType(0x6BA0A723, (const void*)&F_7100A0F6D0,
                                     (const void*)&F_7100A0F8A0);  // hot
}

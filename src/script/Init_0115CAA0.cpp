// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019A4E48;  // 0x71019A4E48
extern u32 g_71019A4E4C;  // 0x71019A4E4C
extern u32 g_71019A4E50;  // 0x71019A4E50
extern u32 g_71019A4E54;  // 0x71019A4E54
extern u32 g_71019A4E58;  // 0x71019A4E58
extern u32 g_71019A4E5C;  // 0x71019A4E5C
extern u32 g_71019A4E60;  // 0x71019A4E60
extern u32 g_71019A4E64;  // 0x71019A4E64
extern u32 g_71019A4E68;  // 0x71019A4E68
extern u32 g_71019A4E6C;  // 0x71019A4E6C
extern u32 g_71019A4E70;  // 0x71019A4E70
extern u32 g_71019A4E74;  // 0x71019A4E74
extern u32 g_71019A4E78;  // 0x71019A4E78
extern u32 g_71019A4E7C;  // 0x71019A4E7C
extern u32 g_71019A4E80;  // 0x71019A4E80
extern bool g_71019A4E84;  // 0x71019A4E84
void F_7100C875F0(void*) __asm__("fn_7100C875F0");
void F_71005C9690(void*) __asm__("fn_71005C9690");

// 0x710115CAA0
void Init_0115CAA0() {
    g_71019A4E48 = 0;
    g_71019A4E4C = 0x54484B41;
    g_71019A4E50 = 0x434F4D50;
    g_71019A4E54 = 0x54454D50;
    g_71019A4E58 = 0;
    g_71019A4E5C = 0x41435456;
    g_71019A4E60 = 0x49435456;
    g_71019A4E64 = 0;
    g_71019A4E68 = 0x41435456;
    g_71019A4E6C = 0x49435456;
    g_71019A4E70 = 0x5844454C;
    g_71019A4E74 = 0x4C414354;
    g_71019A4E78 = 0x54414354;
    g_71019A4E7C = 0x41434D50;
    g_71019A4E80 = 0x49434D50;
    g_71019A4E84 = RegisterType(0xBCAA6CEC, (const void*)&F_7100C875F0,
                                (const void*)&F_71005C9690);  // hot
}

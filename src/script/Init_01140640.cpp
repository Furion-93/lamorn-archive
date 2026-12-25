// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_710199967C;  // 0x710199967C
extern u32 g_7101999680;  // 0x7101999680
extern u32 g_7101999684;  // 0x7101999684
extern u32 g_7101999688;  // 0x7101999688
extern u32 g_710199968C;  // 0x710199968C
extern u32 g_7101999690;  // 0x7101999690
extern u32 g_7101999694;  // 0x7101999694
extern u32 g_7101999698;  // 0x7101999698
extern u32 g_710199969C;  // 0x710199969C
extern u32 g_71019996A0;  // 0x71019996A0
extern u32 g_71019996A4;  // 0x71019996A4
extern u32 g_71019996A8;  // 0x71019996A8
extern u32 g_71019996AC;  // 0x71019996AC
extern u32 g_71019996B0;  // 0x71019996B0
extern u32 g_71019996B4;  // 0x71019996B4
extern bool g_71019996B8;  // 0x71019996B8
void F_7100C815E0(void*) __asm__("fn_7100C815E0");
void F_7100C816E0(void*) __asm__("fn_7100C816E0");

// 0x7101140640
void Init_01140640() {
    g_710199967C = 0;
    g_7101999680 = 0x54484B41;
    g_7101999684 = 0x434F4D50;
    g_7101999688 = 0x54454D50;
    g_710199968C = 0;
    g_7101999690 = 0x41435456;
    g_7101999694 = 0x49435456;
    g_7101999698 = 0;
    g_710199969C = 0x41435456;
    g_71019996A0 = 0x49435456;
    g_71019996A4 = 0x5844454C;
    g_71019996A8 = 0x4C414354;
    g_71019996AC = 0x54414354;
    g_71019996B0 = 0x41434D50;
    g_71019996B4 = 0x49434D50;
    g_71019996B8 = RegisterType(0xF80976BD, (const void*)&F_7100C815E0,
                                (const void*)&F_7100C816E0);  // hot
}

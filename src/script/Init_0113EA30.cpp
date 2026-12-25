// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_710199957C;  // 0x710199957C
extern u32 g_7101999580;  // 0x7101999580
extern u32 g_7101999584;  // 0x7101999584
extern u32 g_7101999588;  // 0x7101999588
extern u32 g_710199958C;  // 0x710199958C
extern u32 g_7101999590;  // 0x7101999590
extern u32 g_7101999594;  // 0x7101999594
extern u32 g_7101999598;  // 0x7101999598
extern u32 g_710199959C;  // 0x710199959C
extern u32 g_71019995A0;  // 0x71019995A0
extern u32 g_71019995A4;  // 0x71019995A4
extern u32 g_71019995A8;  // 0x71019995A8
extern u32 g_71019995AC;  // 0x71019995AC
extern u32 g_71019995B0;  // 0x71019995B0
extern u32 g_71019995B4;  // 0x71019995B4
extern bool g_71019995B8;  // 0x71019995B8
void F_7100C80990(void*) __asm__("fn_7100C80990");
void F_710113E440(void*) __asm__("fn_710113E440");

// 0x710113EA30
void Init_0113EA30() {
    g_710199957C = 0;
    g_7101999580 = 0x54484B41;
    g_7101999584 = 0x434F4D50;
    g_7101999588 = 0x54454D50;
    g_710199958C = 0;
    g_7101999590 = 0x41435456;
    g_7101999594 = 0x49435456;
    g_7101999598 = 0;
    g_710199959C = 0x41435456;
    g_71019995A0 = 0x49435456;
    g_71019995A4 = 0x5844454C;
    g_71019995A8 = 0x4C414354;
    g_71019995AC = 0x54414354;
    g_71019995B0 = 0x41434D50;
    g_71019995B4 = 0x49434D50;
    g_71019995B8 = RegisterType(0x6C7E0AE, (const void*)&F_7100C80990,
                                (const void*)&F_710113E440);  // hot
}

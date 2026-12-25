// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019A9434;  // 0x71019A9434
extern u32 g_71019A9438;  // 0x71019A9438
extern u32 g_71019A943C;  // 0x71019A943C
extern u32 g_71019A9440;  // 0x71019A9440
extern u32 g_71019A9444;  // 0x71019A9444
extern u32 g_71019A9448;  // 0x71019A9448
extern u32 g_71019A944C;  // 0x71019A944C
extern u32 g_71019A9450;  // 0x71019A9450
extern u32 g_71019A9454;  // 0x71019A9454
extern u32 g_71019A9458;  // 0x71019A9458
extern u32 g_71019A945C;  // 0x71019A945C
extern u32 g_71019A9460;  // 0x71019A9460
extern u32 g_71019A9464;  // 0x71019A9464
extern u32 g_71019A9468;  // 0x71019A9468
extern u32 g_71019A946C;  // 0x71019A946C
extern bool g_71019A9470;  // 0x71019A9470
void F_7100C8E230(void*) __asm__("fn_7100C8E230");
void F_71011708A0(void*) __asm__("fn_71011708A0");

// 0x7101170E60
void Init_01170E60() {
    g_71019A9434 = 0;
    g_71019A9438 = 0x54484B41;
    g_71019A943C = 0x434F4D50;
    g_71019A9440 = 0x54454D50;
    g_71019A9444 = 0;
    g_71019A9448 = 0x41435456;
    g_71019A944C = 0x49435456;
    g_71019A9450 = 0;
    g_71019A9454 = 0x41435456;
    g_71019A9458 = 0x49435456;
    g_71019A945C = 0x5844454C;
    g_71019A9460 = 0x4C414354;
    g_71019A9464 = 0x54414354;
    g_71019A9468 = 0x41434D50;
    g_71019A946C = 0x49434D50;
    g_71019A9470 = RegisterType(0x49F0E94B, (const void*)&F_7100C8E230,
                                (const void*)&F_71011708A0);  // hot
}

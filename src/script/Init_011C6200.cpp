// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019BDC4C;  // 0x71019BDC4C
extern u32 g_71019BDC50;  // 0x71019BDC50
extern u32 g_71019BDC54;  // 0x71019BDC54
extern u32 g_71019BDC58;  // 0x71019BDC58
extern u32 g_71019BDC5C;  // 0x71019BDC5C
extern u32 g_71019BDC60;  // 0x71019BDC60
extern u32 g_71019BDC64;  // 0x71019BDC64
extern u32 g_71019BDC68;  // 0x71019BDC68
extern u32 g_71019BDC6C;  // 0x71019BDC6C
extern u32 g_71019BDC70;  // 0x71019BDC70
extern u32 g_71019BDC74;  // 0x71019BDC74
extern u32 g_71019BDC78;  // 0x71019BDC78
extern u32 g_71019BDC7C;  // 0x71019BDC7C
extern u32 g_71019BDC80;  // 0x71019BDC80
extern u32 g_71019BDC84;  // 0x71019BDC84
extern bool g_71019BDC88;  // 0x71019BDC88
void F_71006F11D0(void*) __asm__("Fn_71006F11D0");
void F_71007F2150(void*) __asm__("Fn_71007F2150");

// 0x71011C6200
void Init_011C6200() {
    g_71019BDC4C = 0;
    g_71019BDC50 = 0x54484B41;
    g_71019BDC54 = 0x434F4D50;
    g_71019BDC58 = 0x54454D50;
    g_71019BDC5C = 0;
    g_71019BDC60 = 0x41435456;
    g_71019BDC64 = 0x49435456;
    g_71019BDC68 = 0;
    g_71019BDC6C = 0x41435456;
    g_71019BDC70 = 0x49435456;
    g_71019BDC74 = 0x5844454C;
    g_71019BDC78 = 0x4C414354;
    g_71019BDC7C = 0x54414354;
    g_71019BDC80 = 0x41434D50;
    g_71019BDC84 = 0x49434D50;
    g_71019BDC88 = RegisterType(0xB415D54C, (const void*)&F_71006F11D0,
                                (const void*)&F_71007F2150);  // hot
}

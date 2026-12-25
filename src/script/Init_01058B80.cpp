// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101975B78;  // 0x7101975B78
extern u32 g_7101975B7C;  // 0x7101975B7C
extern u32 g_7101975B80;  // 0x7101975B80
extern u32 g_7101975B84;  // 0x7101975B84
extern u32 g_7101975B88;  // 0x7101975B88
extern u32 g_7101975B8C;  // 0x7101975B8C
extern u32 g_7101975B90;  // 0x7101975B90
extern u32 g_7101975B94;  // 0x7101975B94
extern u32 g_7101975B98;  // 0x7101975B98
extern u32 g_7101975B9C;  // 0x7101975B9C
extern u32 g_7101975BA0;  // 0x7101975BA0
extern u32 g_7101975BA4;  // 0x7101975BA4
extern u32 g_7101975BA8;  // 0x7101975BA8
extern u32 g_7101975BAC;  // 0x7101975BAC
extern u32 g_7101975BB0;  // 0x7101975BB0
extern bool g_7101975BB4;  // 0x7101975BB4
void F_7100721D80(void*) __asm__("Fn_7100721D80");
void F_7100622FC0(void*) __asm__("Fn_7100622FC0");

// 0x7101058B80
void Init_01058B80() {
    g_7101975B78 = 0;
    g_7101975B7C = 0x54484B41;
    g_7101975B80 = 0x434F4D50;
    g_7101975B84 = 0x54454D50;
    g_7101975B88 = 0;
    g_7101975B8C = 0x41435456;
    g_7101975B90 = 0x49435456;
    g_7101975B94 = 0;
    g_7101975B98 = 0x41435456;
    g_7101975B9C = 0x49435456;
    g_7101975BA0 = 0x5844454C;
    g_7101975BA4 = 0x4C414354;
    g_7101975BA8 = 0x54414354;
    g_7101975BAC = 0x41434D50;
    g_7101975BB0 = 0x49434D50;
    g_7101975BB4 = RegisterType(0xFC308E0, (const void*)&F_7100721D80,
                                (const void*)&F_7100622FC0);  // hot
}

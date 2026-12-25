// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

extern u64a4 g_7101989BA8;  // 0x7101989BA8
extern u64a4 g_7101989BB0;  // 0x7101989BB0
extern u32 g_7101989B6C;  // 0x7101989B6C
extern u32 g_7101989B70;  // 0x7101989B70
extern u32 g_7101989B74;  // 0x7101989B74
extern u32 g_7101989B78;  // 0x7101989B78
extern u32 g_7101989B7C;  // 0x7101989B7C
extern u32 g_7101989B80;  // 0x7101989B80
extern u32 g_7101989B84;  // 0x7101989B84
extern u32 g_7101989B88;  // 0x7101989B88
extern u32 g_7101989B8C;  // 0x7101989B8C
extern u32 g_7101989B90;  // 0x7101989B90
extern u32 g_7101989B94;  // 0x7101989B94
extern u32 g_7101989B98;  // 0x7101989B98
extern u32 g_7101989B9C;  // 0x7101989B9C
extern u32 g_7101989BA0;  // 0x7101989BA0
extern u32 g_7101989BA4;  // 0x7101989BA4
extern bool g_7101989BB8;  // 0x7101989BB8
void F_71010D4BB0(void*) __asm__("Fn_71010D4BB0");
void F_71010D4C50(void*) __asm__("Fn_71010D4C50");

// 0x71010D6140
void Init_010D6140() {
    g_7101989B6C = 0;
    g_7101989B70 = 0x54484B41;
    g_7101989B74 = 0x434F4D50;
    g_7101989B78 = 0x54454D50;
    g_7101989B7C = 0;
    g_7101989B80 = 0x41435456;
    g_7101989B84 = 0x49435456;
    g_7101989B88 = 0;
    g_7101989B8C = 0x41435456;
    g_7101989B90 = 0x49435456;
    g_7101989B94 = 0x5844454C;
    g_7101989B98 = 0x4C414354;
    g_7101989B9C = 0x54414354;
    g_7101989BA0 = 0x41434D50;
    g_7101989BA4 = 0x49434D50;
    g_7101989BA8 = 0xFFFFFFFFFFFFFFFF;
    g_7101989BB0 = 0xFFFFFFFFFFFFFFFF;
    g_7101989BB8 = RegisterType(0xB9331E95, (const void*)&F_71010D4BB0,
                                (const void*)&F_71010D4C50);  // hot
}

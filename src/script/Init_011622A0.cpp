// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

extern u64a4 g_71019A6D58;  // 0x71019A6D58
extern u32 g_71019A6D60;  // 0x71019A6D60
extern u32 g_71019A6D64;  // 0x71019A6D64
extern u32 g_71019A6D68;  // 0x71019A6D68
extern u32 g_71019A6D6C;  // 0x71019A6D6C
extern u32 g_71019A6D70;  // 0x71019A6D70
extern u32 g_71019A6D74;  // 0x71019A6D74
extern u32 g_71019A6D78;  // 0x71019A6D78
extern u32 g_71019A6D7C;  // 0x71019A6D7C
extern u32 g_71019A6D80;  // 0x71019A6D80
extern u32 g_71019A6D88;  // 0x71019A6D88
extern u32 g_71019A6D8C;  // 0x71019A6D8C
extern u32 g_71019A6D84;  // 0x71019A6D84
extern u32 g_71019A6D90;  // 0x71019A6D90
extern u32 g_71019A6D94;  // 0x71019A6D94
extern u32 g_71019A6D98;  // 0x71019A6D98
extern bool g_71019A6D9C;  // 0x71019A6D9C
void F_7100C88E40(void*) __asm__("fn_7100C88E40");
void F_7101161CD0(void*) __asm__("fn_7101161CD0");

// 0x71011622A0
void Init_011622A0() {
    g_71019A6D60 = 0;
    g_71019A6D64 = 0x54484B41;
    g_71019A6D58 = 0xFFFFFFFFFFFFFFFF;
    g_71019A6D68 = 0x434F4D50;
    g_71019A6D6C = 0x54454D50;
    g_71019A6D70 = 0;
    g_71019A6D74 = 0x41435456;
    g_71019A6D78 = 0x49435456;
    g_71019A6D7C = 0;
    g_71019A6D80 = 0x41435456;
    g_71019A6D88 = 0x5844454C;
    g_71019A6D8C = 0x4C414354;
    g_71019A6D84 = 0x49435456;
    g_71019A6D90 = 0x54414354;
    g_71019A6D94 = 0x41434D50;
    g_71019A6D98 = 0x49434D50;
    g_71019A6D9C = RegisterType(0x2567F7EE, (const void*)&F_7100C88E40,
                                (const void*)&F_7101161CD0);  // hot
}

// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

extern u64a4 g_71019AC0B8;  // 0x71019AC0B8
extern u32 g_71019AC07C;  // 0x71019AC07C
extern u32 g_71019AC080;  // 0x71019AC080
extern u32 g_71019AC084;  // 0x71019AC084
extern u32 g_71019AC088;  // 0x71019AC088
extern u32 g_71019AC08C;  // 0x71019AC08C
extern u32 g_71019AC090;  // 0x71019AC090
extern u32 g_71019AC094;  // 0x71019AC094
extern u32 g_71019AC098;  // 0x71019AC098
extern u32 g_71019AC09C;  // 0x71019AC09C
extern u32 g_71019AC0A0;  // 0x71019AC0A0
extern u32 g_71019AC0A4;  // 0x71019AC0A4
extern u32 g_71019AC0A8;  // 0x71019AC0A8
extern u32 g_71019AC0AC;  // 0x71019AC0AC
extern u32 g_71019AC0B0;  // 0x71019AC0B0
extern u32 g_71019AC0B4;  // 0x71019AC0B4
extern bool g_71019AC0C0;  // 0x71019AC0C0
void F_710096CA60(void*) __asm__("Fn_710096CA60");
void F_71009D3D80(void*) __asm__("Fn_71009D3D80");

// 0x71011A2D00
void Init_011A2D00() {
    g_71019AC07C = 0;
    g_71019AC080 = 0x54484B41;
    g_71019AC084 = 0x434F4D50;
    g_71019AC088 = 0x54454D50;
    g_71019AC08C = 0;
    g_71019AC090 = 0x41435456;
    g_71019AC094 = 0x49435456;
    g_71019AC098 = 0;
    g_71019AC09C = 0x41435456;
    g_71019AC0A0 = 0x49435456;
    g_71019AC0A4 = 0x5844454C;
    g_71019AC0A8 = 0x4C414354;
    g_71019AC0AC = 0x54414354;
    g_71019AC0B0 = 0x41434D50;
    g_71019AC0B4 = 0x49434D50;
    g_71019AC0B8 = 0xFFFFFFFFFFFFFFFF;
    g_71019AC0C0 = RegisterType(0xCC398C36, (const void*)&F_710096CA60,
                                (const void*)&F_71009D3D80);  // hot
}

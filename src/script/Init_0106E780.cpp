// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

extern u64a4 g_710197699C;  // 0x710197699C
extern u32 g_7101976960;  // 0x7101976960
extern u32 g_7101976964;  // 0x7101976964
extern u32 g_7101976968;  // 0x7101976968
extern u32 g_710197696C;  // 0x710197696C
extern u32 g_7101976970;  // 0x7101976970
extern u32 g_7101976974;  // 0x7101976974
extern u32 g_7101976978;  // 0x7101976978
extern u32 g_710197697C;  // 0x710197697C
extern u32 g_7101976980;  // 0x7101976980
extern u32 g_7101976984;  // 0x7101976984
extern u32 g_7101976988;  // 0x7101976988
extern u32 g_710197698C;  // 0x710197698C
extern u32 g_7101976990;  // 0x7101976990
extern u32 g_7101976994;  // 0x7101976994
extern u32 g_7101976998;  // 0x7101976998
extern bool g_71019769A4;  // 0x71019769A4
void F_710106DE20(void*) __asm__("Fn_710106DE20");
void F_710106DEC0(void*) __asm__("Fn_710106DEC0");

// 0x710106E780
void Init_0106E780() {
    g_7101976960 = 0;
    g_7101976964 = 0x54484B41;
    g_7101976968 = 0x434F4D50;
    g_710197696C = 0x54454D50;
    g_7101976970 = 0;
    g_7101976974 = 0x41435456;
    g_7101976978 = 0x49435456;
    g_710197697C = 0;
    g_7101976980 = 0x41435456;
    g_7101976984 = 0x49435456;
    g_7101976988 = 0x5844454C;
    g_710197698C = 0x4C414354;
    g_7101976990 = 0x54414354;
    g_7101976994 = 0x41434D50;
    g_7101976998 = 0x49434D50;
    g_710197699C = 0xFFFFFFFFFFFFFFFF;
    g_71019769A4 = RegisterType(0xA8000B63, (const void*)&F_710106DE20,
                                (const void*)&F_710106DEC0);  // hot
}

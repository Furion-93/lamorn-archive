// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A720B4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_7101A720B4 g_7101A720B4;  // 0x7101A720B4
extern u64a4 g_7101A720C8;  // 0x7101A720C8
extern u32 g_7101A72078;  // 0x7101A72078
extern u32 g_7101A7207C;  // 0x7101A7207C
extern u32 g_7101A72080;  // 0x7101A72080
extern u32 g_7101A72084;  // 0x7101A72084
extern u32 g_7101A72088;  // 0x7101A72088
extern u32 g_7101A7208C;  // 0x7101A7208C
extern u32 g_7101A72090;  // 0x7101A72090
extern u32 g_7101A72094;  // 0x7101A72094
extern u32 g_7101A72098;  // 0x7101A72098
extern u32 g_7101A7209C;  // 0x7101A7209C
extern u32 g_7101A720A0;  // 0x7101A720A0
extern u32 g_7101A720A4;  // 0x7101A720A4
extern u32 g_7101A720A8;  // 0x7101A720A8
extern u32 g_7101A720AC;  // 0x7101A720AC
extern u32 g_7101A720B0;  // 0x7101A720B0
extern bool g_7101A720D0;  // 0x7101A720D0
void F_71007E06D0(void*) __asm__("Fn_71007E06D0");
void F_7100839630(void*) __asm__("Fn_7100839630");

// 0x71012BACE0
void Init_012BACE0() {
    g_7101A72078 = 0;
    g_7101A7207C = 0x54484B41;
    g_7101A72080 = 0x434F4D50;
    g_7101A72084 = 0x54454D50;
    g_7101A72088 = 0;
    g_7101A7208C = 0x41435456;
    g_7101A72090 = 0x49435456;
    g_7101A72094 = 0;
    g_7101A72098 = 0x41435456;
    g_7101A7209C = 0x49435456;
    g_7101A720A0 = 0x5844454C;
    g_7101A720A4 = 0x4C414354;
    g_7101A720A8 = 0x54414354;
    g_7101A720AC = 0x41434D50;
    g_7101A720B0 = 0x49434D50;
    g_7101A720B4.f_0 = 0x69D08E75;
    g_7101A720B4.f_4 = 0;
    g_7101A720B4.f_C = 0;
    g_7101A720C8 = 0xFFFFFFFFFFFFFFFF;
    g_7101A720D0 = RegisterLocalType(0x4E1C964D, (const void*)&F_71007E06D0,
                                     (const void*)&F_7100839630);  // hot
}

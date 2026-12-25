// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019872E8;  // 0x71019872E8
extern u32 g_71019872EC;  // 0x71019872EC
extern u32 g_71019872F0;  // 0x71019872F0
extern u32 g_71019872F4;  // 0x71019872F4
extern u32 g_71019872F8;  // 0x71019872F8
extern u32 g_71019872FC;  // 0x71019872FC
extern u32 g_7101987300;  // 0x7101987300
extern u32 g_7101987304;  // 0x7101987304
extern u32 g_7101987308;  // 0x7101987308
extern u32 g_710198730C;  // 0x710198730C
extern u32 g_7101987310;  // 0x7101987310
extern u32 g_7101987314;  // 0x7101987314
extern u32 g_7101987318;  // 0x7101987318
extern u32 g_710198731C;  // 0x710198731C
extern u32 g_7101987320;  // 0x7101987320
extern bool g_7101987324;  // 0x7101987324
void F_7100C672A0(void*) __asm__("fn_7100C672A0");
void F_71006A6480(void*) __asm__("fn_71006A6480");

// 0x71010B6CC0
void Init_010B6CC0() {
    g_71019872E8 = 0;
    g_71019872EC = 0x54484B41;
    g_71019872F0 = 0x434F4D50;
    g_71019872F4 = 0x54454D50;
    g_71019872F8 = 0;
    g_71019872FC = 0x41435456;
    g_7101987300 = 0x49435456;
    g_7101987304 = 0;
    g_7101987308 = 0x41435456;
    g_710198730C = 0x49435456;
    g_7101987310 = 0x5844454C;
    g_7101987314 = 0x4C414354;
    g_7101987318 = 0x54414354;
    g_710198731C = 0x41434D50;
    g_7101987320 = 0x49434D50;
    g_7101987324 = RegisterType(0xD9286FE9, (const void*)&F_7100C672A0,
                                (const void*)&F_71006A6480);  // hot
}

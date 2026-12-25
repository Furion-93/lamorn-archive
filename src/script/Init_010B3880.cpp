// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019871E8;  // 0x71019871E8
extern u32 g_71019871EC;  // 0x71019871EC
extern u32 g_71019871F0;  // 0x71019871F0
extern u32 g_71019871F4;  // 0x71019871F4
extern u32 g_71019871F8;  // 0x71019871F8
extern u32 g_71019871FC;  // 0x71019871FC
extern u32 g_7101987200;  // 0x7101987200
extern u32 g_7101987204;  // 0x7101987204
extern u32 g_7101987208;  // 0x7101987208
extern u32 g_710198720C;  // 0x710198720C
extern u32 g_7101987210;  // 0x7101987210
extern u32 g_7101987214;  // 0x7101987214
extern u32 g_7101987218;  // 0x7101987218
extern u32 g_710198721C;  // 0x710198721C
extern u32 g_7101987220;  // 0x7101987220
extern bool g_7101987224;  // 0x7101987224
void F_71008C7480(void*) __asm__("Fn_71008C7480");
void F_71007F48D0(void*) __asm__("Fn_71007F48D0");

// 0x71010B3880
void Init_010B3880() {
    g_71019871E8 = 0;
    g_71019871EC = 0x54484B41;
    g_71019871F0 = 0x434F4D50;
    g_71019871F4 = 0x54454D50;
    g_71019871F8 = 0;
    g_71019871FC = 0x41435456;
    g_7101987200 = 0x49435456;
    g_7101987204 = 0;
    g_7101987208 = 0x41435456;
    g_710198720C = 0x49435456;
    g_7101987210 = 0x5844454C;
    g_7101987214 = 0x4C414354;
    g_7101987218 = 0x54414354;
    g_710198721C = 0x41434D50;
    g_7101987220 = 0x49434D50;
    g_7101987224 = RegisterType(0xB5F34BD6, (const void*)&F_71008C7480,
                                (const void*)&F_71007F48D0);  // hot
}

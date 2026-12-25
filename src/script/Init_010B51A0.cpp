// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101987268;  // 0x7101987268
extern u32 g_710198726C;  // 0x710198726C
extern u32 g_7101987270;  // 0x7101987270
extern u32 g_7101987274;  // 0x7101987274
extern u32 g_7101987278;  // 0x7101987278
extern u32 g_710198727C;  // 0x710198727C
extern u32 g_7101987280;  // 0x7101987280
extern u32 g_7101987284;  // 0x7101987284
extern u32 g_7101987288;  // 0x7101987288
extern u32 g_710198728C;  // 0x710198728C
extern u32 g_7101987290;  // 0x7101987290
extern u32 g_7101987294;  // 0x7101987294
extern u32 g_7101987298;  // 0x7101987298
extern u32 g_710198729C;  // 0x710198729C
extern u32 g_71019872A0;  // 0x71019872A0
extern bool g_71019872A4;  // 0x71019872A4
void F_7100C66A40(void*) __asm__("fn_7100C66A40");
void F_7100C66BF0(void*) __asm__("fn_7100C66BF0");

// 0x71010B51A0
void Init_010B51A0() {
    g_7101987268 = 0;
    g_710198726C = 0x54484B41;
    g_7101987270 = 0x434F4D50;
    g_7101987274 = 0x54454D50;
    g_7101987278 = 0;
    g_710198727C = 0x41435456;
    g_7101987280 = 0x49435456;
    g_7101987284 = 0;
    g_7101987288 = 0x41435456;
    g_710198728C = 0x49435456;
    g_7101987290 = 0x5844454C;
    g_7101987294 = 0x4C414354;
    g_7101987298 = 0x54414354;
    g_710198729C = 0x41434D50;
    g_71019872A0 = 0x49434D50;
    g_71019872A4 = RegisterType(0x44A7D1AA, (const void*)&F_7100C66A40,
                                (const void*)&F_7100C66BF0);  // hot
}

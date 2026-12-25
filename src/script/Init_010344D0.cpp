// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101974370;  // 0x7101974370
extern u32 g_7101974374;  // 0x7101974374
extern u32 g_7101974378;  // 0x7101974378
extern u32 g_710197437C;  // 0x710197437C
extern u32 g_7101974380;  // 0x7101974380
extern u32 g_7101974384;  // 0x7101974384
extern u32 g_7101974388;  // 0x7101974388
extern u32 g_710197438C;  // 0x710197438C
extern u32 g_7101974390;  // 0x7101974390
extern u32 g_7101974394;  // 0x7101974394
extern u32 g_7101974398;  // 0x7101974398
extern u32 g_710197439C;  // 0x710197439C
extern u32 g_71019743A0;  // 0x71019743A0
extern u32 g_71019743A4;  // 0x71019743A4
extern u32 g_71019743A8;  // 0x71019743A8
extern bool g_71019743AC;  // 0x71019743AC
void F_7101033E50(void*) __asm__("Fn_7101033E50");
void F_7101033EF0(void*) __asm__("Fn_7101033EF0");

// 0x71010344D0
void Init_010344D0() {
    g_7101974370 = 0;
    g_7101974374 = 0x54484B41;
    g_7101974378 = 0x434F4D50;
    g_710197437C = 0x54454D50;
    g_7101974380 = 0;
    g_7101974384 = 0x41435456;
    g_7101974388 = 0x49435456;
    g_710197438C = 0;
    g_7101974390 = 0x41435456;
    g_7101974394 = 0x49435456;
    g_7101974398 = 0x5844454C;
    g_710197439C = 0x4C414354;
    g_71019743A0 = 0x54414354;
    g_71019743A4 = 0x41434D50;
    g_71019743A8 = 0x49434D50;
    g_71019743AC = RegisterType(0x5E7C44C4, (const void*)&F_7101033E50,
                                (const void*)&F_7101033EF0);  // hot
}

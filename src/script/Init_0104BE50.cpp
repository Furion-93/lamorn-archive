// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101975338;  // 0x7101975338
extern u32 g_710197533C;  // 0x710197533C
extern u32 g_7101975340;  // 0x7101975340
extern u32 g_7101975344;  // 0x7101975344
extern u32 g_7101975348;  // 0x7101975348
extern u32 g_710197534C;  // 0x710197534C
extern u32 g_7101975350;  // 0x7101975350
extern u32 g_7101975354;  // 0x7101975354
extern u32 g_7101975358;  // 0x7101975358
extern u32 g_710197535C;  // 0x710197535C
extern u32 g_7101975360;  // 0x7101975360
extern u32 g_7101975364;  // 0x7101975364
extern u32 g_7101975368;  // 0x7101975368
extern u32 g_710197536C;  // 0x710197536C
extern u32 g_7101975370;  // 0x7101975370
extern bool g_7101975374;  // 0x7101975374
void F_71006FC870(void*) __asm__("Fn_71006FC870");
void F_7100610C80(void*) __asm__("Fn_7100610C80");

// 0x710104BE50
void Init_0104BE50() {
    g_7101975338 = 0;
    g_710197533C = 0x54484B41;
    g_7101975340 = 0x434F4D50;
    g_7101975344 = 0x54454D50;
    g_7101975348 = 0;
    g_710197534C = 0x41435456;
    g_7101975350 = 0x49435456;
    g_7101975354 = 0;
    g_7101975358 = 0x41435456;
    g_710197535C = 0x49435456;
    g_7101975360 = 0x5844454C;
    g_7101975364 = 0x4C414354;
    g_7101975368 = 0x54414354;
    g_710197536C = 0x41434D50;
    g_7101975370 = 0x49434D50;
    g_7101975374 = RegisterType(0x71654BFD, (const void*)&F_71006FC870,
                                (const void*)&F_7100610C80);  // hot
}

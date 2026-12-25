// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

extern u64a4 g_71019A922C;  // 0x71019A922C
extern u32 g_71019A9234;  // 0x71019A9234
extern u32 g_71019A9238;  // 0x71019A9238
extern u32 g_71019A923C;  // 0x71019A923C
extern u32 g_71019A9240;  // 0x71019A9240
extern u32 g_71019A9244;  // 0x71019A9244
extern u32 g_71019A9248;  // 0x71019A9248
extern u32 g_71019A924C;  // 0x71019A924C
extern u32 g_71019A9250;  // 0x71019A9250
extern u32 g_71019A9254;  // 0x71019A9254
extern u32 g_71019A925C;  // 0x71019A925C
extern u32 g_71019A9260;  // 0x71019A9260
extern u32 g_71019A9258;  // 0x71019A9258
extern u32 g_71019A9264;  // 0x71019A9264
extern u32 g_71019A9268;  // 0x71019A9268
extern u32 g_71019A926C;  // 0x71019A926C
extern bool g_71019A9270;  // 0x71019A9270
void F_71008DEA70(void*) __asm__("Fn_71008DEA70");
void F_71008DEC60(void*) __asm__("Fn_71008DEC60");

// 0x710116EE90
void Init_0116EE90() {
    g_71019A9234 = 0;
    g_71019A9238 = 0x54484B41;
    g_71019A922C = 0xFFFFFFFFFFFFFFFF;
    g_71019A923C = 0x434F4D50;
    g_71019A9240 = 0x54454D50;
    g_71019A9244 = 0;
    g_71019A9248 = 0x41435456;
    g_71019A924C = 0x49435456;
    g_71019A9250 = 0;
    g_71019A9254 = 0x41435456;
    g_71019A925C = 0x5844454C;
    g_71019A9260 = 0x4C414354;
    g_71019A9258 = 0x49435456;
    g_71019A9264 = 0x54414354;
    g_71019A9268 = 0x41434D50;
    g_71019A926C = 0x49434D50;
    g_71019A9270 = RegisterType(0xE85A7803, (const void*)&F_71008DEA70,
                                (const void*)&F_71008DEC60);  // hot
}

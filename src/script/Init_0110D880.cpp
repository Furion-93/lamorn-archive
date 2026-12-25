// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_710198F240;  // 0x710198F240
extern u32 g_710198F244;  // 0x710198F244
extern u32 g_710198F248;  // 0x710198F248
extern u32 g_710198F24C;  // 0x710198F24C
extern u32 g_710198F250;  // 0x710198F250
extern u32 g_710198F254;  // 0x710198F254
extern u32 g_710198F258;  // 0x710198F258
extern u32 g_710198F25C;  // 0x710198F25C
extern u32 g_710198F260;  // 0x710198F260
extern u32 g_710198F264;  // 0x710198F264
extern u32 g_710198F268;  // 0x710198F268
extern u32 g_710198F26C;  // 0x710198F26C
extern u32 g_710198F270;  // 0x710198F270
extern u32 g_710198F274;  // 0x710198F274
extern u32 g_710198F278;  // 0x710198F278
extern bool g_710198F27C;  // 0x710198F27C
void F_7100C738E0(void*) __asm__("fn_7100C738E0");
void F_7100C739F0(void*) __asm__("fn_7100C739F0");

// 0x710110D880
void Init_0110D880() {
    g_710198F240 = 0;
    g_710198F244 = 0x54484B41;
    g_710198F248 = 0x434F4D50;
    g_710198F24C = 0x54454D50;
    g_710198F250 = 0;
    g_710198F254 = 0x41435456;
    g_710198F258 = 0x49435456;
    g_710198F25C = 0;
    g_710198F260 = 0x41435456;
    g_710198F264 = 0x49435456;
    g_710198F268 = 0x5844454C;
    g_710198F26C = 0x4C414354;
    g_710198F270 = 0x54414354;
    g_710198F274 = 0x41434D50;
    g_710198F278 = 0x49434D50;
    g_710198F27C = RegisterType(0x71FB80C6, (const void*)&F_7100C738E0,
                                (const void*)&F_7100C739F0);  // hot
}

// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

extern u64a4 g_7101A71EEC;  // 0x7101A71EEC
extern u32 g_7101A71EB0;  // 0x7101A71EB0
extern u32 g_7101A71EB4;  // 0x7101A71EB4
extern u32 g_7101A71EB8;  // 0x7101A71EB8
extern u32 g_7101A71EBC;  // 0x7101A71EBC
extern u32 g_7101A71EC0;  // 0x7101A71EC0
extern u32 g_7101A71EC4;  // 0x7101A71EC4
extern u32 g_7101A71EC8;  // 0x7101A71EC8
extern u32 g_7101A71ECC;  // 0x7101A71ECC
extern u32 g_7101A71ED0;  // 0x7101A71ED0
extern u32 g_7101A71ED4;  // 0x7101A71ED4
extern u32 g_7101A71ED8;  // 0x7101A71ED8
extern u32 g_7101A71EDC;  // 0x7101A71EDC
extern u32 g_7101A71EE0;  // 0x7101A71EE0
extern u32 g_7101A71EE4;  // 0x7101A71EE4
extern u32 g_7101A71EE8;  // 0x7101A71EE8
extern bool g_7101A71EF4;  // 0x7101A71EF4
void F_71012B6280(void*) __asm__("Fn_71012B6280");
void F_71012B6320(void*) __asm__("Fn_71012B6320");

// 0x71012B86F0
void Init_012B86F0() {
    g_7101A71EB0 = 0;
    g_7101A71EB4 = 0x54484B41;
    g_7101A71EB8 = 0x434F4D50;
    g_7101A71EBC = 0x54454D50;
    g_7101A71EC0 = 0;
    g_7101A71EC4 = 0x41435456;
    g_7101A71EC8 = 0x49435456;
    g_7101A71ECC = 0;
    g_7101A71ED0 = 0x41435456;
    g_7101A71ED4 = 0x49435456;
    g_7101A71ED8 = 0x5844454C;
    g_7101A71EDC = 0x4C414354;
    g_7101A71EE0 = 0x54414354;
    g_7101A71EE4 = 0x41434D50;
    g_7101A71EE8 = 0x49434D50;
    g_7101A71EEC = 0xFFFFFFFFFFFFFFFF;
    g_7101A71EF4 = RegisterLocalType(0xEFDD41BC, (const void*)&F_71012B6280,
                                     (const void*)&F_71012B6320);  // hot
}

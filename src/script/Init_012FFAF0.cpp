// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

extern Guid g_7101A8AF00;  // 0x7101A8AF00
extern u64a4 g_7101A8AF10;  // 0x7101A8AF10
extern u32 g_7101A8AEC4;  // 0x7101A8AEC4
extern u32 g_7101A8AEC8;  // 0x7101A8AEC8
extern u32 g_7101A8AECC;  // 0x7101A8AECC
extern u32 g_7101A8AED0;  // 0x7101A8AED0
extern u32 g_7101A8AED4;  // 0x7101A8AED4
extern u32 g_7101A8AED8;  // 0x7101A8AED8
extern u32 g_7101A8AEDC;  // 0x7101A8AEDC
extern u32 g_7101A8AEE0;  // 0x7101A8AEE0
extern u32 g_7101A8AEE4;  // 0x7101A8AEE4
extern u32 g_7101A8AEE8;  // 0x7101A8AEE8
extern u32 g_7101A8AEEC;  // 0x7101A8AEEC
extern u32 g_7101A8AEF0;  // 0x7101A8AEF0
extern u32 g_7101A8AEF4;  // 0x7101A8AEF4
extern u32 g_7101A8AEF8;  // 0x7101A8AEF8
extern u32 g_7101A8AEFC;  // 0x7101A8AEFC
extern bool g_7101A8AF18;  // 0x7101A8AF18
void F_7100AE3E60(void*) __asm__("Fn_7100AE3E60");
void F_7100AE8B70(void*) __asm__("Fn_7100AE8B70");

// 0x71012FFAF0
void Init_012FFAF0() {
    g_7101A8AEC4 = 0;
    g_7101A8AEC8 = 0x54484B41;
    g_7101A8AECC = 0x434F4D50;
    g_7101A8AED0 = 0x54454D50;
    g_7101A8AED4 = 0;
    g_7101A8AED8 = 0x41435456;
    g_7101A8AEDC = 0x49435456;
    g_7101A8AEE0 = 0;
    g_7101A8AEE4 = 0x41435456;
    g_7101A8AEE8 = 0x49435456;
    g_7101A8AEEC = 0x5844454C;
    g_7101A8AEF0 = 0x4C414354;
    g_7101A8AEF4 = 0x54414354;
    g_7101A8AEF8 = 0x41434D50;
    g_7101A8AEFC = 0x49434D50;
    g_7101A8AF00 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011", 0x24);
    g_7101A8AF10 = 0xFFFFFFFFFFFFFFFF;
    g_7101A8AF18 = RegisterLocalType(0xB9D0A20F, (const void*)&F_7100AE3E60,
                                     (const void*)&F_7100AE8B70);  // hot
}

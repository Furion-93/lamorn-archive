// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

extern u64a4 g_7101A8ABA8;  // 0x7101A8ABA8
extern u64a4 g_7101A8ABB0;  // 0x7101A8ABB0
extern u32 g_7101A8AB6C;  // 0x7101A8AB6C
extern u32 g_7101A8AB70;  // 0x7101A8AB70
extern u32 g_7101A8AB74;  // 0x7101A8AB74
extern u32 g_7101A8AB78;  // 0x7101A8AB78
extern u32 g_7101A8AB7C;  // 0x7101A8AB7C
extern u32 g_7101A8AB80;  // 0x7101A8AB80
extern u32 g_7101A8AB84;  // 0x7101A8AB84
extern u32 g_7101A8AB88;  // 0x7101A8AB88
extern u32 g_7101A8AB8C;  // 0x7101A8AB8C
extern u32 g_7101A8AB90;  // 0x7101A8AB90
extern u32 g_7101A8AB94;  // 0x7101A8AB94
extern u32 g_7101A8AB98;  // 0x7101A8AB98
extern u32 g_7101A8AB9C;  // 0x7101A8AB9C
extern u32 g_7101A8ABA0;  // 0x7101A8ABA0
extern u32 g_7101A8ABA4;  // 0x7101A8ABA4
extern bool g_7101A8ABB8;  // 0x7101A8ABB8
void F_710083F910(void*) __asm__("Fn_710083F910");
void F_71008F1F00(void*) __asm__("Fn_71008F1F00");

// 0x71012F6A80
void Init_012F6A80() {
    g_7101A8AB6C = 0;
    g_7101A8AB70 = 0x54484B41;
    g_7101A8AB74 = 0x434F4D50;
    g_7101A8AB78 = 0x54454D50;
    g_7101A8AB7C = 0;
    g_7101A8AB80 = 0x41435456;
    g_7101A8AB84 = 0x49435456;
    g_7101A8AB88 = 0;
    g_7101A8AB8C = 0x41435456;
    g_7101A8AB90 = 0x49435456;
    g_7101A8AB94 = 0x5844454C;
    g_7101A8AB98 = 0x4C414354;
    g_7101A8AB9C = 0x54414354;
    g_7101A8ABA0 = 0x41434D50;
    g_7101A8ABA4 = 0x49434D50;
    g_7101A8ABA8 = 0xFFFFFFFFFFFFFFFF;
    g_7101A8ABB0 = 0xFFFFFFFFFFFFFFFF;
    g_7101A8ABB8 = RegisterLocalType(0xA510455, (const void*)&F_710083F910,
                                     (const void*)&F_71008F1F00);  // hot
}

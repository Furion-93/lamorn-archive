// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101A8A8C8;  // 0x7101A8A8C8
extern u32 g_7101A8A8CC;  // 0x7101A8A8CC
extern u32 g_7101A8A8D0;  // 0x7101A8A8D0
extern u32 g_7101A8A8D4;  // 0x7101A8A8D4
extern u32 g_7101A8A8D8;  // 0x7101A8A8D8
extern u32 g_7101A8A8DC;  // 0x7101A8A8DC
extern u32 g_7101A8A8E0;  // 0x7101A8A8E0
extern u32 g_7101A8A8E4;  // 0x7101A8A8E4
extern u32 g_7101A8A8E8;  // 0x7101A8A8E8
extern u32 g_7101A8A8EC;  // 0x7101A8A8EC
extern u32 g_7101A8A8F0;  // 0x7101A8A8F0
extern u32 g_7101A8A8F4;  // 0x7101A8A8F4
extern u32 g_7101A8A8F8;  // 0x7101A8A8F8
extern u32 g_7101A8A8FC;  // 0x7101A8A8FC
extern u32 g_7101A8A900;  // 0x7101A8A900
extern bool g_7101A8A904;  // 0x7101A8A904
void F_71007534F0(void*) __asm__("Fn_71007534F0");
void F_7100679AC0(void*) __asm__("Fn_7100679AC0");

// 0x71012EFCF0
void Init_012EFCF0() {
    g_7101A8A8C8 = 0;
    g_7101A8A8CC = 0x54484B41;
    g_7101A8A8D0 = 0x434F4D50;
    g_7101A8A8D4 = 0x54454D50;
    g_7101A8A8D8 = 0;
    g_7101A8A8DC = 0x41435456;
    g_7101A8A8E0 = 0x49435456;
    g_7101A8A8E4 = 0;
    g_7101A8A8E8 = 0x41435456;
    g_7101A8A8EC = 0x49435456;
    g_7101A8A8F0 = 0x5844454C;
    g_7101A8A8F4 = 0x4C414354;
    g_7101A8A8F8 = 0x54414354;
    g_7101A8A8FC = 0x41434D50;
    g_7101A8A900 = 0x49434D50;
    g_7101A8A904 = RegisterLocalType(0xF6F63F0A, (const void*)&F_71007534F0,
                                     (const void*)&F_7100679AC0);  // hot
}

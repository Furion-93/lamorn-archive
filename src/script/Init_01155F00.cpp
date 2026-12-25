// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

extern u64a4 g_710199D91C;  // 0x710199D91C
extern u64a4 g_710199D924;  // 0x710199D924
extern u32 g_710199D8E0;  // 0x710199D8E0
extern u32 g_710199D8E4;  // 0x710199D8E4
extern u32 g_710199D8E8;  // 0x710199D8E8
extern u32 g_710199D8EC;  // 0x710199D8EC
extern u32 g_710199D8F0;  // 0x710199D8F0
extern u32 g_710199D8F4;  // 0x710199D8F4
extern u32 g_710199D8F8;  // 0x710199D8F8
extern u32 g_710199D8FC;  // 0x710199D8FC
extern u32 g_710199D900;  // 0x710199D900
extern u32 g_710199D904;  // 0x710199D904
extern u32 g_710199D908;  // 0x710199D908
extern u32 g_710199D90C;  // 0x710199D90C
extern u32 g_710199D910;  // 0x710199D910
extern u32 g_710199D914;  // 0x710199D914
extern u32 g_710199D918;  // 0x710199D918
extern bool g_710199D92C;  // 0x710199D92C
void F_7100A05A80(void*) __asm__("Fn_7100A05A80");
void F_7100A67100(void*) __asm__("Fn_7100A67100");

// 0x7101155F00
void Init_01155F00() {
    g_710199D8E0 = 0;
    g_710199D8E4 = 0x54484B41;
    g_710199D8E8 = 0x434F4D50;
    g_710199D8EC = 0x54454D50;
    g_710199D8F0 = 0;
    g_710199D8F4 = 0x41435456;
    g_710199D8F8 = 0x49435456;
    g_710199D8FC = 0;
    g_710199D900 = 0x41435456;
    g_710199D904 = 0x49435456;
    g_710199D908 = 0x5844454C;
    g_710199D90C = 0x4C414354;
    g_710199D910 = 0x54414354;
    g_710199D914 = 0x41434D50;
    g_710199D918 = 0x49434D50;
    g_710199D91C = 0xFFFFFFFFFFFFFFFF;
    g_710199D924 = 0xFFFFFFFFFFFFFFFF;
    g_710199D92C = RegisterType(0xB93BFEB8, (const void*)&F_7100A05A80,
                                (const void*)&F_7100A67100);  // hot
}

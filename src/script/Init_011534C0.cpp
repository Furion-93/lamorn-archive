// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

extern u64a4 g_710199BC0C;  // 0x710199BC0C
extern u32 g_710199BC14;  // 0x710199BC14
extern u32 g_710199BC18;  // 0x710199BC18
extern u32 g_710199BC1C;  // 0x710199BC1C
extern u32 g_710199BC20;  // 0x710199BC20
extern u32 g_710199BC24;  // 0x710199BC24
extern u32 g_710199BC28;  // 0x710199BC28
extern u32 g_710199BC2C;  // 0x710199BC2C
extern u32 g_710199BC30;  // 0x710199BC30
extern u32 g_710199BC34;  // 0x710199BC34
extern u32 g_710199BC38;  // 0x710199BC38
extern u32 g_710199BC3C;  // 0x710199BC3C
extern u32 g_710199BC40;  // 0x710199BC40
extern u32 g_710199BC44;  // 0x710199BC44
extern u32 g_710199BC48;  // 0x710199BC48
extern u32 g_710199BC4C;  // 0x710199BC4C
extern u32 g_710199BC50;  // 0x710199BC50
extern bool g_710199D874;  // 0x710199D874
void F_710069ABF0(void*) __asm__("Fn_710069ABF0");
void F_71007DF5F0(void*) __asm__("Fn_71007DF5F0");

// 0x71011534C0
void Init_011534C0() {
    g_710199BC14 = 0;
    g_710199BC18 = 0x54484B41;
    g_710199BC0C = 0xFFFFFFFFFFFFFFFF;
    g_710199BC1C = 0x434F4D50;
    g_710199BC20 = 0x54454D50;
    g_710199BC24 = 0;
    g_710199BC28 = 0x41435456;
    g_710199BC2C = 0x49435456;
    g_710199BC30 = 0;
    g_710199BC34 = 0x41435456;
    g_710199BC38 = 0x49435456;
    g_710199BC3C = 0x5844454C;
    g_710199BC40 = 0x4C414354;
    g_710199BC44 = 0x54414354;
    g_710199BC48 = 0x41434D50;
    g_710199BC4C = 0x49434D50;
    g_710199BC50 = 0;
    g_710199D874 = RegisterType(0xC87C4554, (const void*)&F_710069ABF0,
                                (const void*)&F_71007DF5F0);  // hot
}

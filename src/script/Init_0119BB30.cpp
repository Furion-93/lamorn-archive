// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019ABD38;  // 0x71019ABD38
extern u32 g_71019ABD3C;  // 0x71019ABD3C
extern u32 g_71019ABD40;  // 0x71019ABD40
extern u32 g_71019ABD44;  // 0x71019ABD44
extern u32 g_71019ABD48;  // 0x71019ABD48
extern u32 g_71019ABD4C;  // 0x71019ABD4C
extern u32 g_71019ABD50;  // 0x71019ABD50
extern u32 g_71019ABD54;  // 0x71019ABD54
extern u32 g_71019ABD58;  // 0x71019ABD58
extern u32 g_71019ABD5C;  // 0x71019ABD5C
extern u32 g_71019ABD60;  // 0x71019ABD60
extern u32 g_71019ABD64;  // 0x71019ABD64
extern u32 g_71019ABD68;  // 0x71019ABD68
extern u32 g_71019ABD6C;  // 0x71019ABD6C
extern u32 g_71019ABD70;  // 0x71019ABD70
extern bool g_71019ABD74;  // 0x71019ABD74
void F_71009248B0(void*) __asm__("Fn_71009248B0");
void F_7100868230(void*) __asm__("Fn_7100868230");

// 0x710119BB30
void Init_0119BB30() {
    g_71019ABD38 = 0;
    g_71019ABD3C = 0x54484B41;
    g_71019ABD40 = 0x434F4D50;
    g_71019ABD44 = 0x54454D50;
    g_71019ABD48 = 0;
    g_71019ABD4C = 0x41435456;
    g_71019ABD50 = 0x49435456;
    g_71019ABD54 = 0;
    g_71019ABD58 = 0x41435456;
    g_71019ABD5C = 0x49435456;
    g_71019ABD60 = 0x5844454C;
    g_71019ABD64 = 0x4C414354;
    g_71019ABD68 = 0x54414354;
    g_71019ABD6C = 0x41434D50;
    g_71019ABD70 = 0x49434D50;
    g_71019ABD74 = RegisterType(0x3CCA7BB9, (const void*)&F_71009248B0,
                                (const void*)&F_7100868230);  // hot
}

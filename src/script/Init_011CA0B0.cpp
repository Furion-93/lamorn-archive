// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019BDECC;  // 0x71019BDECC
extern u32 g_71019BDED0;  // 0x71019BDED0
extern u32 g_71019BDED4;  // 0x71019BDED4
extern u32 g_71019BDED8;  // 0x71019BDED8
extern u32 g_71019BDEDC;  // 0x71019BDEDC
extern u32 g_71019BDEE0;  // 0x71019BDEE0
extern u32 g_71019BDEE4;  // 0x71019BDEE4
extern u32 g_71019BDEE8;  // 0x71019BDEE8
extern u32 g_71019BDEEC;  // 0x71019BDEEC
extern u32 g_71019BDEF0;  // 0x71019BDEF0
extern u32 g_71019BDEF4;  // 0x71019BDEF4
extern u32 g_71019BDEF8;  // 0x71019BDEF8
extern u32 g_71019BDEFC;  // 0x71019BDEFC
extern u32 g_71019BDF00;  // 0x71019BDF00
extern u32 g_71019BDF04;  // 0x71019BDF04
extern bool g_71019BDF08;  // 0x71019BDF08
void F_71008E1FE0(void*) __asm__("Fn_71008E1FE0");
void F_7100808170(void*) __asm__("Fn_7100808170");

// 0x71011CA0B0
void Init_011CA0B0() {
    g_71019BDECC = 0;
    g_71019BDED0 = 0x54484B41;
    g_71019BDED4 = 0x434F4D50;
    g_71019BDED8 = 0x54454D50;
    g_71019BDEDC = 0;
    g_71019BDEE0 = 0x41435456;
    g_71019BDEE4 = 0x49435456;
    g_71019BDEE8 = 0;
    g_71019BDEEC = 0x41435456;
    g_71019BDEF0 = 0x49435456;
    g_71019BDEF4 = 0x5844454C;
    g_71019BDEF8 = 0x4C414354;
    g_71019BDEFC = 0x54414354;
    g_71019BDF00 = 0x41434D50;
    g_71019BDF04 = 0x49434D50;
    g_71019BDF08 = RegisterType(0x61EB4904, (const void*)&F_71008E1FE0,
                                (const void*)&F_7100808170);  // hot
}

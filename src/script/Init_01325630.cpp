// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101A98EA0;  // 0x7101A98EA0
extern u32 g_7101A98EA4;  // 0x7101A98EA4
extern u32 g_7101A98EA8;  // 0x7101A98EA8
extern u32 g_7101A98EAC;  // 0x7101A98EAC
extern u32 g_7101A98EB0;  // 0x7101A98EB0
extern u32 g_7101A98EB4;  // 0x7101A98EB4
extern u32 g_7101A98EB8;  // 0x7101A98EB8
extern u32 g_7101A98EBC;  // 0x7101A98EBC
extern u32 g_7101A98EC0;  // 0x7101A98EC0
extern u32 g_7101A98EC4;  // 0x7101A98EC4
extern u32 g_7101A98EC8;  // 0x7101A98EC8
extern u32 g_7101A98ECC;  // 0x7101A98ECC
extern u32 g_7101A98ED0;  // 0x7101A98ED0
extern u32 g_7101A98ED4;  // 0x7101A98ED4
extern u32 g_7101A98ED8;  // 0x7101A98ED8
extern bool g_7101A98EDC;  // 0x7101A98EDC
void F_71007E8AF0(void*) __asm__("Fn_71007E8AF0");
void F_71008223A0(void*) __asm__("Fn_71008223A0");

// 0x7101325630
void Init_01325630() {
    g_7101A98EA0 = 0;
    g_7101A98EA4 = 0x54484B41;
    g_7101A98EA8 = 0x434F4D50;
    g_7101A98EAC = 0x54454D50;
    g_7101A98EB0 = 0;
    g_7101A98EB4 = 0x41435456;
    g_7101A98EB8 = 0x49435456;
    g_7101A98EBC = 0;
    g_7101A98EC0 = 0x41435456;
    g_7101A98EC4 = 0x49435456;
    g_7101A98EC8 = 0x5844454C;
    g_7101A98ECC = 0x4C414354;
    g_7101A98ED0 = 0x54414354;
    g_7101A98ED4 = 0x41434D50;
    g_7101A98ED8 = 0x49434D50;
    g_7101A98EDC = RegisterLocalType(0xD8384F4, (const void*)&F_71007E8AF0,
                                     (const void*)&F_71008223A0);  // hot
}

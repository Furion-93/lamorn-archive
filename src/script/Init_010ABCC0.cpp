// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101986EA8;  // 0x7101986EA8
extern u32 g_7101986EAC;  // 0x7101986EAC
extern u32 g_7101986EB0;  // 0x7101986EB0
extern u32 g_7101986EB4;  // 0x7101986EB4
extern u32 g_7101986EB8;  // 0x7101986EB8
extern u32 g_7101986EBC;  // 0x7101986EBC
extern u32 g_7101986EC0;  // 0x7101986EC0
extern u32 g_7101986EC4;  // 0x7101986EC4
extern u32 g_7101986EC8;  // 0x7101986EC8
extern u32 g_7101986ECC;  // 0x7101986ECC
extern u32 g_7101986ED0;  // 0x7101986ED0
extern u32 g_7101986ED4;  // 0x7101986ED4
extern u32 g_7101986ED8;  // 0x7101986ED8
extern u32 g_7101986EDC;  // 0x7101986EDC
extern u32 g_7101986EE0;  // 0x7101986EE0
extern bool g_7101986EE4;  // 0x7101986EE4
void F_71010AB420(void*) __asm__("Fn_71010AB420");
void F_71010AB4C0(void*) __asm__("Fn_71010AB4C0");

// 0x71010ABCC0
void Init_010ABCC0() {
    g_7101986EA8 = 0;
    g_7101986EAC = 0x54484B41;
    g_7101986EB0 = 0x434F4D50;
    g_7101986EB4 = 0x54454D50;
    g_7101986EB8 = 0;
    g_7101986EBC = 0x41435456;
    g_7101986EC0 = 0x49435456;
    g_7101986EC4 = 0;
    g_7101986EC8 = 0x41435456;
    g_7101986ECC = 0x49435456;
    g_7101986ED0 = 0x5844454C;
    g_7101986ED4 = 0x4C414354;
    g_7101986ED8 = 0x54414354;
    g_7101986EDC = 0x41434D50;
    g_7101986EE0 = 0x49434D50;
    g_7101986EE4 = RegisterType(0xF380D4A8, (const void*)&F_71010AB420,
                                (const void*)&F_71010AB4C0);  // hot
}

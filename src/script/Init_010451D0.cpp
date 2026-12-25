// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101974EA8;  // 0x7101974EA8
extern u32 g_7101974EAC;  // 0x7101974EAC
extern u32 g_7101974EB0;  // 0x7101974EB0
extern u32 g_7101974EB4;  // 0x7101974EB4
extern u32 g_7101974EB8;  // 0x7101974EB8
extern u32 g_7101974EBC;  // 0x7101974EBC
extern u32 g_7101974EC0;  // 0x7101974EC0
extern u32 g_7101974EC4;  // 0x7101974EC4
extern u32 g_7101974EC8;  // 0x7101974EC8
extern u32 g_7101974ECC;  // 0x7101974ECC
extern u32 g_7101974ED0;  // 0x7101974ED0
extern u32 g_7101974ED4;  // 0x7101974ED4
extern u32 g_7101974ED8;  // 0x7101974ED8
extern u32 g_7101974EDC;  // 0x7101974EDC
extern u32 g_7101974EE0;  // 0x7101974EE0
extern bool g_7101974EE4;  // 0x7101974EE4
void F_7101044C00(void*) __asm__("Fn_7101044C00");
void F_7101044CA0(void*) __asm__("Fn_7101044CA0");

// 0x71010451D0
void Init_010451D0() {
    g_7101974EA8 = 0;
    g_7101974EAC = 0x54484B41;
    g_7101974EB0 = 0x434F4D50;
    g_7101974EB4 = 0x54454D50;
    g_7101974EB8 = 0;
    g_7101974EBC = 0x41435456;
    g_7101974EC0 = 0x49435456;
    g_7101974EC4 = 0;
    g_7101974EC8 = 0x41435456;
    g_7101974ECC = 0x49435456;
    g_7101974ED0 = 0x5844454C;
    g_7101974ED4 = 0x4C414354;
    g_7101974ED8 = 0x54414354;
    g_7101974EDC = 0x41434D50;
    g_7101974EE0 = 0x49434D50;
    g_7101974EE4 = RegisterType(0x83A02668, (const void*)&F_7101044C00,
                                (const void*)&F_7101044CA0);  // hot
}

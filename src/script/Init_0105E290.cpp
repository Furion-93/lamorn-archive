// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101975F34;  // 0x7101975F34
extern u32 g_7101975F38;  // 0x7101975F38
extern u32 g_7101975F3C;  // 0x7101975F3C
extern u32 g_7101975F40;  // 0x7101975F40
extern u32 g_7101975F44;  // 0x7101975F44
extern u32 g_7101975F48;  // 0x7101975F48
extern u32 g_7101975F4C;  // 0x7101975F4C
extern u32 g_7101975F50;  // 0x7101975F50
extern u32 g_7101975F54;  // 0x7101975F54
extern u32 g_7101975F58;  // 0x7101975F58
extern u32 g_7101975F5C;  // 0x7101975F5C
extern u32 g_7101975F60;  // 0x7101975F60
extern u32 g_7101975F64;  // 0x7101975F64
extern u32 g_7101975F68;  // 0x7101975F68
extern u32 g_7101975F6C;  // 0x7101975F6C
extern bool g_7101975F70;  // 0x7101975F70
void F_71008F9150(void*) __asm__("Fn_71008F9150");
void F_7100824E50(void*) __asm__("Fn_7100824E50");

// 0x710105E290
void Init_0105E290() {
    g_7101975F34 = 0;
    g_7101975F38 = 0x54484B41;
    g_7101975F3C = 0x434F4D50;
    g_7101975F40 = 0x54454D50;
    g_7101975F44 = 0;
    g_7101975F48 = 0x41435456;
    g_7101975F4C = 0x49435456;
    g_7101975F50 = 0;
    g_7101975F54 = 0x41435456;
    g_7101975F58 = 0x49435456;
    g_7101975F5C = 0x5844454C;
    g_7101975F60 = 0x4C414354;
    g_7101975F64 = 0x54414354;
    g_7101975F68 = 0x41434D50;
    g_7101975F6C = 0x49434D50;
    g_7101975F70 = RegisterType(0x7C471701, (const void*)&F_71008F9150,
                                (const void*)&F_7100824E50);  // hot
}

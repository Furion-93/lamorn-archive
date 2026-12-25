// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101987CB0;  // 0x7101987CB0
extern u32 g_7101987CB4;  // 0x7101987CB4
extern u32 g_7101987CB8;  // 0x7101987CB8
extern u32 g_7101987CBC;  // 0x7101987CBC
extern u32 g_7101987CC0;  // 0x7101987CC0
extern u32 g_7101987CC4;  // 0x7101987CC4
extern u32 g_7101987CC8;  // 0x7101987CC8
extern u32 g_7101987CCC;  // 0x7101987CCC
extern u32 g_7101987CD0;  // 0x7101987CD0
extern u32 g_7101987CD4;  // 0x7101987CD4
extern u32 g_7101987CD8;  // 0x7101987CD8
extern u32 g_7101987CDC;  // 0x7101987CDC
extern u32 g_7101987CE0;  // 0x7101987CE0
extern u32 g_7101987CE4;  // 0x7101987CE4
extern u32 g_7101987CE8;  // 0x7101987CE8
extern bool g_7101987CEC;  // 0x7101987CEC
void F_7100860710(void*) __asm__("Fn_7100860710");
void F_71008BEC20(void*) __asm__("Fn_71008BEC20");

// 0x71010CDA70
void Init_010CDA70() {
    g_7101987CB0 = 0;
    g_7101987CB4 = 0x54484B41;
    g_7101987CB8 = 0x434F4D50;
    g_7101987CBC = 0x54454D50;
    g_7101987CC0 = 0;
    g_7101987CC4 = 0x41435456;
    g_7101987CC8 = 0x49435456;
    g_7101987CCC = 0;
    g_7101987CD0 = 0x41435456;
    g_7101987CD4 = 0x49435456;
    g_7101987CD8 = 0x5844454C;
    g_7101987CDC = 0x4C414354;
    g_7101987CE0 = 0x54414354;
    g_7101987CE4 = 0x41434D50;
    g_7101987CE8 = 0x49434D50;
    g_7101987CEC = RegisterType(0xC538D36F, (const void*)&F_7100860710,
                                (const void*)&F_71008BEC20);  // hot
}

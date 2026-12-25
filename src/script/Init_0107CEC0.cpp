// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101978E48;  // 0x7101978E48
extern u32 g_7101978E4C;  // 0x7101978E4C
extern u32 g_7101978E50;  // 0x7101978E50
extern u32 g_7101978E54;  // 0x7101978E54
extern u32 g_7101978E58;  // 0x7101978E58
extern u32 g_7101978E5C;  // 0x7101978E5C
extern u32 g_7101978E60;  // 0x7101978E60
extern u32 g_7101978E64;  // 0x7101978E64
extern u32 g_7101978E68;  // 0x7101978E68
extern u32 g_7101978E6C;  // 0x7101978E6C
extern u32 g_7101978E70;  // 0x7101978E70
extern u32 g_7101978E74;  // 0x7101978E74
extern u32 g_7101978E78;  // 0x7101978E78
extern u32 g_7101978E7C;  // 0x7101978E7C
extern u32 g_7101978E80;  // 0x7101978E80
extern bool g_7101978E84;  // 0x7101978E84
void F_71008D5EF0(void*) __asm__("Fn_71008D5EF0");
void F_7100808570(void*) __asm__("Fn_7100808570");

// 0x710107CEC0
void Init_0107CEC0() {
    g_7101978E48 = 0;
    g_7101978E4C = 0x54484B41;
    g_7101978E50 = 0x434F4D50;
    g_7101978E54 = 0x54454D50;
    g_7101978E58 = 0;
    g_7101978E5C = 0x41435456;
    g_7101978E60 = 0x49435456;
    g_7101978E64 = 0;
    g_7101978E68 = 0x41435456;
    g_7101978E6C = 0x49435456;
    g_7101978E70 = 0x5844454C;
    g_7101978E74 = 0x4C414354;
    g_7101978E78 = 0x54414354;
    g_7101978E7C = 0x41434D50;
    g_7101978E80 = 0x49434D50;
    g_7101978E84 = RegisterType(0x2AA11A76, (const void*)&F_71008D5EF0,
                                (const void*)&F_7100808570);  // hot
}

// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101987168;  // 0x7101987168
extern u32 g_710198716C;  // 0x710198716C
extern u32 g_7101987170;  // 0x7101987170
extern u32 g_7101987174;  // 0x7101987174
extern u32 g_7101987178;  // 0x7101987178
extern u32 g_710198717C;  // 0x710198717C
extern u32 g_7101987180;  // 0x7101987180
extern u32 g_7101987184;  // 0x7101987184
extern u32 g_7101987188;  // 0x7101987188
extern u32 g_710198718C;  // 0x710198718C
extern u32 g_7101987190;  // 0x7101987190
extern u32 g_7101987194;  // 0x7101987194
extern u32 g_7101987198;  // 0x7101987198
extern u32 g_710198719C;  // 0x710198719C
extern u32 g_71019871A0;  // 0x71019871A0
extern bool g_71019871A4;  // 0x71019871A4
void F_71006D5020(void*) __asm__("Fn_71006D5020");
void F_71007D5CD0(void*) __asm__("Fn_71007D5CD0");

// 0x71010B2770
void Init_010B2770() {
    g_7101987168 = 0;
    g_710198716C = 0x54484B41;
    g_7101987170 = 0x434F4D50;
    g_7101987174 = 0x54454D50;
    g_7101987178 = 0;
    g_710198717C = 0x41435456;
    g_7101987180 = 0x49435456;
    g_7101987184 = 0;
    g_7101987188 = 0x41435456;
    g_710198718C = 0x49435456;
    g_7101987190 = 0x5844454C;
    g_7101987194 = 0x4C414354;
    g_7101987198 = 0x54414354;
    g_710198719C = 0x41434D50;
    g_71019871A0 = 0x49434D50;
    g_71019871A4 = RegisterType(0x1E855696, (const void*)&F_71006D5020,
                                (const void*)&F_71007D5CD0);  // hot
}

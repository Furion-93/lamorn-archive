// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101999164;  // 0x7101999164
extern u32 g_7101999168;  // 0x7101999168
extern u32 g_710199916C;  // 0x710199916C
extern u32 g_7101999170;  // 0x7101999170
extern u32 g_7101999174;  // 0x7101999174
extern u32 g_7101999178;  // 0x7101999178
extern u32 g_710199917C;  // 0x710199917C
extern u32 g_7101999180;  // 0x7101999180
extern u32 g_7101999184;  // 0x7101999184
extern u32 g_7101999188;  // 0x7101999188
extern u32 g_710199918C;  // 0x710199918C
extern u32 g_7101999190;  // 0x7101999190
extern u32 g_7101999194;  // 0x7101999194
extern u32 g_7101999198;  // 0x7101999198
extern u32 g_710199919C;  // 0x710199919C
extern bool g_71019991A0;  // 0x71019991A0
void F_7100A002F0(void*) __asm__("Fn_7100A002F0");
void F_7100971860(void*) __asm__("Fn_7100971860");

// 0x7101134FB0
void Init_01134FB0() {
    g_7101999164 = 0;
    g_7101999168 = 0x54484B41;
    g_710199916C = 0x434F4D50;
    g_7101999170 = 0x54454D50;
    g_7101999174 = 0;
    g_7101999178 = 0x41435456;
    g_710199917C = 0x49435456;
    g_7101999180 = 0;
    g_7101999184 = 0x41435456;
    g_7101999188 = 0x49435456;
    g_710199918C = 0x5844454C;
    g_7101999190 = 0x4C414354;
    g_7101999194 = 0x54414354;
    g_7101999198 = 0x41434D50;
    g_710199919C = 0x49434D50;
    g_71019991A0 = RegisterType(0xC9991902, (const void*)&F_7100A002F0,
                                (const void*)&F_7100971860);  // hot
}

// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_710198DE04;  // 0x710198DE04
extern u32 g_710198DE08;  // 0x710198DE08
extern u32 g_710198DE0C;  // 0x710198DE0C
extern u32 g_710198DE10;  // 0x710198DE10
extern u32 g_710198DE14;  // 0x710198DE14
extern u32 g_710198DE18;  // 0x710198DE18
extern u32 g_710198DE1C;  // 0x710198DE1C
extern u32 g_710198DE20;  // 0x710198DE20
extern u32 g_710198DE24;  // 0x710198DE24
extern u32 g_710198DE28;  // 0x710198DE28
extern u32 g_710198DE2C;  // 0x710198DE2C
extern u32 g_710198DE30;  // 0x710198DE30
extern u32 g_710198DE34;  // 0x710198DE34
extern u32 g_710198DE38;  // 0x710198DE38
extern u32 g_710198DE3C;  // 0x710198DE3C
extern bool g_710198DE40;  // 0x710198DE40
void F_7100698120(void*) __asm__("Fn_7100698120");
void F_7100722160(void*) __asm__("Fn_7100722160");

// 0x71010E8B30
void Init_010E8B30() {
    g_710198DE04 = 0;
    g_710198DE08 = 0x54484B41;
    g_710198DE0C = 0x434F4D50;
    g_710198DE10 = 0x54454D50;
    g_710198DE14 = 0;
    g_710198DE18 = 0x41435456;
    g_710198DE1C = 0x49435456;
    g_710198DE20 = 0;
    g_710198DE24 = 0x41435456;
    g_710198DE28 = 0x49435456;
    g_710198DE2C = 0x5844454C;
    g_710198DE30 = 0x4C414354;
    g_710198DE34 = 0x54414354;
    g_710198DE38 = 0x41434D50;
    g_710198DE3C = 0x49434D50;
    g_710198DE40 = RegisterType(0x80D8F0D7, (const void*)&F_7100698120,
                                (const void*)&F_7100722160);  // hot
}

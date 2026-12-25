// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_710198DC44;  // 0x710198DC44
extern u32 g_710198DC48;  // 0x710198DC48
extern u32 g_710198DC4C;  // 0x710198DC4C
extern u32 g_710198DC50;  // 0x710198DC50
extern u32 g_710198DC54;  // 0x710198DC54
extern u32 g_710198DC58;  // 0x710198DC58
extern u32 g_710198DC5C;  // 0x710198DC5C
extern u32 g_710198DC60;  // 0x710198DC60
extern u32 g_710198DC64;  // 0x710198DC64
extern u32 g_710198DC68;  // 0x710198DC68
extern u32 g_710198DC6C;  // 0x710198DC6C
extern u32 g_710198DC70;  // 0x710198DC70
extern u32 g_710198DC74;  // 0x710198DC74
extern u32 g_710198DC78;  // 0x710198DC78
extern u32 g_710198DC7C;  // 0x710198DC7C
extern bool g_710198DC80;  // 0x710198DC80
void F_7100C6DD90(void*) __asm__("fn_7100C6DD90");
void F_71003A6860(void*) __asm__("fn_71003A6860");

// 0x71010E3F20
void Init_010E3F20() {
    g_710198DC44 = 0;
    g_710198DC48 = 0x54484B41;
    g_710198DC4C = 0x434F4D50;
    g_710198DC50 = 0x54454D50;
    g_710198DC54 = 0;
    g_710198DC58 = 0x41435456;
    g_710198DC5C = 0x49435456;
    g_710198DC60 = 0;
    g_710198DC64 = 0x41435456;
    g_710198DC68 = 0x49435456;
    g_710198DC6C = 0x5844454C;
    g_710198DC70 = 0x4C414354;
    g_710198DC74 = 0x54414354;
    g_710198DC78 = 0x41434D50;
    g_710198DC7C = 0x49434D50;
    g_710198DC80 = RegisterType(0x5CCEED1B, (const void*)&F_7100C6DD90,
                                (const void*)&F_71003A6860);  // hot
}

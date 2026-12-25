// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101987028;  // 0x7101987028
extern u32 g_710198702C;  // 0x710198702C
extern u32 g_7101987030;  // 0x7101987030
extern u32 g_7101987034;  // 0x7101987034
extern u32 g_7101987038;  // 0x7101987038
extern u32 g_710198703C;  // 0x710198703C
extern u32 g_7101987040;  // 0x7101987040
extern u32 g_7101987044;  // 0x7101987044
extern u32 g_7101987048;  // 0x7101987048
extern u32 g_710198704C;  // 0x710198704C
extern u32 g_7101987050;  // 0x7101987050
extern u32 g_7101987054;  // 0x7101987054
extern u32 g_7101987058;  // 0x7101987058
extern u32 g_710198705C;  // 0x710198705C
extern u32 g_7101987060;  // 0x7101987060
extern bool g_7101987064;  // 0x7101987064
void F_71010AF130(void*) __asm__("Fn_71010AF130");
void F_71010AF1D0(void*) __asm__("Fn_71010AF1D0");

// 0x71010AFBE0
void Init_010AFBE0() {
    g_7101987028 = 0;
    g_710198702C = 0x54484B41;
    g_7101987030 = 0x434F4D50;
    g_7101987034 = 0x54454D50;
    g_7101987038 = 0;
    g_710198703C = 0x41435456;
    g_7101987040 = 0x49435456;
    g_7101987044 = 0;
    g_7101987048 = 0x41435456;
    g_710198704C = 0x49435456;
    g_7101987050 = 0x5844454C;
    g_7101987054 = 0x4C414354;
    g_7101987058 = 0x54414354;
    g_710198705C = 0x41434D50;
    g_7101987060 = 0x49434D50;
    g_7101987064 = RegisterType(0x52245677, (const void*)&F_71010AF130,
                                (const void*)&F_71010AF1D0);  // hot
}

// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101A9896C;  // 0x7101A9896C
extern u32 g_7101A98970;  // 0x7101A98970
extern u32 g_7101A98974;  // 0x7101A98974
extern u32 g_7101A98978;  // 0x7101A98978
extern u32 g_7101A9897C;  // 0x7101A9897C
extern u32 g_7101A98980;  // 0x7101A98980
extern u32 g_7101A98984;  // 0x7101A98984
extern u32 g_7101A98988;  // 0x7101A98988
extern u32 g_7101A9898C;  // 0x7101A9898C
extern u32 g_7101A98990;  // 0x7101A98990
extern u32 g_7101A98994;  // 0x7101A98994
extern u32 g_7101A98998;  // 0x7101A98998
extern u32 g_7101A9899C;  // 0x7101A9899C
extern u32 g_7101A989A0;  // 0x7101A989A0
extern u32 g_7101A989A4;  // 0x7101A989A4
extern bool g_7101A989A8;  // 0x7101A989A8
void F_710094BAB0(void*) __asm__("Fn_710094BAB0");
void F_71008B1800(void*) __asm__("Fn_71008B1800");

// 0x710131D4E0
void Init_0131D4E0() {
    g_7101A9896C = 0;
    g_7101A98970 = 0x54484B41;
    g_7101A98974 = 0x434F4D50;
    g_7101A98978 = 0x54454D50;
    g_7101A9897C = 0;
    g_7101A98980 = 0x41435456;
    g_7101A98984 = 0x49435456;
    g_7101A98988 = 0;
    g_7101A9898C = 0x41435456;
    g_7101A98990 = 0x49435456;
    g_7101A98994 = 0x5844454C;
    g_7101A98998 = 0x4C414354;
    g_7101A9899C = 0x54414354;
    g_7101A989A0 = 0x41434D50;
    g_7101A989A4 = 0x49434D50;
    g_7101A989A8 = RegisterLocalType(0x57D7DDEE, (const void*)&F_710094BAB0,
                                     (const void*)&F_71008B1800);  // hot
}

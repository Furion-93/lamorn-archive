// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101975EB4;  // 0x7101975EB4
extern u32 g_7101975EB8;  // 0x7101975EB8
extern u32 g_7101975EBC;  // 0x7101975EBC
extern u32 g_7101975EC0;  // 0x7101975EC0
extern u32 g_7101975EC4;  // 0x7101975EC4
extern u32 g_7101975EC8;  // 0x7101975EC8
extern u32 g_7101975ECC;  // 0x7101975ECC
extern u32 g_7101975ED0;  // 0x7101975ED0
extern u32 g_7101975ED4;  // 0x7101975ED4
extern u32 g_7101975ED8;  // 0x7101975ED8
extern u32 g_7101975EDC;  // 0x7101975EDC
extern u32 g_7101975EE0;  // 0x7101975EE0
extern u32 g_7101975EE4;  // 0x7101975EE4
extern u32 g_7101975EE8;  // 0x7101975EE8
extern u32 g_7101975EEC;  // 0x7101975EEC
extern bool g_7101975EF0;  // 0x7101975EF0
void F_7100C53D90(void*) __asm__("Fn_7100C53D90");
void F_710105D480(void*) __asm__("fn_710105D480");

// 0x710105D960
void Init_0105D960() {
    g_7101975EB4 = 0;
    g_7101975EB8 = 0x54484B41;
    g_7101975EBC = 0x434F4D50;
    g_7101975EC0 = 0x54454D50;
    g_7101975EC4 = 0;
    g_7101975EC8 = 0x41435456;
    g_7101975ECC = 0x49435456;
    g_7101975ED0 = 0;
    g_7101975ED4 = 0x41435456;
    g_7101975ED8 = 0x49435456;
    g_7101975EDC = 0x5844454C;
    g_7101975EE0 = 0x4C414354;
    g_7101975EE4 = 0x54414354;
    g_7101975EE8 = 0x41434D50;
    g_7101975EEC = 0x49434D50;
    g_7101975EF0 = RegisterType(0xDC0CC904, (const void*)&F_7100C53D90,
                                (const void*)&F_710105D480);  // hot
}

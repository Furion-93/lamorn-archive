// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101978FC8;  // 0x7101978FC8
extern u32 g_7101978FCC;  // 0x7101978FCC
extern u32 g_7101978FD0;  // 0x7101978FD0
extern u32 g_7101978FD4;  // 0x7101978FD4
extern u32 g_7101978FD8;  // 0x7101978FD8
extern u32 g_7101978FDC;  // 0x7101978FDC
extern u32 g_7101978FE0;  // 0x7101978FE0
extern u32 g_7101978FE4;  // 0x7101978FE4
extern u32 g_7101978FE8;  // 0x7101978FE8
extern u32 g_7101978FEC;  // 0x7101978FEC
extern u32 g_7101978FF0;  // 0x7101978FF0
extern u32 g_7101978FF4;  // 0x7101978FF4
extern u32 g_7101978FF8;  // 0x7101978FF8
extern u32 g_7101978FFC;  // 0x7101978FFC
extern u32 g_7101979000;  // 0x7101979000
extern bool g_7101979004;  // 0x7101979004
void F_7100C5A440(void*) __asm__("fn_7100C5A440");
void F_7101081E40(void*) __asm__("_Z25SkipPropsSizeAlign1081E40R12CInputStream");

// 0x7101082410
void Init_01082410() {
    g_7101978FC8 = 0;
    g_7101978FCC = 0x54484B41;
    g_7101978FD0 = 0x434F4D50;
    g_7101978FD4 = 0x54454D50;
    g_7101978FD8 = 0;
    g_7101978FDC = 0x41435456;
    g_7101978FE0 = 0x49435456;
    g_7101978FE4 = 0;
    g_7101978FE8 = 0x41435456;
    g_7101978FEC = 0x49435456;
    g_7101978FF0 = 0x5844454C;
    g_7101978FF4 = 0x4C414354;
    g_7101978FF8 = 0x54414354;
    g_7101978FFC = 0x41434D50;
    g_7101979000 = 0x49434D50;
    g_7101979004 = RegisterType(0xACA9D3DC, (const void*)&F_7100C5A440,
                                (const void*)&F_7101081E40);  // hot
}

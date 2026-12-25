// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101974C28;  // 0x7101974C28
extern u32 g_7101974C2C;  // 0x7101974C2C
extern u32 g_7101974C30;  // 0x7101974C30
extern u32 g_7101974C34;  // 0x7101974C34
extern u32 g_7101974C38;  // 0x7101974C38
extern u32 g_7101974C3C;  // 0x7101974C3C
extern u32 g_7101974C40;  // 0x7101974C40
extern u32 g_7101974C44;  // 0x7101974C44
extern u32 g_7101974C48;  // 0x7101974C48
extern u32 g_7101974C4C;  // 0x7101974C4C
extern u32 g_7101974C50;  // 0x7101974C50
extern u32 g_7101974C54;  // 0x7101974C54
extern u32 g_7101974C58;  // 0x7101974C58
extern u32 g_7101974C5C;  // 0x7101974C5C
extern u32 g_7101974C60;  // 0x7101974C60
extern bool g_7101974C64;  // 0x7101974C64
void F_7100C514B0(void*) __asm__("fn_7100C514B0");
void F_7101040430(void*) __asm__("_Z18SkipPropsSizeAlignR12CInputStream");

// 0x7101040870
void Init_01040870() {
    g_7101974C28 = 0;
    g_7101974C2C = 0x54484B41;
    g_7101974C30 = 0x434F4D50;
    g_7101974C34 = 0x54454D50;
    g_7101974C38 = 0;
    g_7101974C3C = 0x41435456;
    g_7101974C40 = 0x49435456;
    g_7101974C44 = 0;
    g_7101974C48 = 0x41435456;
    g_7101974C4C = 0x49435456;
    g_7101974C50 = 0x5844454C;
    g_7101974C54 = 0x4C414354;
    g_7101974C58 = 0x54414354;
    g_7101974C5C = 0x41434D50;
    g_7101974C60 = 0x49434D50;
    g_7101974C64 = RegisterType(0xC2ADD041, (const void*)&F_7100C514B0,
                                (const void*)&F_7101040430);  // hot
}

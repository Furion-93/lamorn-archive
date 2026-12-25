// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101987C70;  // 0x7101987C70
extern u32 g_7101987C74;  // 0x7101987C74
extern u32 g_7101987C78;  // 0x7101987C78
extern u32 g_7101987C7C;  // 0x7101987C7C
extern u32 g_7101987C80;  // 0x7101987C80
extern u32 g_7101987C84;  // 0x7101987C84
extern u32 g_7101987C88;  // 0x7101987C88
extern u32 g_7101987C8C;  // 0x7101987C8C
extern u32 g_7101987C90;  // 0x7101987C90
extern u32 g_7101987C94;  // 0x7101987C94
extern u32 g_7101987C98;  // 0x7101987C98
extern u32 g_7101987C9C;  // 0x7101987C9C
extern u32 g_7101987CA0;  // 0x7101987CA0
extern u32 g_7101987CA4;  // 0x7101987CA4
extern u32 g_7101987CA8;  // 0x7101987CA8
extern bool g_7101987CAC;  // 0x7101987CAC
void F_7100C69230(void*) __asm__("fn_7100C69230");
void F_7100C69350(void*) __asm__("_Z24SkipPropsSizeAlignC69350R12CInputStream");

// 0x71010CD2F0
void Init_010CD2F0() {
    g_7101987C70 = 0;
    g_7101987C74 = 0x54484B41;
    g_7101987C78 = 0x434F4D50;
    g_7101987C7C = 0x54454D50;
    g_7101987C80 = 0;
    g_7101987C84 = 0x41435456;
    g_7101987C88 = 0x49435456;
    g_7101987C8C = 0;
    g_7101987C90 = 0x41435456;
    g_7101987C94 = 0x49435456;
    g_7101987C98 = 0x5844454C;
    g_7101987C9C = 0x4C414354;
    g_7101987CA0 = 0x54414354;
    g_7101987CA4 = 0x41434D50;
    g_7101987CA8 = 0x49434D50;
    g_7101987CAC = RegisterType(0x66596967, (const void*)&F_7100C69230,
                                (const void*)&F_7100C69350);  // hot
}

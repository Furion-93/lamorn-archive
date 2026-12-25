// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101987BF0;  // 0x7101987BF0
extern u32 g_7101987BF4;  // 0x7101987BF4
extern u32 g_7101987BF8;  // 0x7101987BF8
extern u32 g_7101987BFC;  // 0x7101987BFC
extern u32 g_7101987C00;  // 0x7101987C00
extern u32 g_7101987C04;  // 0x7101987C04
extern u32 g_7101987C08;  // 0x7101987C08
extern u32 g_7101987C0C;  // 0x7101987C0C
extern u32 g_7101987C10;  // 0x7101987C10
extern u32 g_7101987C14;  // 0x7101987C14
extern u32 g_7101987C18;  // 0x7101987C18
extern u32 g_7101987C1C;  // 0x7101987C1C
extern u32 g_7101987C20;  // 0x7101987C20
extern u32 g_7101987C24;  // 0x7101987C24
extern u32 g_7101987C28;  // 0x7101987C28
extern bool g_7101987C2C;  // 0x7101987C2C
void F_71010CBE20(void*) __asm__("Fn_71010CBE20");
void F_71010CBEC0(void*) __asm__("Fn_71010CBEC0");

// 0x71010CC6C0
void Init_010CC6C0() {
    g_7101987BF0 = 0;
    g_7101987BF4 = 0x54484B41;
    g_7101987BF8 = 0x434F4D50;
    g_7101987BFC = 0x54454D50;
    g_7101987C00 = 0;
    g_7101987C04 = 0x41435456;
    g_7101987C08 = 0x49435456;
    g_7101987C0C = 0;
    g_7101987C10 = 0x41435456;
    g_7101987C14 = 0x49435456;
    g_7101987C18 = 0x5844454C;
    g_7101987C1C = 0x4C414354;
    g_7101987C20 = 0x54414354;
    g_7101987C24 = 0x41434D50;
    g_7101987C28 = 0x49434D50;
    g_7101987C2C = RegisterType(0x435C7F1C, (const void*)&F_71010CBE20,
                                (const void*)&F_71010CBEC0);  // hot
}

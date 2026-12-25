// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101986F28;  // 0x7101986F28
extern u32 g_7101986F2C;  // 0x7101986F2C
extern u32 g_7101986F30;  // 0x7101986F30
extern u32 g_7101986F34;  // 0x7101986F34
extern u32 g_7101986F38;  // 0x7101986F38
extern u32 g_7101986F3C;  // 0x7101986F3C
extern u32 g_7101986F40;  // 0x7101986F40
extern u32 g_7101986F44;  // 0x7101986F44
extern u32 g_7101986F48;  // 0x7101986F48
extern u32 g_7101986F4C;  // 0x7101986F4C
extern u32 g_7101986F50;  // 0x7101986F50
extern u32 g_7101986F54;  // 0x7101986F54
extern u32 g_7101986F58;  // 0x7101986F58
extern u32 g_7101986F5C;  // 0x7101986F5C
extern u32 g_7101986F60;  // 0x7101986F60
extern bool g_7101986F64;  // 0x7101986F64
void F_71010AC760(void*) __asm__("Fn_71010AC760");
void F_71010AC800(void*) __asm__("Fn_71010AC800");

// 0x71010AD2C0
void Init_010AD2C0() {
    g_7101986F28 = 0;
    g_7101986F2C = 0x54484B41;
    g_7101986F30 = 0x434F4D50;
    g_7101986F34 = 0x54454D50;
    g_7101986F38 = 0;
    g_7101986F3C = 0x41435456;
    g_7101986F40 = 0x49435456;
    g_7101986F44 = 0;
    g_7101986F48 = 0x41435456;
    g_7101986F4C = 0x49435456;
    g_7101986F50 = 0x5844454C;
    g_7101986F54 = 0x4C414354;
    g_7101986F58 = 0x54414354;
    g_7101986F5C = 0x41434D50;
    g_7101986F60 = 0x49434D50;
    g_7101986F64 = RegisterType(0x9AB9AD47, (const void*)&F_71010AC760,
                                (const void*)&F_71010AC800);  // hot
}

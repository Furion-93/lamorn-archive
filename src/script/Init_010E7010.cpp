// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_710198DD44;  // 0x710198DD44
extern u32 g_710198DD48;  // 0x710198DD48
extern u32 g_710198DD4C;  // 0x710198DD4C
extern u32 g_710198DD50;  // 0x710198DD50
extern u32 g_710198DD54;  // 0x710198DD54
extern u32 g_710198DD58;  // 0x710198DD58
extern u32 g_710198DD5C;  // 0x710198DD5C
extern u32 g_710198DD60;  // 0x710198DD60
extern u32 g_710198DD64;  // 0x710198DD64
extern u32 g_710198DD68;  // 0x710198DD68
extern u32 g_710198DD6C;  // 0x710198DD6C
extern u32 g_710198DD70;  // 0x710198DD70
extern u32 g_710198DD74;  // 0x710198DD74
extern u32 g_710198DD78;  // 0x710198DD78
extern u32 g_710198DD7C;  // 0x710198DD7C
extern bool g_710198DD80;  // 0x710198DD80
void F_7100C6DF90(void*) __asm__("fn_7100C6DF90");
void F_7100C6E090(void*) __asm__("fn_7100C6E090");

// 0x71010E7010
void Init_010E7010() {
    g_710198DD44 = 0;
    g_710198DD48 = 0x54484B41;
    g_710198DD4C = 0x434F4D50;
    g_710198DD50 = 0x54454D50;
    g_710198DD54 = 0;
    g_710198DD58 = 0x41435456;
    g_710198DD5C = 0x49435456;
    g_710198DD60 = 0;
    g_710198DD64 = 0x41435456;
    g_710198DD68 = 0x49435456;
    g_710198DD6C = 0x5844454C;
    g_710198DD70 = 0x4C414354;
    g_710198DD74 = 0x54414354;
    g_710198DD78 = 0x41434D50;
    g_710198DD7C = 0x49434D50;
    g_710198DD80 = RegisterType(0x3F85FEE0, (const void*)&F_7100C6DF90,
                                (const void*)&F_7100C6E090);  // hot
}

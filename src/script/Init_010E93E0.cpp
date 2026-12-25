// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_710198DE44;  // 0x710198DE44
extern u32 g_710198DE48;  // 0x710198DE48
extern u32 g_710198DE4C;  // 0x710198DE4C
extern u32 g_710198DE50;  // 0x710198DE50
extern u32 g_710198DE54;  // 0x710198DE54
extern u32 g_710198DE58;  // 0x710198DE58
extern u32 g_710198DE5C;  // 0x710198DE5C
extern u32 g_710198DE60;  // 0x710198DE60
extern u32 g_710198DE64;  // 0x710198DE64
extern u32 g_710198DE68;  // 0x710198DE68
extern u32 g_710198DE6C;  // 0x710198DE6C
extern u32 g_710198DE70;  // 0x710198DE70
extern u32 g_710198DE74;  // 0x710198DE74
extern u32 g_710198DE78;  // 0x710198DE78
extern u32 g_710198DE7C;  // 0x710198DE7C
extern bool g_710198DE80;  // 0x710198DE80
void F_7100C6E4F0(void*) __asm__("fn_7100C6E4F0");
void F_71010E8CC0(void*) __asm__("fn_71010E8CC0");

// 0x71010E93E0
void Init_010E93E0() {
    g_710198DE44 = 0;
    g_710198DE48 = 0x54484B41;
    g_710198DE4C = 0x434F4D50;
    g_710198DE50 = 0x54454D50;
    g_710198DE54 = 0;
    g_710198DE58 = 0x41435456;
    g_710198DE5C = 0x49435456;
    g_710198DE60 = 0;
    g_710198DE64 = 0x41435456;
    g_710198DE68 = 0x49435456;
    g_710198DE6C = 0x5844454C;
    g_710198DE70 = 0x4C414354;
    g_710198DE74 = 0x54414354;
    g_710198DE78 = 0x41434D50;
    g_710198DE7C = 0x49434D50;
    g_710198DE80 = RegisterType(0xD6C19911, (const void*)&F_7100C6E4F0,
                                (const void*)&F_71010E8CC0);  // hot
}

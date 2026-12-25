// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101A8AA54;  // 0x7101A8AA54
extern u32 g_7101A8AA58;  // 0x7101A8AA58
extern u32 g_7101A8AA5C;  // 0x7101A8AA5C
extern u32 g_7101A8AA60;  // 0x7101A8AA60
extern u32 g_7101A8AA64;  // 0x7101A8AA64
extern u32 g_7101A8AA68;  // 0x7101A8AA68
extern u32 g_7101A8AA6C;  // 0x7101A8AA6C
extern u32 g_7101A8AA70;  // 0x7101A8AA70
extern u32 g_7101A8AA74;  // 0x7101A8AA74
extern u32 g_7101A8AA78;  // 0x7101A8AA78
extern u32 g_7101A8AA7C;  // 0x7101A8AA7C
extern u32 g_7101A8AA80;  // 0x7101A8AA80
extern u32 g_7101A8AA84;  // 0x7101A8AA84
extern u32 g_7101A8AA88;  // 0x7101A8AA88
extern u32 g_7101A8AA8C;  // 0x7101A8AA8C
extern bool g_7101A8AA90;  // 0x7101A8AA90
void F_710095C2B0(void*) __asm__("Fn_710095C2B0");
void F_71008D2670(void*) __asm__("Fn_71008D2670");

// 0x71012F2100
void Init_012F2100() {
    g_7101A8AA54 = 0;
    g_7101A8AA58 = 0x54484B41;
    g_7101A8AA5C = 0x434F4D50;
    g_7101A8AA60 = 0x54454D50;
    g_7101A8AA64 = 0;
    g_7101A8AA68 = 0x41435456;
    g_7101A8AA6C = 0x49435456;
    g_7101A8AA70 = 0;
    g_7101A8AA74 = 0x41435456;
    g_7101A8AA78 = 0x49435456;
    g_7101A8AA7C = 0x5844454C;
    g_7101A8AA80 = 0x4C414354;
    g_7101A8AA84 = 0x54414354;
    g_7101A8AA88 = 0x41434D50;
    g_7101A8AA8C = 0x49434D50;
    g_7101A8AA90 = RegisterLocalType(0x48E2A218, (const void*)&F_710095C2B0,
                                     (const void*)&F_71008D2670);  // hot
}

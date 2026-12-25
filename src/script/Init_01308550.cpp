// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101A8EEAC;  // 0x7101A8EEAC
extern u32 g_7101A8EEB0;  // 0x7101A8EEB0
extern u32 g_7101A8EEB4;  // 0x7101A8EEB4
extern u32 g_7101A8EEB8;  // 0x7101A8EEB8
extern u32 g_7101A8EEBC;  // 0x7101A8EEBC
extern u32 g_7101A8EEC0;  // 0x7101A8EEC0
extern u32 g_7101A8EEC4;  // 0x7101A8EEC4
extern u32 g_7101A8EEC8;  // 0x7101A8EEC8
extern u32 g_7101A8EECC;  // 0x7101A8EECC
extern u32 g_7101A8EED0;  // 0x7101A8EED0
extern u32 g_7101A8EED4;  // 0x7101A8EED4
extern u32 g_7101A8EED8;  // 0x7101A8EED8
extern u32 g_7101A8EEDC;  // 0x7101A8EEDC
extern u32 g_7101A8EEE0;  // 0x7101A8EEE0
extern u32 g_7101A8EEE4;  // 0x7101A8EEE4
extern bool g_7101A8EEE8;  // 0x7101A8EEE8
void F_7100A91570(void*) __asm__("Fn_7100A91570");
void F_7100AAEE60(void*) __asm__("Fn_7100AAEE60");

// 0x7101308550
void Init_01308550() {
    g_7101A8EEAC = 0;
    g_7101A8EEB0 = 0x54484B41;
    g_7101A8EEB4 = 0x434F4D50;
    g_7101A8EEB8 = 0x54454D50;
    g_7101A8EEBC = 0;
    g_7101A8EEC0 = 0x41435456;
    g_7101A8EEC4 = 0x49435456;
    g_7101A8EEC8 = 0;
    g_7101A8EECC = 0x41435456;
    g_7101A8EED0 = 0x49435456;
    g_7101A8EED4 = 0x5844454C;
    g_7101A8EED8 = 0x4C414354;
    g_7101A8EEDC = 0x54414354;
    g_7101A8EEE0 = 0x41434D50;
    g_7101A8EEE4 = 0x49434D50;
    g_7101A8EEE8 = RegisterLocalType(0x3A2A3635, (const void*)&F_7100A91570,
                                     (const void*)&F_7100AAEE60);  // hot
}

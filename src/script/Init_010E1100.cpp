// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_710198DB44;  // 0x710198DB44
extern u32 g_710198DB48;  // 0x710198DB48
extern u32 g_710198DB4C;  // 0x710198DB4C
extern u32 g_710198DB50;  // 0x710198DB50
extern u32 g_710198DB54;  // 0x710198DB54
extern u32 g_710198DB58;  // 0x710198DB58
extern u32 g_710198DB5C;  // 0x710198DB5C
extern u32 g_710198DB60;  // 0x710198DB60
extern u32 g_710198DB64;  // 0x710198DB64
extern u32 g_710198DB68;  // 0x710198DB68
extern u32 g_710198DB6C;  // 0x710198DB6C
extern u32 g_710198DB70;  // 0x710198DB70
extern u32 g_710198DB74;  // 0x710198DB74
extern u32 g_710198DB78;  // 0x710198DB78
extern u32 g_710198DB7C;  // 0x710198DB7C
extern bool g_710198DB80;  // 0x710198DB80
void F_7100C6D830(void*) __asm__("fn_7100C6D830");
void F_7100C6D960(void*) __asm__("fn_7100C6D960");

// 0x71010E1100
void Init_010E1100() {
    g_710198DB44 = 0;
    g_710198DB48 = 0x54484B41;
    g_710198DB4C = 0x434F4D50;
    g_710198DB50 = 0x54454D50;
    g_710198DB54 = 0;
    g_710198DB58 = 0x41435456;
    g_710198DB5C = 0x49435456;
    g_710198DB60 = 0;
    g_710198DB64 = 0x41435456;
    g_710198DB68 = 0x49435456;
    g_710198DB6C = 0x5844454C;
    g_710198DB70 = 0x4C414354;
    g_710198DB74 = 0x54414354;
    g_710198DB78 = 0x41434D50;
    g_710198DB7C = 0x49434D50;
    g_710198DB80 = RegisterType(0xABBA4579, (const void*)&F_7100C6D830,
                                (const void*)&F_7100C6D960);  // hot
}

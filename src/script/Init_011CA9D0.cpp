// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019BDF4C;  // 0x71019BDF4C
extern u32 g_71019BDF50;  // 0x71019BDF50
extern u32 g_71019BDF54;  // 0x71019BDF54
extern u32 g_71019BDF58;  // 0x71019BDF58
extern u32 g_71019BDF5C;  // 0x71019BDF5C
extern u32 g_71019BDF60;  // 0x71019BDF60
extern u32 g_71019BDF64;  // 0x71019BDF64
extern u32 g_71019BDF68;  // 0x71019BDF68
extern u32 g_71019BDF6C;  // 0x71019BDF6C
extern u32 g_71019BDF70;  // 0x71019BDF70
extern u32 g_71019BDF74;  // 0x71019BDF74
extern u32 g_71019BDF78;  // 0x71019BDF78
extern u32 g_71019BDF7C;  // 0x71019BDF7C
extern u32 g_71019BDF80;  // 0x71019BDF80
extern u32 g_71019BDF84;  // 0x71019BDF84
extern bool g_71019BDF88;  // 0x71019BDF88
void F_71006E0B30(void*) __asm__("Fn_71006E0B30");
void F_71005F9050(void*) __asm__("Fn_71005F9050");

// 0x71011CA9D0
void Init_011CA9D0() {
    g_71019BDF4C = 0;
    g_71019BDF50 = 0x54484B41;
    g_71019BDF54 = 0x434F4D50;
    g_71019BDF58 = 0x54454D50;
    g_71019BDF5C = 0;
    g_71019BDF60 = 0x41435456;
    g_71019BDF64 = 0x49435456;
    g_71019BDF68 = 0;
    g_71019BDF6C = 0x41435456;
    g_71019BDF70 = 0x49435456;
    g_71019BDF74 = 0x5844454C;
    g_71019BDF78 = 0x4C414354;
    g_71019BDF7C = 0x54414354;
    g_71019BDF80 = 0x41434D50;
    g_71019BDF84 = 0x49434D50;
    g_71019BDF88 = RegisterType(0xD1504DE7, (const void*)&F_71006E0B30,
                                (const void*)&F_71005F9050);  // hot
}

// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101A98808;  // 0x7101A98808
extern u32 g_7101A9880C;  // 0x7101A9880C
extern u32 g_7101A98810;  // 0x7101A98810
extern u32 g_7101A98814;  // 0x7101A98814
extern u32 g_7101A98818;  // 0x7101A98818
extern u32 g_7101A9881C;  // 0x7101A9881C
extern u32 g_7101A98820;  // 0x7101A98820
extern u32 g_7101A98824;  // 0x7101A98824
extern u32 g_7101A98828;  // 0x7101A98828
extern u32 g_7101A9882C;  // 0x7101A9882C
extern u32 g_7101A98830;  // 0x7101A98830
extern u32 g_7101A98834;  // 0x7101A98834
extern u32 g_7101A98838;  // 0x7101A98838
extern u32 g_7101A9883C;  // 0x7101A9883C
extern u32 g_7101A98840;  // 0x7101A98840
extern bool g_7101A98844;  // 0x7101A98844
void F_7100B2CD20(void*) __asm__("Fn_7100B2CD20");
void F_7100B31B40(void*) __asm__("Fn_7100B31B40");

// 0x710131BC20
void Init_0131BC20() {
    g_7101A98808 = 0;
    g_7101A9880C = 0x54484B41;
    g_7101A98810 = 0x434F4D50;
    g_7101A98814 = 0x54454D50;
    g_7101A98818 = 0;
    g_7101A9881C = 0x41435456;
    g_7101A98820 = 0x49435456;
    g_7101A98824 = 0;
    g_7101A98828 = 0x41435456;
    g_7101A9882C = 0x49435456;
    g_7101A98830 = 0x5844454C;
    g_7101A98834 = 0x4C414354;
    g_7101A98838 = 0x54414354;
    g_7101A9883C = 0x41434D50;
    g_7101A98840 = 0x49434D50;
    g_7101A98844 = RegisterLocalType(0xBD0A05CA, (const void*)&F_7100B2CD20,
                                     (const void*)&F_7100B31B40);  // hot
}

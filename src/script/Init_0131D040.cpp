// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101A9892C;  // 0x7101A9892C
extern u32 g_7101A98930;  // 0x7101A98930
extern u32 g_7101A98934;  // 0x7101A98934
extern u32 g_7101A98938;  // 0x7101A98938
extern u32 g_7101A9893C;  // 0x7101A9893C
extern u32 g_7101A98940;  // 0x7101A98940
extern u32 g_7101A98944;  // 0x7101A98944
extern u32 g_7101A98948;  // 0x7101A98948
extern u32 g_7101A9894C;  // 0x7101A9894C
extern u32 g_7101A98950;  // 0x7101A98950
extern u32 g_7101A98954;  // 0x7101A98954
extern u32 g_7101A98958;  // 0x7101A98958
extern u32 g_7101A9895C;  // 0x7101A9895C
extern u32 g_7101A98960;  // 0x7101A98960
extern u32 g_7101A98964;  // 0x7101A98964
extern bool g_7101A98968;  // 0x7101A98968
void F_71008CDFC0(void*) __asm__("Fn_71008CDFC0");
void F_71008065B0(void*) __asm__("Fn_71008065B0");

// 0x710131D040
void Init_0131D040() {
    g_7101A9892C = 0;
    g_7101A98930 = 0x54484B41;
    g_7101A98934 = 0x434F4D50;
    g_7101A98938 = 0x54454D50;
    g_7101A9893C = 0;
    g_7101A98940 = 0x41435456;
    g_7101A98944 = 0x49435456;
    g_7101A98948 = 0;
    g_7101A9894C = 0x41435456;
    g_7101A98950 = 0x49435456;
    g_7101A98954 = 0x5844454C;
    g_7101A98958 = 0x4C414354;
    g_7101A9895C = 0x54414354;
    g_7101A98960 = 0x41434D50;
    g_7101A98964 = 0x49434D50;
    g_7101A98968 = RegisterLocalType(0x30065A72, (const void*)&F_71008CDFC0,
                                     (const void*)&F_71008065B0);  // hot
}

// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101A78038;  // 0x7101A78038
extern u32 g_7101A7803C;  // 0x7101A7803C
extern u32 g_7101A78040;  // 0x7101A78040
extern u32 g_7101A78044;  // 0x7101A78044
extern u32 g_7101A78048;  // 0x7101A78048
extern u32 g_7101A7804C;  // 0x7101A7804C
extern u32 g_7101A78050;  // 0x7101A78050
extern u32 g_7101A78054;  // 0x7101A78054
extern u32 g_7101A78058;  // 0x7101A78058
extern u32 g_7101A7805C;  // 0x7101A7805C
extern u32 g_7101A78060;  // 0x7101A78060
extern u32 g_7101A78064;  // 0x7101A78064
extern u32 g_7101A78068;  // 0x7101A78068
extern u32 g_7101A7806C;  // 0x7101A7806C
extern u32 g_7101A78070;  // 0x7101A78070
extern bool g_7101A78074;  // 0x7101A78074
void F_710086B080(void*) __asm__("Fn_710086B080");
void F_7100941A00(void*) __asm__("Fn_7100941A00");

// 0x71012D5420
void Init_012D5420() {
    g_7101A78038 = 0;
    g_7101A7803C = 0x54484B41;
    g_7101A78040 = 0x434F4D50;
    g_7101A78044 = 0x54454D50;
    g_7101A78048 = 0;
    g_7101A7804C = 0x41435456;
    g_7101A78050 = 0x49435456;
    g_7101A78054 = 0;
    g_7101A78058 = 0x41435456;
    g_7101A7805C = 0x49435456;
    g_7101A78060 = 0x5844454C;
    g_7101A78064 = 0x4C414354;
    g_7101A78068 = 0x54414354;
    g_7101A7806C = 0x41434D50;
    g_7101A78070 = 0x49434D50;
    g_7101A78074 = RegisterLocalType(0x860DC25C, (const void*)&F_710086B080,
                                     (const void*)&F_7100941A00);  // hot
}

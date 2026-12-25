// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101A8A948;  // 0x7101A8A948
extern u32 g_7101A8A94C;  // 0x7101A8A94C
extern u32 g_7101A8A950;  // 0x7101A8A950
extern u32 g_7101A8A954;  // 0x7101A8A954
extern u32 g_7101A8A958;  // 0x7101A8A958
extern u32 g_7101A8A95C;  // 0x7101A8A95C
extern u32 g_7101A8A960;  // 0x7101A8A960
extern u32 g_7101A8A964;  // 0x7101A8A964
extern u32 g_7101A8A968;  // 0x7101A8A968
extern u32 g_7101A8A96C;  // 0x7101A8A96C
extern u32 g_7101A8A970;  // 0x7101A8A970
extern u32 g_7101A8A974;  // 0x7101A8A974
extern u32 g_7101A8A978;  // 0x7101A8A978
extern u32 g_7101A8A97C;  // 0x7101A8A97C
extern u32 g_7101A8A980;  // 0x7101A8A980
extern bool g_7101A8A984;  // 0x7101A8A984
void F_7100999D40(void*) __asm__("Fn_7100999D40");
void F_7100931050(void*) __asm__("Fn_7100931050");

// 0x71012F0BE0
void Init_012F0BE0() {
    g_7101A8A948 = 0;
    g_7101A8A94C = 0x54484B41;
    g_7101A8A950 = 0x434F4D50;
    g_7101A8A954 = 0x54454D50;
    g_7101A8A958 = 0;
    g_7101A8A95C = 0x41435456;
    g_7101A8A960 = 0x49435456;
    g_7101A8A964 = 0;
    g_7101A8A968 = 0x41435456;
    g_7101A8A96C = 0x49435456;
    g_7101A8A970 = 0x5844454C;
    g_7101A8A974 = 0x4C414354;
    g_7101A8A978 = 0x54414354;
    g_7101A8A97C = 0x41434D50;
    g_7101A8A980 = 0x49434D50;
    g_7101A8A984 = RegisterLocalType(0xAFBA430D, (const void*)&F_7100999D40,
                                     (const void*)&F_7100931050);  // hot
}

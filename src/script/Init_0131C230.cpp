// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101A98848;  // 0x7101A98848
extern u32 g_7101A9884C;  // 0x7101A9884C
extern u32 g_7101A98850;  // 0x7101A98850
extern u32 g_7101A98854;  // 0x7101A98854
extern u32 g_7101A98858;  // 0x7101A98858
extern u32 g_7101A9885C;  // 0x7101A9885C
extern u32 g_7101A98860;  // 0x7101A98860
extern u32 g_7101A98864;  // 0x7101A98864
extern u32 g_7101A98868;  // 0x7101A98868
extern u32 g_7101A9886C;  // 0x7101A9886C
extern u32 g_7101A98870;  // 0x7101A98870
extern u32 g_7101A98874;  // 0x7101A98874
extern u32 g_7101A98878;  // 0x7101A98878
extern u32 g_7101A9887C;  // 0x7101A9887C
extern u32 g_7101A98880;  // 0x7101A98880
extern bool g_7101A98884;  // 0x7101A98884
void F_71009FE230(void*) __asm__("Fn_71009FE230");
void F_71009718D0(void*) __asm__("Fn_71009718D0");

// 0x710131C230
void Init_0131C230() {
    g_7101A98848 = 0;
    g_7101A9884C = 0x54484B41;
    g_7101A98850 = 0x434F4D50;
    g_7101A98854 = 0x54454D50;
    g_7101A98858 = 0;
    g_7101A9885C = 0x41435456;
    g_7101A98860 = 0x49435456;
    g_7101A98864 = 0;
    g_7101A98868 = 0x41435456;
    g_7101A9886C = 0x49435456;
    g_7101A98870 = 0x5844454C;
    g_7101A98874 = 0x4C414354;
    g_7101A98878 = 0x54414354;
    g_7101A9887C = 0x41434D50;
    g_7101A98880 = 0x49434D50;
    g_7101A98884 = RegisterLocalType(0x2D2A987C, (const void*)&F_71009FE230,
                                     (const void*)&F_71009718D0);  // hot
}

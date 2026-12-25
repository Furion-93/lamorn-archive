// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

extern u64a4 g_71019A9198;  // 0x71019A9198
extern u64a4 g_71019A91A0;  // 0x71019A91A0
extern u32 g_71019A915C;  // 0x71019A915C
extern u32 g_71019A9160;  // 0x71019A9160
extern u32 g_71019A9164;  // 0x71019A9164
extern u32 g_71019A9168;  // 0x71019A9168
extern u32 g_71019A916C;  // 0x71019A916C
extern u32 g_71019A9170;  // 0x71019A9170
extern u32 g_71019A9174;  // 0x71019A9174
extern u32 g_71019A9178;  // 0x71019A9178
extern u32 g_71019A917C;  // 0x71019A917C
extern u32 g_71019A9180;  // 0x71019A9180
extern u32 g_71019A9184;  // 0x71019A9184
extern u32 g_71019A9188;  // 0x71019A9188
extern u32 g_71019A918C;  // 0x71019A918C
extern u32 g_71019A9190;  // 0x71019A9190
extern u32 g_71019A9194;  // 0x71019A9194
extern bool g_71019A91A8;  // 0x71019A91A8
void F_71006011F0(void*) __asm__("Fn_71006011F0");
void F_710073EF00(void*) __asm__("Fn_710073EF00");

// 0x710116D970
void Init_0116D970() {
    g_71019A915C = 0;
    g_71019A9160 = 0x54484B41;
    g_71019A9164 = 0x434F4D50;
    g_71019A9168 = 0x54454D50;
    g_71019A916C = 0;
    g_71019A9170 = 0x41435456;
    g_71019A9174 = 0x49435456;
    g_71019A9178 = 0;
    g_71019A917C = 0x41435456;
    g_71019A9180 = 0x49435456;
    g_71019A9184 = 0x5844454C;
    g_71019A9188 = 0x4C414354;
    g_71019A918C = 0x54414354;
    g_71019A9190 = 0x41434D50;
    g_71019A9194 = 0x49434D50;
    g_71019A9198 = 0xFFFFFFFFFFFFFFFF;
    g_71019A91A0 = 0xFFFFFFFFFFFFFFFF;
    g_71019A91A8 = RegisterType(0x1015FC58, (const void*)&F_71006011F0,
                                (const void*)&F_710073EF00);  // hot
}

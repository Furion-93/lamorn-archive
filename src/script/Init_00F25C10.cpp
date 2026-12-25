// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_71018BC248 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
};

extern u64a4 g_71018BC21C;  // 0x71018BC21C
extern Obj_71018BC248 g_71018BC248;  // 0x71018BC248
extern u32 g_71018BC1E4;  // 0x71018BC1E4
extern u32 g_71018BC1E8;  // 0x71018BC1E8
extern u32 g_71018BC1EC;  // 0x71018BC1EC
extern u32 g_71018BC1F4;  // 0x71018BC1F4
extern u32 g_71018BC208;  // 0x71018BC208
extern u32 g_71018BC20C;  // 0x71018BC20C
extern u32 g_71018BC210;  // 0x71018BC210
extern u32 g_71018BC200;  // 0x71018BC200
extern u32 g_71018BC214;  // 0x71018BC214
extern u32 g_71018BC1F8;  // 0x71018BC1F8
extern u32 g_71018BC1E0;  // 0x71018BC1E0
extern u32 g_71018BC204;  // 0x71018BC204
extern u32 g_71018BC218;  // 0x71018BC218
extern u32 g_71018BC224;  // 0x71018BC224
extern u32 g_71018BC228;  // 0x71018BC228
extern f32 g_71018BC22C;  // 0x71018BC22C
extern u32 g_71018BC230;  // 0x71018BC230
extern f32 g_71018BC234;  // 0x71018BC234
extern u32 g_71018BC238;  // 0x71018BC238
extern u32 g_71018BC23C;  // 0x71018BC23C
extern u32 g_71018BC1F0;  // 0x71018BC1F0
extern u32 g_71018BC240;  // 0x71018BC240
extern u32 g_71018BC1FC;  // 0x71018BC1FC
s32 RegisterExitHandler(void (*func)(void*), void* arg, void* owner) __asm__("Fn_7100015B50");
void F_7100D4097C(void*) __asm__("fn_7100D4097C");
extern u8 g_71017725E0;  // 0x71017725E0

void Init_00F25C10() {  // 0x7100F25C10
    g_71018BC1E0 = 0;
    g_71018BC1E4 = 0x54484B41;
    g_71018BC1E8 = 0x434F4D50;
    g_71018BC1EC = 0x54454D50;
    g_71018BC1F0 = 0;
    g_71018BC1F4 = 0x41435456;
    g_71018BC1F8 = 0x49435456;
    g_71018BC1FC = 0;
    g_71018BC200 = 0x41435456;
    g_71018BC204 = 0x49435456;
    g_71018BC208 = 0x5844454C;
    g_71018BC20C = 0x4C414354;
    g_71018BC210 = 0x54414354;
    g_71018BC214 = 0x41434D50;
    g_71018BC218 = 0x49434D50;
    g_71018BC21C = 0xFFFFFFFFFFFFFFFF;
    g_71018BC224 = 0x6488E384;
    g_71018BC228 = 0xE793E59C;
    g_71018BC22C = 0.0044766319915652275f;
    g_71018BC230 = 0x7383198B;
    g_71018BC234 = -6.953051567077637f;
    g_71018BC238 = 0xF8F07E5E;
    g_71018BC23C = 0x9F5EDF13;
    g_71018BC240 = 0x193BB245;
    g_71018BC248 = Obj_71018BC248{u"<SKIP>", 0, 6};
    RegisterExitHandler(F_7100D4097C, &g_71018BC248, &g_71017725E0);
}


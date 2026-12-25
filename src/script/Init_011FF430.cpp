// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_71019DB250 {
    u64 f_0;
    u64 f_8;
};

extern Obj_71019DB250 g_71019DB250;  // 0x71019DB250
extern u32 g_71019DB210;  // 0x71019DB210
extern u32 g_71019DB214;  // 0x71019DB214
extern u32 g_71019DB218;  // 0x71019DB218
extern u32 g_71019DB21C;  // 0x71019DB21C
extern u32 g_71019DB224;  // 0x71019DB224
extern u32 g_71019DB238;  // 0x71019DB238
extern u32 g_71019DB23C;  // 0x71019DB23C
extern u32 g_71019DB240;  // 0x71019DB240
extern u32 g_71019DB228;  // 0x71019DB228
extern u32 g_71019DB230;  // 0x71019DB230
extern u32 g_71019DB234;  // 0x71019DB234
extern u32 g_71019DB220;  // 0x71019DB220
extern u32 g_71019DB244;  // 0x71019DB244
extern u32 g_71019DB24C;  // 0x71019DB24C
extern u32 g_71019DB248;  // 0x71019DB248
extern u32 g_71019DB22C;  // 0x71019DB22C
s32 RegisterExitHandler(void (*func)(void*), void* arg, void* owner) __asm__("Fn_7100015B50");
void F_7100EC157C(void*) __asm__("fn_7100EC157C");
extern u8 g_71017725E0;  // 0x71017725E0

void Init_011FF430() {  // 0x71011FF430
    g_71019DB210 = 0;
    g_71019DB214 = 0x54484B41;
    g_71019DB218 = 0x434F4D50;
    g_71019DB21C = 0x54454D50;
    g_71019DB220 = 0;
    g_71019DB224 = 0x41435456;
    g_71019DB228 = 0x49435456;
    g_71019DB230 = 0x41435456;
    g_71019DB234 = 0x49435456;
    g_71019DB238 = 0x5844454C;
    g_71019DB23C = 0x4C414354;
    g_71019DB240 = 0x54414354;
    g_71019DB244 = 0x41434D50;
    g_71019DB248 = 0x49434D50;
    g_71019DB24C = 0x17A54A3C;
    g_71019DB250 = Obj_71019DB250{0, 0};
    g_71019DB22C = 0;
    RegisterExitHandler(F_7100EC157C, &g_71019DB250, &g_71017725E0);
}


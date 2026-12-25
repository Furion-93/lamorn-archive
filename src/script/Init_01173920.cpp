// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_71019AB270 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019AB284 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019AB298 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_71019AB268;  // 0x71019AB268
extern Obj_71019AB270 g_71019AB270;  // 0x71019AB270
extern Obj_71019AB284 g_71019AB284;  // 0x71019AB284
extern Obj_71019AB298 g_71019AB298;  // 0x71019AB298
extern u32 g_71019AB22C;  // 0x71019AB22C
extern u32 g_71019AB230;  // 0x71019AB230
extern u32 g_71019AB234;  // 0x71019AB234
extern u32 g_71019AB238;  // 0x71019AB238
extern u32 g_71019AB23C;  // 0x71019AB23C
extern u32 g_71019AB240;  // 0x71019AB240
extern u32 g_71019AB244;  // 0x71019AB244
extern u32 g_71019AB248;  // 0x71019AB248
extern u32 g_71019AB24C;  // 0x71019AB24C
extern u32 g_71019AB250;  // 0x71019AB250
extern u32 g_71019AB254;  // 0x71019AB254
extern u32 g_71019AB258;  // 0x71019AB258
extern u32 g_71019AB25C;  // 0x71019AB25C
extern u32 g_71019AB260;  // 0x71019AB260
extern u32 g_71019AB264;  // 0x71019AB264
extern bool g_71019AB2AC;  // 0x71019AB2AC
void F_7100990510(void*) __asm__("Fn_7100990510");
void F_7100939D30(void*) __asm__("Fn_7100939D30");

// 0x7101173920
void Init_01173920() {
    g_71019AB22C = 0;
    g_71019AB230 = 0x54484B41;
    g_71019AB234 = 0x434F4D50;
    g_71019AB238 = 0x54454D50;
    g_71019AB23C = 0;
    g_71019AB240 = 0x41435456;
    g_71019AB244 = 0x49435456;
    g_71019AB248 = 0;
    g_71019AB24C = 0x41435456;
    g_71019AB250 = 0x49435456;
    g_71019AB254 = 0x5844454C;
    g_71019AB258 = 0x4C414354;
    g_71019AB25C = 0x54414354;
    g_71019AB260 = 0x41434D50;
    g_71019AB264 = 0x49434D50;
    g_71019AB268 = 0xFFFFFFFFFFFFFFFF;
    g_71019AB270.f_0 = 0xF1735348;
    g_71019AB270.f_4 = 0;
    g_71019AB270.f_C = 0;
    g_71019AB284.f_0 = 0x8E3F9FA5;
    g_71019AB284.f_4 = 0;
    g_71019AB284.f_C = 0;
    g_71019AB298.f_0 = 0x12D934F4;
    g_71019AB298.f_4 = 0;
    g_71019AB298.f_C = 0;
    g_71019AB2AC = RegisterType(0x17B0A8A7, (const void*)&F_7100990510,
                                (const void*)&F_7100939D30);  // hot
}

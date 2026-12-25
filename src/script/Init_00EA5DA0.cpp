// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Opaque.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101882168 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101882180 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101882198 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71018821B0 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71018821C8 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71018821E0 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71018821F8 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
};

extern u64a4 g_7101882160;  // 0x7101882160
extern Obj_7101882168 g_7101882168;  // 0x7101882168
extern Obj_7101882180 g_7101882180;  // 0x7101882180
extern Obj_7101882198 g_7101882198;  // 0x7101882198
extern Obj_71018821B0 g_71018821B0;  // 0x71018821B0
extern Obj_71018821C8 g_71018821C8;  // 0x71018821C8
extern Obj_71018821E0 g_71018821E0;  // 0x71018821E0
extern Obj_71018821F8 g_71018821F8;  // 0x71018821F8
extern u32 g_7101882124;  // 0x7101882124
extern u32 g_7101882128;  // 0x7101882128
extern u32 g_710188212C;  // 0x710188212C
extern u32 g_7101882130;  // 0x7101882130
extern u32 g_7101882134;  // 0x7101882134
extern u32 g_7101882138;  // 0x7101882138
extern u32 g_710188213C;  // 0x710188213C
extern u32 g_7101882140;  // 0x7101882140
extern u32 g_7101882144;  // 0x7101882144
extern u32 g_7101882148;  // 0x7101882148
extern u32 g_710188214C;  // 0x710188214C
extern u32 g_7101882150;  // 0x7101882150
extern u32 g_7101882154;  // 0x7101882154
extern u32 g_7101882158;  // 0x7101882158
extern u32 g_710188215C;  // 0x710188215C
s32 RegisterExitHandler(void (*func)(void*), void* arg, void* owner) __asm__("Fn_7100015B50");
void F_710097F080(void*) __asm__("_ZN6StringD2Ev");
extern u8 g_71017725E0;  // 0x71017725E0

void Init_00EA5DA0() {  // 0x7100EA5DA0
    g_7101882124 = 0;
    g_7101882128 = 0x54484B41;
    g_710188212C = 0x434F4D50;
    g_7101882130 = 0x54454D50;
    g_7101882134 = 0;
    g_7101882138 = 0x41435456;
    g_710188213C = 0x49435456;
    g_7101882140 = 0;
    g_7101882144 = 0x41435456;
    g_7101882148 = 0x49435456;
    g_710188214C = 0x5844454C;
    g_7101882150 = 0x4C414354;
    g_7101882154 = 0x54414354;
    g_7101882158 = 0x41434D50;
    g_710188215C = 0x49434D50;
    g_7101882160 = 0xFFFFFFFFFFFFFFFF;
    g_7101882168.f_0 = "Worlds";
    g_7101882168.f_8 = 0;
    u64 k0 = Opaque<u64>(6);
    g_7101882168.f_10 = k0;
    RegisterExitHandler(F_710097F080, &g_7101882168, &g_71017725E0);
    g_7101882180 = Obj_7101882180{"UI", 0, 2};
    RegisterExitHandler(F_710097F080, &g_7101882180, &g_71017725E0);
    g_7101882198.f_10 = k0;
    g_7101882198.f_0 = "Kernel";
    g_7101882198.f_8 = 0;
    RegisterExitHandler(F_710097F080, &g_7101882198, &g_71017725E0);
    g_71018821B0.f_0 = ".pak";
    g_71018821B0.f_8 = 0;
    u64 k1 = Opaque<u64>(4);
    g_71018821B0.f_10 = k1;
    RegisterExitHandler(F_710097F080, &g_71018821B0, &g_71017725E0);
    g_71018821C8 = Obj_71018821C8{".pak.patch", 0, 0xA};
    RegisterExitHandler(F_710097F080, &g_71018821C8, &g_71017725E0);
    g_71018821E0 = Obj_71018821E0{"AreaPakManagerCache", 0, 0x13};
    RegisterExitHandler(F_710097F080, &g_71018821E0, &g_71017725E0);
    g_71018821F8.f_10 = k1;
    g_71018821F8.f_0 = ".bin";
    g_71018821F8.f_8 = 0;
    RegisterExitHandler(F_710097F080, &g_71018821F8, &g_71017725E0);
}


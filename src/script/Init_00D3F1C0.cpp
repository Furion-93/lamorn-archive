// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Opaque.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_710182BA20 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710182BA38 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710182BA50 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710182BA68 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710182BA80 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710182BA98 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710182BAB0 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710182BAC8 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
};

extern Obj_710182BA20 g_710182BA20;  // 0x710182BA20
extern Obj_710182BA38 g_710182BA38;  // 0x710182BA38
extern Obj_710182BA50 g_710182BA50;  // 0x710182BA50
extern Obj_710182BA68 g_710182BA68;  // 0x710182BA68
extern Obj_710182BA80 g_710182BA80;  // 0x710182BA80
extern Obj_710182BA98 g_710182BA98;  // 0x710182BA98
extern Obj_710182BAB0 g_710182BAB0;  // 0x710182BAB0
extern Obj_710182BAC8 g_710182BAC8;  // 0x710182BAC8
s32 RegisterExitHandler(void (*func)(void*), void* arg, void* owner) __asm__("Fn_7100015B50");
void F_710097F080(void*) __asm__("_ZN6StringD2Ev");
extern u8 g_71017725E0;  // 0x71017725E0

// M: the stores are scheduled differently (equiv: no difference)
void Init_00D3F1C0() {  // 0x7100D3F1C0
    g_710182BA20.f_0 = ".";
    g_710182BA20.f_8 = 0;
    u64 k0 = Opaque<u64>(1);
    g_710182BA20.f_10 = k0;
    RegisterExitHandler(F_710097F080, &g_710182BA20, &g_71017725E0);
    g_710182BA38.f_0 = "..";
    g_710182BA38.f_8 = 0;
    u64 k1 = Opaque<u64>(2);
    g_710182BA38.f_10 = k1;
    RegisterExitHandler(F_710097F080, &g_710182BA38, &g_71017725E0);
    g_710182BA50.f_10 = k0;
    g_710182BA50.f_0 = ":";
    g_710182BA50.f_8 = 0;
    RegisterExitHandler(F_710097F080, &g_710182BA50, &g_71017725E0);
    g_710182BA68.f_10 = k1;
    g_710182BA68.f_0 = ":\\";
    g_710182BA68.f_8 = 0;
    RegisterExitHandler(F_710097F080, &g_710182BA68, &g_71017725E0);
    g_710182BA80.f_10 = k1;
    g_710182BA80.f_0 = ":/";
    g_710182BA80.f_8 = 0;
    RegisterExitHandler(F_710097F080, &g_710182BA80, &g_71017725E0);
    g_710182BA98.f_10 = k1;
    g_710182BA98.f_0 = "\\\\";
    g_710182BA98.f_8 = 0;
    RegisterExitHandler(F_710097F080, &g_710182BA98, &g_71017725E0);
    g_710182BAB0.f_10 = k1;
    g_710182BAB0.f_0 = "//";
    g_710182BAB0.f_8 = 0;
    RegisterExitHandler(F_710097F080, &g_710182BAB0, &g_71017725E0);
    g_710182BAC8.f_10 = k1;
    g_710182BAC8.f_0 = "$/";
    g_710182BAC8.f_8 = 0;
    RegisterExitHandler(F_710097F080, &g_710182BAC8, &g_71017725E0);
}

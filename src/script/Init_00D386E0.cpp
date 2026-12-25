// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Opaque.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_710182A790 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710182A7A8 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710182A7C0 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710182A7D8 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710182A7F0 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
};

extern Obj_710182A790 g_710182A790;  // 0x710182A790
extern Obj_710182A7A8 g_710182A7A8;  // 0x710182A7A8
extern Obj_710182A7C0 g_710182A7C0;  // 0x710182A7C0
extern Obj_710182A7D8 g_710182A7D8;  // 0x710182A7D8
extern Obj_710182A7F0 g_710182A7F0;  // 0x710182A7F0
s32 RegisterExitHandler(void (*func)(void*), void* arg, void* owner) __asm__("Fn_7100015B50");
void F_710097F080(void*) __asm__("_ZN6StringD2Ev");
extern u8 g_71017725E0;  // 0x71017725E0

// M: the stores are scheduled differently (equiv: no difference)
void Init_00D386E0() {  // 0x7100D386E0
    g_710182A790.f_0 = "data:";
    g_710182A790.f_8 = 0;
    u64 k0 = Opaque<u64>(5);
    g_710182A790.f_10 = k0;
    RegisterExitHandler(F_710097F080, &g_710182A790, &g_71017725E0);
    g_710182A7A8.f_10 = k0;
    g_710182A7A8.f_0 = "save:";
    g_710182A7A8.f_8 = 0;
    RegisterExitHandler(F_710097F080, &g_710182A7A8, &g_71017725E0);
    g_710182A7C0 = Obj_710182A7C0{"debug:", 0, 6};
    RegisterExitHandler(F_710097F080, &g_710182A7C0, &g_71017725E0);
    g_710182A7D8 = Obj_710182A7D8{"debug_s:", 0, 8};
    RegisterExitHandler(F_710097F080, &g_710182A7D8, &g_71017725E0);
    g_710182A7F0.f_10 = k0;
    g_710182A7F0.f_0 = "temp:";
    g_710182A7F0.f_8 = 0;
    RegisterExitHandler(F_710097F080, &g_710182A7F0, &g_71017725E0);
}

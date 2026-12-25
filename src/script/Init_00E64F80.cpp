// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101875E68 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
    f32 f_18;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101875E88 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
    u32 f_18;
};

extern Obj_7101875E68 g_7101875E68;  // 0x7101875E68
extern Obj_7101875E88 g_7101875E88;  // 0x7101875E88
s32 RegisterExitHandler(void (*func)(void*), void* arg, void* owner) __asm__("Fn_7100015B50");
void F_710041D920(void*) __asm__("Fn_710041D920");
extern u8 g_71017725E0;  // 0x71017725E0

void Init_00E64F80() {  // 0x7100E64F80
    g_7101875E68 = Obj_7101875E68{"Primary", 0, 7, -66814.9453125f};
    RegisterExitHandler(F_710041D920, &g_7101875E68, &g_71017725E0);
    g_7101875E88 = Obj_7101875E88{"Secondary", 0, 9, 0x19CDA071};
    RegisterExitHandler(F_710041D920, &g_7101875E88, &g_71017725E0);
}


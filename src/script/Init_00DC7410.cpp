// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101832FB8 {
    f32 f_0;
    u8 f_4;
};

extern Obj_7101832FB8 g_7101832FB8;  // 0x7101832FB8
s32 RegisterExitHandler(void (*func)(void*), void* arg, void* owner) __asm__("Fn_7100015B50");
void F_7100DC5CA4(void*) __asm__("fn_7100DC5CA4");
extern u8 g_7101832FC0;  // 0x7101832FC0
extern u8 g_71017725E0;  // 0x71017725E0

void Init_00DC7410() {  // 0x7100DC7410
    g_7101832FB8 = Obj_7101832FB8{0.0010000000474974513f, 1};
    RegisterExitHandler(F_7100DC5CA4, &g_7101832FC0, &g_71017725E0);
}


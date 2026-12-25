// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_71018745B0 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
    u32 f_18;
};

extern Obj_71018745B0 g_71018745B0;  // 0x71018745B0
s32 RegisterExitHandler(void (*func)(void*), void* arg, void* owner) __asm__("Fn_7100015B50");
extern u8 g_71013BF994;  // 0x71013BF994
void F_710041D920(void*) __asm__("Fn_710041D920");
extern u8 g_71017725E0;  // 0x71017725E0

void Init_00DFF520() {  // 0x7100DFF520
    g_71018745B0 = Obj_71018745B0{&g_71013BF994, 0, 0, 0x811C9DC5};
    RegisterExitHandler(F_710041D920, &g_71018745B0, &g_71017725E0);
}


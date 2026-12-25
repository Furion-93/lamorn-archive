// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

extern u64a4 g_7101851378;  // 0x7101851378
s32 RegisterExitHandler(void (*func)(void*), void* arg, void* owner) __asm__("Fn_7100015B50");
void F_7100DCBAB4(void*) __asm__("fn_7100DCBAB4");
extern u8 g_71017725E0;  // 0x71017725E0

void Init_00DCC050() {  // 0x7100DCC050
    g_7101851378 = 0;
    RegisterExitHandler(F_7100DCBAB4, &g_7101851378, &g_71017725E0);
}


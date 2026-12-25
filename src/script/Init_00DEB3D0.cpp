// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

extern u64a4 g_7101852308;  // 0x7101852308
s32 RegisterExitHandler(void (*func)(void*), void* arg, void* owner) __asm__("Fn_7100015B50");
ENGINE_API void F_71007EEB04(void*) __asm__("Fn_71007EEB04");
extern u8 g_71017725E0;  // 0x71017725E0

void Init_00DEB3D0() {  // 0x7100DEB3D0
    g_7101852308 = 0x20;
    RegisterExitHandler(F_71007EEB04, &g_7101852308, &g_71017725E0);
}


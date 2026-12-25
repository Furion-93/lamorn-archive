// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_71017C9608[] __asm__("g_71017C9608");
void Fn_7100650328(void*) __asm__("Fn_7100650328");
u64 Fn_71006AA510(void*) __asm__("Fn_71006AA510");

struct Obj7BEC38 {
    void* mUnk00;  // 0x00
};

u64 Fn_71007BEC38(Obj7BEC38* self) __asm__("Fn_71007BEC38");

// 0x71007BEC38
u64 Fn_71007BEC38(Obj7BEC38* self) {
    self->mUnk00 = G_71017C9608;
    Fn_7100650328((u8*)self + 0x8);
    return Fn_71006AA510((u8*)self + 0x30);
}

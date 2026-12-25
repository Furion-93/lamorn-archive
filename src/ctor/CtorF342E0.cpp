// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
void Fn_7100F341BC(void*, u64) __asm__("Fn_7100F341BC");
f32 Fn_7100F3426C(void*, u64) __asm__("Fn_7100F3426C");

struct ObjF342E0 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x60];
    u32 mUnk98;  // 0x98
};

void InitF342E0(ObjF342E0* self, u64 a1);

// 0x7100F342E0
void InitF342E0(ObjF342E0* self, u64 a1) {  // hot 1
    f32 r0 = Fn_7100F3426C(self, a1);
    f32 v0 = At<f32>(G_71013BEEAC, 0);
    f32 l0 = r0;
    for (;;) {
        if (!(l0 <= v0)) {
            break;
        } else {
            u32 v2 = self->mUnk98;
            u64 v1 = self->mUnk30;
            u32 v3 = At<u32>((void*)v1, 0x18);
            if ((s32)v2 >= (s32)v3) {
                break;
            } else {
                Fn_7100F341BC(self, a1);
                f32 r2 = Fn_7100F3426C(self, a1);
                l0 = r2;
                continue;
            }
        }
    }
}

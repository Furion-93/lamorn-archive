// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100827F8C(void*, u64, f32) __asm__("Fn_7100827F8C");
u64 Fn_710127A398(void*, void*, u64, void*) __asm__("Fn_710127A398") NOCAPTURE;

struct Obj127A304 {
    u8 mPad0[0xAE0];
    u64 mUnkAE0;  // 0xAE0
    u8 mPadAE8[0x8];
    u64 mUnkAF0;  // 0xAF0
};

void Fn_710127A304(Obj127A304* self, u8* a1, u8* a2) __asm__("Fn_710127A304");

// 0x710127A304
void Fn_710127A304(Obj127A304* self, u8* a1, u8* a2) {
    alignas(4) u8 locC[0x4];
    u64 v0 = At<u64>(a2, 0x0);
    if (v0 == 0) {
        return;
    } else {
        u32 v1 = At<u32>((void*)v0, 0x8);
        u64 v2 = self->mUnkAE0;
        if ((v1 == 0x33EA5CB6u) ? v2 != 0x0ull : 0) {
            u64 t0 = (u64)(a1) + 0x6F0268ull;  // cold
            u64 v3 = At<u64>((void*)t0, 0x0);  // cold
            u64 v4 = At<u64>((void*)v3, 0x20);  // cold
            if (v4 == 0) {  // cold
                return;
            } else {  // cold
                At<u32>(locC, 0x0) = 0x0;
                u64 r0 = Fn_710127A398(self, a1, v4, (locC + 0x0));
                u64 v5 = self->mUnkAF0;
                if (v5 == 0) {
                    return;
                } else {
                    u32 v6 = At<u32>((void*)v0, 0xC);
                    f32 t1 = (f32)(s32)(u32)r0;
                    Fn_7100827F8C((u8*)v5 + 0x3F8, (u64)v6, t1);
                    return;
                }
            }
        } else {
            return;
        }
    }
}

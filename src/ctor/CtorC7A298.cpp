// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_710086C0EC(void*, u64) __asm__("Fn_710086C0EC");

struct ObjC7A298 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x8];
    f32 mUnk24;  // 0x24
};

void GetC7A298(ObjC7A298* self, u64 a1, f32 f0);

// 0x7100C7A298
void GetC7A298(ObjC7A298* self, u64 a1, f32 f0) {
    f32 m3;
    f32 m4;
    f32 l0 = f0;
    u64 l1 = (u64)(u64)self;
    for (;;) {
        u64 v0 = self->mUnk08;
        f32 v1 = self->mUnk24;
        u32 v2 = At<u32>((void*)v0, 0x18);
        u64 t0 = (u64)((u64)v2 - 0x1ull);
        u32 m2;
        f32 m0;
        f32 l2 = 0.0f;
        u64 l3 = t0;
        u64 l4 = (u64)v2;
        for (;;) {
            u32 t1 = (u32)((u32)l4 - 0x1u);
            if ((s32)(u32)l4 < (s32)0x1u) {
                m2 = 0x0;  // cold
                m0 = l2;  // cold
                break;
            } else {
                u64 v3 = At<u64>((void*)v0, 0x20);
                u64 t2 = (u64)&((f32*)(v3))[(u64)(u32)(u32)l3];
                f32 v4 = At<f32>((void*)t2, 0x0);
                f32 t3 = l2 + v4;
                if (!(t3 >= v1)) {
                    f32 nl2 = t3;
                    u64 nl3 = (u64)((u64)l3 - 0x1);
                    u64 nl4 = (u64)t1;
                    l2 = nl2;
                    l3 = nl3;
                    l4 = nl4;
                    continue;
                } else {
                    m2 = t1;
                    m0 = t3;
                    break;
                }
            }
        }
        u32 v5 = self->mUnk18;
        if ((s32)m2 <= (s32)v5) {
            m3 = v1;  // cold
            m4 = m0;  // cold
            break;
        } else {
            f32 r0 = Fn_710086C0EC(self, a1);
            f32 nl0 = r0;
            u64 nl1 = 0x0;
            l0 = nl0;
            l1 = nl1;
            continue;
        }
    }

}

// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_SphereA081F0_SignedDistance(void*, void*) __asm__("_ZNK12SphereA081F014SignedDistanceEPKf");

struct Obj765DCC {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

u32 Get765DCC(Obj765DCC* self, u8* a1, f32 f0, f32 f1);

// 0x7100765DCC
u32 Get765DCC(Obj765DCC* self, u8* a1, f32 f0, f32 f1) {
    u64 v0 = self->mUnk30;
    u32 v1 = (u32)At<u8>((void*)v0, 0x1D9);
    u32 m4;
    f32 m3;
    if (v1 == 0) {
        m4 = 0x0;  // cold
        m3 = f1;  // cold
    } else {
        u64 t0 = (u64)(a1) + 0x6F0268ull;
        u64 v2 = At<u64>((void*)t0, 0x0);
        u64 v3 = At<u64>((void*)v2, 0x20);
        u32 m2;
        f32 m1;
        if (v3 == 0) {
            m2 = 0x0;
            m1 = f1;
        } else {
            u64 v4 = self->mUnk20;
            u64 v5 = At<u64>((void*)v4, 0x38);
            f32 r0 = Fn_SphereA081F0_SignedDistance(self, (u8*)v5 + 0x3C);
            u64 v6 = At<u64>((void*)v3, 0x38);
            f32 t1 = r0 + -8.0f;
            f32 r1 = Fn_SphereA081F0_SignedDistance(self, (u8*)v6 + 0x3C);
            u32 m0;
            if ((!(t1 > 4.0f)) ? !(r1 < t1) : 0) {
                m0 = 0x0;
            } else {
                m0 = 0x1;
            }
            m2 = m0;
            m1 = 4.0f;
        }
        m4 = m2;
        m3 = m1;
    }
    return m4;
}

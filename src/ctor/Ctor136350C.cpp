// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj136350C {
    u8 mPad0[0x104];
    u32 mUnk104;  // 0x104
    u8 mPad108[0xD8];
    f32 mUnk1E0;  // 0x1E0
};

u32 Fn_710136350C(Obj136350C* self, u64 a1) __asm__("Fn_710136350C");

// 0x710136350C
u32 Fn_710136350C(Obj136350C* self, u64 a1) {
    f32 v0 = self->mUnk1E0;
    u32 m95;
    if (v0 <= 0.0f) {
        m95 = 0x1;
    } else {
        u32 v1 = self->mUnk104;
        u32 m76;
        u64 m77;
        if ((u32)(v1 + 0x1u) == 0) {
            m76 = 0x1;
            m77 = 0x0;
        } else {
            u64 t0 = (u64)((u64)v1 & 0x1FFFFull);
            u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
            u64 t2 = (u64)((u8*)t1) + 0x570160ull;
            u64 v2 = At<u64>((void*)t2, 0x0);
            u32 m57;
            u64 m58;
            if (v2 == 0) {
                m57 = 0x1;
                m58 = t1;
            } else {
                u32 v3 = At<u32>((void*)v2, 0x18);
                u32 m38;
                u64 m39;
                if (v3 != v1) {
                    m38 = 0x1;
                    m39 = (u64)v3;
                } else {
                    u32 v4 = (u32)At<u8>((void*)v2, 0x1C);
                    u32 t3 = (u32)(v4 & 0x6u);
                    u32 m19;
                    u64 m20;
                    if (t3 != 0x2u) {
                        m19 = 0x1;
                        m20 = (u64)v3;
                    } else {
                        u64 v5 = At<u64>((void*)v2, 0x0);
                        u64 v6 = At<u64>((void*)v5, 0x10);
                        u64 r0 = ((u64 (*)(u64, f32))v6)(v2, v0);
                        u32 m0;
                        u64 m1;
                        if ((u32)r0 != 0xA1C91362u) {
                            m0 = 0x1;
                            m1 = 0x0;
                        } else {
                            u32 v7 = (u32)At<u8>((void*)v2, 0x298);
                            u32 t4 = (u32)((v7 != 0x0u) ? 1 : 0);
                            m0 = 0x0;
                            m1 = (u64)t4;
                        }
                        m19 = m0;
                        m20 = m1;
                    }
                    m38 = m19;
                    m39 = m20;
                }
                m57 = m38;
                m58 = m39;
            }
            m76 = m57;
            m77 = m58;
        }
        u32 t5 = (u32)(m76 | (u32)m77);
        m95 = t5;
    }
    u32 t6 = (u32)(m95 & 0x1u);
    return t6;
}

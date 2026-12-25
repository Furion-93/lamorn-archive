// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void* Fn_ResolveParamObject062890(u64, u64) __asm__("_Z24ResolveParamObject06289012Handle062890P11World062890");

struct Obj81BA18 {
    u8 mPad0[0xE8];
    u32 mUnkE8;  // 0xE8
    u32 mUnkEC;  // 0xEC
};

u64 Fn_710081BA18(Obj81BA18* self, u64 a1) __asm__("Fn_710081BA18");

// 0x710081BA18
u64 Fn_710081BA18(Obj81BA18* self, u64 a1) {
    u32 v0 = self->mUnkEC;
    u64 m34;
    if ((u32)(v0 + 0x1u) == 0) {
        u32 v1 = self->mUnkE8;
        u64 r0 = (u64)Fn_ResolveParamObject062890((u64)v1, a1);
        m34 = r0;
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v2 = At<u64>((void*)t2, 0x0);
        u64 m27;
        if (v2 == 0) {
            u32 v3 = self->mUnkE8;
            u64 r1 = (u64)Fn_ResolveParamObject062890((u64)v3, a1);
            m27 = r1;
        } else {
            u32 v4 = At<u32>((void*)v2, 0x18);
            u64 m20;
            if (v4 != v0) {
                u32 v5 = self->mUnkE8;
                u64 r2 = (u64)Fn_ResolveParamObject062890((u64)v5, a1);
                m20 = r2;
            } else {
                u32 v6 = (u32)At<u8>((void*)v2, 0x1C);
                u32 t3 = (u32)(v6 & 0x6u);
                u64 m13;
                if (t3 != 0x2u) {
                    u32 v7 = self->mUnkE8;
                    u64 r3 = (u64)Fn_ResolveParamObject062890((u64)v7, a1);
                    m13 = r3;
                } else {
                    u64 v8 = At<u64>((void*)v2, 0x20);
                    u64 m6;
                    if (v8 == 0) {
                        u32 v9 = self->mUnkE8;  // cold
                        u64 r4 = (u64)Fn_ResolveParamObject062890((u64)v9, a1);  // cold
                        m6 = r4;  // cold
                    } else {
                        m6 = v8;
                    }
                    m13 = m6;
                }
                m20 = m13;
            }
            m27 = m20;
        }
        m34 = m27;
    }
    return m34;
}

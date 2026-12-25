// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
u64 Fn_71006878C0(void*, u64, u64, u32) __asm__("Fn_71006878C0");
void Fn_CEntityComponent_SendState(void*, u64, void*) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");

struct Obj9B1420 {
    u8 mPad0[0x80];
    u64 mUnk80;  // 0x80
};

u64 Fn_71009B1420(Obj9B1420* self, u8* a1, u64 a2) __asm__("Fn_71009B1420");

// 0x71009B1420
u64 Fn_71009B1420(Obj9B1420* self, u8* a1, u64 a2) {
    void* m18;
    if ((((u32)a2 >> 0) & 1) != 0) {
        m18 = self;  // cold
        goto tail0;  // cold
    } else {
        u64 v0 = self->mUnk80;
        u64 v1 = At<u64>((void*)v0, 0x0);
        u64 v2 = At<u64>((void*)v1, 0x50);
        f32 r0 = ((f32 (*)(u64))v2)(v0);
        u64 v3 = self->mUnk80;
        u64 v4 = At<u64>((void*)v3, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x48);
        f32 r1 = ((f32 (*)(u64))v5)(v3);
        u64 xj1_0 = JUNK_X(0);
        f32 t0 = __builtin_fabsf(r0 - r1);
        f32 v6 = G_71013BEEAC;
        u64 m4;
        f32 m0;
        if (t0 < v6) {
            u64 v7 = self->mUnk80;  // cold
            u64 v8 = At<u64>((void*)v7, 0x0);  // cold
            u64 v9 = At<u64>((void*)v8, 0x58);  // cold
            f32 r2 = ((f32 (*)(u64, f32))v9)(v7, t0);  // cold
            u64 xj2_0 = JUNK_X(0);  // cold
            f32 t1 = __builtin_fabsf(r2);  // cold
            if (!(t1 < v6)) {  // cold
                m4 = xj2_0;  // cold
                m0 = t1;  // cold
                goto tail1;  // cold
            } else {
                m18 = self;  // cold
                goto tail0;  // cold
            }
        } else {
            m4 = xj1_0;
            m0 = t0;
            goto tail1;
        }
        tail1:;
        {
            return m4;
        }
    }
    tail0:;
    {
        Fn_CEntityComponent_SendState(m18, 0x8537F28B, a1);
        u32 v10 = At<u32>((void*)m18, 0x18);
        return Fn_71006878C0((u8*)a1 + 0x38, (u64)v10, 0x0, 0x0);
    }
}

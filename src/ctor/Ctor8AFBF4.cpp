// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71001CBE88(u64, void*) __asm__("Fn_71001CBE88");
u64 Fn_710048FC44(u64, void*) __asm__("Fn_710048FC44");
f32 Fn_710056B8E8(u64, void*) __asm__("Fn_710056B8E8");
f32 Fn_710065A43C(u64, void*) __asm__("Fn_710065A43C");
u64 Fn_CastEntity8AFD04(u64) __asm__("_Z16CastEntity8AFD04P10EntityBase");
u64 Fn_FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
u64 Fn_FindEntity41D7DC(u64, void*) __asm__("_Z16FindEntity41D7DCRK8ParamSetP11EntityWorld");
u64 Fn_FindEntity65A4A0(u64, void*) __asm__("_Z16FindEntity65A4A0RK8ParamSetP11EntityWorld");

struct Obj8AFBF4 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x18];
    u32 mUnk50;  // 0x50
};

f32 Fn_71008AFBF4(Obj8AFBF4* self, u8* a1) __asm__("Fn_71008AFBF4");

// 0x71008AFBF4
f32 Fn_71008AFBF4(Obj8AFBF4* self, u8* a1) {
    u64 v0 = self->mUnk30;
    u32 v1 = (u32)At<u8>((void*)v0, 0x40);
    f32 m0;
    f32 m11;
    f32 m4;
    f32 m15;
    f32 m22;
    u32 m5;
    u64 m16;
    u64 m27;
    if (v1 == 0) {
        u64 v2 = self->mUnk20;  // cold
        u64 r0 = Fn_FindEntity41D7DC(v2, a1);  // cold
        if (r0 == 0) {  // cold
            u64 v3 = self->mUnk20;  // cold
            u64 r1 = Fn_FindEntity65A4A0(v3, a1);  // cold
            if (r1 == 0) {  // cold
                m11 = 1.0f;  // cold
                m15 = 1.0f;  // cold
                m16 = r1;  // cold
                goto tail1;  // cold
            } else {
                f32 r2 = Fn_710056B8E8(r1, a1);  // cold
                f32 r3 = Fn_710065A43C(r1, a1);  // cold
                u64 xj3_0 = JUNK_X(0);  // cold
                m0 = r3;  // cold
                m4 = r2;  // cold
                m5 = xj3_0;  // cold
                goto tail0;  // cold
            }
        } else {
            u64 r4 = Fn_710048FC44(r0, a1);  // cold
            f32 t0 = (f32)(s32)(u32)r4;  // cold
            u64 r5 = Fn_71001CBE88(r0, a1);  // cold
            f32 t1 = (f32)(s32)(u32)r5;  // cold
            m0 = t1;  // cold
            m4 = t0;  // cold
            m5 = r5;  // cold
            goto tail0;  // cold
        }
    } else {
        u32 v4 = self->mUnk50;
        u64 r6 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v4);
        u64 r7 = Fn_CastEntity8AFD04(r6);
        if (r7 == 0) {
            m11 = 1.0f;
            m15 = 1.0f;
            m16 = r7;
            goto tail1;
        } else {
            u64 v5 = At<u64>((void*)r7, 0x30);
            f32 v6 = At<f32>((void*)r7, 0xED4);
            f32 v7 = At<f32>((void*)v5, 0x238);
            f32 t2 = (f32)__builtin_bit_cast(s32, v7);
            m0 = t2;
            m4 = v6;
            m5 = r7;
            goto tail0;
        }
    }
    tail0:;
    {
        if (!(!(m0 > 0.0f))) {
            m11 = m0;
            m15 = m4;
            m16 = m5;
            goto tail1;
        }
        m22 = 1.0f;
        m27 = m5;
        goto tail5;
    }
    tail1:;
    {
        f32 t3 = m11 - m15;
        f32 t4 = t3 / m11;
        f32 t5 = 0.0f - t4;
        f32 t6 = (t5 >= 0.0f) ? 0.0f : t4;
        f32 t7 = t6 + -1.0f;
        f32 t8 = (t7 >= 0.0f) ? 1.0f : t6;
        m22 = t8;
        m27 = m16;
        goto tail5;
    }
    tail5:;
    return m22;
}

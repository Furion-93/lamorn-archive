// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "audio/Curve.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013D17B8[] __asm__("g_71013D17B8");
u64 Fn_71000CE8A0(void*, f32) __asm__("Fn_71000CE8A0");
u64 Fn_CEntityComponent_SendState(void*, u64, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
Floats4f Fn_CurveVec4_Evaluate(void*, f32) __asm__("_ZNK9CurveVec48EvaluateEf");

struct ObjC32D78 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x88];
    u64 mUnkC0;  // 0xC0
    f32 mUnkC8;  // 0xC8
};

u64 InitC32D78(ObjC32D78* self, u64 a1, f32 f0);

// 0x7100C32D78
u64 InitC32D78(ObjC32D78* self, u64 a1, f32 f0) {
    u64 r0 = Fn_71000CE8A0((u8*)self + 0xC8, f0);
    void* m0;
    u64 m9;
    if ((u32)r0 == 0x1u) {
        m0 = G_71013D17B8;
        goto tail0;
    }
    {
        if ((u32)r0 == 0x2u) {
            m0 = (G_71013D17B8 + 0x4);
            goto tail0;
        }
        m9 = r0;
        goto tail1;
    }
    tail0:;
    {
        u32 v0 = At<u32>((void*)m0, 0x0);
        u64 r1 = Fn_CEntityComponent_SendState(self, (u64)v0, a1);
        m9 = r1;
    }
    tail1:;
    u64 v1 = self->mUnkC0;
    u64 m43;
    if (v1 == 0) {
        m43 = m9;
    } else {
        f32 v2 = self->mUnkC8;
        u64 v3 = self->mUnk30;
        f32 m29 = ((const SoundCurve*)((u8*)v3 + 0x60))->Evaluate(v2, nullptr);
        u64 v9 = self->mUnk30;
        Floats4f r3 = Fn_CurveVec4_Evaluate((u8*)v9 + 0x90, m29);
        u64 xj3_0 = JUNK_X(0);
        At<f32>((void*)v1, 0x9C) = r3.f0;
        At<f32>((void*)v1, 0xA0) = r3.f1;
        At<f32>((void*)v1, 0xA4) = r3.f2;
        At<f32>((void*)v1, 0xA8) = r3.f3;
        m43 = xj3_0;
    }
    return m43;
}

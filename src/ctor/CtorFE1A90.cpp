// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

u64 CurveIsSet(void*) __asm__("Fn_7100664BB0");
f32 Fn_7100FE1F5C(u64) __asm__("Fn_7100FE1F5C");
void Fn_7100FE21F4(void*, void*, u64, u64) __asm__("Fn_7100FE21F4");
void CEntityComponent_SendState(void*, u64, u64, u64, u64, u64,
                                u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
f32 EvaluateCurveAt(void*, u64, f32, f32, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");

struct ObjFE1A90 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
};

struct Arg2_FE1A90 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
};

f32 Fn_7100FE1A90(ObjFE1A90* self, u64 a1, Arg2_FE1A90* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7,
                  f32 f0) __asm__("Fn_7100FE1A90");

// 0x7100FE1A90
f32 Fn_7100FE1A90(ObjFE1A90* self, u64 a1, Arg2_FE1A90* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0) {
    u64 v0 = (u64)(s32)a2->mUnk1C;
    u64 m34;
    void* m32;
    f32 m29;
    if ((u32)v0 == 0) {
        u64 m11;
        void* m10;
        f32 m7;
        if (0 == v0) {
            m11 = a6;
            m10 = self;
            m7 = 0.0f;
        } else {
            u64 v1 = a2->mUnk00;
            u64 v2 = a2->mUnk08;
            u64 t0 = v2 + 0;
            u64 v3 = (u64)(s32)a2->mUnk18;
            u64 t3 = v1 + (t0 - ((t0 < v3) ? 0 : v3)) * 0x14ull;
            f32 v4 = At<f32>(t3, 0x8);
            f32 v5 = At<f32>(t3, 0xC);
            f32 r0 = Fn_7100FE1F5C(t3);
            Fn_7100FE21F4(a2, a2, 0, 1);
            u8* v6 = (u8*)self->mUnk30;
            f32 v7 = At<f32>(v6, 0x40);
            f32 t5 = (!(r0 >= v7)) ? (r0 / v7) : 1.0f;
            u64 r2 = CurveIsSet(v6 + 0x8);
            f32 m0;
            if ((u32)r2 == 0) {
                m0 = t5;
            } else {
                f32 t7 = (v4 <= v5) ? t5 : -t5;
                f32 r3 = EvaluateCurveAt(((u8*)self->mUnk30) + 0x8, 0, t7, JUNK_S(1), JUNK_S(2));
                m0 = r3;
            }
            u64 t8 = (u64)((!(At<f32>((u8*)self->mUnk30, 0x60) <= m0)) ? (u64)a5 : (u64)a4);
            CEntityComponent_SendState(self, t8 & 0xFFFFFFFFull, a1, 0, 0, 0, 0);
            CEntityComponent_SendState(self, (u64)a3 & 0xFFFFFFFFull, a1, 0, 0, 0, 0);
            m11 = a7;
            m10 = self;
            m7 = m0;
        }
        m34 = m11;
        m32 = m10;
        m29 = m7;
    } else {
        u64 v11 = a2->mUnk00;
        u64 v12 = a2->mUnk08;
        u64 v13 = (u64)(s32)a2->mUnk18;
        u64 t11 = v11 + v12 * 0x14ull;
        u64 m24;
        void* m22;
        f32 m19;
        f32 l0 = f0;
        u64 l1 = t11;
        u64 l2 = 0;
        for (;;) {
            u8* t14 = (u8*)(l1 + (((v12 + l2) < v13) ? 0 : v13) * 0xFFFFFFFFFFFFFFECull);
            f32 v14 = At<f32>(t14, 0x8);
            f32 v15 = At<f32>(t14, 0);
            if ((v14 > 0.0f) ? v14 < v15 : 0) {
                if ((u8*)l2 == (u8*)v0) {
                    m24 = a6;
                    m22 = self;
                    m19 = 0.0f;
                    break;
                } else {
                    u64 v16 = a2->mUnk00;
                    u64 v17 = a2->mUnk08;
                    u64 t15 = v17 + l2;
                    u64 v18 = (u64)(s32)a2->mUnk18;
                    u64 t18 = v16 + (t15 - ((t15 < v18) ? 0 : v18)) * 0x14ull;
                    f32 v19 = At<f32>(t18, 0x8);
                    f32 v20 = At<f32>(t18, 0xC);
                    f32 r6 = Fn_7100FE1F5C(t18);
                    Fn_7100FE21F4(a2, a2, l2, 1);
                    u8* v21 = (u8*)self->mUnk30;
                    f32 v22 = At<f32>(v21, 0x40);
                    f32 t19 = r6 / v22;
                    f32 t20 = (!(r6 >= v22)) ? t19 : 1.0f;
                    u64 r8 = CurveIsSet(v21 + 0x8);
                    f32 m12;
                    if ((u32)r8 == 0) {
                        m12 = t20;
                    } else {
                        u8* v23 = (u8*)self->mUnk30;
                        f32 r9 = EvaluateCurveAt(v23 + 0x8, 0, (v19 <= v20) ? t20 : -t20, JUNK_S(1), JUNK_S(2));
                        m12 = r9;
                    }
                    u64 t23 = (u64)a5;
                    if (!((!(At<f32>((u8*)self->mUnk30, 0x60) <= m12))))  // cold
                        t23 = (u64)((u64)a4);  // cold
                    CEntityComponent_SendState(self, t23 & 0xFFFFFFFFull, a1, 0, 0, 0, 0);
                    CEntityComponent_SendState(self, (u64)a3 & 0xFFFFFFFFull, a1, 0, 0, 0, 0);
                    m24 = a7;
                    m22 = self;
                    m19 = m12;
                    break;
                }
            } else {
                if (v0 != (u64)((u64)l2 + 0x1)) {
                    l0 = v14;
                    l1 = (u64)l1 + 0x14;
                    l2 = (u64)l2 + 0x1;
                    continue;
                } else {
                    m24 = a6;
                    m22 = self;
                    m19 = 0.0f;
                    break;
                }
            }
        }
        m34 = m24;
        m32 = m22;
        m29 = m19;
    }
    CEntityComponent_SendState(m32, m34 & 0xFFFFFFFFull, a1, JUNK_X(3), JUNK_X(4), JUNK_X(5), m34);
    return m29;
}

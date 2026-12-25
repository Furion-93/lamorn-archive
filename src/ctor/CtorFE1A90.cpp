// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100664BB0(void*) __asm__("Fn_7100664BB0");
f32 Fn_7100FE1F5C(u64) __asm__("Fn_7100FE1F5C");
void Fn_7100FE21F4(void*, void*, u64, u64) __asm__("Fn_7100FE21F4");
void Fn_CEntityComponent_SendState(void*, u64, u64, u64, u64, u64, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
f32 Fn_EvaluateCurveAt(void*, u64, f32, f32, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");

struct ObjFE1A90 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
};

f32 Fn_7100FE1A90(ObjFE1A90* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0) __asm__("Fn_7100FE1A90");

// 0x7100FE1A90
f32 Fn_7100FE1A90(ObjFE1A90* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0) {
    u64 v0 = (u64)(s32)At<u32>(a2, 0x1C);
    u64 m34;
    void* m32;
    f32 m29;
    if ((u32)v0 == 0) {
        u64 m11;
        void* m10;
        f32 m7;
        if (0x0ull == v0) {
            m11 = a6;
            m10 = self;
            m7 = 0.0f;
        } else {
            u64 v1 = At<u64>(a2, 0x0);
            u64 v2 = At<u64>(a2, 0x8);
            u64 t0 = (u64)(v2 + 0x0ull);
            u64 v3 = (u64)(s32)At<u32>(a2, 0x18);
            u64 t1 = (u64)((t0 < v3) ? 0x0ull : v3);
            u64 t2 = (u64)(t0 - t1);
            u64 t3 = (u64)(v1 + t2 * 0x14ull);
            f32 v4 = At<f32>((void*)t3, 0x8);
            f32 v5 = At<f32>((void*)t3, 0xC);
            f32 r0 = Fn_7100FE1F5C(t3);
            Fn_7100FE21F4(a2, a2, 0x0, 0x1);
            u64 v6 = self->mUnk30;
            f32 v7 = At<f32>((void*)v6, 0x40);
            f32 t4 = r0 / v7;
            f32 t5 = (!(r0 >= v7)) ? t4 : 1.0f;
            u64 r2 = Fn_7100664BB0((u8*)v6 + 0x8);
            f32 m0;
            if ((u32)r2 == 0) {
                m0 = t5;
            } else {
                f32 t6 = -(t5);
                u64 v8 = self->mUnk30;
                f32 t7 = (v4 <= v5) ? t5 : t6;
                f32 r3 = Fn_EvaluateCurveAt((u8*)v8 + 0x8, 0x0, t7, JUNK_S(1), JUNK_S(2));
                m0 = r3;
            }
            u64 v9 = self->mUnk30;
            f32 v10 = At<f32>((void*)v9, 0x60);
            u64 t8 = (u64)((!(v10 <= m0)) ? (u64)a5 : (u64)a4);
            u64 t9 = (u64)(t8 & 0xFFFFFFFFull);
            Fn_CEntityComponent_SendState(self, t9, a1, 0x0, 0x0, 0x0, 0x0);
            u64 t10 = (u64)((u64)a3 & 0xFFFFFFFFull);
            Fn_CEntityComponent_SendState(self, t10, a1, 0x0, 0x0, 0x0, 0x0);
            m11 = a7;
            m10 = self;
            m7 = m0;
        }
        m34 = m11;
        m32 = m10;
        m29 = m7;
    } else {
        u64 v11 = At<u64>(a2, 0x0);
        u64 v12 = At<u64>(a2, 0x8);
        u64 v13 = (u64)(s32)At<u32>(a2, 0x18);
        u64 t11 = (u64)(v11 + v12 * 0x14ull);
        u64 m24;
        void* m22;
        f32 m19;
        f32 l0 = f0;
        u64 l1 = t11;
        u64 l2 = 0x0;
        for (;;) {
            u64 t12 = (u64)(v12 + l2);
            u64 t13 = (u64)((t12 < v13) ? 0x0ull : v13);
            u64 t14 = (u64)(l1 + t13 * 0xFFFFFFFFFFFFFFECull);
            f32 v14 = At<f32>((void*)t14, 0x8);
            f32 v15 = At<f32>((void*)t14, 0x0);
            if ((v14 > 0.0f) ? v14 < v15 : 0) {
                if ((u8*)l2 == (u8*)v0) {
                    m24 = a6;
                    m22 = self;
                    m19 = 0.0f;
                    break;
                } else {
                    u64 v16 = At<u64>(a2, 0x0);
                    u64 v17 = At<u64>(a2, 0x8);
                    u64 t15 = (u64)(v17 + l2);
                    u64 v18 = (u64)(s32)At<u32>(a2, 0x18);
                    u64 t16 = (u64)((t15 < v18) ? 0x0ull : v18);
                    u64 t17 = (u64)(t15 - t16);
                    u64 t18 = (u64)(v16 + t17 * 0x14ull);
                    f32 v19 = At<f32>((void*)t18, 0x8);
                    f32 v20 = At<f32>((void*)t18, 0xC);
                    f32 r6 = Fn_7100FE1F5C(t18);
                    Fn_7100FE21F4(a2, a2, l2, 0x1);
                    u64 v21 = self->mUnk30;
                    f32 v22 = At<f32>((void*)v21, 0x40);
                    f32 t19 = r6 / v22;
                    f32 t20 = (!(r6 >= v22)) ? t19 : 1.0f;
                    u64 r8 = Fn_7100664BB0((u8*)v21 + 0x8);
                    f32 m12;
                    if ((u32)r8 == 0) {
                        m12 = t20;
                    } else {
                        f32 t21 = -(t20);
                        u64 v23 = self->mUnk30;
                        f32 t22 = (v19 <= v20) ? t20 : t21;
                        f32 r9 = Fn_EvaluateCurveAt((u8*)v23 + 0x8, 0x0, t22, JUNK_S(1), JUNK_S(2));
                        m12 = r9;
                    }
                    u64 v24 = self->mUnk30;
                    f32 v25 = At<f32>((void*)v24, 0x60);
                    u64 t23 = (u64)((u64)a5);
                    if (!((!(v25 <= m12))))  // cold
                        t23 = (u64)((u64)a4);  // cold
                    u64 t24 = (u64)(t23 & 0xFFFFFFFFull);
                    Fn_CEntityComponent_SendState(self, t24, a1, 0x0, 0x0, 0x0, 0x0);
                    u64 t25 = (u64)((u64)a3 & 0xFFFFFFFFull);
                    Fn_CEntityComponent_SendState(self, t25, a1, 0x0, 0x0, 0x0, 0x0);
                    m24 = a7;
                    m22 = self;
                    m19 = m12;
                    break;
                }
            } else {
                if (v0 != (u64)((u64)l2 + 0x1)) {
                    f32 nl0 = v14;
                    u64 nl1 = (u64)((u64)l1 + 0x14);
                    u64 nl2 = (u64)((u64)l2 + 0x1);
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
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
    u64 t26 = (u64)(m34 & 0xFFFFFFFFull);
    Fn_CEntityComponent_SendState(m32, t26, a1, JUNK_X(3), JUNK_X(4), JUNK_X(5), m34);
    return m29;
}

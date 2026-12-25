// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BE4D4 __asm__("g_71013BE4D4");
extern u8 G_71013BFD50[] __asm__("g_71013BFD50");
u64 Fn_71005DD790(u64) __asm__("Fn_71005DD790");
u64 Fn_7100664BB0(void*) __asm__("Fn_7100664BB0");
f32 Fn_71006D9AA0(f32, f32) __asm__("Fn_71006D9AA0");
u64 Fn_7100E8CF98(u64, void*) __asm__("Fn_7100E8CF98");
void Fn_7100E949A8(u64, u64) __asm__("Fn_7100E949A8");
void Fn_7100E94FA0(u64, u64) __asm__("Fn_7100E94FA0");
u64 Fn_CanNormalizeVec(void*) __asm__("_Z15CanNormalizeVecPK9AudioVec3") NOCAPTURE;
f32 Fn_EvaluateCurveAt(void*, u64, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");
f32 Fn_Normalize(void*) __asm__("_Z9NormalizeP9AudioVec3") NOCAPTURE;
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3") NOCAPTURE;

struct ObjE93D28 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x38];
    u64 mUnk50;  // 0x50
};

Floats3f Fn_7100E93D28(ObjE93D28* self, u8* a1, u8* a2, u8* a3, u32 a4) __asm__("Fn_7100E93D28");

// 0x7100E93D28
Floats3f Fn_7100E93D28(ObjE93D28* self, u8* a1, u8* a2, u8* a3, u32 a4) {
    alignas(8) u8 loc8[0x18];
    u64 v0 = At<u64>(a3, 0x0);
    u64 v1 = At<u64>((void*)v0, 0xC8);
    u64 r0 = ((u64 (*)(void*))v1)(a3);
    u64 v2 = At<u64>(G_71013BFD50, 0);
    u32 v3 = At<u32>(G_71013BFD50, 0x8);
    At<u32>(loc8, 0x8) = v3;
    At<u64>(loc8, 0x0) = v2;
    u64 t0 = (u64)(a1) + 0x6F0298ull;
    u64 v4 = At<u64>((void*)t0, 0x0);
    u64 r1 = Fn_71005DD790(v4);
    u64 r2 = Fn_7100E8CF98(r1, a1);
    u64 m23;
    f32 m19;
    void* m25;
    f32 m20;
    f32 m21;
    void* m44;
    f32 m38;
    if (!(r2 == 0)) {
        u64 v19 = At<u64>((void*)r2, 0x20);
        u64 v20 = At<u64>((void*)v19, 0x38);
        u64 v21 = At<u64>(a3, 0x0);
        u64 v22 = At<u64>((void*)v21, 0xA8);
        u64 r9 = ((u64 (*)(void*, void*))v22)(a3, a1);
        f32 v23 = At<f32>((void*)v20, 0x3C);
        f32 v24 = At<f32>((void*)v20, 0x40);
        f32 v25 = At<f32>((void*)v20, 0x44);
        m23 = r9;
        m19 = v23;
        m25 = self;
        m20 = v24;
        m21 = v25;
        goto tail0;
    }
    {
        u64 v5 = self->mUnk50;
        f32 m11;
        if (v5 == 0) {
            goto tail1;
        } else {
            u32 v6 = (u32)At<u8>((void*)v5, 0x24);
            if (v6 == 0) {
                goto tail1;
            } else {
                u64 v7 = At<u64>(a3, 0x0);
                u64 v8 = At<u64>((void*)v7, 0xA8);
                u64 r3 = ((u64 (*)(void*, void*))v8)(a3, a1);
                f32 v9 = At<f32>((void*)v5, 0x18);
                f32 v10 = At<f32>((void*)v5, 0x1C);
                f32 v11 = At<f32>((void*)v5, 0x20);
                m23 = r3;
                m19 = v9;
                m25 = self;
                m20 = v10;
                m21 = v11;
                goto tail0;
            }
        }
        tail1:;
        {
            u64 v12 = self->mUnk10;
            u32 v13 = (u32)At<u8>((void*)v12, 0x1D6);
            u64 m2;
            if (v13 == 0) {
                u64 t1 = (u64)(((u32)a4 != 0x1u) ? (u64)((u64)r0 + 0x100) : (u64)((u64)r0 + 0xFC));
                m2 = t1;
            } else {
                u64 t2 = (u64)(((u32)a4 == 0x1u) ? (u64)((u64)r0 + 0xF4) : (u64)((u64)r0 + 0xF8));
                m2 = t2;
            }
            f32 v14 = At<f32>((void*)m2, 0x0);
            f32 r4 = Fn_EvaluateCurveAt((u8*)v12 + 0x8, 0x0, v14);
            u64 v15 = self->mUnk10;
            u32 v16 = (u32)At<u8>((void*)v15, 0x1D6);
            if (v16 == 0) {
                Fn_7100E949A8(r0, (u64)(u32)a4);
            } else {
                Fn_7100E94FA0(r0, (u64)(u32)a4);
            }
            f32 r7 = Fn_EvaluateCurveAt((u8*)v15 + 0x68, 0x0, JUNK_S(0));
            u64 v17 = At<u64>(a3, 0x0);
            f32 t3 = r4 * r7;
            u64 v18 = At<u64>((void*)v17, 0x130);
            Floats3f r8 = ((Floats3f (*)(void*, void*, u32, u64))v18)(a3, a1, (u64)(u32)a4, (u64)v13);
            At<f32>(loc8, 0x0) = r8.f0;
            At<f32>(loc8, 0x4) = r8.f1;
            At<f32>(loc8, 0x8) = r8.f2;
            m11 = t3;
        }
        m44 = self;
        m38 = m11;
        goto tail3;
    }
    tail0:;
    {
        f32 v26 = At<f32>((void*)m23, 0xC);
        f32 t4 = m19 - v26;
        f32 v27 = At<f32>((void*)m23, 0x1C);
        f32 v28 = At<f32>((void*)m23, 0x2C);
        u64 v29 = At<u64>((void*)m25, 0x10);
        f32 t5 = m20 - v27;
        f32 t6 = m21 - v28;
        u32 v30 = (u32)At<u8>((void*)v29, 0x1D6);
        At<f32>(loc8, 0xC) = t4;
        At<f32>(loc8, 0x10) = t5;
        At<f32>(loc8, 0x14) = t6;
        if (!(v30 != 0)) {
            At<u32>(loc8, 0x10) = 0x0;
        }
        u64 r10 = Fn_CanNormalizeVec((loc8 + 0xC));
        f32 m30;
        if ((((u32)r10 >> 0) & 1) == 0) {
            m30 = 0.0f;
        } else {
            u64 v31 = At<u64>(loc8, 0xC);
            At<u64>(loc8, 0x0) = v31;
            u32 v32 = At<u32>(loc8, 0x14);
            At<u32>(loc8, 0x8) = v32;
            f32 r11 = Fn_Normalize((loc8 + 0x0));
            u64 v33 = At<u64>((void*)m25, 0x10);
            f32 v34 = At<f32>((void*)v33, 0x1C0);
            f32 t7 = r11 - v34;
            f32 t8 = (t7 >= 0.0f) ? v34 : r11;
            m30 = t8;
        }
        m44 = m25;
        m38 = m30;
    }
    tail3:;
    u64 v35 = At<u64>((void*)m44, 0x10);
    u64 r12 = Fn_7100664BB0((u8*)v35 + 0x38);
    f32 m66;
    u64 m71;
    if ((u32)r12 == 0) {
        m66 = m38;
        m71 = r12;
    } else {
        f32 v36 = At<f32>(loc8, 0x0);
        At<u32>(loc8, 0x10) = 0x0;
        f32 v37 = At<f32>(loc8, 0x8);
        At<f32>(loc8, 0xC) = v36;
        At<f32>(loc8, 0x14) = v37;
        Floats3f r13 = Fn_SafeNormalized((loc8 + 0xC));
        f32 v38 = At<f32>(a2, 0x8);
        At<u32>(loc8, 0x10) = 0x0;
        At<f32>(loc8, 0xC) = v38;
        f32 v39 = At<f32>(a2, 0x28);
        At<f32>(loc8, 0x14) = v39;
        Floats3f r14 = Fn_SafeNormalized((loc8 + 0xC));
        u64 xj14_0 = JUNK_X(0);
        f32 m58;
        u64 m61;
        if (!(r13.f0 == 0.0f)) {
            goto tail4;
        }
        {
            if (!(r13.f1 == 0.0f)) {
                goto tail4;
            }
            if (!(r13.f2 == 0.0f)) {
                goto tail4;
            }
            m58 = m38;
            m61 = xj14_0;
            goto tail6;
        }
        tail4:;
        {
            f32 m51;
            u64 m54;
            if (!(r14.f0 == 0.0f)) {
                goto tail7;
            }
            {
                if (!(r14.f1 == 0.0f)) {
                    goto tail7;
                }
                if (!(r14.f2 == 0.0f)) {
                    goto tail7;
                }
                m51 = m38;
                m54 = xj14_0;
                goto tail9;
            }
            tail7:;
            {
                [[gnu::nodebug]] f32 t9 = r13.f1 * r14.f1;
                f32 t10 = __builtin_elementwise_fma(r13.f0, r14.f0, t9);
                f32 t11 = __builtin_elementwise_fma(r13.f2, r14.f2, t10);
                f32 r15 = Fn_71006D9AA0(t11, r14.f1);
                u64 v40 = At<u64>((void*)m44, 0x10);
                f32 v41 = G_71013BE4D4;
                f32 t12 = r15 * v41;
                f32 r16 = Fn_EvaluateCurveAt((u8*)v40 + 0x38, 0x0, t12);
                u64 xj16_0 = JUNK_X(0);
                f32 t13 = m38 * r16;
                m51 = t13;
                m54 = xj16_0;
            }
            tail9:;
            m58 = m51;
            m61 = m54;
        }
        tail6:;
        m66 = m58;
        m71 = m61;
    }
    f32 v42 = At<f32>(loc8, 0x0);
    f32 v43 = At<f32>(loc8, 0x4);
    f32 t14 = m66 * v43;
    f32 v44 = At<f32>(loc8, 0x8);
    f32 t15 = m66 * v42;
    f32 t16 = m66 * v44;
    return {t15, t14, t16};
}

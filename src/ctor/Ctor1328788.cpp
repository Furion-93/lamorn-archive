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

extern const f32 G_71013BEE04 __asm__("g_71013BEE04");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
Floats3f Fn_710046DAF4(void*) __asm__("Fn_710046DAF4");
u64 Fn_7101328A0C(void*, u64, u64, f32) __asm__("Fn_7101328A0C");
f32 Fn_EvaluateCurveAt(void*, u64, f32, f32, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");
f32 Fn_Track6915E0_Duration(void*) __asm__("_ZNK11Track6915E08DurationEv");

struct Obj1328788 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x58];
    u64 mUnk90;  // 0x90
};

u64 Fn_7101328788(Obj1328788* self, u64 a1, u8* a2) __asm__("Fn_7101328788");

// 0x7101328788
u64 Fn_7101328788(Obj1328788* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(self, 0xBC);
    u32 v1 = (u32)At<u8>(a2, 0x19);
    u32 t0 = (u32)(((v0 != 0x0u) ? v1 != 0x0u : 0) ? 1 : 0);
    if ((u32)(v0 + 0x1u) == 0) {
        if (!(v1 == 0)) {
            At<u32>(self, 0xBC) = 0x0;
        }
    } else {
        if (v0 == 0) {
            if (!(v1 != 0)) {
                At<u64>(self, 0xB8) = 0x100000000;
            }
        } else {
            if (!(v0 != 0x1u)) {
                f32 v2 = At<f32>(a2, 0x10);
                f32 v3 = At<f32>(self, 0xB8);
                f32 t1 = v2 + v3;
                u64 v4 = self->mUnk30;
                At<f32>(self, 0xB8) = t1;
                f32 r0 = Fn_Track6915E0_Duration((u8*)v4 + 0x128);
                if (!(!(t1 > r0))) {
                    At<u32>(self, 0xBC) = 0xFFFFFFFF;
                }
            }
        }
    }
    u32 v5 = (u32)At<u8>(a2, 0x1C);
    u32 m21;
    if (v5 == 0) {
        m21 = 0x0;
    } else {
        u32 v6 = (u32)At<u8>(a2, 0x18);
        u32 m19;
        if (v6 == 0) {
            m19 = 0x0;
        } else {
            u32 v7 = (u32)At<u8>(a2, 0x19);
            u32 t2 = (u32)((v7 == 0x0u) ? 1 : 0);
            m19 = t2;
        }
        m21 = m19;
    }
    f32 v8 = At<f32>(a2, 0x0);
    f32 v9 = At<f32>(a2, 0x4);
    u64 v10 = self->mUnk30;
    f32 t3 = __builtin_elementwise_fma(v8, 0.0f, v9);
    f32 v11 = At<f32>(a2, 0x8);
    f32 t4 = __builtin_elementwise_fma(v11, 0.0f, t3);
    f32 r1 = Fn_EvaluateCurveAt((u8*)v10 + 0xC8, 0x0, t4, v11, JUNK_S(2));
    u32 v12 = (u32)At<u8>(a2, 0x18);
    u32 v13 = (u32)At<u8>(a2, 0x1A);
    u64 m35;
    f32 m34;
    f32 m33;
    if (v12 == 0) {
        u64 v14 = self->mUnk30;
        f32 m24;
        if (v13 != 0) {
            m24 = 0.0f;
        } else {
            u32 v15 = (u32)At<u8>(a2, 0x1B);
            f32 m23;
            if (v15 == 0) {
                m23 = 0.0f;
            } else {
                f32 v16 = At<f32>((void*)v14, 0x1E8);
                m23 = v16;
            }
            m24 = m23;
        }
        m35 = v14;
        m34 = 0.0f;
        m33 = m24;
    } else {
        u64 m31;
        f32 m30;
        f32 m29;
        if (v13 == 0) {
            u64 v17 = self->mUnk30;
            f32 m27;
            if (v13 != 0) {
                m27 = 0.0f;
            } else {
                u32 v18 = (u32)At<u8>(a2, 0x1B);
                f32 m26;
                if (v18 == 0) {
                    m26 = 0.0f;
                } else {
                    f32 v19 = At<f32>((void*)v17, 0x1E8);
                    m26 = v19;
                }
                m27 = m26;
            }
            m31 = v17;
            m30 = 0.0f;
            m29 = m27;
        } else {
            u64 v20 = self->mUnk30;
            f32 v21 = At<f32>((void*)v20, 0x1E4);
            m31 = v20;
            m30 = v21;
            m29 = 0.0f;
        }
        m35 = m31;
        m34 = m30;
        m33 = m29;
    }
    u32 v22 = At<u32>(self, 0xBC);
    u64 m44;
    f32 m41;
    if (v22 != 0x1u) {
        m44 = m35;
        m41 = 0.0f;
    } else {
        Floats3f r2 = Fn_710046DAF4((u8*)m35 + 0x128);
        f32 v23 = At<f32>(self, 0xB8);
        f32 t5 = r2.f0 + v23;
        f32 r3 = Fn_EvaluateCurveAt((u8*)m35 + 0x128, 0x0, t5, v23, r2.f2);
        u64 v24 = self->mUnk30;
        m44 = v24;
        m41 = r3;
    }
    f32 v25 = At<f32>(a2, 0x14);
    f32 v26 = G_71013BEE04;
    [[gnu::nodebug]] f32 t6 = v25 * v26;
    f32 t7 = t6 * 360.0f;
    f32 r4 = Fn_EvaluateCurveAt((u8*)m44 + 0x158, 0x0, t7, 360.0f, JUNK_S(2));
    f32 t8 = r1 + m34;
    f32 t9 = t8 + m33;
    f32 t10 = t9 + m41;
    f32 t11 = t10 + r4;
    if (t0 == 0) {
        u32 v27 = At<u32>(self, 0xBC);
        u32 t12 = (u32)((v27 != 0x1u) ? 0x0u : m21);
        if (!(t12 != 0x1u)) {
            f32 v28 = At<f32>(self, 0xB8);
            f32 t13 = __builtin_fabsf(v28);
            f32 v29 = G_71013BEEAC;
            if (!(!(t13 < v29))) {
                u64 v30 = self->mUnk90;
                u64 v31 = At<u64>((void*)v30, 0x0);
                u64 v32 = At<u64>((void*)v31, 0x38);
                ((void (*)(u64, f32, f32))v32)(v30, t11, v29);
            }
        }
    } else {
        u64 v33 = self->mUnk90;
        u64 v34 = At<u64>((void*)v33, 0x0);
        u64 v35 = At<u64>((void*)v34, 0x38);
        ((void (*)(u64, f32, f32))v35)(v33, 0.0f, t10);
    }
    u64 v36 = self->mUnk90;
    f32 t14 = (m21 != 0x0u) ? t11 : 0.0f;
    u64 v37 = At<u64>((void*)v36, 0x0);
    u64 v38 = At<u64>((void*)v37, 0x30);
    ((void (*)(u64, f32, f32))v38)(v36, t14, JUNK_S(1));
    u64 v39 = self->mUnk90;
    f32 v40 = At<f32>(a2, 0x10);
    u64 v41 = At<u64>((void*)v39, 0x0);
    u64 v42 = At<u64>((void*)v41, 0x20);
    ((void (*)(u64, f32))v42)(v39, v40);
    u64 v43 = self->mUnk90;
    u64 v44 = At<u64>((void*)v43, 0x0);
    u64 v45 = At<u64>((void*)v44, 0x50);
    Floats3f r9 = ((Floats3f (*)(u64))v45)(v43);
    u64 v46 = self->mUnk30;
    f32 v47 = At<f32>(a2, 0xC);
    f32 r10 = Fn_EvaluateCurveAt((u8*)v46 + 0xF8, 0x0, v47, r9.f1, r9.f2);
    u32 v48 = (u32)At<u8>(a2, 0x18);
    f32 t15 = (v48 == 0x0u) ? 0.0f : r10;
    f32 t16 = t15 - r9.f0;
    f32 t17 = (t16 >= 0.0f) ? t15 : r9.f0;
    f32 t18 = t17 + -1.0f;
    f32 t19 = (t18 >= 0.0f) ? 1.0f : t17;
    return Fn_7101328A0C(self, a1, 0x8397A442, t19);
}

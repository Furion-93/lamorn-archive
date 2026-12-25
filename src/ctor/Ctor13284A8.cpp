// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
Floats3f Fn_710046DAF4(void*) __asm__("Fn_710046DAF4");
u64 Fn_7101328A0C(void*, u64, u64, f32) __asm__("Fn_7101328A0C");
Floats3f Fn_7101328C8C(void*, void*) __asm__("Fn_7101328C8C");
f32 Fn_EvaluateCurveAt(void*, u64, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");
f32 Fn_Track6915E0_Duration(void*) __asm__("_ZNK11Track6915E08DurationEv");

struct Obj13284A8 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    u64 mUnk80;  // 0x80
    u8 mPad88[0x18];
    u32 mUnkA0;  // 0xA0
    f32 mUnkA4;  // 0xA4
    f32 mUnkA8;  // 0xA8
    u8 mPadAC[0x14];
    u32 mUnkC0;  // 0xC0
    u8 mUnkC4;  // 0xC4
};

u64 Fn_71013284A8(Obj13284A8* self, u64 a1, u8* a2) __asm__("Fn_71013284A8");

// 0x71013284A8
u64 Fn_71013284A8(Obj13284A8* self, u64 a1, u8* a2) {
    u32 v0 = self->mUnkC0;
    void* m27;
    if ((u32)(v0 + 0x1u) == 0) {
        u32 v1 = (u32)At<u8>(a2, 0x1C);
        if (!(v1 != 0)) {
            self->mUnkC0 = 0x0;
        }
        m27 = a2;
    } else {
        void* m20;
        if (v0 == 0) {
            u32 v2 = (u32)At<u8>(a2, 0x1C);
            if (!(v2 == 0)) {
                u64 v3 = self->mUnk80;
                u64 v4 = At<u64>((void*)v3, 0x0);
                u64 v5 = At<u64>((void*)v4, 0x50);
                f32 r0 = ((f32 (*)(u64))v5)(v3);
                u64 v6 = self->mUnk30;
                f32 v7 = At<f32>((void*)v6, 0x1E0);
                At<u32>(self, 0xB4) = 0x0;
                u32 t0 = (u32)((!(r0 >= v7)) ? 0xFFFFFFFFu : 0x0u + 1);
                self->mUnkC0 = t0;
            }
            m20 = a2;
        } else {
            void* m13;
            if (v0 != 0x1u) {
                m13 = a2;
            } else {
                f32 v8 = At<f32>(a2, 0x10);
                f32 v9 = At<f32>(self, 0xB4);
                f32 t1 = v8 + v9;
                u64 v10 = self->mUnk30;
                At<f32>(self, 0xB4) = t1;
                f32 r1 = Fn_Track6915E0_Duration((u8*)v10 + 0x68);
                if (!(!(t1 > r1))) {
                    self->mUnkC0 = 0xFFFFFFFF;
                }
                m13 = a2;
            }
            m20 = m13;
        }
        m27 = m20;
    }
    u64 v11 = self->mUnk30;
    u32 v12 = self->mUnkA0;
    u32 v13 = At<u32>((void*)v11, 0x1C8);
    f32 m37;
    if (v13 <= v12) {
        f32 v14 = self->mUnkA8;
        m37 = v14;
    } else {
        f32 m31;
        if (v12 == 0) {
            m31 = 0.0f;
        } else {
            u64 v15 = At<u64>((void*)v11, 0x1D0);
            f32 m28;
            f32 l0 = 0.0f;
            u64 l1 = (u64)v12;
            u64 l2 = v15;
            for (;;) {
                f32 v16 = At<f32>((void*)l2, 0x0);
                u64 t2 = (u64)(l1 - 0x1ull);
                f32 t3 = l0 + v16;
                if (l1 != 0x1ull) {
                    f32 nl0 = t3;
                    u64 nl1 = t2;
                    u64 nl2 = (u64)((u64)l2 + 0x4);
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    m28 = t3;
                    break;
                }
            }
            m31 = m28;
        }
        f32 v17 = At<f32>((void*)m27, 0xC);
        f32 t4 = v17 - m31;
        m37 = t4;
    }
    Floats3f r2 = Fn_7101328C8C(self, m27);
    f32 t5 = m37 / r2.f0;
    u64 v18 = self->mUnk30;
    f32 t6 = 0.0f - t5;
    f32 t7 = (t6 >= 0.0f) ? 0.0f : t5;
    f32 t8 = t7 + -1.0f;
    f32 t9 = (t8 >= 0.0f) ? 1.0f : t7;
    f32 r3 = Fn_EvaluateCurveAt((u8*)v18 + 0x8, 0x0, t9);
    u32 v19 = self->mUnkC0;
    f32 m44;
    u32 m47;
    if (v19 != 0x1u) {
        m44 = 0.0f;
        m47 = v19;
    } else {
        u64 v20 = self->mUnk30;
        Floats3f r4 = Fn_710046DAF4((u8*)v20 + 0x68);
        f32 v21 = At<f32>(self, 0xB4);
        f32 t10 = r4.f0 + v21;
        f32 r5 = Fn_EvaluateCurveAt((u8*)v20 + 0x68, 0x0, t10);
        u32 v22 = self->mUnkC0;
        m44 = r5;
        m47 = v22;
    }
    f32 v23 = self->mUnkA4;
    f32 t11 = r3 + m44;
    f32 t12 = v23 - t11;
    u32 v24 = (u32)At<u8>((void*)m27, 0x1D);
    f32 t13 = (t12 >= 0.0f) ? v23 : t11;
    f32 t14 = t13 + -1.0f;
    f32 t15 = (t14 >= 0.0f) ? 1.0f : t13;
    u32 t16 = (u32)((v0 == 0x0u) ? 1 : 0);
    u32 t17 = (u32)((m47 == 0x1u) ? 1 : 0);
    u32 t18 = (u32)((m47 != 0x1u) ? 0x0u : t16);
    u32 v25 = (u32)self->mUnkC4;
    u32 t19 = (u32)((v24 != 0x0u) ? t17 : 0x0u + 1);
    u32 t20 = (u32)((v25 == 0x0u) ? t19 : 0x0u + 1);
    if (t18 == 0x1u) {
        u64 v26 = self->mUnk80;
        u64 v27 = At<u64>((void*)v26, 0x0);
        u64 v28 = At<u64>((void*)v27, 0x38);
        ((void (*)(u64, f32, f32, f32))v28)(v26, t15, t14, t12);
    } else {
        if (!(((t20 >> 0) & 1) != 0)) {
            u64 v29 = self->mUnk80;
            u64 v30 = At<u64>((void*)v29, 0x0);
            u64 v31 = At<u64>((void*)v30, 0x38);
            ((void (*)(u64, f32, f32, f32))v31)(v29, t15, t14, t12);
        }
    }
    u64 v32 = self->mUnk80;
    u32 v33 = (u32)At<u8>((void*)m27, 0x1C);
    u64 v34 = At<u64>((void*)v32, 0x0);
    f32 t21 = (v33 == 0x0u) ? 1.0f : t15;
    u64 v35 = At<u64>((void*)v34, 0x30);
    ((void (*)(u64, f32))v35)(v32, t21);
    u64 v36 = self->mUnk80;
    f32 v37 = At<f32>((void*)m27, 0x10);
    u64 v38 = At<u64>((void*)v36, 0x0);
    u64 v39 = At<u64>((void*)v38, 0x20);
    ((void (*)(u64, f32))v39)(v36, v37);
    u64 v40 = self->mUnk80;
    u64 v41 = At<u64>((void*)v40, 0x0);
    u64 v42 = At<u64>((void*)v41, 0x50);
    f32 r10 = ((f32 (*)(u64))v42)(v40);
    u64 v43 = self->mUnk30;
    u32 v44 = self->mUnkA0;
    u32 v45 = At<u32>((void*)v43, 0x1C8);
    if (v45 <= v44) {
        f32 t22 = __builtin_fabsf(t9);  // cold
        f32 v46 = At<f32>(G_71013BEEAC, 0);  // cold
        if (!(t22 < v46)) {  // cold
            f32 t23 = t9 + -1.0f;  // cold
            f32 t24 = __builtin_fabsf(t23);  // cold
            if (!(t24 < v46)) {  // cold
                At<u64>(self, 0xAC) = 0x0;  // cold
            } else {
                f32 v47 = At<f32>((void*)m27, 0x10);  // cold
                f32 v48 = At<f32>(self, 0xB0);  // cold
                f32 t25 = v47 + v48;  // cold
                At<f32>(self, 0xB0) = t25;  // cold
            }
        } else {
            f32 v49 = At<f32>((void*)m27, 0x10);  // cold
            f32 v50 = At<f32>(self, 0xAC);  // cold
            f32 t26 = v49 + v50;  // cold
            At<f32>(self, 0xAC) = t26;  // cold
        }
    }
    f32 t27 = 0.0f - r10;
    f32 t28 = (t27 >= 0.0f) ? 0.0f : r10;
    f32 t29 = t28 + -1.0f;
    f32 t30 = (t29 >= 0.0f) ? 1.0f : t28;
    return Fn_7101328A0C(self, a1, 0x68ECF9FE, t30);
}

// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 kEpsilon[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
Floats3f CurveStart(void*) __asm__("Fn_710046DAF4");
u64 Fn_7101328A0C(void*, u64, u64, f32) __asm__("Fn_7101328A0C");
Floats3f Fn_7101328C8C(void*, void*) __asm__("Fn_7101328C8C");
f32 EvaluateCurveAt(void*, u64, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");
f32 Track6915E0_Duration(void*) __asm__("_ZNK11Track6915E08DurationEv");

struct Obj13284A8 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    u64 mUnk80;  // 0x80
    u8 mPad88[0x18];
    u32 mUnkA0;  // 0xA0
    f32 mUnkA4;  // 0xA4
    f32 mUnkA8;  // 0xA8
    f32 mUnkAC;  // 0xAC
    f32 mUnkB0;  // 0xB0
    u32 mUnkB4;  // 0xB4
    u8 mPadB8[0x8];
    u32 mUnkC0;  // 0xC0
    u8 mUnkC4;  // 0xC4
};

u64 Fn_71013284A8(Obj13284A8* self, u64 a1, u8* a2) __asm__("Fn_71013284A8");

// 0x71013284A8
u64 Fn_71013284A8(Obj13284A8* self, u64 a1, u8* a2) {
    u32 v0 = self->mUnkC0;
    void* m27;
    if ((u32)(v0 + 1) == 0) {
        u32 v1 = At<u8>(a2, 0x1C);
        if (v1 == 0) {
            self->mUnkC0 = 0;
        }
        m27 = a2;
    } else {
        void* m20;
        if (v0 == 0) {
            u32 v2 = At<u8>(a2, 0x1C);
            if (v2 != 0) {
                u64 v3 = self->mUnk80;
                u8* v4 = At<u8*>(v3, 0);
                u64 v5 = At<u64>(v4, 0x50);
                f32 r0 = ((f32 (*)(u64))v5)(v3);
                u8* v6 = (u8*)self->mUnk30;
                f32 v7 = At<f32>(v6, 0x1E0);
                self->mUnkB4 = 0;
                u32 t0 = (u32)((!(r0 >= v7)) ? 0xFFFFFFFFu : 0 + 1);
                self->mUnkC0 = t0;
            }
            m20 = a2;
        } else {
            void* m13;
            if (v0 != 1) {
                m13 = a2;
            } else {
                f32 v8 = At<f32>(a2, 0x10);
                f32 v9 = At<f32>(self, 0xB4);
                f32 t1 = v8 + v9;
                u8* v10 = (u8*)self->mUnk30;
                At<f32>(self, 0xB4) = t1;
                f32 r1 = Track6915E0_Duration(v10 + 0x68);
                if (!(!(t1 > r1))) {
                    self->mUnkC0 = 0xFFFFFFFF;
                }
                m13 = a2;
            }
            m20 = m13;
        }
        m27 = m20;
    }
    u8* v11 = (u8*)self->mUnk30;
    u32 v12 = self->mUnkA0;
    u32 v13 = At<u32>(v11, 0x1C8);
    f32 m37;
    if (v13 <= v12) {
        f32 v14 = self->mUnkA8;
        m37 = v14;
    } else {
        f32 m31;
        if (v12 == 0) {
            m31 = 0.0f;
        } else {
            u64 v15 = At<u64>(v11, 0x1D0);
            f32 m28;
            f32 l0 = 0.0f;
            u64 l1 = (u64)v12;
            u64 l2 = v15;
            for (;;) {
                f32 v16 = At<f32>(l2, 0);
                u64 t2 = l1 - 1;
                f32 t3 = l0 + v16;
                if (l1 == 1) {
                    m28 = t3;
                    break;
                }
                l0 = t3;
                l1 = t2;
                l2 = (u64)l2 + 0x4;
            }
            m31 = m28;
        }
        f32 v17 = At<f32>(m27, 0xC);
        f32 t4 = v17 - m31;
        m37 = t4;
    }
    Floats3f r2 = Fn_7101328C8C(self, m27);
    f32 t5 = m37 / r2.f0;
    u8* v18 = (u8*)self->mUnk30;
    f32 t6 = 0.0f - t5;
    f32 t7 = (t6 >= 0.0f) ? 0.0f : t5;
    f32 t8 = t7 + -1.0f;
    f32 t9 = (t8 >= 0.0f) ? 1.0f : t7;
    f32 r3 = EvaluateCurveAt(v18 + 0x8, 0, t9);
    u32 v19 = self->mUnkC0;
    f32 m44;
    u32 m47;
    if (v19 != 1) {
        m44 = 0.0f;
        m47 = v19;
    } else {
        u8* v20 = (u8*)self->mUnk30;
        Floats3f r4 = CurveStart(v20 + 0x68);
        f32 v21 = At<f32>(self, 0xB4);
        f32 t10 = r4.f0 + v21;
        f32 r5 = EvaluateCurveAt(v20 + 0x68, 0, t10);
        u32 v22 = self->mUnkC0;
        m44 = r5;
        m47 = v22;
    }
    f32 v23 = self->mUnkA4;
    f32 t11 = r3 + m44;
    f32 t12 = v23 - t11;
    u32 v24 = At<u8>(m27, 0x1D);
    f32 t13 = (t12 >= 0.0f) ? v23 : t11;
    f32 t14 = t13 + -1.0f;
    f32 t15 = (t14 >= 0.0f) ? 1.0f : t13;
    u32 t16 = v0 == 0;
    u32 t17 = m47 == 1;
    u32 t18 = (m47 != 1) ? 0 : t16;
    u32 v25 = self->mUnkC4;
    u32 t19 = (v24 != 0) ? t17 : 0 + 1;
    u32 t20 = (v25 == 0) ? t19 : 0 + 1;
    if (t18 == 1) {
        u64 v26 = self->mUnk80;
        u8* v27 = At<u8*>(v26, 0);
        u64 v28 = At<u64>(v27, 0x38);
        ((void (*)(u64, f32, f32, f32))v28)(v26, t15, t14, t12);
    } else {
        if (!(((t20 >> 0) & 1) != 0)) {
            u64 v29 = self->mUnk80;
            u8* v30 = At<u8*>(v29, 0);
            u64 v31 = At<u64>(v30, 0x38);
            ((void (*)(u64, f32, f32, f32))v31)(v29, t15, t14, t12);
        }
    }
    u64 v32 = self->mUnk80;
    u32 v33 = At<u8>(m27, 0x1C);
    u8* v34 = At<u8*>(v32, 0);
    f32 t21 = (v33 == 0) ? 1.0f : t15;
    u64 v35 = At<u64>(v34, 0x30);
    ((void (*)(u64, f32))v35)(v32, t21);
    u64 v36 = self->mUnk80;
    f32 v37 = At<f32>(m27, 0x10);
    u8* v38 = At<u8*>(v36, 0);
    u64 v39 = At<u64>(v38, 0x20);
    ((void (*)(u64, f32))v39)(v36, v37);
    u64 v40 = self->mUnk80;
    u8* v41 = At<u8*>(v40, 0);
    u64 v42 = At<u64>(v41, 0x50);
    f32 r10 = ((f32 (*)(u64))v42)(v40);
    u8* v43 = (u8*)self->mUnk30;
    u32 v44 = self->mUnkA0;
    u32 v45 = At<u32>(v43, 0x1C8);
    if (v45 <= v44) {
        f32 t22 = __builtin_fabsf(t9);  // cold
        f32 v46 = At<f32>(kEpsilon, 0);  // cold
        if (!(t22 < v46)) {  // cold
            f32 t23 = t9 + -1.0f;  // cold
            f32 t24 = __builtin_fabsf(t23);  // cold
            if (!(t24 < v46)) {  // cold
                At<u64>(self, 0xAC) = 0;  // cold
            } else {
                f32 v47 = At<f32>(m27, 0x10);  // cold
                f32 v48 = self->mUnkB0;  // cold
                f32 t25 = v47 + v48;  // cold
                self->mUnkB0 = t25;  // cold
            }
        } else {
            f32 v49 = At<f32>(m27, 0x10);  // cold
            f32 v50 = self->mUnkAC;  // cold
            f32 t26 = v49 + v50;  // cold
            self->mUnkAC = t26;  // cold
        }
    }
    f32 t27 = 0.0f - r10;
    f32 t28 = (t27 >= 0.0f) ? 0.0f : r10;
    f32 t29 = t28 + -1.0f;
    f32 t30 = (t29 >= 0.0f) ? 1.0f : t28;
    return Fn_7101328A0C(self, a1, 0x68ECF9FE, t30);
}

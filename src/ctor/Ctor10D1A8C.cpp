// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Floats3f Fn_7100356388(void*, u64, void*) __asm__("Fn_7100356388");
u64 Fn_71007C0AA8(u64) __asm__("Fn_71007C0AA8");
f32 Fn_71009A0EBC(u64, void*) __asm__("Fn_71009A0EBC");
u64 Fn_71010D1EB8(void*, void*) __asm__("Fn_71010D1EB8");
u64 Fn_71010D218C(void*, void*) __asm__("Fn_71010D218C");
u64 Fn_71010D21C0(void*, void*) __asm__("Fn_71010D21C0");
f32 Fn_EvaluateCurveAt(void*, u64, f32, f32, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");
u64 Fn_FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");

struct Obj10D1A8C {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0xC];
    f32 mUnk28;  // 0x28
    f32 mUnk2C;  // 0x2C
    f32 mUnk30;  // 0x30
};

void Fn_71010D1A8C(Obj10D1A8C* self, u8* a1, f32 f0) __asm__("Fn_71010D1A8C");

// 0x71010D1A8C
void Fn_71010D1A8C(Obj10D1A8C* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x10];
    u32 v0 = self->mUnk18;
    u64 r0 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v0);
    u64 r1 = Fn_71007C0AA8(r0);
    u64 r2 = Fn_71010D1EB8(self, a1);
    u64 v1 = At<u64>((void*)r2, 0x38);
    u64 r3 = Fn_71010D21C0(self, a1);
    u32 v2 = (u32)At<u8>((void*)r3, 0x115);
    f32 m54;
    f32 m55;
    f32 m56;
    u64 m59;
    if (v2 == 0) {
        At<u32>(self, 0x24) = 0x0;
        At<u64>(self, 0x1C) = 0x0;
        f32 v3 = At<f32>((void*)v1, 0x8);
        f32 v4 = At<f32>((void*)v1, 0x18);
        f32 v5 = At<f32>((void*)v1, 0x28);
        At<u32>(self, 0x34) = 0x0;
        m54 = v3;
        m55 = v4;
        m56 = v5;
        m59 = r3;
    } else {
        u32 v6 = At<u32>((void*)r1, 0x398);
        u64 v7 = self->mUnk08;
        f32 v8 = At<f32>(self, 0x34);
        u64 t0 = (u64)((v6 == 0x0u) ? 0x5Cull : 0x60ull);
        u64 t1 = (u64)((u8*)v7) + t0;
        f32 v9 = At<f32>((void*)t1, 0x0);
        f32 t2 = __builtin_elementwise_fma(v9, f0, v8);
        At<f32>(self, 0x34) = t2;
        u64 r4 = Fn_71010D218C(self, a1);
        f32 v10 = At<f32>((void*)v1, 0xC);
        f32 v11 = At<f32>((void*)v1, 0x1C);
        At<f32>(frame, 0x4) = v10;
        At<f32>(frame, 0x8) = v11;
        f32 v12 = At<f32>((void*)v1, 0x2C);
        At<f32>(frame, 0xC) = v12;
        Floats3f r5 = Fn_7100356388((u8*)r1 + 0x170, r4, (frame + 0x4));
        u64 v13 = self->mUnk08;
        f32 r6 = Fn_EvaluateCurveAt((u8*)v13 + 0x88, 0x0, r5.f0, r5.f1, r5.f2);
        f32 r7 = Fn_71009A0EBC(r1, a1);
        f32 v14 = At<f32>(self, 0x34);
        f32 t3 = r6 * r7;
        f32 t4 = v14 - t3;
        f32 t5 = (t4 >= 0.0f) ? t3 : v14;
        At<f32>(self, 0x34) = t5;
        f32 v15 = At<f32>((void*)v1, 0xC);
        f32 v16 = At<f32>((void*)r1, 0x20C);
        f32 v17 = At<f32>((void*)v1, 0x1C);
        f32 v18 = At<f32>((void*)v1, 0x2C);
        f32 t6 = v16 - v15;
        f32 v19 = At<f32>((void*)r1, 0x210);
        f32 t7 = v19 - v17;
        f32 v20 = At<f32>((void*)r1, 0x214);
        At<f32>(frame, 0x4) = t6;
        At<f32>(frame, 0x8) = t7;
        f32 t8 = v20 - v18;
        At<f32>(frame, 0xC) = t8;
        Floats3f r8 = Fn_SafeNormalized((frame + 0x4));
        f32 v21 = At<f32>(self, 0x34);
        f32 t9 = r8.f0 * v21;
        f32 t10 = r8.f1 * v21;
        f32 t11 = r8.f2 * v21;
        At<f32>(self, 0x1C) = t9;
        At<f32>(self, 0x20) = t10;
        At<f32>(self, 0x24) = t11;
        f32 m48;
        f32 m49;
        f32 m50;
        u64 m52;
        if (!(t9 == 0.0f)) {
            f32 m6;
            f32 m7;
            f32 m8;
            u64 m10;
            if (v6 == 0) {
                Floats3f r9 = Fn_SafeNormalized((u8*)self + 0x1C);
                m6 = r9.f0;
                m7 = r9.f1;
                m8 = r9.f2;
                m10 = 0x0;
            } else {
                u64 v22 = self->mUnk08;
                u32 v23 = (u32)At<u8>((void*)v22, 0xBC);
                f32 m0;
                f32 m1;
                f32 m2;
                u64 m4;
                if (v23 != 0) {
                    Floats3f r10 = Fn_SafeNormalized((u8*)self + 0x1C);
                    m0 = r10.f0;
                    m1 = r10.f1;
                    m2 = r10.f2;
                    m4 = 0x0;
                } else {
                    f32 v24 = At<f32>((void*)v1, 0x8);
                    f32 v25 = At<f32>((void*)v1, 0x18);
                    f32 v26 = At<f32>((void*)v1, 0x28);
                    m0 = v24;
                    m1 = v25;
                    m2 = v26;
                    m4 = (u64)(u64)(u8*)self + 0x1C;
                }
                m6 = m0;
                m7 = m1;
                m8 = m2;
                m10 = m4;
            }
            m48 = m6;
            m49 = m7;
            m50 = m8;
            m52 = m10;
        } else {
            f32 m42;
            f32 m43;
            f32 m44;
            u64 m46;
            if (!(t10 == 0.0f)) {
                f32 m18;
                f32 m19;
                f32 m20;
                u64 m22;
                if (v6 == 0) {
                    Floats3f r11 = Fn_SafeNormalized((u8*)self + 0x1C);
                    m18 = r11.f0;
                    m19 = r11.f1;
                    m20 = r11.f2;
                    m22 = 0x0;
                } else {
                    u64 v27 = self->mUnk08;
                    u32 v28 = (u32)At<u8>((void*)v27, 0xBC);
                    f32 m12;
                    f32 m13;
                    f32 m14;
                    u64 m16;
                    if (v28 != 0) {
                        Floats3f r12 = Fn_SafeNormalized((u8*)self + 0x1C);
                        m12 = r12.f0;
                        m13 = r12.f1;
                        m14 = r12.f2;
                        m16 = 0x0;
                    } else {
                        f32 v29 = At<f32>((void*)v1, 0x8);
                        f32 v30 = At<f32>((void*)v1, 0x18);
                        f32 v31 = At<f32>((void*)v1, 0x28);
                        m12 = v29;
                        m13 = v30;
                        m14 = v31;
                        m16 = (u64)(u64)(u8*)self + 0x1C;
                    }
                    m18 = m12;
                    m19 = m13;
                    m20 = m14;
                    m22 = m16;
                }
                m42 = m18;
                m43 = m19;
                m44 = m20;
                m46 = m22;
            } else {
                f32 m36;
                f32 m37;
                f32 m38;
                u64 m40;
                if (t11 == 0.0f) {
                    f32 v32 = At<f32>((void*)v1, 0x8);
                    f32 v33 = At<f32>((void*)v1, 0x18);
                    f32 v34 = At<f32>((void*)v1, 0x28);
                    m36 = v32;
                    m37 = v33;
                    m38 = v34;
                    m40 = (u64)(u64)(u8*)self + 0x1C;
                } else {
                    f32 m30;
                    f32 m31;
                    f32 m32;
                    u64 m34;
                    if (v6 == 0) {
                        Floats3f r13 = Fn_SafeNormalized((u8*)self + 0x1C);
                        m30 = r13.f0;
                        m31 = r13.f1;
                        m32 = r13.f2;
                        m34 = 0x0;
                    } else {
                        u64 v35 = self->mUnk08;
                        u32 v36 = (u32)At<u8>((void*)v35, 0xBC);
                        f32 m24;
                        f32 m25;
                        f32 m26;
                        u64 m28;
                        if (v36 != 0) {
                            Floats3f r14 = Fn_SafeNormalized((u8*)self + 0x1C);
                            m24 = r14.f0;
                            m25 = r14.f1;
                            m26 = r14.f2;
                            m28 = 0x0;
                        } else {
                            f32 v37 = At<f32>((void*)v1, 0x8);
                            f32 v38 = At<f32>((void*)v1, 0x18);
                            f32 v39 = At<f32>((void*)v1, 0x28);
                            m24 = v37;
                            m25 = v38;
                            m26 = v39;
                            m28 = (u64)(u64)(u8*)self + 0x1C;
                        }
                        m30 = m24;
                        m31 = m25;
                        m32 = m26;
                        m34 = m28;
                    }
                    m36 = m30;
                    m37 = m31;
                    m38 = m32;
                    m40 = m34;
                }
                m42 = m36;
                m43 = m37;
                m44 = m38;
                m46 = m40;
            }
            m48 = m42;
            m49 = m43;
            m50 = m44;
            m52 = m46;
        }
        m54 = m48;
        m55 = m49;
        m56 = m50;
        m59 = m52;
    }
    self->mUnk28 = m54;
    self->mUnk2C = m55;
    self->mUnk30 = m56;
}

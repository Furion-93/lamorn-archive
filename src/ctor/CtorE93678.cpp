// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats2f {
    f32 f0, f1;
};

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100432B38(u64, u64, u64) __asm__("Fn_7100432B38");
Floats3f Fn_7100E93A24(void*, u64, void*) __asm__("Fn_7100E93A24");
Floats2f Fn_71011EFEE0(void*, void*, void*) __asm__("Fn_71011EFEE0");
u64 Fn_FindKind7AA90231(u64, u64) __asm__("_Z16FindKind7AA90231P11ObjectTablem");
f32 Fn_ViewHeightEA47B0(void*, f32, f32) __asm__("_Z16ViewHeightEA47B0PKff");

struct ObjE93678 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    f32 mUnk20;  // 0x20
    u8 mUnk24;  // 0x24
};

u64 Fn_7100E93678(ObjE93678* self, u64 a1, u64 a2, u8* a3) __asm__("Fn_7100E93678");

// 0x7100E93678
u64 Fn_7100E93678(ObjE93678* self, u64 a1, u64 a2, u8* a3) {
    alignas(4) u8 loc2C[0x74];
    alignas(4) u8 loc14[0x18];
    alignas(8) u8 loc8[0xC];
    u32 v0 = At<u32>(a3, 0x0);
    u64 r0 = Fn_FindKind7AA90231(a1, (u64)v0);
    u64 m120;
    f32 m109;
    if (r0 == 0) {
        m120 = r0;
        m109 = 0.0f;
    } else {
        u64 v1 = At<u64>((void*)r0, 0x0);
        u64 v2 = At<u64>((void*)v1, 0xC8);
        u64 r1 = ((u64 (*)(u64))v2)(r0);
        f32 v3 = At<f32>(a3, 0x48);
        f32 t0 = -(v3);
        f32 v4 = At<f32>(a3, 0x54);
        f32 v5 = At<f32>(a3, 0x58);
        f32 t1 = -(v5);
        f32 v6 = At<f32>(a3, 0x64);
        f32 v7 = At<f32>(a3, 0x68);
        f32 t2 = -(v7);
        f32 v8 = At<f32>(a3, 0x50);
        f32 v9 = At<f32>(a3, 0x60);
        At<f32>(loc14, 0x8) = t2;
        f32 v10 = At<f32>((void*)r1, 0x8);
        f32 v11 = At<f32>(a3, 0x70);
        f32 v12 = At<f32>(a3, 0x74);
        At<f32>(loc14, 0x0) = t0;
        At<f32>(loc14, 0x4) = t1;
        f32 v13 = At<f32>((void*)r1, 0x0);
        f32 v14 = At<f32>((void*)r1, 0x4);
        f32 t3 = v14 - v6;
        f32 t4 = v10 - v12;
        f32 t5 = v13 - v4;
        f32 t6 = v9 * t3;
        f32 t7 = __builtin_elementwise_fma(t5, v8, t6);
        f32 t8 = __builtin_elementwise_fma(t4, v11, t7);
        f32 r2 = Fn_ViewHeightEA47B0((u8*)a3 + 0x78, t8, t3);
        f32 v15 = At<f32>((void*)r1, 0x70);
        u64 v16 = self->mUnk18;
        f32 m5;
        if (v16 == 0) {
            m5 = v15;
        } else {
            u32 v17 = (u32)At<u8>((void*)v16, 0x18);
            f32 m2;
            if (v17 == 0) {
                m2 = v15;
            } else {
                f32 v18 = At<f32>((void*)v16, 0x38);
                f32 t9 = v18 - v15;
                f32 t10 = (t9 >= 0.0f) ? v15 : v18;
                m2 = t10;
            }
            m5 = m2;
        }
        Floats3f r3 = Fn_7100E93A24(self, a1, a3);
        u64 v19 = self->mUnk10;
        At<f32>(loc8, 0x0) = r3.f0;
        At<f32>(loc8, 0x4) = r3.f1;
        At<f32>(loc8, 0x8) = r3.f2;
        u32 v20 = (u32)At<u8>((void*)v19, 0x14);
        f32 m19;
        u32 m22;
        if (v20 == 0) {
            u64 r4 = Fn_7100432B38(a2, a1, 0x2);
            f32 m11;
            u32 m14;
            if (r4 == 0) {
                m11 = 0.0f;
                m14 = 0x1;
            } else {
                Floats2f r5 = Fn_71011EFEE0((u8*)r4 + 0xC0, (loc8 + 0x0), (loc14 + 0x0));
                m11 = r5.f1;
                m14 = 0x0;
            }
            m19 = m11;
            m22 = m14;
        } else {
            m19 = 0.0f;
            m22 = 0x1;
        }
        u64 r6 = Fn_7100432B38(a2, a1, 0x6);
        f32 m104;
        u64 m105;
        if (r6 == 0) {
            f32 t11 = v15 + -2.75f;
            m104 = t11;
            m105 = r6;
        } else {
            Floats2f r7 = Fn_71011EFEE0((u8*)r6 + 0xC0, (loc8 + 0x0), (loc14 + 0x0));
            f32 t12 = r7.f1 - v15;
            f32 t13 = (t12 >= 0.0f) ? v15 : r7.f1;
            u64 r8 = Fn_7100432B38(a2, a1, 0x7);
            f32 m26;
            u64 m29;
            if (r8 == 0) {
                m26 = r2;
                m29 = r8;
            } else {
                Floats2f r9 = Fn_71011EFEE0((u8*)r8 + 0xC0, (loc8 + 0x0), (loc14 + 0x0));
                u64 xj9_0 = JUNK_X(0);
                f32 t14 = r9.f1 - m19;
                f32 t15 = (t14 >= 0.0f) ? m19 : r9.f1;
                f32 t16 = (m22 != 0x0u) ? r9.f1 : t15;
                f32 t17 = t16 - r7.f1;
                f32 t18 = r2 - t17;
                f32 t19 = (t18 >= 0.0f) ? r2 : t17;
                m26 = t19;
                m29 = xj9_0;
            }
            f32 t20 = t13 + m26;
            u64 v21 = self->mUnk10;
            u32 v22 = (u32)self->mUnk24;
            f32 t21 = t20 - v15;
            f32 v23 = At<f32>((void*)v21, 0x8);
            f32 t22 = v23 - t21;
            f32 t23 = (t22 >= 0.0f) ? t22 : 0.0f;
            f32 t24 = t13 + t23;
            f32 m51;
            u64 m59;
            f32 m53;
            u32 m60;
            u64 m57;
            if (v22 == 0) {
                m51 = v23;
                m59 = v21;
                m53 = t24;
                m60 = 0x1;
                m57 = m29;
            } else {
                f32 v24 = self->mUnk20;
                At<u32>(loc2C, 0x0) = 0x0;
                f32 m41;
                u64 m49;
                f32 m43;
                u64 m47;
                if (!(t24 < v24)) {
                    m41 = v23;
                    m49 = v21;
                    m43 = t24;
                    m47 = m29;
                } else {
                    u64 v25 = At<u64>((void*)r0, 0x0);
                    u64 v26 = At<u64>((void*)v25, 0x120);
                    u64 r10 = ((u64 (*)(u64, u64, void*, f32, f32, f32))v26)(r0, a1, (loc2C + 0x0), v23, v24, 0.0f);
                    f32 m32;
                    u64 m40;
                    f32 m34;
                    u64 m38;
                    if ((((u32)r10 >> 0) & 1) == 0) {
                        u64 v27 = At<u64>((void*)r0, 0x0);
                        f32 v28 = self->mUnk20;
                        f32 t25 = r2 + v28;
                        u64 v29 = At<u64>((void*)v27, 0x88);
                        Floats2f r11 = ((Floats2f (*)(u64, u64, u64, f32))v29)(r0, a1, a2, v28);
                        u64 xj11_0 = JUNK_X(0);
                        u64 v30 = self->mUnk10;
                        f32 t26 = t25 - r11.f1;
                        f32 v31 = At<f32>((void*)v30, 0x8);
                        f32 m31;
                        if (!(v31 > t26)) {
                            m31 = t24;
                        } else {
                            f32 v32 = self->mUnk20;
                            m31 = v32;
                        }
                        m32 = v31;
                        m40 = v30;
                        m34 = m31;
                        m38 = xj11_0;
                    } else {
                        u64 v33 = self->mUnk10;
                        f32 v34 = At<f32>((void*)v33, 0x8);
                        m32 = v34;
                        m40 = v33;
                        m34 = t24;
                        m38 = r10;
                    }
                    m41 = m32;
                    m49 = m40;
                    m43 = m34;
                    m47 = m38;
                }
                u32 v35 = (u32)self->mUnk24;
                u32 t27 = (u32)((v35 == 0x0u) ? 1 : 0);
                m51 = m41;
                m59 = m49;
                m53 = m43;
                m60 = t27;
                m57 = m47;
            }
            f32 t28 = v15 + m51;
            f32 v36 = At<f32>((void*)m59, 0xC);
            f32 t29 = t28 - m26;
            f32 t30 = m5 - v36;
            f32 t31 = v15 - v36;
            f32 t32 = t30 - t29;
            f32 t33 = (t32 >= 0.0f) ? t30 : t29;
            f32 t34 = t33 - t31;
            f32 t35 = (t34 >= 0.0f) ? t31 : t33;
            f32 t36 = m53 - t35;
            f32 t37 = (t36 >= 0.0f) ? t35 : m53;
            u64 m78;
            f32 m73;
            u64 m76;
            if (((m60 >> 0) & 1) != 0) {
                m78 = m59;
                m73 = t37;
                m76 = m57;
            } else {
                u64 v37 = At<u64>((void*)r0, 0x0);
                At<u32>(loc2C, 0x0) = 0x0;
                u64 v38 = At<u64>((void*)v37, 0x120);
                u64 r12 = ((u64 (*)(u64, u64, void*, f32, f32, f32, f32))v38)(r0, a1, (loc2C + 0x0), t35, t36, t34, t32);
                f32 m66;
                u64 m69;
                if ((((u32)r12 >> 0) & 1) != 0) {
                    m66 = t37;
                    m69 = r12;
                } else {
                    u64 v39 = At<u64>((void*)r0, 0x0);
                    u64 v40 = At<u64>((void*)v39, 0xC8);
                    u64 r13 = ((u64 (*)(u64))v40)(r0);
                    f32 v41 = At<f32>((void*)r13, 0x1C);
                    f32 m63;
                    if (!(v41 > 0.0f)) {
                        m63 = t37;
                    } else {
                        f32 v42 = self->mUnk20;
                        f32 m61;
                        if (!(t37 < v42)) {
                            m61 = t37;
                        } else {
                            m61 = v42;
                        }
                        m63 = m61;
                    }
                    m66 = m63;
                    m69 = r13;
                }
                u64 v43 = self->mUnk10;
                m78 = v43;
                m73 = m66;
                m76 = m69;
            }
            f32 t38 = m19 - m26;
            u32 v44 = (u32)At<u8>((void*)m78, 0x14);
            f32 t39 = m73 - t38;
            f32 t40 = (t39 >= 0.0f) ? t38 : m73;
            f32 t41 = (m22 != 0x0u) ? m73 : t40;
            f32 m91;
            u64 m92;
            if (v44 != 0) {
                m91 = t41;
                m92 = m76;
            } else {
                u64 r14 = Fn_7100432B38(a2, a1, 0x1);
                f32 m84;
                u64 m85;
                if (r14 == 0) {
                    m84 = t41;
                    m85 = r14;
                } else {
                    Floats2f r15 = Fn_71011EFEE0((u8*)r14 + 0xC0, (loc8 + 0x0), (loc14 + 0x0));
                    u64 xj15_0 = JUNK_X(0);
                    f32 t42 = t41 - r15.f1;
                    f32 t43 = (t42 >= 0.0f) ? t41 : r15.f1;
                    m84 = t43;
                    m85 = xj15_0;
                }
                m91 = m84;
                m92 = m85;
            }
            m104 = m91;
            m105 = m92;
        }
        self->mUnk20 = m104;
        self->mUnk24 = 0x1;
        f32 t44 = __builtin_elementwise_fma(r2, 0.5f, m104);
        At<f32>(a3, 0x64) = t44;
        m120 = m105;
        m109 = t44;
    }
    return m120;
}

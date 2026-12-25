// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats2f {
    f32 f0, f1;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE4D4[] __asm__("g_71013BE4D4") __attribute__((aligned(4)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
Floats4f Fn_71004E84D8(void*, f32, f32, f32, f32) __asm__("Fn_71004E84D8");
Floats2f Fn_71007E036C(u64, void*) __asm__("Fn_71007E036C");
Floats2f Fn_7100FA2840(void*) __asm__("Fn_7100FA2840");
f32 Fn_AngleBetween2D(void*, void*, f32, f32, f32, f32) __asm__("_Z14AngleBetween2DRK5Vec2fS1_");
u64 Fn_FindEntity642470(u64, void*) __asm__("_Z16FindEntity642470RK8ParamSetP11EntityWorld");
u64 Fn_FindKind7AA90231(void*, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("_Z16FindKind7AA90231P11ObjectTablem");
Floats2f Fn_InitEA2110(void*, void*, void*, u64) __asm__("_Z10InitEA2110P9ObjEA2110mPhS1_");
u64 Fn_InitEA21C4(void*, void*, f32) __asm__("_Z10InitEA21C4P9ObjEA21C4Ph");
Floats4f Fn_SafeNormalized2D(void*) __asm__("_Z16SafeNormalized2DPK11Vec2_5980CC");
u64 Fn_WithinAngle(void*, void*, void*) __asm__("_Z11WithinAngleRK4Dir3S1_RKf");

struct ObjEA1CB0 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x20];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x10];
    u8 mUnk4C;  // 0x4C
};

void InitEA1CB0(ObjEA1CB0* self, u8* a1, u8* a2, u8* a3, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100EA1CB0
void InitEA1CB0(ObjEA1CB0* self, u8* a1, u8* a2, u8* a3, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(4) u8 loc14[0xC];
    alignas(8) u8 loc28[0x8];
    alignas(8) u8 loc8[0xC];
    u32 v0 = At<u32>(a3, 0x0);
    u64 r0 = Fn_FindKind7AA90231(a1, (u64)v0, f0, f1, f2, f3, f4, f5, f6, f7);
    void* m31;
    void* m32;
    u64 m29;
    u32 m33;
    if (r0 == 0) {
        m31 = self;
        m32 = a1;
        m29 = r0;
        m33 = 0x1;
    } else {
        u64 t0 = (u64)(a1) + 0x6F0268ull;
        u64 v1 = At<u64>((void*)t0, 0x0);
        u64 v2 = At<u64>((void*)v1, 0x20);
        f32 m7;
        f32 m6;
        u64 m10;
        if (v2 == 0) {
            Floats2f r1 = Fn_7100FA2840(a1);
            u64 xj1_0 = JUNK_X(0);
            m7 = r1.f1;
            m6 = r1.f0;
            m10 = xj1_0;
        } else {
            u64 r2 = Fn_FindEntity642470(v2, a1);
            f32 m1;
            f32 m0;
            u64 m4;
            if (r2 == 0) {
                Floats2f r3 = Fn_7100FA2840(a1);
                u64 xj3_0 = JUNK_X(0);
                m1 = r3.f1;
                m0 = r3.f0;
                m4 = xj3_0;
            } else {
                Floats2f r4 = Fn_71007E036C(r2, a1);
                u64 xj4_0 = JUNK_X(0);
                m1 = r4.f1;
                m0 = r4.f0;
                m4 = xj4_0;
            }
            m7 = m1;
            m6 = m0;
            m10 = m4;
        }
        [[gnu::nodebug]] f32 t1 = m7 * m7;
        f32 t2 = __builtin_elementwise_fma(m6, m6, t1);
        f32 v3 = At<f32>(G_71013BEEAC, 0);
        f32 t3 = __builtin_fabsf(t2);
        u32 t4 = (u32)((t3 < v3) ? 1 : 0);
        u32 m27;
        if (!(t3 < v3)) {
            u32 v4 = self->mUnk38;
            At<u32>(self, 0x50) = 0x0;
            u32 m12;
            if (v4 != 0) {
                m12 = 0x0;
            } else {
                self->mUnk38 = 0x1;
                self->mUnk4C = 0x1;
                m12 = t4;
            }
            m27 = m12;
        } else {
            f32 v5 = At<f32>(self, 0x50);
            f32 t5 = v5 + f0;
            u64 v6 = self->mUnk10;
            At<f32>(self, 0x50) = t5;
            f32 v7 = At<f32>((void*)v6, 0x80);
            f32 t6 = __builtin_fabsf(v7);
            u32 m22;
            if (!(t6 < v3)) {
                u32 m18;
                if (!(v7 > 0.0f)) {
                    m18 = 0x1;
                } else {
                    u32 m16;
                    if (!(t5 >= v7)) {
                        m16 = 0x1;
                    } else {
                        u32 v8 = self->mUnk38;
                        u32 m14;
                        if (v8 != 0) {
                            self->mUnk38 = 0x0;
                            self->mUnk4C = 0x1;
                            m14 = t4;
                        } else {
                            m14 = 0x1;
                        }
                        m16 = m14;
                    }
                    m18 = m16;
                }
                m22 = m18;
            } else {
                u32 v9 = self->mUnk38;
                u32 m20;
                if (v9 == 0) {
                    m20 = 0x1;
                } else {
                    self->mUnk38 = 0x0;
                    self->mUnk4C = 0x1;
                    m20 = t4;
                }
                m22 = m20;
            }
            m27 = m22;
        }
        m31 = self;
        m32 = a1;
        m29 = m10;
        m33 = m27;
    }
    u32 v10 = (u32)At<u8>((void*)m31, 0x4C);
    u64 m66;
    void* m68;
    if (v10 == 0) {
        m66 = m29;
        m68 = a2;
    } else {
        u32 v11 = At<u32>((void*)m31, 0x38);
        At<u8>((void*)m31, 0x4C) = 0x0;
        u64 m63;
        void* m65;
        if (v11 == 0x2u) {
            u64 v12 = At<u64>((void*)m31, 0x40);
            u64 v13 = At<u64>((void*)v12, 0x0);
            u64 v14 = At<u64>((void*)v13, 0x10);
            ((void (*)(u64, f32, f32, f32, f32))v14)(v12, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
            u64 v15 = At<u64>((void*)m31, 0x40);
            u64 v16 = At<u64>((void*)v15, 0x0);
            u64 v17 = At<u64>((void*)v16, 0x30);
            u64 r6 = ((u64 (*)(u64, f32))v17)(v15, 0.0f);
            u64 m38;
            void* m40;
            if (r0 == 0) {
                m38 = r6;
                m40 = a2;
            } else {
                Floats2f r7 = Fn_InitEA2110(m32, a2, (u8*)a2 + 0x31C, r0);
                At<f32>(loc14, 0x0) = r7.f0;
                At<f32>(loc14, 0x4) = r7.f1;
                u64 v18 = At<u64>((void*)r0, 0x0);
                u64 v19 = At<u64>((void*)v18, 0xA8);
                u64 r8 = ((u64 (*)(u64, void*))v19)(r0, m32);
                f32 v20 = At<f32>((void*)r8, 0x8);
                f32 v21 = At<f32>((void*)r8, 0x28);
                At<f32>(loc28, 0x0) = v20;
                At<f32>(loc28, 0x4) = v21;
                Floats4f r9 = Fn_SafeNormalized2D((loc28 + 0x0));
                At<f32>(loc8, 0x0) = r9.f0;
                At<f32>(loc8, 0x4) = r9.f1;
                At<f32>(loc28, 0x0) = r9.f1;
                At<f32>(loc28, 0x4) = r9.f0;
                Floats4f r10 = Fn_71004E84D8((loc28 + 0x0), r9.f0, r9.f1, r9.f2, r9.f3);
                At<f32>((void*)m31, 0x48) = r10.f0;
                f32 r11 = Fn_AngleBetween2D((loc14 + 0x0), (loc8 + 0x0), r10.f0, r10.f1, r10.f2, r10.f3);
                f32 v22 = At<f32>(loc14, 0x0);
                f32 v23 = At<f32>(loc14, 0x4);
                f32 v24 = At<f32>(loc8, 0x0);
                f32 v25 = At<f32>(loc8, 0x4);
                f32 t7 = -(v23 * v24);
                f32 t8 = __builtin_elementwise_fma(v22, v25, t7);
                u64 v26 = At<u64>((void*)m31, 0x40);
                f32 t9 = -(r11);
                f32 v27 = At<f32>(G_71013BE4D4, 0);
                u64 v28 = At<u64>((void*)v26, 0x0);
                f32 t10 = (t8 >= 0.0f) ? r11 : t9;
                u64 v29 = At<u64>((void*)v28, 0x38);
                f32 t11 = t10 * v27;
                u64 r12 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32))v29)(v26, t11, v27, t9, v25, v24, t7);
                m38 = r12;
                m40 = a2;
            }
            m63 = m38;
            m65 = m40;
        } else {
            u64 m61;
            if (v11 == 0x1u) {
                u64 v30 = (u64)(s32)At<u32>((void*)m31, 0x28);
                u64 m48;
                if ((u32)v30 == 0) {
                    m48 = m29;
                } else {
                    u64 v31 = At<u64>((void*)m31, 0x30);
                    u64 t12 = (u64)(v30 << 4);
                    u64 m45;
                    u64 l0 = m29;
                    u64 l1 = v31;
                    u64 l2 = t12;
                    for (;;) {
                        u64 v32 = At<u64>((void*)l1, 0x0);
                        u64 v33 = At<u64>((void*)v32, 0x0);
                        u64 v34 = At<u64>((void*)v33, 0x20);
                        u64 r13 = ((u64 (*)(u64, void*, void*, void*, void*, f32, f32, f32, f32))v34)(v32, m32, a2, a2, a3, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
                        u64 t13 = (u64)(l2 - 0x10ull);
                        if (l2 != 0x10ull) {
                            u64 nl0 = r13;
                            u64 nl1 = (u64)((u64)l1 + 0x10);
                            u64 nl2 = t13;
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            continue;
                        } else {
                            m45 = r13;
                            break;
                        }
                    }
                    m48 = m45;
                }
                m61 = m48;
            } else {
                u64 m59;
                if (v11 != 0) {
                    m59 = m29;
                } else {
                    u64 v35 = (u64)(s32)At<u32>((void*)m31, 0x18);
                    u64 m57;
                    if ((u32)v35 == 0) {
                        m57 = m29;
                    } else {
                        u64 v36 = At<u64>((void*)m31, 0x20);
                        u64 t14 = (u64)(v35 << 4);
                        u64 m54;
                        u64 l3 = m29;
                        u64 l4 = v36;
                        u64 l5 = t14;
                        for (;;) {
                            u64 v37 = At<u64>((void*)l4, 0x0);
                            u64 v38 = At<u64>((void*)v37, 0x0);
                            u64 v39 = At<u64>((void*)v38, 0x20);
                            u64 r14 = ((u64 (*)(u64, void*, void*, void*, void*, f32, f32, f32, f32))v39)(v37, m32, a2, a2, a3, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
                            u64 t15 = (u64)(l5 - 0x10ull);
                            if (l5 != 0x10ull) {
                                u64 nl3 = r14;
                                u64 nl4 = (u64)((u64)l4 + 0x10);
                                u64 nl5 = t15;
                                l3 = nl3;
                                l4 = nl4;
                                l5 = nl5;
                                continue;
                            } else {
                                m54 = r14;
                                break;
                            }
                        }
                        m57 = m54;
                    }
                    m59 = m57;
                }
                m61 = m59;
            }
            m63 = m61;
            m65 = a2;
        }
        m66 = m63;
        m68 = m65;
    }
    u32 v40 = At<u32>((void*)m31, 0x38);
    u64 m113;
    if (v40 == 0x2u) {
        u64 r15 = Fn_InitEA21C4(m31, a3, f0);
        m113 = r15;
    } else {
        u64 m108;
        if (v40 == 0x1u) {
            u64 v41 = (u64)(s32)At<u32>((void*)m31, 0x28);  // cold
            u64 m76;  // cold
            if ((u32)v41 == 0) {  // cold
                m76 = m66;  // cold
            } else {
                u64 v42 = At<u64>((void*)m31, 0x30);  // warm 1
                u64 t16 = (u64)(v41 << 4);  // warm 1
                u64 m73;  // warm 1
                u64 l6 = m66;  // warm 1
                u64 l7 = v42;  // warm 1
                u64 l8 = t16;  // warm 1
                for (;;) {  // warm 1
                    u64 v43 = At<u64>((void*)l7, 0x0);  // warm 1
                    u64 v44 = At<u64>((void*)v43, 0x0);  // warm 1
                    u64 v45 = At<u64>((void*)v44, 0x30);  // warm 1
                    u64 r16 = ((u64 (*)(u64, void*, void*, void*, f32, f32, f32, f32))v45)(v43, m32, m68, a3, f0, JUNK_S(1), JUNK_S(2), JUNK_S(3));  // warm 1
                    u64 t17 = (u64)(l8 - 0x10ull);  // warm 1
                    if (l8 != 0x10ull) {  // warm 1
                        u64 nl6 = r16;  // warm 1
                        u64 nl7 = (u64)((u64)l7 + 0x10);  // warm 1
                        u64 nl8 = t17;  // warm 1
                        l6 = nl6;  // warm 1
                        l7 = nl7;  // warm 1
                        l8 = nl8;  // warm 1
                        continue;
                    } else {
                        m73 = r16;  // warm 2
                        break;
                    }
                }
                m76 = m73;  // warm 3
            }
            u32 t18 = (u32)((r0 == 0x0ull) ? 0x0u : m33);  // warm 4
            u64 m90;  // warm 4
            if (((t18 >> 0) & 1) == 0) {  // warm 4
                m90 = m76;  // warm 4
            } else {
                u64 v46 = At<u64>((void*)m31, 0x10);  // warm 5
                f32 v47 = At<f32>((void*)v46, 0x48);  // warm 5
                u64 m87;  // warm 5
                if (!(v47 > 0.0f)) {  // warm 5
                    m87 = m76;  // warm 5
                } else {
                    f32 v48 = At<f32>(a3, 0x50);  // warm 6
                    f32 v49 = At<f32>(a3, 0x60);  // warm 6
                    f32 t19 = __builtin_elementwise_fma(v48, 0.0f, v49);  // warm 6
                    f32 v50 = At<f32>(a3, 0x70);  // warm 6
                    u32 v51 = (u32)At<u8>((void*)m68, 0x1FA);  // warm 6
                    f32 t20 = __builtin_elementwise_fma(v50, 0.0f, t19);  // warm 6
                    f32 t21 = t20 * 0.0f;  // warm 6
                    f32 t22 = v49 - t20;  // warm 6
                    f32 t23 = v48 - t21;  // warm 6
                    f32 t24 = v50 - t21;  // warm 6
                    At<f32>(loc14, 0x0) = t23;  // warm 6
                    At<f32>(loc14, 0x4) = t22;  // warm 6
                    At<f32>(loc14, 0x8) = t24;  // warm 6
                    u64 v52 = At<u64>((void*)r0, 0x0);  // warm 6
                    u64 v53 = At<u64>((void*)v52, 0xC8);  // warm 6
                    u64 r17 = ((u64 (*)(u64, f32, f32, f32, f32, f32))v53)(r0, t23, t22, t24, t21, t20);  // warm 6
                    void* m78;  // warm 6
                    if (v51 != 0) {  // warm 6
                        m78 = (u8*)r17 + 0x94;  // warm 6
                    } else {
                        m78 = (u8*)r17 + 0xA0;  // warm 7
                    }
                    u64 v54 = At<u64>((void*)m31, 0x10);  // warm 8
                    f32 v55 = At<f32>((void*)v54, 0x48);  // warm 8
                    f32 v56 = At<f32>(G_71013BEF24, 0);  // warm 8
                    f32 t25 = v55 * v56;  // warm 8
                    At<f32>(loc28, 0x0) = t25;  // warm 8
                    u64 r18 = Fn_WithinAngle((loc14 + 0x0), m78, (loc28 + 0x0));  // warm 8
                    if ((((u32)r18 >> 0) & 1) == 0) {  // warm 8
                        u64 v57 = At<u64>((void*)m31, 0x10);  // warm 8
                        u32 v58 = (u32)At<u8>((void*)v57, 0x4C);  // warm 8
                        if (!(v58 == 0)) {  // warm 8
                            f32 v59 = At<f32>(loc14, 0x0);  // warm 8
                            f32 v60 = At<f32>(loc14, 0x4);  // warm 8
                            f32 v61 = At<f32>(loc14, 0x8);  // warm 8
                            f32 t26 = -(v60);  // warm 8
                            f32 t27 = -(v59);  // warm 8
                            At<f32>(loc8, 0x0) = t27;  // warm 8
                            At<f32>(loc8, 0x4) = t26;  // warm 8
                            f32 t28 = -(v61);  // warm 8
                            At<f32>(loc8, 0x8) = t28;  // warm 8
                            u64 r19 = Fn_WithinAngle((loc8 + 0x0), m78, (loc28 + 0x0));  // warm 8
                            if ((((u32)r19 >> 0) & 1) != 0) {  // warm 8
                                u32 v62 = At<u32>((void*)m31, 0x38);  // warm 8
                                if (!(v62 == 0)) {  // warm 8
                                    At<u32>((void*)m31, 0x38) = 0x0;  // warm 8
                                    At<u8>((void*)m31, 0x4C) = 0x1;  // warm 8
                                }
                            }
                        }
                    } else {
                        u32 v63 = At<u32>((void*)m31, 0x38);  // warm 9
                        if (!(v63 == 0)) {  // warm 9
                            At<u32>((void*)m31, 0x38) = 0x0;  // warm 9
                            At<u8>((void*)m31, 0x4C) = 0x1;  // warm 9
                        }
                    }
                    u64 v64 = At<u64>((void*)r0, 0x0);  // warm 10
                    u64 v65 = At<u64>((void*)v64, 0x118);  // warm 10
                    u64 r20 = ((u64 (*)(u64, void*))v65)(r0, m32);  // warm 10
                    if (!((((u32)r20 >> 0) & 1) == 0)) {  // warm 10
                        u32 v66 = At<u32>((void*)m31, 0x38);  // warm 10
                        if (!(v66 == 0)) {  // warm 10
                            At<u32>((void*)m31, 0x38) = 0x0;  // warm 10
                            At<u8>((void*)m31, 0x4C) = 0x1;  // warm 10
                        }
                    }
                    m87 = r20;  // warm 11
                }
                m90 = m87;  // warm 12
            }
            m108 = m90;  // warm 13
        } else {
            u64 m104;
            if (v40 != 0) {
                m104 = m66;
            } else {
                u64 v67 = (u64)(s32)At<u32>((void*)m31, 0x18);
                u64 m100;
                if ((u32)v67 == 0) {
                    m100 = m66;
                } else {
                    u64 v68 = At<u64>((void*)m31, 0x20);
                    u64 t29 = (u64)(v67 << 4);
                    u64 m97;
                    u64 l9 = m66;
                    u64 l10 = v68;
                    u64 l11 = t29;
                    for (;;) {
                        u64 v69 = At<u64>((void*)l10, 0x0);
                        u64 v70 = At<u64>((void*)v69, 0x0);
                        u64 v71 = At<u64>((void*)v70, 0x30);
                        u64 r21 = ((u64 (*)(u64, void*, void*, void*, f32, f32, f32, f32))v71)(v69, m32, m68, a3, f0, JUNK_S(1), JUNK_S(2), JUNK_S(3));
                        u64 t30 = (u64)(l11 - 0x10ull);
                        if (l11 != 0x10ull) {
                            u64 nl9 = r21;
                            u64 nl10 = (u64)((u64)l10 + 0x10);
                            u64 nl11 = t30;
                            l9 = nl9;
                            l10 = nl10;
                            l11 = nl11;
                            continue;
                        } else {
                            m97 = r21;
                            break;
                        }
                    }
                    m100 = m97;
                }
                m104 = m100;
            }
            m108 = m104;
        }
        m113 = m108;
    }
    u32 v72 = At<u32>((void*)m31, 0x38);
    At<u32>(a3, 0x88) = v72;

}

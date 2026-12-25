// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
// Generated (JUNK UNDEF UNDEFJ). Status M: equiv REAL-EQUAL with tools/synth/FollowTrack3C57EC.py, 98 % / 98 %.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEBF0[] __asm__("g_71013BEBF0") __attribute__((aligned(8)));
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
Floats3f Fn_710009BEF8(void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_710009BEF8");
u64 Fn_710019F8F0(u64, void*, u64, u64) __asm__("Fn_710019F8F0");
u64 Fn_7100364550(u64, void*, u32) __asm__("Fn_7100364550");
u32 Fn_71003C5C9C(u64) __asm__("Fn_71003C5C9C");
Floats3f Fn_71003C5CA4(u64, void*, f32, f32, f32, f32) __asm__("Fn_71003C5CA4");
Floats4f Fn_71003C5CD0(void*, f32) __asm__("Fn_71003C5CD0");
void Fn_71003C5DFC(u64, void*, void*, u64, u64, u64, void*, void*, u64, u64) __asm__("Fn_71003C5DFC");
void Fn_Free(u64) __asm__("_Z4FreePv");
u32 Fn_KeyIndex492D58(void*, f32) __asm__("_Z14KeyIndex492D58PK11Curve492D58f");
u64 Fn_TargetPointOwner_SetTarget(u64, void*) __asm__("_ZN16TargetPointOwner9SetTargetERK6Point3");
u64 Fn_Vec3Track3C5E8C_Point(void*, u64) __asm__("_ZNK15Vec3Track3C5E8C5PointEj");

struct Obj3C57EC {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x50];
    u32 mUnk88;  // 0x88
    u8 mPad8C[0xC];
    u32 mUnk98;  // 0x98
    u32 mUnk9C;  // 0x9C
    u8 mPadA0[0x28];
    u32 mUnkC8;  // 0xC8
    u8 mPadCC[0x38];
    f32 mUnk104;  // 0x104
    u8 mPad108[0x32];
    u8 mUnk13A;  // 0x13A
    u8 mUnk13B;  // 0x13B
};

u64 Fn_71003C57EC(Obj3C57EC* self, u8* a1) __asm__("Fn_71003C57EC");

// 0x71003C57EC
u64 Fn_71003C57EC(Obj3C57EC* self, u8* a1) {
    alignas(8) u8 loc18[0x2A8];
    u32 v0 = self->mUnk88;
    u64 m13;
    u64 m4;
    u64 m11;
    if ((u32)(v0 + 0x1u) == 0) {
        m4 = (u64)(u64)self;  // cold
        goto tail0;  // cold
    }
    {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t1 = (u64)((u64)a1 + (t0 << 4));
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v1 = At<u64>((void*)t2, 0x0);
        if (v1 == 0) {
            m4 = (u64)(u64)self;  // cold
            goto tail0;  // cold
        }
        u32 v2 = At<u32>((void*)v1, 0x18);
        if (v2 != v0) {
            m4 = (u64)(u64)self;  // cold
            goto tail0;  // cold
        }
        u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
        u32 t3 = (u32)(v3 & 0x6u);
        if (t3 != 0x2u) {
            m4 = (u64)(u64)self;  // cold
            goto tail0;  // cold
        }
        u64 v4 = At<u64>((void*)v1, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x10);
        u64 r0 = ((u64 (*)(u64))v5)(v1);
        if ((u32)r0 != 0x228A335Du) {
            m4 = r0;  // cold
            goto tail0;  // cold
        }
        m13 = v1;
        m11 = r0;
        goto tail2;
    }
    tail0:;
    {
        m13 = 0x0;
        m11 = m4;
    }
    tail2:;
    u32 v6 = self->mUnkC8;
    self->mUnk13B = 0x0;
    void* m26;
    u64 m63;
    void* m81;
    u64 m79;
    u64 m78;
    u64 m98;
    u64 m109;
    u32 m80;
    u32 m111;
    u32 m129;
    void* m62;
    void* m77;
    void* m97;
    void* m108;
    void* m126;
    void* m136;
    u64 m24;
    u64 m75;
    u64 m60;
    u64 m94;
    u64 m106;
    u64 m124;
    u64 m143;
    u64 m159;
    u64 m171;
    u64 m180;
    u64 m184;
    if ((u32)(v6 + 0x1u) == 0) {
        m26 = a1;  // cold
        m24 = m11;  // cold
        goto tail3;  // cold
    }
    {
        u64 t4 = (u64)((u64)v6 & 0x1FFFFull);
        u64 t6 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t4];
        u64 v7 = At<u64>((void*)t6, 0x0);
        if (v7 == 0) {
            m26 = a1;  // cold
            m24 = m11;  // cold
            goto tail3;  // cold
        }
        u32 v8 = At<u32>((void*)v7, 0x18);
        if (v8 != v6) {
            m26 = a1;  // cold
            m24 = m11;  // cold
            goto tail3;  // cold
        }
        u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
        u32 t7 = (u32)(v9 & 0x6u);
        if (t7 != 0x2u) {
            m26 = a1;  // cold
            m24 = m11;  // cold
            goto tail3;  // cold
        }
        u64 v10 = At<u64>((void*)v7, 0x0);
        u64 v11 = At<u64>((void*)v10, 0x10);
        u64 r1 = ((u64 (*)(u64))v11)(v7);
        if ((u32)r1 != 0xF0240D23u) {
            m26 = a1;  // cold
            m24 = r1;  // cold
            goto tail3;  // cold
        }
        f32 v12 = self->mUnk104;
        u32 v13 = (u32)self->mUnk13A;
        f32 m15;
        if (v13 == 0) {
            m15 = 0.0f;  // cold
        } else {
            u64 v14 = self->mUnk30;
            f32 v15 = At<f32>((void*)v14, 0x178);
            m15 = v15;
        }
        f32 t8 = v12 + m15;
        Floats4f r2 = Fn_71003C5CD0((u8*)v7 + 0xC0, t8);
        Floats3f r3 = Fn_710009BEF8((u8*)v7 + 0xC0, r2.f0, r2.f1, r2.f2, r2.f3, JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
        u32 v16 = self->mUnk98;
        At<f32>(loc18, 0x238) = r3.f0;
        At<f32>(loc18, 0x23C) = r3.f1;
        At<f32>(loc18, 0x240) = r3.f2;
        u64 t9 = (u64)((u64)v16 & 0x1FFFFull);
        u64 t11 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t9];
        u64 v17 = At<u64>((void*)t11, 0x0);
        u64 v18 = At<u64>((void*)v17, 0x0);
        u64 v19 = At<u64>((void*)v18, 0x10);
        Floats4f r4 = ((Floats4f (*)(u64))v19)(v17);
        u64 v20 = At<u64>((void*)v17, 0xA8);
        Floats3f r5 = Fn_71003C5CA4(v20, (loc18 + 0x238), r4.f0, r4.f1, r4.f2, r4.f3);
        At<f32>(loc18, 0x22C) = r5.f0;
        At<f32>(loc18, 0x230) = r5.f1;
        At<f32>(loc18, 0x234) = r5.f2;
        u64 r6 = Fn_710019F8F0(v20, (loc18 + 0x22C), 0x1, 0xFFFFFFFF);
        if (!(r6 == 0)) {
            At<u32>(loc18, 0x0) = 0x0;
            At<u8>(loc18, 0x4) = 0x0;
            At<u32>(loc18, 0x8) = 0x0;
            At<u64>(loc18, 0x210) = 0x0;
            At<u64>(loc18, 0x218) = 0x0;
            At<void*>(loc18, 0x220) = (loc18 + 0x10);
            u32 r7 = Fn_71003C5C9C(v20);
            u32 v21 = (u32)At<u8>((void*)v20, 0xD13);
            Fn_71003C5DFC(r6, (loc18 + 0x0), (loc18 + 0x22C), 0x1, (u64)r7, (u64)v21, (u8*)v20 + 0xBF0, (u8*)v20 + 0xBF4, 0x0, 0x1);
            u32 v22 = At<u32>(loc18, 0x0);
            if (!(v22 != 0)) {
                u32 r9 = Fn_KeyIndex492D58((u8*)v7 + 0xC0, r2.f0);
                u32 v23 = At<u32>((void*)v7, 0x100);
                u32 t12 = (u32)(r9 + 0x1u);
                u32 t13 = (u32)(v23 - 0x1u);
                u32 t14 = (u32)((t13 < t12) ? t13 : r9 + 1);
                u64 r10 = Fn_Vec3Track3C5E8C_Point((u8*)v7 + 0xC0, (u64)t14);
                u32 v24 = At<u32>((void*)r10, 0x8);
                u64 v25 = At<u64>((void*)r10, 0x0);
                At<u64>(loc18, 0x238) = v25;
                At<u32>(loc18, 0x240) = v24;
            }
            u64 v26 = At<u64>(loc18, 0x218);
            Fn_Free(v26);
            Fn_7100364550(m13, a1, 0x0);
            u64 r13 = Fn_TargetPointOwner_SetTarget(m13, (loc18 + 0x238));
            m180 = r13;
            goto tail13;
        }
        m184 = r6;
        goto tail18;
    }
    tail3:;
    {
        u32 v27 = self->mUnk9C;
        u64 m53;
        if ((u32)(v27 + 0x1u) == 0) {
            m53 = m24;
        } else {
            u64 t15 = (u64)((u64)v27 & 0x1FFFFull);
            u64 t16 = (u64)((u64)(u64)m26 + (t15 << 4));
            u64 t17 = (u64)((u8*)t16) + 0x570160ull;
            u64 v28 = At<u64>((void*)t17, 0x0);
            u64 m46;
            if (v28 == 0) {
                m46 = m24;
            } else {
                u32 v29 = At<u32>((void*)v28, 0x18);
                u64 m39;
                if (v29 != v27) {
                    m39 = m24;
                } else {
                    u32 v30 = (u32)At<u8>((void*)v28, 0x1C);
                    u32 t18 = (u32)(v30 & 0x6u);
                    u64 m32;
                    if (t18 != 0x2u) {
                        m32 = m24;
                    } else {
                        u64 v31 = At<u64>((void*)v28, 0x0);
                        u64 v32 = At<u64>((void*)v31, 0x10);
                        u64 r14 = ((u64 (*)(u64))v32)(v28);
                        if (!((u32)r14 != 0xD5DCB013u)) {
                            u32 v33 = (u32)At<u8>((void*)v28, 0x23A);
                            if (v33 != 0) {
                                m63 = v28;
                                m62 = m26;
                                m60 = r14;
                                goto tail4;
                            } else {
                                u32 v34 = (u32)At<u8>((void*)v28, 0xEC);
                                if (v34 != 0) {
                                    u64 v35 = At<u64>((void*)v28, 0xE0);
                                    At<u64>(loc18, 0x0) = v35;
                                    u32 v36 = At<u32>((void*)v28, 0xE8);
                                    At<u32>(loc18, 0x8) = v36;
                                    m136 = m26;
                                    goto tail9;
                                } else {
                                    m63 = v28;
                                    m62 = m26;
                                    m60 = r14;
                                    goto tail4;
                                }
                            }
                        }
                        m32 = r14;
                    }
                    m39 = m32;
                }
                m46 = m39;
            }
            m53 = m46;
        }
        m184 = m53;
        goto tail18;
    }
    tail4:;
    {
        u32 v37 = At<u32>((void*)m63, 0xCC);
        if (((v37 >> 31) & 1) == 0) {
            u64 v38 = At<u64>((void*)m63, 0xA8);
            u64 t19 = (u64)(v38 + ((u64)v37 << 4));
            u64 v39 = At<u64>((void*)t19, 0x0);
            u64 v40 = At<u64>((void*)t19, 0x8);
            __atomic_add_fetch((u32*)((u8*)v40 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            if (v39 == 0) {
                m98 = v40;
                m97 = m62;
                m94 = m60;
                goto tail6;
            } else {
                u32 v41 = At<u32>((void*)m63, 0xCC);
                u64 v42 = At<u64>((void*)m63, 0xA8);
                u64 t24 = (u64)(v42 + ((u64)v41 << 4));
                u64 v43 = At<u64>((void*)t24, 0x0);
                u64 v44 = At<u64>((void*)t24, 0x8);
                __atomic_add_fetch((u32*)((u8*)v44 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 v45 = At<u64>((void*)v43, 0x0);
                u64 v46 = At<u64>((void*)v45, 0x38);
                u64 r15 = ((u64 (*)(u64))v46)(v43);
                u32 v47 = (u32)At<u8>((void*)r15, 0xC);
                if (!(v47 == 0)) {
                    u64 v48 = At<u64>((void*)r15, 0x0);
                    At<u64>(loc18, 0x0) = v48;
                    u32 v49 = At<u32>((void*)r15, 0x8);
                    At<u32>(loc18, 0x8) = v49;
                }
                m81 = (u8*)v44 + 0x8;
                m79 = v44;
                m78 = v40;
                m80 = v47;
                m77 = m62;
                m75 = r15;
                goto tail5;
            }
        } else {
            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m98 = (u64)(u64)G_7101825338;
            m97 = m62;
            m94 = m60;
            goto tail6;
        }
    }
    tail5:;
    {
        u32 m82;
        u32 t34 = __atomic_sub_fetch((u32*)((u8*)m81), 0x1u, __ATOMIC_ACQ_REL);
        m82 = t34;
        u64 m88;
        if ((s32)m82 > (s32)0x0u) {
            m88 = m75;
        } else {
            u64 v50 = At<u64>((void*)m79, 0x0);
            u64 v51 = At<u64>((void*)v50, 0x8);
            u64 r16 = ((u64 (*)(u64))v51)(m79);
            m88 = r16;
        }
        m109 = m78;
        m111 = m80;
        m108 = m77;
        m106 = m88;
        goto tail7;
    }
    tail6:;
    {
        m109 = m98;
        m111 = 0x0;
        m108 = m97;
        m106 = m94;
        goto tail7;
    }
    tail7:;
    {
        u32 m113;
        u32 t38 = __atomic_sub_fetch((u32*)((u8*)m109 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m113 = t38;
        u64 m118;
        if ((s32)m113 <= (s32)0x0u) {
            u64 v52 = At<u64>((void*)m109, 0x0);
            u64 v53 = At<u64>((void*)v52, 0x8);
            u64 r17 = ((u64 (*)(u64))v53)(m109);
            m118 = r17;
        } else {
            m118 = m106;
        }
        m129 = m111;
        m126 = m108;
        m124 = m118;
        goto tail8;
    }
    tail8:;
    {
        if (!(m129 == 0)) {
            m136 = m126;
            goto tail9;
        }
        m184 = m124;
        goto tail18;
    }
    tail9:;
    {
        u64 r18 = Fn_7100364550(m13, m136, 0x0);
        u64 v54 = At<u64>(loc18, 0x0);
        At<u64>((void*)m13, 0x3B0) = v54;
        u32 v55 = (u32)At<u8>((void*)m13, 0x3BC);
        u32 v56 = At<u32>(loc18, 0x8);
        At<u32>((void*)m13, 0x3B8) = v56;
        if (!(v55 != 0)) {
            At<u8>((void*)m13, 0x3BC) = 0x1;
        }
        m143 = r18;
        goto tail10;
    }
    tail10:;
    {
        f32 v57 = At<f32>((void*)m13, 0x3B0);
        f32 v58 = At<f32>((void*)m13, 0x218);
        f32 t41 = v57 - v58;
        f32 v59 = At<f32>((void*)m13, 0x3B4);
        f32 v60 = At<f32>((void*)m13, 0x21C);
        f32 v61 = At<f32>((void*)m13, 0x3B8);
        f32 t42 = v59 - v60;
        f32 v62 = At<f32>((void*)m13, 0x220);
        f32 t43 = v61 - v62;
        f32 t44 = t42 * t42;
        f32 t45 = __builtin_elementwise_fma(t41, t41, t44);
        f32 v63 = At<f32>(G_71013BEBF0, 0);
        f32 t46 = __builtin_elementwise_fma(t43, t43, t45);
        if (t46 > v63) {
            m159 = m143;
            goto tail11;
        }
        f32 t47 = __builtin_fabsf(v58);
        f32 v64 = At<f32>(G_71013BEE0C, 0);
        if (!(!(t47 < v64))) {
            f32 t48 = __builtin_fabsf(v60);
            if (!(!(t48 < v64))) {
                f32 t49 = __builtin_fabsf(v62);
                if (!(!(t49 < v64))) {
                    m159 = m143;
                    goto tail11;
                }
            }
        }
        m171 = m143;
        goto tail12;
    }
    tail11:;
    {
        At<u8>((void*)m13, 0x555) = 0x0;
        m171 = m159;
        goto tail12;
    }
    tail12:;
    {
        At<u32>((void*)m13, 0x408) = 0xFFFFFFFF;
        m180 = m171;
        goto tail13;
    }
    tail13:;
    {
        At<u8>((void*)m13, 0x558) = 0x1;
        At<u64>((void*)m13, 0x484) = 0x3E80000000000000;
        self->mUnk13B = 0x1;
        m184 = m180;
        goto tail18;
    }
    tail18:;
    return m184;
}


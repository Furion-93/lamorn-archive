// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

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

Floats3f Fn_710009BEF8(void*, f32) __asm__("Fn_710009BEF8");
f32 Fn_71001A0F24(void*, void*, u64, u64, f32) __asm__("Fn_71001A0F24");
u64 Fn_710041C540(void*, u64, u64, u64) __asm__("Fn_710041C540");
Floats4f Fn_7101291054(void*, void*) __asm__("Fn_7101291054");
u64 Fn_CastEntity60A9BC(u64) __asm__("_Z16CastEntity60A9BCP10EntityBase");
f32 Fn_InitB97B44(void*, void*, u64, u64, u64, u64, f32) __asm__("_Z10InitB97B44P9ObjB97B44mmmmmffffffff");
u64 Fn_ParamEntity9AA2A0(u64, void*) __asm__("_Z17ParamEntity9AA2A0PK8ParamSetP11EntityWorld");

struct Obj1291578 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x4C];
    f32 mUnk84;  // 0x84
};

f32 Fn_7101291578(Obj1291578* self, u8* a1) __asm__("Fn_7101291578");

// 0x7101291578
f32 Fn_7101291578(Obj1291578* self, u8* a1) {
    alignas(4) u8 loc4[0xC];
    u64 v0 = self->mUnk20;
    u64 r0 = Fn_ParamEntity9AA2A0(v0, a1);
    u64 r1 = Fn_CastEntity60A9BC(r0);
    f32 m182;
    u64 m171;
    u64 m184;
    if (r1 == 0) {
        m171 = r1;
        goto tail0;
    }
    {
        Floats4f r2 = Fn_7101291054(self, a1);
        u64 xj2_0 = JUNK_X(0);
        u64 v1 = self->mUnk30;
        At<f32>(loc4, 0x0) = r2.f0;
        At<f32>(loc4, 0x4) = r2.f1;
        At<f32>(loc4, 0x8) = r2.f2;
        u32 v2 = (u32)At<u8>((void*)v1, 0x1A);
        f32 m151;
        u64 m153;
        if (v2 == 0) {
            f32 v3 = self->mUnk84;  // cold
            f32 r3 = Fn_71001A0F24((u8*)r1 + 0xC0, (loc4 + 0x0), 0x3F800000BF800000, 0x3F800000, v3);  // cold
            u64 xj3_0 = JUNK_X(0);  // cold
            m151 = r3;  // cold
            m153 = xj3_0;  // cold
        } else {
            u32 v4 = At<u32>((void*)r1, 0x1D0);
            if (v4 == 0) {
                m171 = xj2_0;
                goto tail0;
            }
            u64 v5 = At<u64>((void*)r1, 0x1D8);
            f32 m134;
            u64 m136;
            f32 l0 = r2.f1;
            f32 l1 = 3.4028234663852886e+38f;
            f32 l2 = r2.f3;
            f32 l3 = 0.0f;
            v4f l4 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
            v4f l5 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
            v4f l6 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
            f32 l7 = 0.0f;
            u64 l8 = 0x0;
            u64 l9 = 0xFFFFFFFF;
            u64 l10 = v5;
            u64 l11 = v5;
            u64 l12 = (u64)v4;
            u64 l13 = v5;
            for (;;) {
                u32 v6 = At<u32>((void*)l11, 0x0);
                u64 m127;
                u64 m126;
                f32 m112;
                f32 m113;
                f32 m115;
                f32 m116;
                f32 m117;
                u64 m124;
                u64 m125;
                u64 m119;
                if ((u32)(v6 + 0x1u) == 0) {
                    m127 = l13;
                    m126 = l12;
                    m112 = l0;
                    m113 = l1;
                    m115 = l2;
                    m116 = l3;
                    m117 = l7;
                    m124 = l8;
                    m125 = l9;
                    m119 = 0x0;
                } else {
                    u64 t0 = (u64)((u64)v6 & 0x1FFFFull);
                    u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
                    u64 v7 = At<u64>((void*)t2, 0x0);
                    u64 m110;
                    u64 m109;
                    f32 m95;
                    f32 m96;
                    f32 m98;
                    f32 m99;
                    f32 m100;
                    u64 m107;
                    u64 m108;
                    u64 m102;
                    if (v7 == 0) {
                        m110 = l13;
                        m109 = l12;
                        m95 = l0;
                        m96 = l1;
                        m98 = l2;
                        m99 = l3;
                        m100 = l7;
                        m107 = l8;
                        m108 = l9;
                        m102 = 0x0;
                    } else {
                        u32 v8 = At<u32>((void*)v7, 0x18);
                        u64 m93;
                        u64 m92;
                        f32 m78;
                        f32 m79;
                        f32 m81;
                        f32 m82;
                        f32 m83;
                        u64 m90;
                        u64 m91;
                        u64 m85;
                        if (v8 != v6) {
                            m93 = l13;
                            m92 = l12;
                            m78 = l0;
                            m79 = l1;
                            m81 = l2;
                            m82 = l3;
                            m83 = l7;
                            m90 = l8;
                            m91 = l9;
                            m85 = 0x0;
                        } else {
                            u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                            u32 t3 = (u32)(v9 & 0x6u);
                            u64 m76;
                            u64 m75;
                            f32 m61;
                            f32 m62;
                            f32 m64;
                            f32 m65;
                            f32 m66;
                            u64 m73;
                            u64 m74;
                            u64 m68;
                            if (t3 != 0x2u) {
                                m76 = l13;
                                m75 = l12;
                                m61 = l0;
                                m62 = l1;
                                m64 = l2;
                                m65 = l3;
                                m66 = l7;
                                m73 = l8;
                                m74 = l9;
                                m68 = 0x0;
                            } else {
                                u64 v10 = At<u64>((void*)v7, 0x20);
                                u64 m59;
                                u64 m58;
                                f32 m44;
                                f32 m45;
                                f32 m47;
                                f32 m48;
                                f32 m49;
                                u64 m56;
                                u64 m57;
                                u64 m51;
                                if (v10 == 0) {
                                    m59 = l13;
                                    m58 = l12;
                                    m44 = l0;
                                    m45 = l1;
                                    m47 = l2;
                                    m48 = l3;
                                    m49 = l7;
                                    m56 = l8;
                                    m57 = l9;
                                    m51 = 0x0;
                                } else {
                                    u64 v11 = At<u64>((void*)v10, 0x38);
                                    f32 v12 = At<f32>((void*)v11, 0x40);
                                    u64 v13 = self->mUnk30;
                                    f32 v14 = At<f32>((void*)v13, 0x10);
                                    u32 t4 = (u32)(((s32)(u32)l9 >= (s32)0x0u) ? 1 : 0);
                                    f32 t5 = __builtin_fabsf(v12 - l0);
                                    u32 t6 = (u32)((t5 <= v14) ? t4 : 0x0u + 1);
                                    u32 t7 = (u32)((!(t5 <= v14)) ? 1 : 0);
                                    u64 t8 = (u64)(l10 - l13);
                                    u64 t9 = (u64)&((f32*)(l13))[(u64)(s32)(u32)l12];
                                    u64 t10 = (u64)(t8 >> 2);
                                    u32 t11 = (u32)((t6 != 0x0u) ? (u32)l9 : (u32)t10);
                                    u64 t12 = (u64)(t9 - 0x4ull);
                                    u32 t13 = (u32)((l11 != t12) ? t7 : 0x0u + 1);
                                    u64 m42;
                                    u64 m41;
                                    f32 m27;
                                    f32 m28;
                                    f32 m30;
                                    f32 m31;
                                    f32 m32;
                                    u64 m39;
                                    u32 m40;
                                    u64 m34;
                                    if (((t11 >> 31) & 1) != 0) {
                                        m42 = l13;
                                        m41 = l12;
                                        m27 = l0;
                                        m28 = l1;
                                        m30 = l2;
                                        m31 = l3;
                                        m32 = l7;
                                        m39 = t10;
                                        m40 = t11;
                                        m34 = 0x0;
                                    } else {
                                        u64 m25;
                                        u64 m24;
                                        f32 m10;
                                        f32 m11;
                                        f32 m13;
                                        f32 m14;
                                        f32 m15;
                                        u64 m22;
                                        u32 m23;
                                        u64 m17;
                                        if (t13 == 0) {
                                            m25 = l13;
                                            m24 = l12;
                                            m10 = l0;
                                            m11 = l1;
                                            m13 = l2;
                                            m14 = l3;
                                            m15 = l7;
                                            m22 = t10;
                                            m23 = t11;
                                            m17 = 0x0;
                                        } else {
                                            u64 t14 = (u64)(t8 - 0x4ull);
                                            u32 t15 = (u32)((u32)l12 - 0x1u);
                                            u64 t16 = (u64)(t14 >> 2);
                                            u32 t17 = (u32)((l11 == t12) ? t15 : (u32)t16);
                                            f32 m5;
                                            if (t11 != t17) {
                                                f32 v15 = self->mUnk84;
                                                f32 r4 = Fn_InitB97B44((u8*)r1 + 0xC0, (loc4 + 0x0), (u64)t11, (u64)t17, 0x3F800000BF800000, 0x3F800000, v15);
                                                m5 = r4;
                                            } else {
                                                u64 r5 = Fn_710041C540((u8*)r1 + 0xC0, (u64)t11, (u64)t11, (u64)t17);
                                                u64 v16 = At<u64>((void*)r1, 0x118);
                                                u64 t18 = (u64)&((f32*)((u8*)v16))[(u64)(u32)(u32)r5];
                                                f32 v17 = At<f32>((void*)t18, 0x0);
                                                m5 = v17;
                                            }
                                            Floats3f r6 = Fn_710009BEF8((u8*)r1 + 0xC0, m5);
                                            u64 xj6_0 = JUNK_X(0);
                                            f32 v18 = At<f32>(loc4, 0x0);
                                            f32 v19 = At<f32>(loc4, 0x4);
                                            u64 v20 = At<u64>((void*)r1, 0x1D8);
                                            f32 t19 = r6.f1 - v19;
                                            u32 v21 = At<u32>((void*)r1, 0x1D0);
                                            f32 t20 = r6.f0 - v18;
                                            f32 v22 = At<f32>(loc4, 0x8);
                                            f32 t21 = r6.f2 - v22;
                                            f32 t22 = t19 * t19;
                                            f32 t23 = __builtin_elementwise_fma(t20, t20, t22);
                                            f32 t24 = __builtin_elementwise_fma(t21, t21, t23);
                                            f32 t25 = (t24 < l1) ? t24 : l1;
                                            f32 t26 = (t24 < l1) ? m5 : l7;
                                            m25 = v20;
                                            m24 = (u64)v21;
                                            m10 = v19;
                                            m11 = t25;
                                            m13 = t19;
                                            m14 = t22;
                                            m15 = t26;
                                            m22 = 0x0;
                                            m23 = 0xFFFFFFFF;
                                            m17 = xj6_0;
                                        }
                                        m42 = m25;
                                        m41 = m24;
                                        m27 = m10;
                                        m28 = m11;
                                        m30 = m13;
                                        m31 = m14;
                                        m32 = m15;
                                        m39 = m22;
                                        m40 = m23;
                                        m34 = m17;
                                    }
                                    m59 = m42;
                                    m58 = m41;
                                    m44 = m27;
                                    m45 = m28;
                                    m47 = m30;
                                    m48 = m31;
                                    m49 = m32;
                                    m56 = m39;
                                    m57 = (u64)m40;
                                    m51 = m34;
                                }
                                m76 = m59;
                                m75 = m58;
                                m61 = m44;
                                m62 = m45;
                                m64 = m47;
                                m65 = m48;
                                m66 = m49;
                                m73 = m56;
                                m74 = m57;
                                m68 = m51;
                            }
                            m93 = m76;
                            m92 = m75;
                            m78 = m61;
                            m79 = m62;
                            m81 = m64;
                            m82 = m65;
                            m83 = m66;
                            m90 = m73;
                            m91 = m74;
                            m85 = m68;
                        }
                        m110 = m93;
                        m109 = m92;
                        m95 = m78;
                        m96 = m79;
                        m98 = m81;
                        m99 = m82;
                        m100 = m83;
                        m107 = m90;
                        m108 = m91;
                        m102 = m85;
                    }
                    m127 = m110;
                    m126 = m109;
                    m112 = m95;
                    m113 = m96;
                    m115 = m98;
                    m116 = m99;
                    m117 = m100;
                    m124 = m107;
                    m125 = m108;
                    m119 = m102;
                }
                u64 t27 = (u64)&((f32*)(m127))[(u64)(s32)(u32)m126];
                if ((u64)((u64)l11 + 0x4) != t27) {
                    f32 nl0 = m112;
                    f32 nl1 = m113;
                    f32 nl2 = m115;
                    f32 nl3 = m116;
                    f32 nl7 = m117;
                    u64 nl8 = m124;
                    u64 nl9 = m125;
                    u64 nl10 = (u64)((u64)l10 + 0x4);
                    u64 nl11 = (u64)((u64)l11 + 0x4);
                    u64 nl12 = m126;
                    u64 nl13 = m127;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    l7 = nl7;
                    l8 = nl8;
                    l9 = nl9;
                    l10 = nl10;
                    l11 = nl11;
                    l12 = nl12;
                    l13 = nl13;
                    continue;
                } else {
                    m134 = m117;
                    m136 = m119;
                    break;
                }
            }
            m151 = m134;
            m153 = m136;
        }
        m182 = m151;
        m184 = m153;
        goto tail1;
    }
    tail0:;
    {
        m182 = 0.0f;
        m184 = m171;
    }
    tail1:;
    return m182;
}

// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_71001543E0(void*, u32, f32, f32, f32, f32) __asm__("Fn_71001543E0");
Pair2 Fn_7100529470(void*, f32, f32, f32, f32) __asm__("Fn_7100529470");
u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
Pair2 Fn_MeasureValueDescs(void*) __asm__("_Z17MeasureValueDescsR12CInputStream");

struct Obj529144 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0xE];
    u32 mUnk38;  // 0x38
};

Pair2 Fn_7100529144(Obj529144* self) __asm__("Fn_7100529144");

// 0x7100529144
Pair2 Fn_7100529144(Obj529144* self) {
    alignas(4) u8 locC[0x4];
    alignas(8) u8 loc10[0xC];
    alignas(4) u8 loc1C[0x4];
    u32 v0 = (u32)self->mUnk29;
    At<u16>(loc10, 0x0) = 0x0;
    u32 m16;
    u64 m8;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(self, (loc10 + 0x0), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(loc10, 0x0);  // cold
        m16 = v1;  // cold
        m8 = r0;  // cold
    } else {
        u64 v2 = self->mUnk20;
        u64 v3 = At<u64>(self, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(self, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v5 + 0x2;
        m16 = v4;
        m8 = (u64)(u64)self;
    }
    u32 v6 = self->mUnk38;
    u32 t1 = (u32)(u32)(((m16 >> 8) & 0x00FF00FF) | ((m16 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m16 : t1);
    u64 m151;
    u64 m152;
    if (t2 == 0) {
        m151 = 0x1;
        m152 = 0x0;
    } else {
        At<u32>(locC, 0x0) = t2;
        u64 m128;
        u64 m129;
        u64 l0 = m8;
        u64 l1 = 0x1;
        u64 l2 = 0x0;
        u64 l3 = (u64)t2;
        u64 l4 = 0x0;
        u64 l5 = 0x56F0280A;
        u64 l6 = 0x8D8A3C37;
        u64 l7 = 0x56F0280B;
        u64 l8 = 0xA9E8B806;
        for (;;) {
            u32 v7 = (u32)self->mUnk29;
            At<u32>(loc10, 0x4) = 0x0;
            u32 m24;
            f32 m18;
            f32 m19;
            f32 m20;
            f32 m21;
            u64 m22;
            if (v7 == 0) {
                Floats4f r1 = ((Floats4f (*)(void*, void*, u32, u32))Fn_CInputStream_Read)(self, (loc10 + 0x4), 0x4, 0x0);  // cold
                u64 xj1_0 = JUNK_X(0);  // cold
                u32 v8 = At<u32>(loc10, 0x4);  // cold
                m24 = v8;  // cold
                m18 = r1.f0;  // cold
                m19 = r1.f1;  // cold
                m20 = r1.f2;  // cold
                m21 = r1.f3;  // cold
                m22 = xj1_0;  // cold
            } else {
                u64 v9 = self->mUnk20;
                u64 v10 = At<u64>(self, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(self, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v12 + 0x4;
                m24 = v11;
                m18 = JUNK_S(0);
                m19 = JUNK_S(1);
                m20 = JUNK_S(2);
                m21 = JUNK_S(3);
                m22 = l0;
            }
            u32 v13 = self->mUnk38;
            u32 m27;
            if (v13 == 0) {
                u32 t4 = (u32)((u32)(m24) >> 24 | ((u32)(m24) >> 8 & 0xFF00) | ((u32)(m24) << 8 & 0xFF0000) | (u32)(m24) << 24);  // cold
                m27 = t4;  // cold
            } else {
                m27 = m24;
            }
            u32 v14 = (u32)self->mUnk29;
            At<u16>(loc10, 0x8) = 0x0;
            u32 m35;
            u32 m36;
            f32 m28;
            f32 m29;
            f32 m30;
            f32 m31;
            u64 m32;
            if (v14 == 0) {
                Floats4f r2 = ((Floats4f (*)(void*, void*, u32, u32))Fn_CInputStream_Read)(self, (loc10 + 0x8), 0x2, 0x0);  // cold
                u64 xj2_0 = JUNK_X(0);  // cold
                u32 v15 = (u32)At<u16>(loc10, 0x8);  // cold
                u32 v16 = self->mUnk38;  // cold
                m35 = v16;  // cold
                m36 = v15;  // cold
                m28 = r2.f0;  // cold
                m29 = r2.f1;  // cold
                m30 = r2.f2;  // cold
                m31 = r2.f3;  // cold
                m32 = xj2_0;  // cold
            } else {
                u64 v17 = self->mUnk20;
                u64 v18 = At<u64>(self, 0x8);
                u64 t5 = (u64)((u8*)v17) + v18;
                u32 v19 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(self, 0x8) = (u8*)v18 + 0x2;
                u64 v20 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v20 + 0x2;
                m35 = v13;
                m36 = v19;
                m28 = m18;
                m29 = m19;
                m30 = m20;
                m31 = m21;
                m32 = m22;
            }
            u32 m37;
            if (m35 == 0) {
                u32 t6 = (u32)(u32)(((m36 >> 8) & 0x00FF00FF) | ((m36 & 0x00FF00FF) << 8));  // cold
                m37 = t6;  // cold
            } else {
                m37 = m36;
            }
            u64 m80;
            u64 m93;
            u64 m102;
            u64 m94;
            u64 m100;
            u64 m113;
            u64 m77;
            u64 m87;
            u64 m99;
            u64 m108;
            u64 m101;
            u64 m111;
            u64 m112;
            u64 m114;
            u64 m115;
            u64 m117;
            u64 m118;
            u64 m61;
            if ((s32)m27 > (s32)(u32)l5) {
                if (m27 == (u32)l7) {
                    goto tail3;
                }
                if (m27 != 0x5D825263u) {
                    goto tail0;
                }
                Pair2 p3 = Fn_7100529470(self, m28, m29, m30, m31);
                u64 r3 = p3.x;
                u64 y3 = p3.y;
                if (!(y3 == 0)) {
                    m93 = r3;
                    m94 = y3;
                    goto tail4;
                }
                m61 = r3;
            } else {
                if (!(m27 == (u32)l6)) {
                    if (m27 == (u32)l8) {
                        goto tail3;
                    } else {
                        goto tail0;
                    }
                }
                u32 v21 = (u32)self->mUnk29;
                At<u32>(loc1C, 0x0) = 0x0;
                u32 m45;
                u32 m43;
                f32 m38;
                f32 m39;
                f32 m40;
                f32 m41;
                u64 m42;
                if (v21 == 0) {
                    Floats4f r4 = ((Floats4f (*)(void*, void*, u32, u32))Fn_CInputStream_Read)(self, (loc1C + 0x0), 0x4, 0x0);  // cold
                    u64 xj4_0 = JUNK_X(0);  // cold
                    u32 v22 = At<u32>(loc1C, 0x0);  // cold
                    u32 v23 = self->mUnk38;  // cold
                    m45 = v23;  // cold
                    m43 = v22;  // cold
                    m38 = r4.f0;  // cold
                    m39 = r4.f1;  // cold
                    m40 = r4.f2;  // cold
                    m41 = r4.f3;  // cold
                    m42 = xj4_0;  // cold
                } else {
                    u64 v24 = self->mUnk20;
                    u64 v25 = At<u64>(self, 0x8);
                    u64 t7 = (u64)((u8*)v24) + v25;
                    u32 v26 = At<u32>((void*)t7, 0x0);
                    At<void*>(self, 0x8) = (u8*)v25 + 0x4;
                    u64 v27 = At<u64>(self, 0x30);
                    At<void*>(self, 0x30) = (u8*)v27 + 0x4;
                    m45 = m35;
                    m43 = v26;
                    m38 = m28;
                    m39 = m29;
                    m40 = m30;
                    m41 = m31;
                    m42 = m32;
                }
                u32 m47;
                if (m45 == 0) {
                    u32 t8 = (u32)((u32)(m43) >> 24 | ((u32)(m43) >> 8 & 0xFF00) | ((u32)(m43) << 8 & 0xFF0000) | (u32)(m43) << 24);  // cold
                    m47 = t8;  // cold
                } else {
                    m47 = m43;
                }
                u64 m52;
                if (m47 == 0) {
                    m52 = m42;
                } else {
                    Pair2 p5 = Fn_71001543E0(self, (u64)m47, m38, m39, m40, m41);
                    u64 r5 = p5.x;
                    u64 y5 = p5.y;
                    if (!(y5 == 0)) {
                        u64 t9 = (u64)((r5 > 0x1ull) ? r5 : 0x0ull + 1);
                        u64 t10 = (u64)(l2 + t9);
                        u64 t11 = (u64)((l1 > t9) ? l1 : t9);
                        u64 t12 = (u64)(t10 - 0x1ull);
                        u64 t13 = (u64)(-t9);
                        u64 t14 = (u64)(t12 & t13);
                        m102 = t14;
                        m100 = y5;
                        m99 = r5;
                        m101 = t11;
                        goto tail5;
                    }
                    m52 = r5;
                }
                m61 = m52;
            }
            m113 = l3;
            m108 = m61;
            m111 = l1;
            m112 = l2;
            m114 = l5;
            m115 = l6;
            m117 = l7;
            m118 = l8;
            goto tail8;
            tail0:;
            {
                u64 v28 = At<u64>(self, 0x8);
                if (!(m37 != 0)) {
                    m80 = v28;
                    m77 = m32;
                    goto tail1;
                }
                u64 v29 = self->mUnk10;
                u64 m71;
                u64 l9 = (u64)m37;
                u64 l10 = v28;
                for (;;) {
                    u64 t15 = (u64)(v29 - l10);
                    u64 t16 = (u64)((l9 < t15) ? l9 : t15);
                    if (t16 == 0) {
                        u64 v30 = self->mUnk00;  // cold
                        u64 v31 = At<u64>((void*)v30, 0x20);  // cold
                        u64 r6 = ((u64 (*)(void*, u64))v31)(self, l9);  // cold
                        if ((((u32)r6 >> 0) & 1) != 0) {  // cold
                            m80 = l10;  // cold
                            m77 = r6;  // cold
                            goto tail1;  // cold
                        } else {
                            m71 = r6;  // cold
                            break;
                        }
                    } else {
                        u64 t17 = (u64)(t16 + l10);
                        u64 t18 = (u64)(l9 - t16);
                        if (l9 == t16) {
                            m80 = t17;
                            m77 = m32;
                            goto tail1;
                        } else {
                            u64 nl9 = t18;
                            u64 nl10 = t17;
                            l9 = nl9;
                            l10 = nl10;
                            continue;
                        }
                    }
                }
                m87 = m71;
                goto tail2;
            }
            tail1:;
            {
                u64 v32 = At<u64>(self, 0x30);
                At<u64>(self, 0x8) = m80;
                u64 t19 = (u64)(v32 + (u64)m37);
                At<u64>(self, 0x30) = t19;
                m87 = m77;
                goto tail2;
            }
            tail2:;
            {
                u32 v33 = At<u32>(locC, 0x0);
                m113 = (u64)v33;
                m108 = m87;
                m111 = l1;
                m112 = l2;
                m114 = (u64)(u32)l5;
                m115 = (u64)(u32)l6;
                m117 = (u64)(u32)l7;
                m118 = (u64)(u32)l8;
                goto tail8;
            }
            tail3:;
            {
                Pair2 p7 = Fn_MeasureValueDescs(self);
                u64 r7 = p7.x;
                u64 y7 = p7.y;
                if (y7 != 0) {
                    m93 = r7;  // cold
                    m94 = y7;  // cold
                    goto tail4;  // cold
                }
                m113 = l3;
                m108 = r7;
                m111 = l1;
                m112 = l2;
                m114 = l5;
                m115 = l6;
                m117 = l7;
                m118 = l8;
                goto tail8;
            }
            tail4:;
            {
                u64 t20 = (u64)(l2 + m93);
                u64 t21 = (u64)(-m93);
                u64 t22 = (u64)(t20 - 0x1ull);
                u64 t23 = (u64)((l1 > m93) ? l1 : m93);
                u64 t24 = (u64)(t22 & t21);
                m102 = t24;
                m100 = m94;
                m99 = m93;
                m101 = t23;
                goto tail5;
            }
            tail5:;
            {
                u64 t25 = (u64)(m102 + m100);
                m113 = l3;
                m108 = m99;
                m111 = m101;
                m112 = t25;
                m114 = l5;
                m115 = l6;
                m117 = l7;
                m118 = l8;
                goto tail8;
            }
            tail8:;
            u32 t26 = (u32)((u32)l4 + 0x1u);
            if (t26 != (u32)m113) {
                u64 nl0 = m108;
                u64 nl1 = m111;
                u64 nl2 = m112;
                u64 nl3 = m113;
                u64 nl4 = (u64)t26;
                u64 nl5 = m114;
                u64 nl6 = m115;
                u64 nl7 = m117;
                u64 nl8 = m118;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                l7 = nl7;
                l8 = nl8;
                continue;
            } else {
                m128 = m111;
                m129 = m112;
                break;
            }
        }
        m151 = m128;
        m152 = m129;
    }
    return Pair2{m151, m152};
}

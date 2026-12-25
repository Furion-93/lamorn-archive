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

Pair2 Fn_71001543E0(void*, u64, f32, f32, f32, f32) __asm__("Fn_71001543E0");
Pair2 Fn_710041DBE0(void*, f32, f32, f32, f32) __asm__("Fn_710041DBE0");
u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
Pair2 Fn_MeasureValueDescs(void*) __asm__("_Z17MeasureValueDescsR12CInputStream");

struct ObjA961D4 {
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

Pair2 Fn_7100A961D4(ObjA961D4* self) __asm__("Fn_7100A961D4");

// 0x7100A961D4
Pair2 Fn_7100A961D4(ObjA961D4* self) {
    alignas(16) u8 frame[0x20];
    u32 v0 = (u32)self->mUnk29;
    At<u16>(frame, 0x1C) = 0x0;
    u32 m16;
    u64 m8;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(self, (frame + 0x1C), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(frame, 0x1C);  // cold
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
    if (t2 == 0) {
        At<u64>(frame, 0x8) = 0x0;
        At<u64>(frame, 0x10) = 0x1;
    } else {
        At<u32>(frame, 0x18) = t2;
        At<u64>(frame, 0x8) = 0x0;
        At<u64>(frame, 0x10) = 0x1;
        u64 l0 = m8;
        u64 l1 = 0xED5AAACE;
        u64 l2 = 0x18D0C5C;
        u64 l3 = (u64)t2;
        u64 l4 = 0x0;
        u64 l5 = 0x18D0C5B;
        u64 l6 = 0xED5AAACD;
        u64 l7 = 0x97CB8566;
        for (;;) {
            u32 v7 = (u32)self->mUnk29;
            At<u32>(frame, 0x1C) = 0x0;
            u32 m24;
            f32 m18;
            f32 m19;
            f32 m20;
            f32 m21;
            u64 m22;
            if (v7 == 0) {
                Floats4f r1 = ((Floats4f (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(self, (frame + 0x1C), 0x4, 0x0);
                u64 xj1_0 = JUNK_X(0);
                u32 v8 = At<u32>(frame, 0x1C);
                m24 = v8;
                m18 = r1.f0;
                m19 = r1.f1;
                m20 = r1.f2;
                m21 = r1.f3;
                m22 = xj1_0;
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
            At<u16>(frame, 0x1C) = 0x0;
            u32 m45;
            f32 m37;
            f32 m46;
            f32 m38;
            f32 m47;
            f32 m39;
            f32 m48;
            f32 m40;
            f32 m49;
            u32 m44;
            u32 m53;
            u32 m54;
            u64 m41;
            u64 m50;
            f32 m28;
            f32 m29;
            f32 m30;
            f32 m31;
            u32 m35;
            u32 m36;
            u64 m32;
            if (v14 == 0) {
                Floats4f r2 = ((Floats4f (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(self, (frame + 0x1C), 0x2, 0x0);
                u64 xj2_0 = JUNK_X(0);
                u32 v15 = (u32)At<u16>(frame, 0x1C);
                u32 v16 = self->mUnk38;
                if (!(v16 != 0)) {
                    m45 = v15;
                    m37 = r2.f0;
                    m38 = r2.f1;
                    m39 = r2.f2;
                    m40 = r2.f3;
                    m44 = v16;
                    m41 = xj2_0;
                    goto tail0;
                }
                m28 = r2.f0;
                m29 = r2.f1;
                m30 = r2.f2;
                m31 = r2.f3;
                m35 = v16;
                m36 = v15;
                m32 = xj2_0;
            } else {
                u64 v17 = self->mUnk20;
                u64 v18 = At<u64>(self, 0x8);
                u64 t5 = (u64)((u8*)v17) + v18;
                u32 v19 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(self, 0x8) = (u8*)v18 + 0x2;
                u64 v20 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v20 + 0x2;
                if (v13 == 0) {
                    m45 = v19;
                    m37 = m18;
                    m38 = m19;
                    m39 = m20;
                    m40 = m21;
                    m44 = v13;
                    m41 = m22;
                    goto tail0;
                }
                m28 = m18;
                m29 = m19;
                m30 = m20;
                m31 = m21;
                m35 = v13;
                m36 = v19;
                m32 = m22;
            }
            m46 = m28;
            m47 = m29;
            m48 = m30;
            m49 = m31;
            m53 = m35;
            m54 = m36;
            m50 = m32;
            goto tail1;
            tail0:;
            {
                u32 t6 = (u32)(u32)(((m45 >> 8) & 0x00FF00FF) | ((m45 & 0x00FF00FF) << 8));
                m46 = m37;
                m47 = m38;
                m48 = m39;
                m49 = m40;
                m53 = m44;
                m54 = t6;
                m50 = m41;
            }
            tail1:;
            u32 m55;
            u32 m57;
            u32 m64;
            u32 m73;
            u32 m82;
            f32 m59;
            f32 m68;
            f32 m77;
            f32 m60;
            f32 m69;
            f32 m78;
            f32 m61;
            f32 m70;
            f32 m79;
            f32 m62;
            f32 m71;
            f32 m80;
            u64 m101;
            u64 m114;
            u64 m122;
            u64 m115;
            u64 m121;
            u64 m133;
            u64 m63;
            u64 m72;
            u64 m98;
            u64 m108;
            u64 m120;
            u64 m128;
            u64 m131;
            u64 m132;
            u64 m134;
            u64 m135;
            u64 m137;
            if (!((s32)m27 > (s32)(u32)l5)) {
                if ((s32)m27 > (s32)(u32)l6) {
                    if (m27 == (u32)l1) {
                        goto tail5;
                    } else {
                        m57 = 0xF77FDA06;
                        goto tail4;
                    }
                } else {
                    if (m27 == (u32)l7) {
                        goto tail3;
                    } else {
                        m55 = 0xB515AE7E;
                        goto tail2;
                    }
                }
            }
            {
                if (!((s32)m27 > (s32)0x63861741u)) {
                    if (m27 == (u32)l2) {
                        goto tail3;
                    } else {
                        m55 = 0xEBA8E06;
                        goto tail2;
                    }
                }
                if (!(m27 == 0x63861742u)) {
                    m57 = 0x6BF9D060;
                    goto tail4;
                }
                Pair2 p3 = Fn_710041DBE0(self, m46, m47, m48, m49);
                u64 r3 = p3.x;
                u64 y3 = p3.y;
                if (!(y3 == 0)) {
                    m114 = r3;
                    m115 = y3;
                    goto tail12;
                }
                m133 = l3;
                m128 = r3;
                m131 = l1;
                m132 = l2;
                m134 = l5;
                m135 = l6;
                m137 = l7;
                goto tail20;
            }
            tail2:;
            {
                if (m27 != m55) {
                    goto tail9;
                } else {
                    goto tail3;
                }
            }
            tail3:;
            {
                Pair2 p4 = Fn_MeasureValueDescs(self);
                u64 r4 = p4.x;
                u64 y4 = p4.y;
                if (!(y4 == 0)) {
                    m114 = r4;
                    m115 = y4;
                    goto tail12;
                }
                m133 = l3;
                m128 = r4;
                m131 = l1;
                m132 = l2;
                m134 = l5;
                m135 = l6;
                m137 = l7;
                goto tail20;
            }
            tail4:;
            {
                if (m27 != m57) {
                    goto tail9;
                } else {
                    goto tail5;
                }
            }
            tail5:;
            {
                u32 v21 = (u32)self->mUnk29;
                At<u32>(frame, 0x1C) = 0x0;
                if (v21 == 0) {
                    Floats4f r5 = ((Floats4f (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(self, (frame + 0x1C), 0x4, 0x0);
                    u64 xj5_0 = JUNK_X(0);
                    u32 v22 = At<u32>(frame, 0x1C);
                    u32 v23 = self->mUnk38;
                    if (v23 != 0) {
                        m73 = v22;
                        m68 = r5.f0;
                        m69 = r5.f1;
                        m70 = r5.f2;
                        m71 = r5.f3;
                        m72 = xj5_0;
                        goto tail7;
                    } else {
                        m64 = v22;
                        m59 = r5.f0;
                        m60 = r5.f1;
                        m61 = r5.f2;
                        m62 = r5.f3;
                        m63 = xj5_0;
                        goto tail6;
                    }
                } else {
                    u64 v24 = self->mUnk20;
                    u64 v25 = At<u64>(self, 0x8);
                    u64 t7 = (u64)((u8*)v24) + v25;
                    u32 v26 = At<u32>((void*)t7, 0x0);
                    At<void*>(self, 0x8) = (u8*)v25 + 0x4;
                    u64 v27 = At<u64>(self, 0x30);
                    At<void*>(self, 0x30) = (u8*)v27 + 0x4;
                    if (m53 == 0) {
                        m64 = v26;
                        m59 = m46;
                        m60 = m47;
                        m61 = m48;
                        m62 = m49;
                        m63 = m50;
                        goto tail6;
                    } else {
                        m73 = v26;
                        m68 = m46;
                        m69 = m47;
                        m70 = m48;
                        m71 = m49;
                        m72 = m50;
                        goto tail7;
                    }
                }
            }
            tail6:;
            {
                u32 t8 = (u32)__builtin_bswap32(m64);
                if (t8 != 0) {
                    m82 = t8;
                    m77 = m59;
                    m78 = m60;
                    m79 = m61;
                    m80 = m62;
                    goto tail8;
                }
                m133 = l3;
                m128 = m63;
                m131 = l1;
                m132 = l2;
                m134 = l5;
                m135 = l6;
                m137 = l7;
                goto tail20;
            }
            tail7:;
            {
                if (!(m73 == 0)) {
                    m82 = m73;
                    m77 = m68;
                    m78 = m69;
                    m79 = m70;
                    m80 = m71;
                    goto tail8;
                }
                m133 = l3;
                m128 = m72;
                m131 = l1;
                m132 = l2;
                m134 = l5;
                m135 = l6;
                m137 = l7;
                goto tail20;
            }
            tail8:;
            {
                Pair2 p6 = Fn_71001543E0(self, (u64)m82, m77, m78, m79, m80);
                u64 r6 = p6.x;
                u64 y6 = p6.y;
                if (!(y6 == 0)) {
                    u64 v28 = At<u64>(frame, 0x10);
                    u64 t9 = (u64)((r6 > 0x1ull) ? r6 : 0x0ull + 1);
                    u64 t10 = (u64)((v28 > t9) ? v28 : t9);
                    At<u64>(frame, 0x10) = t10;
                    u64 v29 = At<u64>(frame, 0x8);
                    u64 t11 = (u64)(v29 + t9);
                    u64 t12 = (u64)(-t9);
                    u64 t13 = (u64)(t11 - 0x1ull);
                    u64 t14 = (u64)(t13 & t12);
                    m122 = t14;
                    m121 = y6;
                    m120 = r6;
                    goto tail13;
                }
                m133 = l3;
                m128 = r6;
                m131 = l1;
                m132 = l2;
                m134 = l5;
                m135 = l6;
                m137 = l7;
                goto tail20;
            }
            tail9:;
            {
                u64 v30 = At<u64>(self, 0x8);
                if (m54 == 0) {
                    m101 = v30;
                    m98 = m50;
                    goto tail10;
                }
                u64 v31 = self->mUnk10;
                u64 m92;
                u64 l8 = (u64)m54;
                u64 l9 = v30;
                for (;;) {
                    u64 t15 = (u64)(v31 - l9);
                    u64 t16 = (u64)((l8 < t15) ? l8 : t15);
                    if (t16 == 0) {
                        u64 v32 = self->mUnk00;
                        u64 v33 = At<u64>((void*)v32, 0x20);
                        u64 r7 = ((u64 (*)(void*, u64))v33)(self, l8);
                        if ((((u32)r7 >> 0) & 1) != 0) {
                            m101 = l9;
                            m98 = r7;
                            goto tail10;
                        } else {
                            m92 = r7;
                            break;
                        }
                    } else {
                        u64 t17 = (u64)(t16 + l9);
                        u64 t18 = (u64)(l8 - t16);
                        if ((u8*)l8 != (u8*)t16) {
                            u64 nl8 = t18;
                            u64 nl9 = t17;
                            l8 = nl8;
                            l9 = nl9;
                            continue;
                        } else {
                            m101 = t17;
                            m98 = m50;
                            goto tail10;
                        }
                    }
                }
                m108 = m92;
                goto tail11;
            }
            tail10:;
            {
                u64 v34 = At<u64>(self, 0x30);
                At<u64>(self, 0x8) = m101;
                u64 t19 = (u64)(v34 + (u64)m54);
                At<u64>(self, 0x30) = t19;
                m108 = m98;
                goto tail11;
            }
            tail11:;
            {
                u32 v35 = At<u32>(frame, 0x18);
                m133 = (u64)v35;
                m128 = m108;
                m131 = (u64)(u32)l1;
                m132 = (u64)(u32)l2;
                m134 = (u64)(u32)l5;
                m135 = (u64)(u32)l6;
                m137 = (u64)(u32)l7;
                goto tail20;
            }
            tail12:;
            {
                u64 v36 = At<u64>(frame, 0x10);
                u64 t20 = (u64)(-m114);
                u64 t21 = (u64)((v36 > m114) ? v36 : m114);
                At<u64>(frame, 0x10) = t21;
                u64 v37 = At<u64>(frame, 0x8);
                u64 t22 = (u64)(v37 + m114);
                u64 t23 = (u64)(t22 - 0x1ull);
                u64 t24 = (u64)(t23 & t20);
                m122 = t24;
                m121 = m115;
                m120 = m114;
                goto tail13;
            }
            tail13:;
            {
                u64 t25 = (u64)(m122 + m121);
                At<u64>(frame, 0x8) = t25;
                m133 = l3;
                m128 = m120;
                m131 = l1;
                m132 = l2;
                m134 = l5;
                m135 = l6;
                m137 = l7;
                goto tail20;
            }
            tail20:;
            u32 t26 = (u32)((u32)l4 + 0x1u);
            if (t26 != (u32)m133) {
                u64 nl0 = m128;
                u64 nl1 = m131;
                u64 nl2 = m132;
                u64 nl3 = m133;
                u64 nl4 = (u64)t26;
                u64 nl5 = m134;
                u64 nl6 = m135;
                u64 nl7 = m137;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                l7 = nl7;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v38 = At<u64>(frame, 0x8);
    u64 v39 = At<u64>(frame, 0x10);
    return Pair2{v39, v38};
}

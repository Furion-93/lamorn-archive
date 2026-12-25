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

Pair2 Fn_7100154340(void*) __asm__("Fn_7100154340");
Pair2 Fn_71001543E0(void*, u64, f32, f32, f32, f32) __asm__("Fn_71001543E0");
u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");

struct Obj5A8D28 {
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

Pair2 Fn_71005A8D28(Obj5A8D28* self) __asm__("Fn_71005A8D28");

// 0x71005A8D28
Pair2 Fn_71005A8D28(Obj5A8D28* self) {
    alignas(4) u8 locC[0x4];
    u32 v0 = (u32)self->mUnk29;
    At<u16>(locC, 0x0) = 0x0;
    u32 m16;
    u64 m8;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(self, (locC + 0x0), 0x2, 0x0);
        u32 v1 = (u32)At<u16>(locC, 0x0);
        m16 = v1;
        m8 = r0;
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
    u64 m228;
    u64 m229;
    if (t2 == 0) {
        m228 = 0x1;
        m229 = 0x0;
    } else {
        u64 m206;
        u64 m207;
        u64 l0 = m8;
        u64 l1 = 0x1;
        u64 l2 = 0x0;
        u64 l3 = 0x0;
        u64 l4 = 0x348AD29A;
        u64 l5 = 0x88AF0096;
        u64 l6 = 0x8D307FB;
        u64 l7 = 0xD379BFE9;
        for (;;) {
            u32 v7 = (u32)self->mUnk29;
            At<u32>(locC, 0x0) = 0x0;
            u32 m24;
            u64 m22;
            f32 m18;
            f32 m19;
            f32 m20;
            f32 m21;
            if (v7 == 0) {
                Floats4f r1 = ((Floats4f (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(self, (locC + 0x0), 0x4, 0x0);
                u64 xj1_0 = JUNK_X(0);
                u32 v8 = At<u32>(locC, 0x0);
                m24 = v8;
                m22 = xj1_0;
                m18 = r1.f0;
                m19 = r1.f1;
                m20 = r1.f2;
                m21 = r1.f3;
            } else {
                u64 v9 = self->mUnk20;
                u64 v10 = At<u64>(self, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(self, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v12 + 0x4;
                m24 = v11;
                m22 = l0;
                m18 = JUNK_S(0);
                m19 = JUNK_S(1);
                m20 = JUNK_S(2);
                m21 = JUNK_S(3);
            }
            u32 v13 = self->mUnk38;
            u32 m27;
            if (v13 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m24);
                m27 = t4;
            } else {
                m27 = m24;
            }
            u32 v14 = (u32)self->mUnk29;
            At<u16>(locC, 0x0) = 0x0;
            u32 m35;
            u32 m36;
            u64 m32;
            f32 m28;
            f32 m29;
            f32 m30;
            f32 m31;
            if (v14 == 0) {
                Floats4f r2 = ((Floats4f (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(self, (locC + 0x0), 0x2, 0x0);
                u64 xj2_0 = JUNK_X(0);
                u32 v15 = (u32)At<u16>(locC, 0x0);
                u32 v16 = self->mUnk38;
                m35 = v16;
                m36 = v15;
                m32 = xj2_0;
                m28 = r2.f0;
                m29 = r2.f1;
                m30 = r2.f2;
                m31 = r2.f3;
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
                m32 = m22;
                m28 = m18;
                m29 = m19;
                m30 = m20;
                m31 = m21;
            }
            u32 m37;
            if (m35 == 0) {
                u32 t6 = (u32)(u32)(((m36 >> 8) & 0x00FF00FF) | ((m36 & 0x00FF00FF) << 8));
                m37 = t6;
            } else {
                m37 = m36;
            }
            u32 m129;
            u32 m127;
            u32 m137;
            f32 m122;
            f32 m132;
            f32 m123;
            f32 m133;
            f32 m124;
            f32 m134;
            f32 m125;
            f32 m135;
            u64 m170;
            u64 m126;
            u64 m136;
            u64 m167;
            u64 m177;
            u64 m187;
            u64 m190;
            u64 m191;
            u64 m192;
            u64 m193;
            u64 m194;
            u64 m196;
            u64 m104;
            u64 m107;
            u64 m108;
            if ((s32)m27 > (s32)(u32)l4) {
                if (!(m27 != 0x348AD29Bu)) {
                    goto tail0;
                }
                if (m27 != 0x39A8D2CEu) {
                    goto tail3;
                }
                u32 v21 = (u32)self->mUnk29;
                At<u32>(locC, 0x0) = 0x0;
                u32 m46;
                u32 m45;
                u64 m42;
                if (v21 == 0) {
                    u64 r3 = Fn_CInputStream_Read(self, (locC + 0x0), 0x4, 0x0);
                    u32 v22 = At<u32>(locC, 0x0);
                    u32 v23 = self->mUnk38;
                    m46 = v23;
                    m45 = v22;
                    m42 = r3;
                } else {
                    u64 v24 = self->mUnk20;
                    u64 v25 = At<u64>(self, 0x8);
                    u64 t7 = (u64)((u8*)v24) + v25;
                    u32 v26 = At<u32>((void*)t7, 0x0);
                    At<void*>(self, 0x8) = (u8*)v25 + 0x4;
                    u64 v27 = At<u64>(self, 0x30);
                    At<void*>(self, 0x30) = (u8*)v27 + 0x4;
                    m46 = m35;
                    m45 = v26;
                    m42 = m32;
                }
                u32 m48;
                if (m46 == 0) {
                    u32 t8 = (u32)__builtin_bswap32(m45);
                    m48 = t8;
                } else {
                    m48 = m45;
                }
                u64 m61;
                u64 m64;
                u64 m65;
                if (m48 == 0) {
                    m61 = m42;
                    m64 = l1;
                    m65 = l2;
                } else {
                    u64 t9 = (u64)((l1 > 0x8ull) ? l1 : 0x8ull);
                    u64 t10 = (u64)((u64)((u64)l2 + 0x7) & 0xFFFFFFFFFFFFFFF8ull);
                    u64 t11 = (u64)(t10 + ((u64)(u32)m48 << 4));
                    u64 m49;
                    u64 m52;
                    u64 m53;
                    u64 l8 = m42;
                    u64 l9 = t9;
                    u64 l10 = t11;
                    u64 l11 = (u64)m48;
                    for (;;) {
                        Pair2 p4 = Fn_7100154340(self);
                        u64 r4 = p4.x;
                        u64 y4 = p4.y;
                        u64 t12 = (u64)(l10 + r4);
                        u64 t13 = (u64)(-r4);
                        u64 t14 = (u64)(t12 - 0x1ull);
                        u64 t15 = (u64)((l9 > r4) ? l9 : r4);
                        u64 t16 = (u64)(t14 & t13);
                        u64 t17 = (u64)((y4 == 0x0ull) ? l9 : t15);
                        u64 t18 = (u64)(t16 + y4);
                        u64 t19 = (u64)((y4 == 0x0ull) ? l10 : t18);
                        u32 t20 = (u32)((u32)l11 - 0x1u);
                        if ((u32)l11 != 0x1u) {
                            u64 nl8 = r4;
                            u64 nl9 = t17;
                            u64 nl10 = t19;
                            u64 nl11 = (u64)t20;
                            l8 = nl8;
                            l9 = nl9;
                            l10 = nl10;
                            l11 = nl11;
                            continue;
                        } else {
                            m49 = r4;
                            m52 = t17;
                            m53 = t19;
                            break;
                        }
                    }
                    m61 = m49;
                    m64 = m52;
                    m65 = m53;
                }
                m104 = m61;
                m107 = m64;
                m108 = m65;
            } else {
                if (m27 == (u32)l5) {
                    goto tail0;
                }
                if (m27 == (u32)l6) {
                    goto tail0;
                }
                if (!(m27 == (u32)l7)) {
                    goto tail3;
                }
                u32 v28 = (u32)self->mUnk29;
                At<u32>(locC, 0x0) = 0x0;
                u32 m77;
                u32 m76;
                u64 m73;
                if (v28 == 0) {
                    u64 r5 = Fn_CInputStream_Read(self, (locC + 0x0), 0x4, 0x0);
                    u32 v29 = At<u32>(locC, 0x0);
                    u32 v30 = self->mUnk38;
                    m77 = v30;
                    m76 = v29;
                    m73 = r5;
                } else {
                    u64 v31 = self->mUnk20;
                    u64 v32 = At<u64>(self, 0x8);
                    u64 t21 = (u64)((u8*)v31) + v32;
                    u32 v33 = At<u32>((void*)t21, 0x0);
                    At<void*>(self, 0x8) = (u8*)v32 + 0x4;
                    u64 v34 = At<u64>(self, 0x30);
                    At<void*>(self, 0x30) = (u8*)v34 + 0x4;
                    m77 = m35;
                    m76 = v33;
                    m73 = m32;
                }
                u32 m79;
                if (m77 == 0) {
                    u32 t22 = (u32)__builtin_bswap32(m76);
                    m79 = t22;
                } else {
                    m79 = m76;
                }
                u64 m92;
                u64 m95;
                u64 m96;
                if (m79 == 0) {
                    m92 = m73;
                    m95 = l1;
                    m96 = l2;
                } else {
                    u64 t23 = (u64)((l1 > 0x8ull) ? l1 : 0x8ull);
                    u64 t24 = (u64)((u64)((u64)l2 + 0x7) & 0xFFFFFFFFFFFFFFF8ull);
                    u64 t25 = (u64)(t24 + ((u64)(u32)m79 << 4));
                    u64 m80;
                    u64 m83;
                    u64 m84;
                    u64 l12 = m73;
                    u64 l13 = t23;
                    u64 l14 = t25;
                    u64 l15 = (u64)m79;
                    for (;;) {
                        Pair2 p6 = Fn_7100154340(self);
                        u64 r6 = p6.x;
                        u64 y6 = p6.y;
                        u64 t26 = (u64)(l14 + r6);
                        u64 t27 = (u64)(-r6);
                        u64 t28 = (u64)(t26 - 0x1ull);
                        u64 t29 = (u64)((l13 > r6) ? l13 : r6);
                        u64 t30 = (u64)(t28 & t27);
                        u64 t31 = (u64)((y6 == 0x0ull) ? l13 : t29);
                        u64 t32 = (u64)(t30 + y6);
                        u64 t33 = (u64)((y6 == 0x0ull) ? l14 : t32);
                        u32 t34 = (u32)((u32)l15 - 0x1u);
                        if ((u32)l15 != 0x1u) {
                            u64 nl12 = r6;
                            u64 nl13 = t31;
                            u64 nl14 = t33;
                            u64 nl15 = (u64)t34;
                            l12 = nl12;
                            l13 = nl13;
                            l14 = nl14;
                            l15 = nl15;
                            continue;
                        } else {
                            m80 = r6;
                            m83 = t31;
                            m84 = t33;
                            break;
                        }
                    }
                    m92 = m80;
                    m95 = m83;
                    m96 = m84;
                }
                m104 = m92;
                m107 = m95;
                m108 = m96;
            }
            m187 = m104;
            m190 = m107;
            m191 = m108;
            m192 = l4;
            m193 = l5;
            m194 = l6;
            m196 = l7;
            goto tail7;
            tail0:;
            {
                u32 v35 = (u32)self->mUnk29;
                At<u32>(locC, 0x0) = 0x0;
                u32 m120;
                u32 m118;
                f32 m113;
                f32 m114;
                f32 m115;
                f32 m116;
                u64 m117;
                if (v35 == 0) {
                    Floats4f r7 = ((Floats4f (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(self, (locC + 0x0), 0x4, 0x0);
                    u64 xj7_0 = JUNK_X(0);
                    u32 v36 = At<u32>(locC, 0x0);
                    u32 v37 = self->mUnk38;
                    m120 = v37;
                    m118 = v36;
                    m113 = r7.f0;
                    m114 = r7.f1;
                    m115 = r7.f2;
                    m116 = r7.f3;
                    m117 = xj7_0;
                } else {
                    u64 v38 = self->mUnk20;
                    u64 v39 = At<u64>(self, 0x8);
                    u64 t35 = (u64)((u8*)v38) + v39;
                    u32 v40 = At<u32>((void*)t35, 0x0);
                    At<void*>(self, 0x8) = (u8*)v39 + 0x4;
                    u64 v41 = At<u64>(self, 0x30);
                    At<void*>(self, 0x30) = (u8*)v41 + 0x4;
                    m120 = m35;
                    m118 = v40;
                    m113 = m28;
                    m114 = m29;
                    m115 = m30;
                    m116 = m31;
                    m117 = m32;
                }
                m129 = m120;
                m127 = m118;
                m122 = m113;
                m123 = m114;
                m124 = m115;
                m125 = m116;
                m126 = m117;
                goto tail1;
            }
            tail1:;
            {
                u32 m131;
                if (m129 == 0) {
                    u32 t36 = (u32)__builtin_bswap32(m127);
                    m131 = t36;
                } else {
                    m131 = m127;
                }
                m137 = m131;
                m132 = m122;
                m133 = m123;
                m134 = m124;
                m135 = m125;
                m136 = m126;
                goto tail2;
            }
            tail2:;
            {
                u64 m149;
                u64 m152;
                u64 m153;
                if (m137 == 0) {
                    m149 = m136;
                    m152 = l1;
                    m153 = l2;
                } else {
                    Pair2 p8 = Fn_71001543E0(self, (u64)m137, m132, m133, m134, m135);
                    u64 r8 = p8.x;
                    u64 y8 = p8.y;
                    u64 m141;
                    u64 m142;
                    if (y8 != 0) {
                        u64 t37 = (u64)((r8 > 0x1ull) ? r8 : 0x0ull + 1);
                        u64 t38 = (u64)(l2 + t37);
                        u64 t39 = (u64)((l1 > t37) ? l1 : t37);
                        u64 t40 = (u64)(t38 - 0x1ull);
                        u64 t41 = (u64)(-t37);
                        u64 t42 = (u64)(t40 & t41);
                        u64 t43 = (u64)(t42 + y8);
                        m141 = t39;
                        m142 = t43;
                    } else {
                        m141 = l1;
                        m142 = l2;
                    }
                    m149 = r8;
                    m152 = m141;
                    m153 = m142;
                }
                m187 = m149;
                m190 = m152;
                m191 = m153;
                m192 = l4;
                m193 = l5;
                m194 = l6;
                m196 = l7;
                goto tail7;
            }
            tail3:;
            {
                u64 v42 = At<u64>(self, 0x8);
                if (!(m37 != 0)) {
                    m170 = v42;
                    m167 = m32;
                    goto tail4;
                }
                u64 v43 = self->mUnk10;
                u64 m161;
                u64 l16 = (u64)m37;
                u64 l17 = v42;
                for (;;) {
                    u64 t44 = (u64)(v43 - l17);
                    u64 t45 = (u64)((l16 < t44) ? l16 : t44);
                    if (t45 == 0) {
                        u64 v44 = self->mUnk00;
                        u64 v45 = At<u64>((void*)v44, 0x20);
                        u64 r9 = ((u64 (*)(void*, u64))v45)(self, l16);
                        if ((((u32)r9 >> 0) & 1) != 0) {
                            m170 = l17;
                            m167 = r9;
                            goto tail4;
                        } else {
                            m161 = r9;
                            break;
                        }
                    } else {
                        u64 t46 = (u64)(t45 + l17);
                        u64 t47 = (u64)(l16 - t45);
                        if ((u8*)l16 == (u8*)t45) {
                            m170 = t46;
                            m167 = m32;
                            goto tail4;
                        } else {
                            u64 nl16 = t47;
                            u64 nl17 = t46;
                            l16 = nl16;
                            l17 = nl17;
                            continue;
                        }
                    }
                }
                m177 = m161;
                goto tail5;
            }
            tail4:;
            {
                u64 v46 = At<u64>(self, 0x30);
                At<u64>(self, 0x8) = m170;
                u64 t48 = (u64)(v46 + (u64)m37);
                At<u64>(self, 0x30) = t48;
                m177 = m167;
                goto tail5;
            }
            tail5:;
            {
                m187 = m177;
                m190 = l1;
                m191 = l2;
                m192 = 0x348AD29A;
                m193 = (u64)(u32)l5;
                m194 = (u64)(u32)l6;
                m196 = (u64)(u32)l7;
                goto tail7;
            }
            tail7:;
            u32 t49 = (u32)((u32)l3 + 0x1u);
            if (t49 != t2) {
                u64 nl0 = m187;
                u64 nl1 = m190;
                u64 nl2 = m191;
                u64 nl3 = (u64)t49;
                u64 nl4 = m192;
                u64 nl5 = m193;
                u64 nl6 = m194;
                u64 nl7 = m196;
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
                m206 = m190;
                m207 = m191;
                break;
            }
        }
        m228 = m206;
        m229 = m207;
    }
    return Pair2{m228, m229};
}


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
Pair2 Fn_71001543E0(void*, u32, f32, f32, f32, f32) __asm__("Fn_71001543E0");
u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
Pair2 Fn_MeasureValueDescs(void*) __asm__("_Z17MeasureValueDescsR12CInputStream");

struct Obj7B3354 {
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

Pair2 Fn_71007B3354(Obj7B3354* self) __asm__("Fn_71007B3354");

// 0x71007B3354
Pair2 Fn_71007B3354(Obj7B3354* self) {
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
    u64 m170;
    u64 m171;
    if (t2 == 0) {
        m170 = 0x1;
        m171 = 0x0;
    } else {
        u64 m151;
        u64 m152;
        u64 l0 = m8;
        u64 l1 = 0x1;
        u64 l2 = 0x0;
        u64 l3 = 0x0;
        for (;;) {
            u32 v7 = (u32)self->mUnk29;
            At<u32>(locC, 0x0) = 0x0;
            u32 m24;
            f32 m18;
            f32 m19;
            f32 m20;
            f32 m21;
            u64 m22;
            if (v7 == 0) {
                Floats4f r1 = ((Floats4f (*)(void*, void*, u32, u32))Fn_CInputStream_Read)(self, (locC + 0x0), 0x4, 0x0);
                u64 xj1_0 = JUNK_X(0);
                u32 v8 = At<u32>(locC, 0x0);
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
                u32 t4 = (u32)__builtin_bswap32(m24);
                m27 = t4;
            } else {
                m27 = m24;
            }
            u32 v14 = (u32)self->mUnk29;
            At<u16>(locC, 0x0) = 0x0;
            u32 m35;
            u32 m36;
            f32 m28;
            f32 m29;
            f32 m30;
            f32 m31;
            u64 m32;
            if (v14 == 0) {
                Floats4f r2 = ((Floats4f (*)(void*, void*, u32, u32))Fn_CInputStream_Read)(self, (locC + 0x0), 0x2, 0x0);
                u64 xj2_0 = JUNK_X(0);
                u32 v15 = (u32)At<u16>(locC, 0x0);
                u32 v16 = self->mUnk38;
                m35 = v16;
                m36 = v15;
                m28 = r2.f0;
                m29 = r2.f1;
                m30 = r2.f2;
                m31 = r2.f3;
                m32 = xj2_0;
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
                u32 t6 = (u32)(u32)(((m36 >> 8) & 0x00FF00FF) | ((m36 & 0x00FF00FF) << 8));
                m37 = t6;
            } else {
                m37 = m36;
            }
            u32 m101;
            u64 m117;
            u64 m129;
            u64 m127;
            u64 m114;
            u64 m126;
            u64 m135;
            u64 m128;
            u64 m138;
            u64 m139;
            if ((s32)m27 <= (s32)0xF03D3460u) {
                if (m27 == 0xCE5C840Eu) {
                    goto tail3;
                } else {
                    m101 = 0xDC16E155;
                    goto tail0;
                }
            }
            {
                u64 m92;
                u64 m95;
                u64 m96;
                if ((s32)m27 <= (s32)0xA33E5F6u) {
                    if (m27 != 0xF03D3461u) {
                        goto tail1;
                    }
                    u32 v21 = (u32)self->mUnk29;
                    At<u32>(locC, 0x0) = 0x0;
                    u32 m45;
                    u32 m43;
                    f32 m38;
                    f32 m39;
                    f32 m40;
                    f32 m41;
                    u64 m42;
                    if (v21 == 0) {
                        Floats4f r3 = ((Floats4f (*)(void*, void*, u32, u32))Fn_CInputStream_Read)(self, (locC + 0x0), 0x4, 0x0);
                        u64 xj3_0 = JUNK_X(0);
                        u32 v22 = At<u32>(locC, 0x0);
                        u32 v23 = self->mUnk38;
                        m45 = v23;
                        m43 = v22;
                        m38 = r3.f0;
                        m39 = r3.f1;
                        m40 = r3.f2;
                        m41 = r3.f3;
                        m42 = xj3_0;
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
                        u32 t8 = (u32)__builtin_bswap32(m43);  // cold
                        m47 = t8;  // cold
                    } else {
                        m47 = m43;
                    }
                    u64 m52;
                    if (m47 == 0) {
                        m52 = m42;
                    } else {
                        Pair2 p4 = Fn_71001543E0(self, (u64)m47, m38, m39, m40, m41);
                        u64 r4 = p4.x;
                        u64 y4 = p4.y;
                        if (!(y4 == 0)) {
                            u64 t9 = (u64)((r4 > 0x1ull) ? r4 : 0x0ull + 1);
                            u64 t10 = (u64)(l2 + t9);
                            u64 t11 = (u64)((l1 > t9) ? l1 : t9);
                            u64 t12 = (u64)(t10 - 0x1ull);
                            u64 t13 = (u64)(-t9);
                            u64 t14 = (u64)(t12 & t13);
                            m129 = t14;
                            m127 = y4;
                            m126 = r4;
                            m128 = t11;
                            goto tail4;
                        }
                        m52 = r4;
                    }
                    m92 = m52;
                    m95 = l1;
                    m96 = l2;
                } else {
                    if (m27 != 0xA33E5F7u) {
                        if (m27 == 0x47542C3Au) {
                            goto tail3;
                        } else {
                            m101 = 0x24A29784;
                            goto tail0;
                        }
                    }
                    u32 v28 = (u32)self->mUnk29;
                    At<u32>(locC, 0x0) = 0x0;
                    u32 m65;
                    u32 m64;
                    u64 m61;
                    if (v28 == 0) {
                        u64 r5 = Fn_CInputStream_Read(self, (locC + 0x0), 0x4, 0x0);
                        u32 v29 = At<u32>(locC, 0x0);
                        u32 v30 = self->mUnk38;
                        m65 = v30;
                        m64 = v29;
                        m61 = r5;
                    } else {
                        u64 v31 = self->mUnk20;
                        u64 v32 = At<u64>(self, 0x8);
                        u64 t15 = (u64)((u8*)v31) + v32;
                        u32 v33 = At<u32>((void*)t15, 0x0);
                        At<void*>(self, 0x8) = (u8*)v32 + 0x4;
                        u64 v34 = At<u64>(self, 0x30);
                        At<void*>(self, 0x30) = (u8*)v34 + 0x4;
                        m65 = m35;
                        m64 = v33;
                        m61 = m32;
                    }
                    u32 m67;
                    if (m65 == 0) {
                        u32 t16 = (u32)__builtin_bswap32(m64);  // cold
                        m67 = t16;  // cold
                    } else {
                        m67 = m64;
                    }
                    u64 m80;
                    u64 m83;
                    u64 m84;
                    if (m67 == 0) {
                        m80 = m61;
                        m83 = l1;
                        m84 = l2;
                    } else {
                        u64 t17 = (u64)((l1 > 0x8ull) ? l1 : 0x8ull);
                        u64 t18 = (u64)((u64)((u64)l2 + 0x7) & 0xFFFFFFFFFFFFFFF8ull);
                        u64 t19 = (u64)(t18 + ((u64)(u32)m67 << 4));
                        u64 m68;
                        u64 m71;
                        u64 m72;
                        u64 l4 = m61;
                        u64 l5 = t17;
                        u64 l6 = t19;
                        u64 l7 = (u64)m67;
                        for (;;) {
                            Pair2 p6 = Fn_7100154340(self);
                            u64 r6 = p6.x;
                            u64 y6 = p6.y;
                            u64 t20 = (u64)(l6 + r6);
                            u64 t21 = (u64)(-r6);
                            u64 t22 = (u64)(t20 - 0x1ull);
                            u64 t23 = (u64)((l5 > r6) ? l5 : r6);
                            u64 t24 = (u64)(t22 & t21);
                            u64 t25 = (u64)((y6 == 0x0ull) ? l5 : t23);
                            u64 t26 = (u64)(t24 + y6);
                            u64 t27 = (u64)((y6 == 0x0ull) ? l6 : t26);
                            u32 t28 = (u32)((u32)l7 - 0x1u);
                            if ((u32)l7 != 0x1u) {
                                u64 nl4 = r6;
                                u64 nl5 = t25;
                                u64 nl6 = t27;
                                u64 nl7 = (u64)t28;
                                l4 = nl4;
                                l5 = nl5;
                                l6 = nl6;
                                l7 = nl7;
                                continue;
                            } else {
                                m68 = r6;
                                m71 = t25;
                                m72 = t27;
                                break;
                            }
                        }
                        m80 = m68;
                        m83 = m71;
                        m84 = m72;
                    }
                    m92 = m80;
                    m95 = m83;
                    m96 = m84;
                }
                m135 = m92;
                m138 = m95;
                m139 = m96;
                goto tail8;
            }
            tail0:;
            {
                if (m27 == m101) {
                    goto tail3;
                } else {
                    goto tail1;
                }
            }
            tail1:;
            {
                u64 v35 = At<u64>(self, 0x8);
                if (!(m37 != 0)) {
                    m117 = v35;
                    m114 = m32;
                    goto tail2;
                }
                u64 v36 = self->mUnk10;
                u64 m108;
                u64 l8 = (u64)m37;
                u64 l9 = v35;
                for (;;) {
                    u64 t29 = (u64)(v36 - l9);
                    u64 t30 = (u64)((l8 < t29) ? l8 : t29);
                    if (t30 == 0) {
                        u64 v37 = self->mUnk00;
                        u64 v38 = At<u64>((void*)v37, 0x20);
                        u64 r7 = ((u64 (*)(void*, u64))v38)(self, l8);
                        if ((((u32)r7 >> 0) & 1) != 0) {
                            m117 = l9;
                            m114 = r7;
                            goto tail2;
                        } else {
                            m108 = r7;
                            break;
                        }
                    } else {
                        u64 t31 = (u64)(t30 + l9);
                        u64 t32 = (u64)(l8 - t30);
                        if ((u8*)l8 == (u8*)t30) {
                            m117 = t31;
                            m114 = m32;
                            goto tail2;
                        } else {
                            u64 nl8 = t32;
                            u64 nl9 = t31;
                            l8 = nl8;
                            l9 = nl9;
                            continue;
                        }
                    }
                }
                m135 = m108;
                m138 = l1;
                m139 = l2;
                goto tail8;
            }
            tail2:;
            {
                u64 v39 = At<u64>(self, 0x30);
                At<u64>(self, 0x8) = m117;
                u64 t33 = (u64)(v39 + (u64)m37);
                At<u64>(self, 0x30) = t33;
                m135 = m114;
                m138 = l1;
                m139 = l2;
                goto tail8;
            }
            tail3:;
            {
                Pair2 p8 = Fn_MeasureValueDescs(self);
                u64 r8 = p8.x;
                u64 y8 = p8.y;
                if (y8 != 0) {
                    u64 t34 = (u64)(l2 + r8);
                    u64 t35 = (u64)(-r8);
                    u64 t36 = (u64)(t34 - 0x1ull);
                    u64 t37 = (u64)((l1 > r8) ? l1 : r8);
                    u64 t38 = (u64)(t36 & t35);
                    m129 = t38;
                    m127 = y8;
                    m126 = r8;
                    m128 = t37;
                    goto tail4;
                }
                m135 = r8;
                m138 = l1;
                m139 = l2;
                goto tail8;
            }
            tail4:;
            {
                u64 t39 = (u64)(m129 + m127);
                m135 = m126;
                m138 = m128;
                m139 = t39;
                goto tail8;
            }
            tail8:;
            u32 t40 = (u32)((u32)l3 + 0x1u);
            if (t40 != t2) {
                u64 nl0 = m135;
                u64 nl1 = m138;
                u64 nl2 = m139;
                u64 nl3 = (u64)t40;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m151 = m138;
                m152 = m139;
                break;
            }
        }
        m170 = m151;
        m171 = m152;
    }
    return Pair2{m170, m171};
}

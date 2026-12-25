// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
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

Pair2 Fn_71004CDA68(void*) __asm__("Fn_71004CDA68");
u64 Fn_CInputStream_Read(void*, void*, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("_ZN12CInputStream4ReadEPvmi");
Pair2 Fn_MeasureProps44C324(void*) __asm__("_Z18MeasureProps44C324R12CInputStream");
Pair2 Fn_MeasureProps6A6758(void*) __asm__("_Z18MeasureProps6A6758R12CInputStream");
Pair2 Fn_MeasureValueDescs(void*) __asm__("_Z17MeasureValueDescsR12CInputStream");

struct Obj6A6480 {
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

Pair2 Init6A6480(Obj6A6480* self, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71006A6480
Pair2 Init6A6480(Obj6A6480* self, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(4) u8 loc1C[0x4];
    alignas(4) u8 loc18[0x4];
    alignas(16) u8 loc0[0x18];
    u32 v0 = (u32)self->mUnk29;
    At<u16>(loc0, 0x14) = 0x0;
    u32 m16;
    u64 m8;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(self, (loc0 + 0x14), 0x2, 0x0, f0, f1, f2, f3, f4, f5, f6, f7);
        u32 v1 = (u32)At<u16>(loc0, 0x14);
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
    u64 m212;
    u64 m213;
    if (t2 == 0) {
        goto tail0;
    }
    {
        At<u64>(loc0, 0x0) = 0x1;
        At<u64>(loc0, 0x8) = 0x0;
        u64 l0 = m8;
        u64 l1 = 0x0;
        for (;;) {
            u32 v7 = (u32)self->mUnk29;
            At<u32>(loc18, 0x0) = 0x0;
            u32 m24;
            f32 m18;
            f32 m19;
            f32 m20;
            f32 m21;
            u64 m22;
            if (v7 == 0) {
                Floats4f r1 = ((Floats4f (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(self, (loc18 + 0x0), 0x4, 0x0);
                u64 xj1_0 = JUNK_X(0);
                u32 v8 = At<u32>(loc18, 0x0);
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
                m18 = 0.0f;
                m19 = 0.0f;
                m20 = 0.0f;
                m21 = 0.0f;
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
            At<u16>(loc1C, 0x0) = 0x0;
            u32 m36;
            u32 m35;
            f32 m28;
            f32 m29;
            f32 m30;
            f32 m31;
            u64 m32;
            if (v14 == 0) {
                Floats4f r2 = ((Floats4f (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(self, (loc1C + 0x0), 0x2, 0x0);
                u64 xj2_0 = JUNK_X(0);
                u32 v15 = (u32)At<u16>(loc1C, 0x0);
                u32 v16 = self->mUnk38;
                m36 = v16;
                m35 = v15;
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
                m36 = v13;
                m35 = v19;
                m28 = m18;
                m29 = m19;
                m30 = m20;
                m31 = m21;
                m32 = m22;
            }
            u32 m37;
            if (m36 == 0) {
                u32 t6 = (u32)(u32)(((m35 >> 8) & 0x00FF00FF) | ((m35 & 0x00FF00FF) << 8));  // cold
                m37 = t6;  // cold
            } else {
                m37 = m35;
            }
            u64 m158;
            u64 m143;
            if ((s32)m27 > (s32)0x1EE34D64u) {
                u64 m71;
                if (m27 == 0x1EE34D65u) {
                    goto tail2;
                }
                {
                    if (m27 == 0x29D290FEu) {
                        goto tail2;
                    }
                    if (!(m27 != 0x47F528AEu)) {
                        goto tail1;
                    }
                    u64 v21 = At<u64>(self, 0x8);
                    u64 m51;
                    u64 m48;
                    u64 m58;
                    if (!(m37 != 0)) {
                        m51 = v21;
                        m48 = m32;
                        goto tail4;
                    }
                    {
                        u64 v22 = self->mUnk10;
                        u64 m42;
                        u64 l2 = (u64)m37;
                        u64 l3 = v21;
                        for (;;) {
                            u64 t7 = (u64)(v22 - l3);
                            u64 t8 = (u64)((l2 < t7) ? l2 : t7);
                            if (t8 == 0) {
                                u64 v23 = self->mUnk00;  // cold
                                u64 v24 = At<u64>((void*)v23, 0x20);  // cold
                                u64 r3 = ((u64 (*)(void*, u64))v24)(self, l2);  // cold
                                if ((((u32)r3 >> 0) & 1) != 0) {  // cold
                                    m51 = l3;  // cold
                                    m48 = r3;  // cold
                                    goto tail4;  // cold
                                } else {
                                    m42 = r3;  // cold
                                    break;
                                }
                            } else {
                                u64 t9 = (u64)(t8 + l3);
                                u64 t10 = (u64)(l2 - t8);
                                if ((u8*)l2 == (u8*)t8) {
                                    m51 = t9;
                                    m48 = m32;
                                    goto tail4;
                                } else {
                                    u64 nl2 = t10;
                                    u64 nl3 = t9;
                                    l2 = nl2;
                                    l3 = nl3;
                                    continue;
                                }
                            }
                        }
                        m58 = m42;
                        goto tail5;
                    }
                    tail4:;
                    {
                        u64 v25 = At<u64>(self, 0x30);
                        At<u64>(self, 0x8) = m51;
                        u64 t11 = (u64)(v25 + (u64)m37);
                        At<u64>(self, 0x30) = t11;
                        m58 = m48;
                    }
                    tail5:;
                    m71 = m58;
                    goto tail6;
                }
                tail2:;
                {
                    Pair2 p4 = Fn_MeasureValueDescs(self);
                    u64 r4 = p4.x;
                    u64 y4 = p4.y;
                    if (!(y4 == 0)) {
                        u64 v26 = At<u64>(loc0, 0x0);
                        u64 t12 = (u64)(-r4);
                        u64 t13 = (u64)((v26 > r4) ? v26 : r4);
                        u64 v27 = At<u64>(loc0, 0x8);
                        u64 t14 = (u64)(v27 + r4);
                        u64 t15 = (u64)(t14 - 0x1ull);
                        u64 t16 = (u64)(t15 & t12);
                        u64 t17 = (u64)(t16 + y4);
                        At<u64>(loc0, 0x0) = t13;
                        At<u64>(loc0, 0x8) = t17;
                    }
                    m71 = r4;
                }
                tail6:;
                m143 = m71;
            } else {
                u64 m126;
                u64 m127;
                u64 m132;
                if (m27 == 0x955695C9u) {
                    goto tail1;
                }
                {
                    u64 m119;
                    if (m27 == 0xD526C084u) {
                        Pair2 p5 = Fn_71004CDA68(self);
                        u64 r5 = p5.x;
                        u64 y5 = p5.y;
                        if (!(y5 == 0)) {
                            m126 = r5;
                            m127 = y5;
                            goto tail7;
                        }
                        m119 = r5;
                    } else {
                        u64 m108;
                        if (m27 != 0xDF66D88Cu) {
                            u64 v28 = At<u64>(self, 0x8);
                            u64 m91;
                            u64 m88;
                            u64 m98;
                            if (!(m37 != 0)) {
                                m91 = v28;
                                m88 = m32;
                                goto tail9;
                            }
                            {
                                u64 v29 = self->mUnk10;
                                u64 m82;
                                u64 l4 = (u64)m37;
                                u64 l5 = v28;
                                for (;;) {
                                    u64 t18 = (u64)(v29 - l5);
                                    u64 t19 = (u64)((l4 < t18) ? l4 : t18);
                                    if (t19 == 0) {
                                        u64 v30 = self->mUnk00;  // cold
                                        u64 v31 = At<u64>((void*)v30, 0x20);  // cold
                                        u64 r6 = ((u64 (*)(void*, u64))v31)(self, l4);  // cold
                                        if ((((u32)r6 >> 0) & 1) != 0) {  // cold
                                            m91 = l5;  // cold
                                            m88 = r6;  // cold
                                            goto tail9;  // cold
                                        } else {
                                            m82 = r6;  // cold
                                            break;
                                        }
                                    } else {
                                        u64 t20 = (u64)(t19 + l5);
                                        u64 t21 = (u64)(l4 - t19);
                                        if ((u8*)l4 == (u8*)t19) {
                                            m91 = t20;
                                            m88 = m32;
                                            goto tail9;
                                        } else {
                                            u64 nl4 = t21;
                                            u64 nl5 = t20;
                                            l4 = nl4;
                                            l5 = nl5;
                                            continue;
                                        }
                                    }
                                }
                                m98 = m82;
                                goto tail10;
                            }
                            tail9:;
                            {
                                u64 v32 = At<u64>(self, 0x30);
                                At<u64>(self, 0x8) = m91;
                                u64 t22 = (u64)(v32 + (u64)m37);
                                At<u64>(self, 0x30) = t22;
                                m98 = m88;
                            }
                            tail10:;
                            m108 = m98;
                        } else {
                            Pair2 p7 = Fn_MeasureProps6A6758(self);
                            u64 r7 = p7.x;
                            u64 y7 = p7.y;
                            if (!(y7 == 0)) {
                                m126 = r7;
                                m127 = y7;
                                goto tail7;
                            }
                            m108 = r7;
                        }
                        m119 = m108;
                    }
                    m132 = m119;
                    goto tail11;
                }
                tail7:;
                {
                    u64 v33 = At<u64>(loc0, 0x0);
                    u64 t23 = (u64)(-m126);
                    u64 t24 = (u64)((v33 > m126) ? v33 : m126);
                    u64 v34 = At<u64>(loc0, 0x8);
                    u64 t25 = (u64)(v34 + m126);
                    u64 t26 = (u64)(t25 - 0x1ull);
                    u64 t27 = (u64)(t26 & t23);
                    u64 t28 = (u64)(t27 + m127);
                    At<u64>(loc0, 0x0) = t24;
                    At<u64>(loc0, 0x8) = t28;
                    m132 = m126;
                }
                tail11:;
                m143 = m132;
            }
            m158 = m143;
            goto tail12;
            tail1:;
            {
                Pair2 p8 = Fn_MeasureProps44C324(self);
                u64 r8 = p8.x;
                u64 y8 = p8.y;
                if (!(y8 == 0)) {
                    u64 v35 = At<u64>(loc0, 0x0);
                    u64 t29 = (u64)(-r8);
                    u64 t30 = (u64)((v35 > r8) ? v35 : r8);
                    u64 v36 = At<u64>(loc0, 0x8);
                    u64 t31 = (u64)(v36 + r8);
                    u64 t32 = (u64)(t31 - 0x1ull);
                    u64 t33 = (u64)(t32 & t29);
                    u64 t34 = (u64)(t33 + y8);
                    At<u64>(loc0, 0x0) = t30;
                    At<u64>(loc0, 0x8) = t34;
                }
                m158 = r8;
            }
            tail12:;
            u32 t35 = (u32)((u32)l1 + 0x1u);
            if (t35 != t2) {
                u64 nl0 = m158;
                u64 nl1 = (u64)t35;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                break;
            }
        }
        u64 v37 = At<u64>(loc0, 0x8);
        if (!(v37 != 0)) {
            goto tail0;
        }
        u64 v38 = At<u64>(loc0, 0x0);
        u64 t36 = (u64)((v38 > 0x8ull) ? v38 : 0x8ull);
        u64 t37 = (u64)(-v38);
        u64 t38 = (u64)((u64)((u64)v38 + 0x1E7) & t37);
        u64 t39 = (u64)(t38 + v37);
        m212 = t36;
        m213 = t39;
        goto tail13;
    }
    tail0:;
    {
        m212 = 0x8;
        m213 = 0x1E8;
    }
    tail13:;
    return Pair2{m212, m213};
}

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
u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
Pair2 Fn_InitC9E858(void*) __asm__("_Z10InitC9E858P9ObjC9E858");
Pair2 Fn_MeasureSkipArrays3A6A28(void*) __asm__("_Z23MeasureSkipArrays3A6A28R12CInputStream");

struct Obj77B714 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0xE];
    u32 mUnk38;  // 0x38
};

Pair2 Fn_710077B714(Obj77B714* self) __asm__("Fn_710077B714");

// 0x710077B714
Pair2 Fn_710077B714(Obj77B714* self) {
    alignas(16) u8 frame[0x10];
    u32 v0 = (u32)self->mUnk29;
    At<u16>(frame, 0xC) = 0x0;
    u32 m16;
    u64 m8;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(self, (frame + 0xC), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(frame, 0xC);  // cold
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
    u64 m162;
    u64 m163;
    if (t2 == 0) {
        m162 = 0x1;
        m163 = 0x0;
    } else {
        u64 m144;
        u64 m145;
        u64 l0 = m8;
        u64 l1 = 0x1;
        u64 l2 = 0x0;
        u64 l3 = 0x0;
        for (;;) {
            u32 v7 = (u32)self->mUnk29;
            At<u32>(frame, 0xC) = 0x0;
            u32 m24;
            f32 m18;
            f32 m19;
            f32 m20;
            f32 m21;
            u64 m22;
            if (v7 == 0) {
                Floats4f r1 = ((Floats4f (*)(void*, void*, u64, u32))Fn_CInputStream_Read)(self, (frame + 0xC), 0x4, 0x0);  // cold
                u64 xj1_0 = JUNK_X(0);  // cold
                u32 v8 = At<u32>(frame, 0xC);  // cold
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
                u32 t4 = (u32)__builtin_bswap32(m24);  // cold
                m27 = t4;  // cold
            } else {
                m27 = m24;
            }
            u32 v14 = (u32)self->mUnk29;
            At<u16>(frame, 0xC) = 0x0;
            u32 m35;
            u32 m36;
            f32 m28;
            f32 m29;
            f32 m30;
            f32 m31;
            u64 m32;
            if (v14 == 0) {
                Floats4f r2 = ((Floats4f (*)(void*, void*, u64, u32))Fn_CInputStream_Read)(self, (frame + 0xC), 0x2, 0x0);  // cold
                u64 xj2_0 = JUNK_X(0);  // cold
                u32 v15 = (u32)At<u16>(frame, 0xC);  // cold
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
            u64 m123;
            u64 m121;
            u64 m120;
            u64 m129;
            u64 m122;
            u64 m132;
            u64 m133;
            u64 m107;
            u64 m110;
            u64 m111;
            if ((s32)m27 > (s32)0xB024E6Eu) {
                u64 m92;
                u64 m95;
                u64 m96;
                if (m27 == 0xB024E6Fu) {
                    u32 v21 = (u32)self->mUnk29;
                    At<u32>(frame, 0xC) = 0x0;
                    u32 m45;
                    u32 m43;
                    f32 m38;
                    f32 m39;
                    f32 m40;
                    f32 m41;
                    u64 m42;
                    if (v21 == 0) {
                        Floats4f r3 = ((Floats4f (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(self, (frame + 0xC), 0x4, 0x0);  // cold
                        u64 xj3_0 = JUNK_X(0);  // cold
                        u32 v22 = At<u32>(frame, 0xC);  // cold
                        u32 v23 = self->mUnk38;  // cold
                        m45 = v23;  // cold
                        m43 = v22;  // cold
                        m38 = r3.f0;  // cold
                        m39 = r3.f1;  // cold
                        m40 = r3.f2;  // cold
                        m41 = r3.f3;  // cold
                        m42 = xj3_0;  // cold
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
                            m123 = t14;
                            m121 = y4;
                            m120 = r4;
                            m122 = t11;
                            goto tail1;
                        }
                        m52 = r4;
                    }
                    m92 = m52;
                    m95 = l1;
                    m96 = l2;
                } else {
                    if (m27 != 0xFD490C7u) {
                        goto tail0;
                    }
                    u32 v28 = (u32)self->mUnk29;
                    At<u32>(frame, 0xC) = 0x0;
                    u32 m65;
                    u32 m64;
                    u64 m61;
                    if (v28 == 0) {
                        u64 r5 = Fn_CInputStream_Read(self, (frame + 0xC), 0x4, 0x0);  // cold
                        u32 v29 = At<u32>(frame, 0xC);  // cold
                        u32 v30 = self->mUnk38;  // cold
                        m65 = v30;  // cold
                        m64 = v29;  // cold
                        m61 = r5;  // cold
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
                        u64 t19 = (u64)(t18 + (u64)(u64)(u32)m67 * (u64)(u64)(u32)0x50u);
                        u64 m68;
                        u64 m71;
                        u64 m72;
                        u64 l4 = m61;
                        u64 l5 = t17;
                        u64 l6 = t19;
                        u64 l7 = (u64)m67;
                        for (;;) {
                            Pair2 p6 = Fn_InitC9E858(self);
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
                m107 = m92;
                m110 = m95;
                m111 = m96;
            } else {
                u64 m101;
                if (m27 == 0xBFEDC972u) {
                    goto tail2;
                } else {
                    if (m27 != 0xD8416F13u) {
                        goto tail0;
                    } else {
                        goto tail2;
                    }
                }
                tail2:;
                {
                    Pair2 p7 = Fn_MeasureSkipArrays3A6A28(self);
                    u64 r7 = p7.x;
                    u64 y7 = p7.y;
                    if (y7 != 0) {
                        u64 t29 = (u64)(l2 + r7);  // cold
                        u64 t30 = (u64)(-r7);  // cold
                        u64 t31 = (u64)(t29 - 0x1ull);  // cold
                        u64 t32 = (u64)((l1 > r7) ? l1 : r7);  // cold
                        u64 t33 = (u64)(t31 & t30);  // cold
                        m123 = t33;  // cold
                        m121 = y7;  // cold
                        m120 = r7;  // cold
                        m122 = t32;  // cold
                        goto tail1;  // cold
                    }
                    m101 = r7;
                }
                m107 = m101;
                m110 = l1;
                m111 = l2;
            }
            m129 = m107;
            m132 = m110;
            m133 = m111;
            goto tail4;
            tail0:;
            {
                u64 r8 = Fn_CInputStream_Skip(self, (u64)m37);
                m129 = r8;
                m132 = l1;
                m133 = l2;
                goto tail4;
            }
            tail1:;
            {
                u64 t34 = (u64)(m123 + m121);
                m129 = m120;
                m132 = m122;
                m133 = t34;
                goto tail4;
            }
            tail4:;
            u32 t35 = (u32)((u32)l3 + 0x1u);
            if (t35 != t2) {
                u64 nl0 = m129;
                u64 nl1 = m132;
                u64 nl2 = m133;
                u64 nl3 = (u64)t35;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m144 = m132;
                m145 = m133;
                break;
            }
        }
        m162 = m144;
        m163 = m145;
    }
    return Pair2{m162, m163};
}

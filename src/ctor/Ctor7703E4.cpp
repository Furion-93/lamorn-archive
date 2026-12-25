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
u64 Fn_71007706E0(void*, void*, f32, f32, f32, f32) __asm__("Fn_71007706E0");
u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
Pair2 Fn_Init770784(void*) __asm__("_Z10Init770784P9Obj770784");

struct Obj7703E4 {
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

Pair2 Fn_71007703E4(Obj7703E4* self) __asm__("Fn_71007703E4");

// 0x71007703E4
Pair2 Fn_71007703E4(Obj7703E4* self) {
    alignas(8) u8 loc8[0x20];
    alignas(4) u8 loc2C[0x4];
    At<u16>(loc2C, 0x0) = 0x0;
    At<u64>(loc8, 0x10) = 0x1;
    At<u64>(loc8, 0x18) = 0x0;
    u32 v0 = (u32)self->mUnk29;
    u32 m16;
    u64 m8;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(self, (loc2C + 0x0), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(loc2C, 0x0);  // cold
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
    u64 m145;
    u64 m146;
    if (t2 == 0) {
        m145 = 0x1;  // warm 1
        m146 = 0x0;  // warm 1
    } else {
        u64 l0 = m8;
        u64 l1 = 0x0;
        for (;;) {
            u32 v7 = (u32)self->mUnk29;
            At<u32>(loc2C, 0x0) = 0x0;
            u32 m24;
            f32 m18;
            f32 m19;
            f32 m20;
            f32 m21;
            u64 m22;
            if (v7 == 0) {
                Floats4f r1 = ((Floats4f (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(self, (loc2C + 0x0), 0x4, 0x0);  // warm 2
                u64 xj1_0 = JUNK_X(0);  // warm 2
                u32 v8 = At<u32>(loc2C, 0x0);  // warm 2
                m24 = v8;  // warm 2
                m18 = r1.f0;  // warm 2
                m19 = r1.f1;  // warm 2
                m20 = r1.f2;  // warm 2
                m21 = r1.f3;  // warm 2
                m22 = xj1_0;  // warm 2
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
            u32 m26;
            if (v13 == 0) {
                u32 t4 = (u32)((u32)(m24) >> 24 | ((u32)(m24) >> 8 & 0xFF00) | ((u32)(m24) << 8 & 0xFF0000) | (u32)(m24) << 24);  // cold
                m26 = t4;  // cold
            } else {
                m26 = m24;
            }
            u32 v14 = (u32)self->mUnk29;
            At<u16>(loc2C, 0x0) = 0x0;
            u32 m36;
            u32 m33;
            u32 m35;
            f32 m27;
            f32 m28;
            f32 m29;
            f32 m30;
            u64 m31;
            if (v14 == 0) {
                At<u32>(loc8, 0x8) = m26;  // warm 4
                Floats4f r2 = ((Floats4f (*)(void*, void*, u64, u32))Fn_CInputStream_Read)(self, (loc2C + 0x0), 0x2, 0x0);  // warm 4
                u64 xj2_0 = JUNK_X(0);  // warm 4
                u32 v15 = At<u32>(loc8, 0x8);  // warm 4
                u32 v16 = (u32)At<u16>(loc2C, 0x0);  // warm 4
                u32 v17 = self->mUnk38;  // warm 4
                m36 = v17;  // warm 4
                m33 = v16;  // warm 4
                m35 = v15;  // warm 4
                m27 = r2.f0;  // warm 4
                m28 = r2.f1;  // warm 4
                m29 = r2.f2;  // warm 4
                m30 = r2.f3;  // warm 4
                m31 = xj2_0;  // warm 4
            } else {
                u64 v18 = self->mUnk20;
                u64 v19 = At<u64>(self, 0x8);
                u64 t5 = (u64)((u8*)v18) + v19;
                u32 v20 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(self, 0x8) = (u8*)v19 + 0x2;
                u64 v21 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v21 + 0x2;
                m36 = v13;
                m33 = v20;
                m35 = m26;
                m27 = m18;
                m28 = m19;
                m29 = m20;
                m30 = m21;
                m31 = m22;
            }
            u32 m37;
            if (m36 == 0) {
                u32 t6 = (u32)(u32)(((m33 >> 8) & 0x00FF00FF) | ((m33 & 0x00FF00FF) << 8));  // warm 5
                m37 = t6;  // warm 5
            } else {
                m37 = m33;
            }
            u64 m95;
            u64 m93;
            u64 m92;
            u64 m94;
            u64 m104;
            u64 m114;
            u64 m115;
            u64 m91;
            u64 m100;
            u64 m110;
            u64 m120;
            if (m35 == 0x7132AF5Au) {
                u32 v22 = (u32)self->mUnk29;
                At<u32>(loc2C, 0x0) = 0x0;
                u32 m47;
                u32 m43;
                f32 m38;
                f32 m39;
                f32 m40;
                f32 m41;
                u64 m42;
                if (v22 == 0) {
                    Floats4f r3 = ((Floats4f (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(self, (loc2C + 0x0), 0x4, 0x0);  // warm 6
                    u64 xj3_0 = JUNK_X(0);  // warm 6
                    u32 v23 = At<u32>(loc2C, 0x0);  // warm 6
                    u32 v24 = self->mUnk38;  // warm 6
                    m47 = v24;  // warm 6
                    m43 = v23;  // warm 6
                    m38 = r3.f0;  // warm 6
                    m39 = r3.f1;  // warm 6
                    m40 = r3.f2;  // warm 6
                    m41 = r3.f3;  // warm 6
                    m42 = xj3_0;  // warm 6
                } else {
                    u64 v25 = self->mUnk20;
                    u64 v26 = At<u64>(self, 0x8);
                    u64 t7 = (u64)((u8*)v25) + v26;
                    u32 v27 = At<u32>((void*)t7, 0x0);
                    At<void*>(self, 0x8) = (u8*)v26 + 0x4;
                    u64 v28 = At<u64>(self, 0x30);
                    At<void*>(self, 0x30) = (u8*)v28 + 0x4;
                    m47 = m36;
                    m43 = v27;
                    m38 = m27;
                    m39 = m28;
                    m40 = m29;
                    m41 = m30;
                    m42 = m31;
                }
                u32 m48;
                if (m47 == 0) {
                    u32 t8 = (u32)((u32)(m43) >> 24 | ((u32)(m43) >> 8 & 0xFF00) | ((u32)(m43) << 8 & 0xFF0000) | (u32)(m43) << 24);  // cold
                    m48 = t8;  // cold
                } else {
                    m48 = m43;
                }
                if (m48 == 0) {
                    u64 v29 = At<u64>(loc8, 0x10);
                    m104 = v29;
                    m100 = m42;
                    goto tail1;
                }
                Pair2 p4 = Fn_71001543E0(self, (u64)m48, m38, m39, m40, m41);
                u64 r4 = p4.x;
                u64 y4 = p4.y;
                u64 v30 = At<u64>(loc8, 0x10);
                u64 v31 = At<u64>(loc8, 0x18);
                if (y4 != 0) {
                    u64 t9 = (u64)((r4 > 0x1ull) ? r4 : 0x0ull + 1);  // warm 8
                    u64 t10 = (u64)(t9 + v31);  // warm 8
                    u64 t11 = (u64)((v30 > t9) ? v30 : t9);  // warm 8
                    u64 t12 = (u64)(t10 - 0x1ull);  // warm 8
                    u64 t13 = (u64)(-t9);  // warm 8
                    m95 = t12;  // warm 8
                    m93 = t13;  // warm 8
                    m92 = y4;  // warm 8
                    m94 = t11;  // warm 8
                    m91 = r4;  // warm 8
                    goto tail0;  // warm 8
                }
                m114 = v30;
                m115 = v31;
                m110 = r4;
                goto tail2;
            }
            {
                if (m35 == 0x9A213040u) {
                    Pair2 p5 = Fn_Init770784(self);
                    u64 r5 = p5.x;
                    u64 y5 = p5.y;
                    u64 v32 = At<u64>(loc8, 0x10);
                    if (y5 != 0) {
                        u64 v33 = At<u64>(loc8, 0x18);  // warm 9
                        u64 t14 = (u64)(-r5);  // warm 9
                        u64 t15 = (u64)((v32 > r5) ? v32 : r5);  // warm 9
                        u64 t16 = (u64)(r5 + v33);  // warm 9
                        u64 t17 = (u64)(t16 - 0x1ull);  // warm 9
                        m95 = t17;  // warm 9
                        m93 = t14;  // warm 9
                        m92 = y5;  // warm 9
                        m94 = t15;  // warm 9
                        m91 = r5;  // warm 9
                        goto tail0;  // warm 9
                    } else {
                        m104 = v32;
                        m100 = r5;
                        goto tail1;
                    }
                }
                u64 m81;
                if (m35 == 0x284739Cu) {
                    u64 r6 = Fn_71007706E0((loc8 + 0x10), self, m27, m28, m29, m30);
                    m81 = r6;
                } else {
                    u64 v34 = At<u64>(self, 0x8);
                    u64 m66;
                    u64 m65;
                    u64 m61;
                    u64 m71;
                    if (!(m37 != 0)) {
                        m66 = v34;
                        m65 = (u64)m37;
                        m61 = m31;
                        goto tail3;
                    }
                    {
                        u64 v35 = self->mUnk10;
                        u64 m53;
                        u64 l2 = (u64)m37;
                        u64 l3 = v34;
                        for (;;) {
                            u64 t18 = (u64)(v35 - l3);
                            u64 t19 = (u64)((l2 < t18) ? l2 : t18);
                            if (t19 == 0) {
                                u64 v36 = self->mUnk00;  // warm 10
                                u64 v37 = At<u64>((void*)v36, 0x20);  // warm 10
                                At<u64>(loc8, 0x0) = l3;  // warm 10
                                At<u64>(loc8, 0x8) = (u64)m37;  // warm 10
                                u64 r7 = ((u64 (*)(void*, u64))v37)(self, l2);  // warm 10
                                u64 v38 = At<u64>(loc8, 0x0);  // warm 10
                                u64 v39 = At<u64>(loc8, 0x8);  // warm 10
                                if ((((u32)r7 >> 0) & 1) != 0) {  // warm 10
                                    m66 = v38;  // warm 10
                                    m65 = v39;  // warm 10
                                    m61 = r7;  // warm 10
                                    goto tail3;  // warm 10
                                } else {
                                    m53 = r7;  // warm 11
                                    break;
                                }
                            } else {
                                u64 t20 = (u64)(t19 + l3);
                                u64 t21 = (u64)(l2 - t19);
                                if (l2 == t19) {
                                    m66 = t20;
                                    m65 = (u64)m37;
                                    m61 = m31;
                                    goto tail3;
                                } else {
                                    u64 nl2 = t21;
                                    u64 nl3 = t20;
                                    l2 = nl2;
                                    l3 = nl3;
                                    continue;
                                }
                            }
                        }
                        m71 = m53;
                        goto tail4;
                    }
                    tail3:;
                    {
                        At<u64>(self, 0x8) = m66;
                        u64 v40 = At<u64>(self, 0x30);
                        u64 t22 = (u64)(v40 + m65);
                        At<u64>(self, 0x30) = t22;
                        m71 = m61;
                    }
                    tail4:;
                    m81 = m71;
                }
                m120 = m81;
                goto tail5;
            }
            tail0:;
            {
                u64 t23 = (u64)(m95 & m93);
                u64 t24 = (u64)(t23 + m92);
                m114 = m94;
                m115 = t24;
                m110 = m91;
                goto tail2;
            }
            tail1:;
            {
                u64 v41 = At<u64>(loc8, 0x18);
                m114 = m104;
                m115 = v41;
                m110 = m100;
                goto tail2;
            }
            tail2:;
            {
                At<u64>(loc8, 0x10) = m114;
                At<u64>(loc8, 0x18) = m115;
                m120 = m110;
                goto tail5;
            }
            tail5:;
            u32 t25 = (u32)((u32)l1 + 0x1u);
            if (t25 != t2) {
                u64 nl0 = m120;
                u64 nl1 = (u64)t25;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                break;
            }
        }
        u64 v42 = At<u64>(loc8, 0x10);
        u64 v43 = At<u64>(loc8, 0x18);
        m145 = v42;
        m146 = v43;
    }
    return Pair2{m145, m146};
}

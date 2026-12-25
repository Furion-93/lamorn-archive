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
Pair2 Fn_7100545BF8(void*, f32, f32, f32, f32) __asm__("Fn_7100545BF8");
Pair2 Fn_710054C6A4(void*, f32, f32, f32, f32) __asm__("Fn_710054C6A4");
Pair2 Fn_710054CB84(void*, f32, f32, f32, f32) __asm__("Fn_710054CB84");
u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
Pair2 Fn_MeasureSkipArrays3A6A28(void*) __asm__("_Z23MeasureSkipArrays3A6A28R12CInputStream");
Pair2 Fn_MeasureValueDescs(void*) __asm__("_Z17MeasureValueDescsR12CInputStream");

struct Obj7C27D4 {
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

Pair2 Fn_71007C27D4(Obj7C27D4* self) __asm__("Fn_71007C27D4");

// 0x71007C27D4
Pair2 Fn_71007C27D4(Obj7C27D4* self) {
    alignas(8) u8 loc18[0x8];
    alignas(4) u8 loc14[0x4];
    alignas(4) u8 loc10[0x4];
    alignas(8) u8 loc8[0x8];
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
    u64 m153;
    if (t2 == 0) {
        At<u64>(loc8, 0x0) = 0x1;
        m153 = 0x0;
    } else {
        At<u64>(loc8, 0x0) = 0x1;
        u64 m135;
        u64 l0 = m8;
        u64 l1 = 0x0;
        u64 l2 = 0x0;
        for (;;) {
            u32 v7 = (u32)self->mUnk29;
            At<u32>(loc14, 0x0) = 0x0;
            u32 m24;
            f32 m18;
            f32 m19;
            f32 m20;
            f32 m21;
            u64 m22;
            if (v7 == 0) {
                Floats4f r1 = ((Floats4f (*)(void*, void*, u32, u32))Fn_CInputStream_Read)(self, (loc14 + 0x0), 0x4, 0x0);  // warm 1
                u64 xj1_0 = JUNK_X(0);  // warm 1
                u32 v8 = At<u32>(loc14, 0x0);  // warm 1
                m24 = v8;  // warm 1
                m18 = r1.f0;  // warm 1
                m19 = r1.f1;  // warm 1
                m20 = r1.f2;  // warm 1
                m21 = r1.f3;  // warm 1
                m22 = xj1_0;  // warm 1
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
            At<u16>(loc18, 0x0) = 0x0;
            u32 m35;
            u32 m36;
            f32 m28;
            f32 m29;
            f32 m30;
            f32 m31;
            u64 m32;
            if (v14 == 0) {
                Floats4f r2 = ((Floats4f (*)(void*, void*, u32, u32))Fn_CInputStream_Read)(self, (loc18 + 0x0), 0x2, 0x0);  // warm 1
                u64 xj2_0 = JUNK_X(0);  // warm 1
                u32 v15 = (u32)At<u16>(loc18, 0x0);  // warm 1
                u32 v16 = self->mUnk38;  // warm 1
                m35 = v16;  // warm 1
                m36 = v15;  // warm 1
                m28 = r2.f0;  // warm 1
                m29 = r2.f1;  // warm 1
                m30 = r2.f2;  // warm 1
                m31 = r2.f3;  // warm 1
                m32 = xj2_0;  // warm 1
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
                u32 t6 = (u32)(u32)(((m36 >> 8) & 0x00FF00FF) | ((m36 & 0x00FF00FF) << 8));  // warm 1
                m37 = t6;  // warm 1
            } else {
                m37 = m36;
            }
            u64 m101;
            u64 m105;
            u64 m113;
            u64 m106;
            u64 m112;
            u64 m98;
            u64 m111;
            u64 m119;
            u64 m123;
            u64 m81;
            if ((s32)m27 > (s32)0x2771A2BFu) {
                u64 m38;
                if ((s32)m27 > (s32)0x58E7C61Bu) {
                    if (!(m27 == 0x58E7C61Cu)) {
                        if (m27 == 0x65686AC0u) {
                            goto tail2;
                        } else {
                            goto tail0;
                        }
                    }
                    Pair2 p3 = Fn_710054C6A4(self, m28, m29, m30, m31);
                    u64 r3 = p3.x;
                    u64 y3 = p3.y;
                    if (!(y3 == 0)) {
                        m105 = r3;
                        m106 = y3;
                        goto tail3;
                    }
                    m38 = r3;
                } else {
                    if (m27 == 0x2771A2C0u) {
                        goto tail2;
                    }
                    if (m27 != 0x34177994u) {
                        goto tail0;
                    }
                    Pair2 p4 = Fn_MeasureSkipArrays3A6A28(self);
                    u64 r4 = p4.x;
                    u64 y4 = p4.y;
                    if (!(y4 == 0)) {
                        m105 = r4;
                        m106 = y4;
                        goto tail3;
                    }
                    m38 = r4;
                }
                m81 = m38;
            } else {
                u64 m72;
                if ((s32)m27 > (s32)0xEC8A7011u) {
                    u64 m63;
                    if (m27 == 0xEC8A7012u) {
                        Pair2 p5 = Fn_710054CB84(self, m28, m29, m30, m31);
                        u64 r5 = p5.x;
                        u64 y5 = p5.y;
                        if (!(y5 == 0)) {
                            m105 = r5;
                            m106 = y5;
                            goto tail3;
                        }
                        m63 = r5;
                    } else {
                        if (m27 != 0xEE4E313Du) {
                            goto tail0;
                        }
                        u32 v21 = (u32)self->mUnk29;
                        At<u32>(loc18, 0x4) = 0x0;
                        u32 m47;
                        u32 m45;
                        f32 m40;
                        f32 m41;
                        f32 m42;
                        f32 m43;
                        u64 m44;
                        if (v21 == 0) {
                            Floats4f r6 = ((Floats4f (*)(void*, void*, u32, u32))Fn_CInputStream_Read)(self, (loc18 + 0x4), 0x4, 0x0);  // warm 1
                            u64 xj6_0 = JUNK_X(0);  // warm 1
                            u32 v22 = At<u32>(loc18, 0x4);  // warm 1
                            u32 v23 = self->mUnk38;  // warm 1
                            m47 = v23;  // warm 1
                            m45 = v22;  // warm 1
                            m40 = r6.f0;  // warm 1
                            m41 = r6.f1;  // warm 1
                            m42 = r6.f2;  // warm 1
                            m43 = r6.f3;  // warm 1
                            m44 = xj6_0;  // warm 1
                        } else {
                            u64 v24 = self->mUnk20;
                            u64 v25 = At<u64>(self, 0x8);
                            u64 t7 = (u64)((u8*)v24) + v25;
                            u32 v26 = At<u32>((void*)t7, 0x0);
                            At<void*>(self, 0x8) = (u8*)v25 + 0x4;
                            u64 v27 = At<u64>(self, 0x30);
                            At<void*>(self, 0x30) = (u8*)v27 + 0x4;
                            m47 = m35;
                            m45 = v26;
                            m40 = m28;
                            m41 = m29;
                            m42 = m30;
                            m43 = m31;
                            m44 = m32;
                        }
                        u32 m49;
                        if (m47 == 0) {
                            u32 t8 = (u32)((u32)(m45) >> 24 | ((u32)(m45) >> 8 & 0xFF00) | ((u32)(m45) << 8 & 0xFF0000) | (u32)(m45) << 24);  // cold
                            m49 = t8;  // cold
                        } else {
                            m49 = m45;
                        }
                        u64 m54;
                        if (m49 == 0) {
                            m54 = m44;
                        } else {
                            Pair2 p7 = Fn_71001543E0(self, (u64)m49, m40, m41, m42, m43);
                            u64 r7 = p7.x;
                            u64 y7 = p7.y;
                            if (!(y7 == 0)) {
                                u64 v28 = At<u64>(loc8, 0x0);
                                u64 t9 = (u64)((r7 > 0x1ull) ? r7 : 0x0ull + 1);
                                u64 t10 = (u64)((v28 > t9) ? v28 : t9);
                                At<u64>(loc8, 0x0) = t10;
                                u64 t11 = (u64)(l1 + t9);
                                u64 t12 = (u64)(-t9);
                                u64 t13 = (u64)(t11 - 0x1ull);
                                u64 t14 = (u64)(t13 & t12);
                                m113 = t14;
                                m112 = y7;
                                m111 = r7;
                                goto tail4;
                            }
                            m54 = r7;
                        }
                        m63 = m54;
                    }
                    m72 = m63;
                } else {
                    if (m27 == 0xC9EBCDBFu) {
                        goto tail2;
                    }
                    if (m27 != 0xE9C1DA97u) {
                        goto tail0;
                    }
                    Pair2 p8 = Fn_MeasureValueDescs(self);
                    u64 r8 = p8.x;
                    u64 y8 = p8.y;
                    if (!(y8 == 0)) {
                        m105 = r8;
                        m106 = y8;
                        goto tail3;
                    }
                    m72 = r8;
                }
                m81 = m72;
            }
            m119 = m81;
            m123 = l1;
            goto tail11;
            tail0:;
            {
                u64 v29 = At<u64>(self, 0x8);
                if (!(m37 != 0)) {
                    m101 = v29;
                    m98 = m32;
                    goto tail1;
                }
                u64 v30 = self->mUnk10;
                u64 m92;
                u64 l3 = (u64)m37;
                u64 l4 = v29;
                for (;;) {
                    u64 t15 = (u64)(v30 - l4);
                    u64 t16 = (u64)((l3 < t15) ? l3 : t15);
                    if (t16 == 0) {
                        u64 v31 = self->mUnk00;  // warm 1
                        u64 v32 = At<u64>((void*)v31, 0x20);  // warm 1
                        u64 r9 = ((u64 (*)(void*, u64))v32)(self, l3);  // warm 1
                        if ((((u32)r9 >> 0) & 1) != 0) {  // warm 1
                            m101 = l4;  // warm 1
                            m98 = r9;  // warm 1
                            goto tail1;  // warm 1
                        } else {
                            m92 = r9;  // warm 1
                            break;
                        }
                    } else {
                        u64 t17 = (u64)(t16 + l4);
                        u64 t18 = (u64)(l3 - t16);
                        if (l3 == t16) {
                            m101 = t17;
                            m98 = m32;
                            goto tail1;
                        } else {
                            u64 nl3 = t18;
                            u64 nl4 = t17;
                            l3 = nl3;
                            l4 = nl4;
                            continue;
                        }
                    }
                }
                m119 = m92;
                m123 = l1;
                goto tail11;
            }
            tail1:;
            {
                u64 v33 = At<u64>(self, 0x30);
                At<u64>(self, 0x8) = m101;
                u64 t19 = (u64)(v33 + (u64)m37);
                At<u64>(self, 0x30) = t19;
                m119 = m98;
                m123 = l1;
                goto tail11;
            }
            tail2:;
            {
                Pair2 p10 = Fn_7100545BF8(self, m28, m29, m30, m31);
                u64 r10 = p10.x;
                u64 y10 = p10.y;
                if (!(y10 == 0)) {
                    m105 = r10;
                    m106 = y10;
                    goto tail3;
                }
                m119 = r10;
                m123 = l1;
                goto tail11;
            }
            tail3:;
            {
                u64 v34 = At<u64>(loc8, 0x0);
                u64 t20 = (u64)(-m105);
                u64 t21 = (u64)((v34 > m105) ? v34 : m105);
                At<u64>(loc8, 0x0) = t21;
                u64 t22 = (u64)(l1 + m105);
                u64 t23 = (u64)(t22 - 0x1ull);
                u64 t24 = (u64)(t23 & t20);
                m113 = t24;
                m112 = m106;
                m111 = m105;
                goto tail4;
            }
            tail4:;
            {
                u64 t25 = (u64)(m113 + m112);
                m119 = m111;
                m123 = t25;
                goto tail11;
            }
            tail11:;
            u32 t26 = (u32)((u32)l2 + 0x1u);
            if (t26 != t2) {
                u64 nl0 = m119;
                u64 nl1 = m123;
                u64 nl2 = (u64)t26;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m135 = m123;
                break;
            }
        }
        m153 = m135;
    }
    u64 v35 = At<u64>(loc8, 0x0);
    return Pair2{v35, m153};
}

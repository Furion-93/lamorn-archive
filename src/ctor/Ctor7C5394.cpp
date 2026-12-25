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

Pair2 Fn_71007C5620(void*, u64, u32, f32, f32, f32, f32) __asm__("Fn_71007C5620");
Pair2 Fn_71007C5680(void*, void*, u32, f32, f32, f32, f32) __asm__("Fn_71007C5680");
Floats4f Fn_CInputStream_Read(void*, void*, u32, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");
Pair2 Fn_MeasureProps44C324(void*, u64, u32) __asm__("_Z18MeasureProps44C324R12CInputStream");
Pair2 Fn_MeasureSkipArrays3A6A28(void*, u64, u32) __asm__("_Z23MeasureSkipArrays3A6A28R12CInputStream");
Pair2 Fn_MeasureValueDescs(void*, u64, u32) __asm__("_Z17MeasureValueDescsR12CInputStream");

struct Obj7C5394 {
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

Pair2 Fn_71007C5394(Obj7C5394* self) __asm__("Fn_71007C5394");

// 0x71007C5394
Pair2 Fn_71007C5394(Obj7C5394* self) {
    alignas(8) u8 loc8[0x18];
    At<u64>(loc8, 0x0) = 0x1;
    At<u64>(loc8, 0x8) = 0x0;
    u64 r0 = Fn_CInputStream_ReadShort(self);
    u32 t0 = (u32)((u32)r0 & 0xFFFFu);
    u64 m87;
    u64 m83;
    if ((u32)((u32)r0 & 0xFFFFu) == 0) {
        m87 = 0x1;  // cold
        m83 = 0x0;  // cold
    } else {
        u64 l0 = 0x0;
        for (;;) {
            u32 v0 = (u32)self->mUnk29;
            At<u32>(loc8, 0x14) = 0x0;
            u32 m6;
            u64 m5;
            f32 m0;
            f32 m1;
            f32 m2;
            f32 m3;
            if (v0 == 0) {
                Floats4f r1 = Fn_CInputStream_Read(self, (loc8 + 0x14), 0x4, 0x0);  // cold
                u64 xj1_1 = JUNK_X(1);  // cold
                u32 v1 = At<u32>(loc8, 0x14);  // cold
                m6 = v1;  // cold
                m5 = xj1_1;  // cold
                m0 = r1.f0;  // cold
                m1 = r1.f1;  // cold
                m2 = r1.f2;  // cold
                m3 = r1.f3;  // cold
            } else {
                u64 v2 = self->mUnk20;
                u64 v3 = At<u64>(self, 0x8);
                u64 t1 = (u64)((u8*)v2) + v3;
                u32 v4 = At<u32>((void*)t1, 0x0);
                At<void*>(self, 0x8) = (u8*)v3 + 0x4;
                u64 v5 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v5 + 0x4;
                m6 = v4;
                m5 = JUNK_X(1);
                m0 = JUNK_S(0);
                m1 = JUNK_S(1);
                m2 = JUNK_S(2);
                m3 = JUNK_S(3);
            }
            u32 v6 = self->mUnk38;
            u32 m9;
            if (v6 == 0) {
                u32 t2 = (u32)__builtin_bswap32(m6);  // cold
                m9 = t2;  // cold
            } else {
                m9 = m6;
            }
            u32 v7 = (u32)self->mUnk29;
            At<u16>(loc8, 0x14) = 0x0;
            u32 m18;
            u32 m17;
            u64 m15;
            f32 m10;
            f32 m11;
            f32 m12;
            f32 m13;
            if (v7 == 0) {
                Floats4f r2 = Fn_CInputStream_Read(self, (loc8 + 0x14), 0x2, 0x0);  // cold
                u64 xj2_1 = JUNK_X(1);  // cold
                u32 v8 = (u32)At<u16>(loc8, 0x14);  // cold
                u32 v9 = self->mUnk38;  // cold
                m18 = v9;  // cold
                m17 = v8;  // cold
                m15 = xj2_1;  // cold
                m10 = r2.f0;  // cold
                m11 = r2.f1;  // cold
                m12 = r2.f2;  // cold
                m13 = r2.f3;  // cold
            } else {
                u64 v10 = self->mUnk20;
                u64 v11 = At<u64>(self, 0x8);
                u64 t3 = (u64)((u8*)v10) + v11;
                u32 v12 = (u32)At<u16>((void*)t3, 0x0);
                At<void*>(self, 0x8) = (u8*)v11 + 0x2;
                u64 v13 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v13 + 0x2;
                m18 = v6;
                m17 = v12;
                m15 = m5;
                m10 = m0;
                m11 = m1;
                m12 = m2;
                m13 = m3;
            }
            u32 m20;
            if (m18 == 0) {
                u32 t4 = (u32)(u32)(((m17 >> 8) & 0x00FF00FF) | ((m17 & 0x00FF00FF) << 8));  // cold
                m20 = t4;  // cold
            } else {
                m20 = m17;
            }
            u64 m39;
            u64 m44;
            u64 m43;
            u64 m51;
            u64 m52;
            if ((s32)m9 <= (s32)0xDEE83DF4u) {
                if (m9 == 0x99DD23DDu) {
                    Pair2 p3 = Fn_MeasureProps44C324(self, m15, (u64)m20);
                    u64 r3 = p3.x;
                    u64 y3 = p3.y;
                    m44 = y3;
                    m43 = r3;
                    goto tail3;
                } else {
                    if (m9 == 0xB34E688Bu) {
                        Pair2 p4 = Fn_MeasureSkipArrays3A6A28(self, m15, (u64)m20);
                        u64 r4 = p4.x;
                        u64 y4 = p4.y;
                        m44 = y4;
                        m43 = r4;
                        goto tail3;
                    } else {
                        if (m9 == 0xC1192192u) {
                            goto tail2;
                        } else {
                            goto tail0;
                        }
                    }
                }
            }
            {
                u32 m21;
                if (!((s32)m9 > (s32)0x4EF99E07u)) {
                    if (m9 == 0xDEE83DF5u) {
                        Pair2 p6 = Fn_MeasureValueDescs(self, m15, (u64)m20);
                        u64 r6 = p6.x;
                        u64 y6 = p6.y;
                        m44 = y6;
                        m43 = r6;
                        goto tail3;
                    } else {
                        m21 = 0x103C99AF;
                        goto tail7;
                    }
                }
                {
                    if (!(m9 == 0x4EF99E08u)) {
                        m21 = 0x672930A0;
                        goto tail7;
                    }
                    Pair2 p5 = Fn_71007C5680((loc8 + 0x0), self, (u64)m20, m10, m11, m12, m13);
                    u64 r5 = p5.x;
                    u64 y5 = p5.y;
                    At<u64>(loc8, 0x0) = r5;
                    At<u64>(loc8, 0x8) = y5;
                    goto tail9;
                }
                tail7:;
                {
                    if (m9 != m21) {
                        goto tail0;
                    } else {
                        goto tail2;
                    }
                }
                tail9:;
                goto tail10;
            }
            tail0:;
            {
                u64 v14 = At<u64>(self, 0x8);
                if (!(m20 != 0)) {
                    m39 = v14;
                    goto tail1;
                }
                u64 v15 = self->mUnk10;
                u64 l1 = (u64)m20;
                u64 l2 = v14;
                for (;;) {
                    u64 t5 = (u64)(v15 - l2);
                    u64 t6 = (u64)((l1 < t5) ? l1 : t5);
                    if (t6 == 0) {
                        u64 v16 = self->mUnk00;  // cold
                        u64 v17 = At<u64>((void*)v16, 0x20);  // cold
                        u64 r7 = ((u64 (*)(void*, u64, u32))v17)(self, l1, (u64)m20);  // cold
                        if ((((u32)r7 >> 0) & 1) != 0) {  // cold
                            m39 = l2;  // cold
                            goto tail1;  // cold
                        } else {
                            break;
                        }
                    } else {
                        u64 t7 = (u64)(t6 + l2);
                        u64 t8 = (u64)(l1 - t6);
                        if ((u8*)l1 == (u8*)t6) {
                            m39 = t7;
                            goto tail1;
                        } else {
                            u64 nl1 = t8;
                            u64 nl2 = t7;
                            l1 = nl1;
                            l2 = nl2;
                            continue;
                        }
                    }
                }
                goto tail10;
            }
            tail1:;
            {
                u64 v18 = At<u64>(self, 0x30);
                At<u64>(self, 0x8) = m39;
                u64 t9 = (u64)(v18 + (u64)m20);
                At<u64>(self, 0x30) = t9;
                goto tail10;
            }
            tail2:;
            {
                Pair2 p8 = Fn_71007C5620(self, m15, (u64)m20, m10, m11, m12, m13);
                u64 r8 = p8.x;
                u64 y8 = p8.y;
                m44 = y8;
                m43 = r8;
                goto tail3;
            }
            tail3:;
            {
                u64 v19 = At<u64>(loc8, 0x0);
                u64 m46;
                u64 m47;
                if (m44 != 0) {
                    u64 v20 = At<u64>(loc8, 0x8);  // cold
                    u64 t10 = (u64)(-m43);  // cold
                    u64 t11 = (u64)((v19 > m43) ? v19 : m43);  // cold
                    u64 t12 = (u64)(m43 + v20);  // cold
                    u64 t13 = (u64)(t12 - 0x1ull);  // cold
                    u64 t14 = (u64)(t13 & t10);  // cold
                    u64 t15 = (u64)(t14 + m44);  // cold
                    m46 = t11;  // cold
                    m47 = t15;  // cold
                } else {
                    u64 v21 = At<u64>(loc8, 0x8);
                    m46 = v19;
                    m47 = v21;
                }
                m51 = m46;
                m52 = m47;
                goto tail4;
            }
            tail4:;
            {
                At<u64>(loc8, 0x0) = m51;
                At<u64>(loc8, 0x8) = m52;
                goto tail10;
            }
            tail10:;
            u32 t16 = (u32)((u32)l0 + 0x1u);
            if (t16 != t0) {
                l0 = (u64)t16;
                continue;
            } else {
                break;
            }
        }
        u64 v22 = At<u64>(loc8, 0x0);
        u64 v23 = At<u64>(loc8, 0x8);
        m87 = v22;
        m83 = v23;
    }
    return Pair2{m87, m83};
}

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

Pair2 Fn_71003ED934(void*, u64, u64, f32, f32, f32, f32) __asm__("Fn_71003ED934");
Pair2 Fn_71004CDA68(void*, u64, u64, f32, f32, f32, f32) __asm__("Fn_71004CDA68");
Pair2 Fn_71009C70B0(void*, void*, u64, f32, f32, f32, f32) __asm__("Fn_71009C70B0");
Floats4f Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");
void Fn_MeasureElemArrayInline(void*, void*, u64) __asm__("_Z22MeasureElemArrayInlineP9AllocSizeR12CInputStream");

struct Obj9C6E44 {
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

Pair2 Fn_71009C6E44(Obj9C6E44* self) __asm__("Fn_71009C6E44");

// 0x71009C6E44
Pair2 Fn_71009C6E44(Obj9C6E44* self) {
    alignas(16) u8 loc0[0x10];
    alignas(16) u8 loc10[0x70];
    At<u64>(loc10, 0x0) = 0x1;
    At<u64>(loc10, 0x8) = 0x0;
    u64 r0 = Fn_CInputStream_ReadShort(self);
    u32 t0 = (u32)((u32)r0 & 0xFFFFu);
    u64 m89;
    u64 m84;
    if ((u32)((u32)r0 & 0xFFFFu) == 0) {
        m89 = 0x1;  // cold
        m84 = 0x0;  // cold
    } else {
        u64 l0 = 0x0;
        for (;;) {
            u32 v0 = (u32)self->mUnk29;
            At<u32>(loc10, 0x2C) = 0x0;
            u32 m6;
            u64 m5;
            f32 m0;
            f32 m1;
            f32 m2;
            f32 m3;
            if (v0 == 0) {
                Floats4f r1 = Fn_CInputStream_Read(self, (loc10 + 0x2C), 0x4, 0x0);  // cold
                u64 xj1_1 = JUNK_X(1);  // cold
                u32 v1 = At<u32>(loc10, 0x2C);  // cold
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
            u32 m8;
            if (v6 == 0) {
                u32 t2 = (u32)__builtin_bswap32(m6);  // cold
                m8 = t2;  // cold
            } else {
                m8 = m6;
            }
            u32 v7 = (u32)self->mUnk29;
            At<u16>(loc10, 0x2C) = 0x0;
            u32 m19;
            u32 m17;
            u32 m18;
            u64 m14;
            f32 m9;
            f32 m10;
            f32 m11;
            f32 m12;
            if (v7 == 0) {
                At<u32>(loc0, 0x8) = m8;  // cold
                Floats4f r2 = Fn_CInputStream_Read(self, (loc10 + 0x2C), 0x2, 0x0);  // cold
                u64 xj2_1 = JUNK_X(1);  // cold
                u32 v8 = At<u32>(loc0, 0x8);  // cold
                u32 v9 = (u32)At<u16>(loc10, 0x2C);  // cold
                u32 v10 = self->mUnk38;  // cold
                m19 = v10;  // cold
                m17 = v9;  // cold
                m18 = v8;  // cold
                m14 = xj2_1;  // cold
                m9 = r2.f0;  // cold
                m10 = r2.f1;  // cold
                m11 = r2.f2;  // cold
                m12 = r2.f3;  // cold
            } else {
                u64 v11 = self->mUnk20;
                u64 v12 = At<u64>(self, 0x8);
                u64 t3 = (u64)((u8*)v11) + v12;
                u32 v13 = (u32)At<u16>((void*)t3, 0x0);
                At<void*>(self, 0x8) = (u8*)v12 + 0x2;
                u64 v14 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v14 + 0x2;
                m19 = v6;
                m17 = v13;
                m18 = m8;
                m14 = m5;
                m9 = m0;
                m10 = m1;
                m11 = m2;
                m12 = m3;
            }
            u32 m20;
            if (m19 == 0) {
                u32 t4 = (u32)(u32)(((m17 >> 8) & 0x00FF00FF) | ((m17 & 0x00FF00FF) << 8));  // cold
                m20 = t4;  // cold
            } else {
                m20 = m17;
            }
            u64 m45;
            u64 m44;
            u64 m47;
            u64 m46;
            u64 m54;
            u64 m55;
            if ((s32)m18 > (s32)0x60E079ADu) {
                if (m18 == 0x79750E47u) {
                    Pair2 p3 = Fn_71004CDA68(self, m14, (u64)m20, m9, m10, m11, m12);
                    u64 r3 = p3.x;
                    u64 y3 = p3.y;
                    m47 = y3;
                    m46 = r3;
                    goto tail2;
                }
                if (m18 != 0x60E079AEu) {
                    goto tail0;
                }
                Fn_MeasureElemArrayInline((loc10 + 0x0), self, (u64)m20);
            } else {
                if (!(m18 == 0xD78E9AC8u)) {
                    if (m18 == 0x1375ED9Fu) {
                        goto tail4;  // cold
                    } else {
                        if (m18 == 0x348DF807u) {
                            goto tail4;  // cold
                        } else {
                            goto tail0;
                        }
                    }
                    tail4:;
                    {
                        Pair2 p6 = Fn_71003ED934(self, m14, (u64)m20, m9, m10, m11, m12);
                        u64 r6 = p6.x;
                        u64 y6 = p6.y;
                        m47 = y6;
                        m46 = r6;
                        goto tail2;
                    }
                }
                Pair2 p5 = Fn_71009C70B0((loc10 + 0x0), self, (u64)m20, m9, m10, m11, m12);
                u64 r5 = p5.x;
                u64 y5 = p5.y;
                At<u64>(loc10, 0x0) = r5;
                At<u64>(loc10, 0x8) = y5;
            }
            goto tail6;
            tail0:;
            {
                u64 v15 = At<u64>(self, 0x8);
                if (!(m20 != 0)) {
                    m45 = v15;
                    m44 = (u64)m20;
                    goto tail1;
                }
                u64 v16 = self->mUnk10;
                u64 l1 = (u64)m20;
                u64 l2 = v15;
                for (;;) {
                    u64 t5 = (u64)(v16 - l2);
                    u64 t6 = (u64)((l1 < t5) ? l1 : t5);
                    if (t6 == 0) {
                        u64 v17 = self->mUnk00;  // cold
                        u64 v18 = At<u64>((void*)v17, 0x20);  // cold
                        At<u64>(loc0, 0x0) = l2;  // cold
                        At<u64>(loc0, 0x8) = (u64)m20;  // cold
                        u64 r7 = ((u64 (*)(void*, u64, u64))v18)(self, l1, (u64)m20);  // cold
                        u64 v19 = At<u64>(loc0, 0x0);  // cold
                        u64 v20 = At<u64>(loc0, 0x8);  // cold
                        if ((((u32)r7 >> 0) & 1) != 0) {  // cold
                            m45 = v19;  // cold
                            m44 = v20;  // cold
                            goto tail1;  // cold
                        } else {
                            break;
                        }
                    } else {
                        u64 t7 = (u64)(t6 + l2);
                        u64 t8 = (u64)(l1 - t6);
                        if ((u8*)l1 == (u8*)t6) {
                            m45 = t7;
                            m44 = (u64)m20;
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
                goto tail6;
            }
            tail1:;
            {
                At<u64>(self, 0x8) = m45;
                u64 v21 = At<u64>(self, 0x30);
                u64 t9 = (u64)(v21 + m44);
                At<u64>(self, 0x30) = t9;
                goto tail6;
            }
            tail2:;
            {
                u64 v22 = At<u64>(loc10, 0x0);
                u64 m49;
                u64 m50;
                if (m47 != 0) {
                    u64 v23 = At<u64>(loc10, 0x8);  // cold
                    u64 t10 = (u64)(-m46);  // cold
                    u64 t11 = (u64)((v22 > m46) ? v22 : m46);  // cold
                    u64 t12 = (u64)(m46 + v23);  // cold
                    u64 t13 = (u64)(t12 - 0x1ull);  // cold
                    u64 t14 = (u64)(t13 & t10);  // cold
                    u64 t15 = (u64)(t14 + m47);  // cold
                    m49 = t11;  // cold
                    m50 = t15;  // cold
                } else {
                    u64 v24 = At<u64>(loc10, 0x8);
                    m49 = v22;
                    m50 = v24;
                }
                m54 = m49;
                m55 = m50;
                goto tail3;
            }
            tail3:;
            {
                At<u64>(loc10, 0x0) = m54;
                At<u64>(loc10, 0x8) = m55;
                goto tail6;
            }
            tail6:;
            u32 t16 = (u32)((u32)l0 + 0x1u);
            if (t16 != t0) {
                l0 = (u64)t16;
                continue;
            } else {
                break;
            }
        }
        u64 v25 = At<u64>(loc10, 0x0);
        u64 v26 = At<u64>(loc10, 0x8);
        m89 = v25;
        m84 = v26;
    }
    return Pair2{m89, m84};
}

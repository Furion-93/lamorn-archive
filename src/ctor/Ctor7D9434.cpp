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

Pair2 Fn_710041DBE0(void*, f32, f32, f32, f32) __asm__("Fn_710041DBE0");
Pair2 Fn_71007D96A0(void*, void*, f32, f32, f32, f32) __asm__("Fn_71007D96A0");
void Fn_71007D9760(void*, void*, f32, f32, f32, f32) __asm__("Fn_71007D9760");
Floats4f Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");
Pair2 Fn_MeasureSkipArrays3A6A28(void*) __asm__("_Z23MeasureSkipArrays3A6A28R12CInputStream");

struct Obj7D9434 {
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

Pair2 Fn_71007D9434(Obj7D9434* self) __asm__("Fn_71007D9434");

// 0x71007D9434
Pair2 Fn_71007D9434(Obj7D9434* self) {
    alignas(16) u8 loc0[0x10];
    alignas(16) u8 loc10[0x10];
    alignas(4) u8 loc3C[0x4];
    At<u64>(loc10, 0x0) = 0x1;
    At<u64>(loc10, 0x8) = 0x0;
    u64 r0 = Fn_CInputStream_ReadShort(self);
    u32 t0 = (u32)((u32)r0 & 0xFFFFu);
    u64 m90;
    u64 m86;
    if ((u32)((u32)r0 & 0xFFFFu) == 0) {
        m90 = 0x1;  // cold
        m86 = 0x0;  // cold
    } else {
        u64 l0 = 0x0;
        for (;;) {
            u32 v0 = (u32)self->mUnk29;
            At<u32>(loc3C, 0x0) = 0x0;
            u32 m6;
            f32 m0;
            f32 m1;
            f32 m2;
            f32 m3;
            if (v0 == 0) {
                Floats4f r1 = Fn_CInputStream_Read(self, (loc3C + 0x0), 0x4, 0x0);  // cold
                u32 v1 = At<u32>(loc3C, 0x0);  // cold
                m6 = v1;  // cold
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
            At<u16>(loc3C, 0x0) = 0x0;
            u32 m15;
            u32 m18;
            u32 m17;
            f32 m9;
            f32 m10;
            f32 m11;
            f32 m12;
            if (v7 == 0) {
                At<u32>(loc0, 0x8) = m8;  // cold
                Floats4f r2 = Fn_CInputStream_Read(self, (loc3C + 0x0), 0x2, 0x0);  // cold
                u32 v8 = At<u32>(loc0, 0x8);  // cold
                u32 v9 = (u32)At<u16>(loc3C, 0x0);  // cold
                u32 v10 = self->mUnk38;  // cold
                m15 = v10;  // cold
                m18 = v9;  // cold
                m17 = v8;  // cold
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
                m15 = v6;
                m18 = v13;
                m17 = m8;
                m9 = m0;
                m10 = m1;
                m11 = m2;
                m12 = m3;
            }
            u32 m19;
            if (m15 == 0) {
                u32 t4 = (u32)(u32)(((m18 >> 8) & 0x00FF00FF) | ((m18 & 0x00FF00FF) << 8));  // cold
                m19 = t4;  // cold
            } else {
                m19 = m18;
            }
            u64 m46;
            u64 m48;
            u64 m51;
            u64 m50;
            u64 m58;
            u64 m59;
            if ((s32)m17 <= (s32)0x133C4724u) {
                if (m17 == 0xE031659Au) {
                    Pair2 p3 = Fn_710041DBE0(self, m9, m10, m11, m12);
                    u64 r3 = p3.x;
                    u64 y3 = p3.y;
                    m51 = y3;
                    m50 = r3;
                    goto tail2;
                }
                if (!(m17 == 0xF3EC0D60u)) {
                    goto tail0;
                }
                Pair2 p4 = Fn_71007D96A0((loc10 + 0x0), self, m9, m10, m11, m12);
                u64 r4 = p4.x;
                u64 y4 = p4.y;
                At<u64>(loc10, 0x0) = r4;
                At<u64>(loc10, 0x8) = y4;
            } else {
                if (m17 == 0x133C4725u) {
                    goto tail4;
                }
                {
                    if (m17 == 0x7FC829DAu) {
                        goto tail4;
                    }
                    if (m17 != 0x36B5003Eu) {
                        goto tail0;
                    }
                    Fn_71007D9760((loc10 + 0x0), self, m9, m10, m11, m12);
                    goto tail5;
                }
                tail4:;
                {
                    Pair2 p6 = Fn_MeasureSkipArrays3A6A28(self);
                    u64 r6 = p6.x;
                    u64 y6 = p6.y;
                    m51 = y6;
                    m50 = r6;
                    goto tail2;
                }
                tail5:;
            }
            goto tail6;
            tail0:;
            {
                u64 v15 = At<u64>(self, 0x8);
                if (!(m19 != 0)) {
                    m46 = v15;
                    m48 = (u64)m19;
                    goto tail1;
                }
                u64 v16 = self->mUnk10;
                u64 l1 = (u64)m19;
                u64 l2 = v15;
                for (;;) {
                    u64 t5 = (u64)(v16 - l2);
                    u64 t6 = (u64)((l1 < t5) ? l1 : t5);
                    if (t6 == 0) {
                        u64 v17 = self->mUnk00;  // cold
                        u64 v18 = At<u64>((void*)v17, 0x20);  // cold
                        At<u64>(loc0, 0x0) = l2;  // cold
                        At<u64>(loc0, 0x8) = (u64)m19;  // cold
                        u64 r7 = ((u64 (*)(void*, u64))v18)(self, l1);  // cold
                        u64 v19 = At<u64>(loc0, 0x0);  // cold
                        u64 v20 = At<u64>(loc0, 0x8);  // cold
                        if ((((u32)r7 >> 0) & 1) != 0) {  // cold
                            m46 = v19;  // cold
                            m48 = v20;  // cold
                            goto tail1;  // cold
                        } else {
                            break;
                        }
                    } else {
                        u64 t7 = (u64)(t6 + l2);
                        u64 t8 = (u64)(l1 - t6);
                        if ((u8*)l1 == (u8*)t6) {
                            m46 = t7;
                            m48 = (u64)m19;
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
                u64 v21 = At<u64>(self, 0x30);
                At<u64>(self, 0x8) = m46;
                u64 t9 = (u64)(v21 + m48);
                At<u64>(self, 0x30) = t9;
                goto tail6;
            }
            tail2:;
            {
                u64 v22 = At<u64>(loc10, 0x0);
                u64 m53;
                u64 m54;
                if (m51 != 0) {
                    u64 v23 = At<u64>(loc10, 0x8);  // cold
                    u64 t10 = (u64)(-m50);  // cold
                    u64 t11 = (u64)((v22 > m50) ? v22 : m50);  // cold
                    u64 t12 = (u64)(m50 + v23);  // cold
                    u64 t13 = (u64)(t12 - 0x1ull);  // cold
                    u64 t14 = (u64)(t13 & t10);  // cold
                    u64 t15 = (u64)(t14 + m51);  // cold
                    m53 = t11;  // cold
                    m54 = t15;  // cold
                } else {
                    u64 v24 = At<u64>(loc10, 0x8);
                    m53 = v22;
                    m54 = v24;
                }
                m58 = m53;
                m59 = m54;
                goto tail3;
            }
            tail3:;
            {
                At<u64>(loc10, 0x0) = m58;
                At<u64>(loc10, 0x8) = m59;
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
        m90 = v25;
        m86 = v26;
    }
    return Pair2{m90, m86};
}

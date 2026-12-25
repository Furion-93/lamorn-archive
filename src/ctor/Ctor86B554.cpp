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
Pair2 Fn_7100545BF8(void*, f32, f32, f32, f32) __asm__("Fn_7100545BF8");
Floats4f Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");

struct Obj86B554 {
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

Pair2 Fn_710086B554(Obj86B554* self) __asm__("Fn_710086B554");

// 0x710086B554
Pair2 Fn_710086B554(Obj86B554* self) {
    alignas(16) u8 frame[0x20];
    u64 r0 = Fn_CInputStream_ReadShort(self);
    u32 t0 = (u32)((u32)r0 & 0xFFFFu);
    if ((u32)((u32)r0 & 0xFFFFu) == 0) {
        At<u64>(frame, 0x8) = 0x0;
        At<u64>(frame, 0x10) = 0x1;
    } else {
        At<u64>(frame, 0x8) = 0x0;
        At<u64>(frame, 0x10) = 0x1;
        u64 l0 = 0x0;
        for (;;) {
            u32 v0 = (u32)self->mUnk29;
            At<u32>(frame, 0x18) = 0x0;
            u32 m6;
            f32 m0;
            f32 m1;
            f32 m2;
            f32 m3;
            if (v0 == 0) {
                Floats4f r1 = Fn_CInputStream_Read(self, (frame + 0x18), 0x4, 0x0);
                u32 v1 = At<u32>(frame, 0x18);
                m6 = v1;
                m0 = r1.f0;
                m1 = r1.f1;
                m2 = r1.f2;
                m3 = r1.f3;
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
            u32 m9;
            if (v6 == 0) {
                u32 t2 = (u32)__builtin_bswap32(m6);  // cold
                m9 = t2;  // cold
            } else {
                m9 = m6;
            }
            u32 v7 = (u32)self->mUnk29;
            At<u16>(frame, 0x1C) = 0x0;
            u32 m18;
            u32 m17;
            f32 m10;
            f32 m11;
            f32 m12;
            f32 m13;
            if (v7 == 0) {
                Floats4f r2 = Fn_CInputStream_Read(self, (frame + 0x1C), 0x2, 0x0);
                u32 v8 = (u32)At<u16>(frame, 0x1C);
                u32 v9 = self->mUnk38;
                m18 = v9;
                m17 = v8;
                m10 = r2.f0;
                m11 = r2.f1;
                m12 = r2.f2;
                m13 = r2.f3;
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
                m10 = m0;
                m11 = m1;
                m12 = m2;
                m13 = m3;
            }
            u32 m19;
            if (m18 == 0) {
                u32 t4 = (u32)(u32)(((m17 >> 8) & 0x00FF00FF) | ((m17 & 0x00FF00FF) << 8));  // cold
                m19 = t4;  // cold
            } else {
                m19 = m17;
            }
            u64 m34;
            u64 m38;
            u64 m39;
            if ((s32)m9 <= (s32)0x1C52578Cu) {
                if (m9 == 0xAB8ED281u) {
                    goto tail2;
                } else {
                    if (m9 == 0xF0A77D93u) {
                        goto tail2;
                    } else {
                        goto tail0;
                    }
                }
            }
            {
                if (m9 == 0x1C52578Du) {
                    goto tail2;
                }
                if (m9 == 0x4B143307u) {
                    goto tail2;
                }
                if (m9 != 0x623CC750u) {
                    goto tail0;
                }
                Pair2 p3 = Fn_7100545BF8(self, m10, m11, m12, m13);
                u64 r3 = p3.x;
                u64 y3 = p3.y;
                if (!(y3 == 0)) {
                    m38 = r3;
                    m39 = y3;
                    goto tail3;
                }
                goto tail7;
            }
            tail0:;
            {
                u64 v14 = At<u64>(self, 0x8);
                if (!(m19 != 0)) {
                    m34 = v14;
                    goto tail1;
                }
                u64 v15 = self->mUnk10;
                u64 l1 = (u64)m19;
                u64 l2 = v14;
                for (;;) {
                    u64 t5 = (u64)(v15 - l2);
                    u64 t6 = (u64)((l1 < t5) ? l1 : t5);
                    if (t6 == 0) {
                        u64 v16 = self->mUnk00;
                        u64 v17 = At<u64>((void*)v16, 0x20);
                        u64 r4 = ((u64 (*)(void*, u64))v17)(self, l1);
                        if ((((u32)r4 >> 0) & 1) != 0) {
                            m34 = l2;
                            goto tail1;
                        } else {
                            break;
                        }
                    } else {
                        u64 t7 = (u64)(t6 + l2);
                        u64 t8 = (u64)(l1 - t6);
                        if ((u8*)l1 == (u8*)t6) {
                            m34 = t7;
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
                goto tail7;
            }
            tail1:;
            {
                u64 v18 = At<u64>(self, 0x30);
                At<u64>(self, 0x8) = m34;
                u64 t9 = (u64)(v18 + (u64)m19);
                At<u64>(self, 0x30) = t9;
                goto tail7;
            }
            tail2:;
            {
                Pair2 p5 = Fn_710041DBE0(self, m10, m11, m12, m13);
                u64 r5 = p5.x;
                u64 y5 = p5.y;
                if (!(y5 == 0)) {
                    m38 = r5;
                    m39 = y5;
                    goto tail3;
                }
                goto tail7;
            }
            tail3:;
            {
                u64 v19 = At<u64>(frame, 0x10);
                u64 t10 = (u64)(-m38);
                u64 t11 = (u64)((v19 > m38) ? v19 : m38);
                u64 v20 = At<u64>(frame, 0x8);
                u64 t12 = (u64)(v20 + m38);
                u64 t13 = (u64)(t12 - 0x1ull);
                u64 t14 = (u64)(t13 & t10);
                u64 t15 = (u64)(t14 + m39);
                At<u64>(frame, 0x8) = t15;
                At<u64>(frame, 0x10) = t11;
                goto tail7;
            }
            tail7:;
            u32 t16 = (u32)((u32)l0 + 0x1u);
            if (t16 != t0) {
                l0 = (u64)t16;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v21 = At<u64>(frame, 0x8);
    u64 v22 = At<u64>(frame, 0x10);
    return Pair2{v22, v21};
}

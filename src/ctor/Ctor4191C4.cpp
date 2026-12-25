// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj4191C4 {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
};

u64 Fn_71004191C4(Obj4191C4* self, u32 a1, u32 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71004191C4");

// 0x71004191C4
u64 Fn_71004191C4(Obj4191C4* self, u32 a1, u32 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u32 v0 = self->mUnk0C;
    u32 v1 = self->mUnk08;
    u32 t0 = (u32)(v0 - (u32)a2);
    u32 m40;
    u32 m39;
    u64 m36;
    if (v0 >= (u32)a2) {
        u32 t1 = (u32)(0xFFFFFFFFu << ((u32)a2 & 31));  // cold
        u32 t2 = (u32)(((u32)a2 == 0x20u) ? 0xFFFFFFFFu : ~t1);  // cold
        u32 t3 = (u32)(t2 & (u32)a1);  // cold
        u32 t4 = (u32)(t3 << (t0 & 31));  // cold
        u32 t5 = (u32)(t4 | v1);  // cold
        m40 = t5;  // cold
        m39 = t0;  // cold
        m36 = (u64)(u64)self;  // cold
    } else {
        u32 t6 = (u32)((u32)a2 - v0);
        u64 v2 = self->mUnk00;
        u32 t7 = (u32)(0xFFFFFFFFu << (v0 & 31));
        u32 t8 = (u32)((u32)a1 >> (t6 & 31));
        u32 t9 = (u32)((v0 == 0x20u) ? 0xFFFFFFFFu : ~t7);
        u32 t10 = (u32)(t8 & t9);
        u32 t11 = (u32)(t10 | v1);
        u32 t12 = (u32)__builtin_bswap32(t11);
        self->mUnk08 = t12;
        self->mUnk0C = 0x0;
        u64 v3 = At<u64>((void*)v2, 0x28);
        At<void*>((void*)v2, 0x28) = (u8*)v3 + 0x4;
        u64 v4 = At<u64>((void*)v2, 0x8);
        u64 v5 = At<u64>((void*)v2, 0x10);
        u64 m29;
        if ((u64)((u64)v4 + 0x4) > v5) {
            u64 m20;  // cold
            f32 l0 = f0;  // cold
            f32 l1 = f1;  // cold
            f32 l2 = f2;  // cold
            f32 l3 = f3;  // cold
            f32 l4 = f4;  // cold
            f32 l5 = f5;  // cold
            f32 l6 = f6;  // cold
            f32 l7 = f7;  // cold
            u64 l8 = (u64)(u64)self;  // cold
            u64 l9 = v4;  // cold
            u64 l10 = 0x4;  // cold
            u64 l11 = a3;  // cold
            u64 l12 = a4;  // cold
            u64 l13 = a5;  // cold
            u64 l14 = a6;  // cold
            u64 l15 = a7;  // cold
            for (;;) {  // warm 10
                u64 t18 = (u64)((u64)((u64)self + 0xC) - l10);  // warm 10
                u64 v6 = At<u64>((void*)v2, 0x10);  // cold
                u64 t13 = (u64)(v6 - l9);  // cold
                u64 t14 = (u64)((l10 < t13) ? l10 : t13);  // cold
                u64 m14;  // cold
                u64 m12;  // cold
                u64 m13;  // cold
                if (t14 == 0) {  // cold
                    u64 m5;
                    u64 m6;
                    if (l9 == 0) {
                        m5 = l8;  // cold
                        m6 = l9;  // cold
                    } else {
                        u64 v7 = At<u64>((void*)v2, 0x0);  // warm 1
                        u64 v8 = At<u64>((void*)v2, 0x20);  // warm 1
                        u64 v9 = At<u64>((void*)v7, 0x10);  // warm 1
                        u64 r0 = ((u64 (*)(u64, u64, u64))v9)(v2, v8, l9);  // warm 1
                        u32 v10 = (u32)At<u8>((void*)v2, 0x34);  // warm 1
                        if (v10 != 0) {  // warm 1
                            u64 v11 = At<u64>((void*)v2, 0x20);  // cold
                            u64 v12 = At<u64>((void*)v2, 0x8);  // cold
                            u64 v13 = At<u64>((void*)v2, 0x10);  // cold
                            u64 t15 = (u64)(v11 + v12);  // cold
                            At<u64>((void*)v2, 0x20) = t15;  // cold
                            u64 t16 = (u64)(v13 - v12);  // cold
                            u64 t17 = (u64)((v13 < v12) ? 0x0ull : t16);  // cold
                            At<u64>((void*)v2, 0x10) = t17;  // cold
                        }
                        At<u64>((void*)v2, 0x8) = 0x0;  // warm 1
                        m5 = r0;  // warm 1
                        m6 = 0x0;  // warm 1
                    }
                    m14 = l10;
                    m12 = m5;
                    m13 = m6;
                } else {
                    u64 v14 = At<u64>((void*)v2, 0x20);  // cold
                    u64 t19 = (u64)(v14 + l9);  // cold
                    u64 r1 = Fn_memcpy(t19, t18, t14);  // cold
                    u64 v15 = At<u64>((void*)v2, 0x8);  // cold
                    u64 t20 = (u64)(l10 - t14);  // cold
                    u64 t21 = (u64)(v15 + t14);  // cold
                    At<u64>((void*)v2, 0x8) = t21;  // cold
                    m14 = t20;  // cold
                    m12 = r1;  // cold
                    m13 = t21;  // cold
                }
                if (m14 != 0) {  // cold
                    u64 nl8 = m12;  // cold
                    u64 nl9 = m13;  // cold
                    u64 nl10 = m14;  // cold
                    l8 = nl8;  // cold
                    l9 = nl9;  // cold
                    l10 = nl10;  // cold
                    continue;  // warm 10
                } else {
                    m20 = m12;  // cold
                    break;  // warm 10
                }
            }
            m29 = m20;  // cold
        } else {
            u64 v16 = At<u64>((void*)v2, 0x20);
            u32 v17 = self->mUnk08;
            u64 t22 = (u64)((u8*)v16) + v4;
            At<u32>((void*)t22, 0x0) = v17;
            u64 v18 = At<u64>((void*)v2, 0x8);
            At<void*>((void*)v2, 0x8) = (u8*)v18 + 0x4;
            m29 = (u64)(u64)self;
        }
        u32 t23 = (u32)(0xFFFFFFFFu << (t6 & 31));
        u32 t24 = (u32)((t6 == 0x20u) ? 0xFFFFFFFFu : ~t23);
        u32 t25 = (u32)(-t6);
        u32 t26 = (u32)(0x20u - t6);
        u32 t27 = (u32)(t24 & (u32)a1);
        u32 t28 = (u32)(t27 << (t25 & 31));
        m40 = t28;
        m39 = t26;
        m36 = m29;
    }
    self->mUnk08 = m40;
    self->mUnk0C = m39;
    return m36;
}

// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj419344 {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
};

void Init419344(Obj419344* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100419344
void Init419344(Obj419344* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u32 t0 = __builtin_bit_cast(u32, f0);
    u32 v0 = self->mUnk0C;
    u32 t1 = (u32)(v0 - 0x20u);
    u32 v1 = self->mUnk08;
    u32 m19;
    u32 m18;
    u64 m16;
    if (v0 >= 0x20u) {
        u32 t2 = (u32)(t0 << (v0 & 31));
        u32 t3 = (u32)(t2 | v1);
        m19 = t3;
        m18 = t1;
        m16 = (u64)(u64)self;
    } else {
        u64 v2 = self->mUnk00;
        u32 t4 = (u32)(0x20u - v0);
        u32 t5 = (u32)(-v0);
        u32 t6 = (u32)(0xFFFFFFFFu << (v0 & 31));
        u32 t7 = (u32)(t0 >> (t5 & 31));
        u32 t8 = (u32)(t7 & ~ t6);
        u32 t9 = (u32)(t8 | v1);
        u32 t10 = (u32)__builtin_bswap32(t9);
        self->mUnk08 = t10;
        self->mUnk0C = 0x0;
        u64 v3 = At<u64>((void*)v2, 0x28);
        At<void*>((void*)v2, 0x28) = (u8*)v3 + 0x4;
        u64 v4 = At<u64>((void*)v2, 0x8);
        u64 v5 = At<u64>((void*)v2, 0x10);
        u64 m13;
        if ((u64)(u64)((u8*)v4 + 0x4) > v5) {
            u64 m8;
            f32 l0 = f0;
            f32 l1 = f1;
            f32 l2 = f2;
            f32 l3 = f3;
            f32 l4 = f4;
            f32 l5 = f5;
            f32 l6 = f6;
            f32 l7 = f7;
            u64 l8 = (u64)(u64)self;
            u64 l9 = v4;
            u64 l10 = 0x4;
            u64 l11 = a3;
            u64 l12 = a4;
            u64 l13 = a5;
            u64 l14 = a6;
            u64 l15 = a7;
            for (;;) {
                u64 v6 = At<u64>((void*)v2, 0x10);
                u64 t11 = (u64)(v6 - l9);
                u64 t12 = (u64)((l10 < t11) ? l10 : t11);
                u64 m6;
                u64 m4;
                u64 m5;
                if (t12 == 0) {
                    u64 m1;
                    u64 m2;
                    if (l9 == 0) {
                        m1 = l8;
                        m2 = l9;
                    } else {
                        u64 v7 = At<u64>((void*)v2, 0x0);
                        u64 v8 = At<u64>((void*)v2, 0x20);
                        u64 v9 = At<u64>((void*)v7, 0x10);
                        u64 r0 = ((u64 (*)(u64, u64, u64))v9)(v2, v8, l9);
                        u32 v10 = (u32)At<u8>((void*)v2, 0x34);
                        if (v10 != 0) {
                            u64 v11 = At<u64>((void*)v2, 0x20);
                            u64 v12 = At<u64>((void*)v2, 0x8);
                            u64 v13 = At<u64>((void*)v2, 0x10);
                            u64 t13 = (u64)(v11 + v12);
                            At<u64>((void*)v2, 0x20) = t13;
                            u64 t14 = (u64)(v13 - v12);
                            u64 t15 = (u64)((v13 < v12) ? 0x0ull : t14);
                            At<u64>((void*)v2, 0x10) = t15;
                        }
                        At<u64>((void*)v2, 0x8) = 0x0;
                        m1 = r0;
                        m2 = 0x0;
                    }
                    m6 = l10;
                    m4 = m1;
                    m5 = m2;
                } else {
                    u64 v14 = At<u64>((void*)v2, 0x20);
                    u64 t16 = (u64)((u64)(u64)((u8*)self + 0xC) - l10);
                    u64 t17 = (u64)(v14 + l9);
                    u64 r1 = Fn_memcpy(t17, t16, t12);
                    u64 v15 = At<u64>((void*)v2, 0x8);
                    u64 t18 = (u64)(l10 - t12);
                    u64 t19 = (u64)(v15 + t12);
                    At<u64>((void*)v2, 0x8) = t19;
                    m6 = t18;
                    m4 = r1;
                    m5 = t19;
                }
                if (m6 != 0) {
                    u64 nl8 = m4;
                    u64 nl9 = m5;
                    u64 nl10 = m6;
                    l8 = nl8;
                    l9 = nl9;
                    l10 = nl10;
                    continue;
                } else {
                    m8 = m4;
                    break;
                }
            }
            m13 = m8;
        } else {
            u64 v16 = At<u64>((void*)v2, 0x20);
            u32 v17 = self->mUnk08;
            u64 t20 = (u64)((u8*)v16) + v4;
            At<u32>((void*)t20, 0x0) = v17;
            u64 v18 = At<u64>((void*)v2, 0x8);
            At<void*>((void*)v2, 0x8) = (u8*)v18 + 0x4;
            m13 = (u64)(u64)self;
        }
        u32 t21 = (u32)(0xFFFFFFFFu << (t4 & 31));
        u32 t22 = (u32)((v0 == 0x0u) ? 0xFFFFFFFFu : ~t21);
        u32 t23 = (u32)(t22 & t0);
        u32 t24 = (u32)(t23 << (v0 & 31));
        m19 = t24;
        m18 = v0;
        m16 = m13;
    }
    self->mUnk08 = m19;
    self->mUnk0C = m18;

}

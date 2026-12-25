// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101833090[] __asm__("g_7101833090") __attribute__((aligned(8)));
extern u8 G_71018330A8[] __asm__("g_71018330A8") __attribute__((aligned(8)));

struct ObjDC8388 {
    u64 mUnk00;  // 0x00
};

Pair2 Fn_7100DC8388(ObjDC8388* self) __asm__("Fn_7100DC8388");

// 0x7100DC8388
Pair2 Fn_7100DC8388(ObjDC8388* self) {
    u64 v0 = At<u64>(G_7101833090, 0x8);
    u64 v1 = At<u64>(G_7101833090, 0x28);
    u64 t0 = (u64)(v0 + (v1 << 3));
    u64 m6;
    void* m14;
    if ((s64)v1 < (s64)0x1ull) {
        m6 = v0;  // cold
        m14 = self;  // cold
    } else {
        u64 v2 = self->mUnk00;
        u64 t1 = (u64)(v1 & 0x1FFFFFFFFFFFFFFFull);
        u64 m0;
        u64 l0 = v0;
        u64 l1 = t1;
        u64 l2 = 0x0;
        bool again;
#pragma nounroll
        do {  // warm
            u64 t2 = (u64)(l1 >> 1);  // warm
            u64 t3 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1));  // warm
            u64 t4 = (u64)(l1 + t3);  // warm
            u64 t5 = (u64)&((u64*)(l0))[t2];  // warm
            u64 v3 = At<u64>((void*)t5, 0x0);  // warm
            u64 t6 = (u64)((v3 < v2) ? t4 : t2);  // warm
            u64 t7 = (u64)((v3 < v2) ? (u64)((u64)t5 + 0x8) : l0);  // warm
            again = (s64)t6 > (s64)0x0ull;  // warm
            m0 = t7;  // warm
            u64 nl0 = t7;  // warm
            u64 nl1 = t6;  // warm
            u64 nl2 = t2;  // warm
            l0 = nl0;  // warm
            l1 = nl1;  // warm
            l2 = nl2;  // warm
        } while (again);  // warm
        m6 = m0;
        m14 = self;
    }
    u64 v4 = (u64)(s32)At<u32>(G_7101833090, 0);
    u64 m20;
    u64 m26;
    if (t0 == m6) {
        goto tail0;
    }
    {
        u64 v5 = At<u64>((void*)m14, 0x0);
        u64 v6 = At<u64>((void*)m6, 0x0);
        if (!(v5 >= v6)) {
            goto tail0;
        }
        m26 = m6;
        goto tail2;
    }
    tail0:;
    {
        if (v1 == v4) {
            m20 = t0;
            goto tail1;
        }
        u64 v7 = At<u64>((void*)m14, 0x0);
        u64 t8 = (u64)(v0 + (v4 << 3));
        u64 t9 = (u64)(v4 << 3);
        u64 t10 = (u64)(t9 - (v1 << 3));
        u64 l3 = t0;
        u64 l4 = t10;
        for (;;) {
            u64 v8 = At<u64>((void*)l3, 0x0);
            if (v8 == v7) {
                m20 = l3;
                goto tail1;
            } else {
                u64 t11 = (u64)(l4 - 0x8ull);
                if (l4 != 0x8ull) {
                    u64 nl3 = (u64)((u64)l3 + 0x8);
                    u64 nl4 = t11;
                    l3 = nl3;
                    l4 = nl4;
                    continue;
                } else {
                    break;
                }
            }
        }
        m26 = t8;
        goto tail2;
    }
    tail1:;
    {
        m26 = m20;
        goto tail2;
    }
    tail2:;
    u64 t12 = (u64)(m26 - v0);
    u64 v9 = At<u64>(G_71018330A8, 0);
    u64 t13 = (u64)(v9 + (t12 << 1));
    return Pair2{m26, t13};
}


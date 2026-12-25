// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjEE98EC {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x8];
    u64 mUnk28;  // 0x28
};

Pair2 Fn_7100EE98EC(ObjEE98EC* self, u8* a1) __asm__("Fn_7100EE98EC");

// 0x7100EE98EC
Pair2 Fn_7100EE98EC(ObjEE98EC* self, u8* a1) {
    u64 v0 = self->mUnk08;
    u64 v1 = self->mUnk28;
    u64 t0 = (u64)&((f32*)(v0))[v1];
    u64 m14;
    void* m6;
    if ((s64)v1 < (s64)0x1ull) {
        m14 = v0;  // cold
        m6 = a1;  // cold
    } else {
        u32 v2 = At<u32>(a1, 0x0);
        u64 t1 = (u64)(v1 & 0x3FFFFFFFFFFFFFFFull);
        u64 m5;
        u64 l0 = t1;
        u64 l1 = 0x0;
        u64 l2 = v0;
        for (;;) {
            u64 t2 = (u64)(l0 >> 1);
            u64 t3 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l0 >> 1));
            u64 t4 = (u64)(l0 + t3);
            u64 t5 = (u64)&((f32*)(l2))[t2];
            u32 v3 = At<u32>((void*)t5, 0x0);
            u64 t6 = (u64)((v3 < v2) ? t4 : t2);
            u64 t7 = (u64)((v3 < v2) ? (u64)((u64)t5 + 0x4) : l2);
            if ((s64)t6 > (s64)0x0ull) {
                u64 nl0 = t6;
                u64 nl1 = t2;
                u64 nl2 = t7;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m5 = t7;
                break;
            }
        }
        m14 = m5;
        m6 = a1;
    }
    u64 v4 = (u64)(s32)self->mUnk00;
    u64 m19;
    u64 m30;
    if ((u8*)t0 == (u8*)m14) {
        goto tail0;
    }
    {
        u32 v5 = At<u32>((void*)m6, 0x0);
        u32 v6 = At<u32>((void*)m14, 0x0);
        if (!(v5 >= v6)) {
            goto tail0;
        }
        m30 = m14;
        goto tail2;
    }
    tail0:;
    {
        if (!((u8*)v1 != (u8*)v4)) {
            m19 = t0;
            goto tail1;
        }
        u32 v7 = At<u32>((void*)m6, 0x0);
        u64 t8 = (u64)&((f32*)(v0))[v4];
        u64 t9 = (u64)(v4 << 2);
        u64 t10 = (u64)(t9 - (v1 << 2));
        u64 l3 = t0;
        u64 l4 = t10;
        for (;;) {
            u32 v8 = At<u32>((void*)l3, 0x0);
            if (v8 == v7) {
                m19 = l3;
                goto tail1;
            } else {
                u64 t11 = (u64)(l4 - 0x4ull);
                if (l4 == 0x4ull) {
                    break;
                } else {
                    u64 nl3 = (u64)((u64)l3 + 0x4);
                    u64 nl4 = t11;
                    l3 = nl3;
                    l4 = nl4;
                    continue;
                }
            }
        }
        m30 = t8;
        goto tail2;
    }
    tail1:;
    {
        m30 = m19;
        goto tail2;
    }
    tail2:;
    u64 v9 = self->mUnk18;
    u64 t12 = (u64)(m30 - v0);
    u64 t13 = (u64)&((u64*)(v9))[t12];
    return Pair2{m30, t13};
}


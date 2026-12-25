// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_7100AFB46C(u64, void*, u64, u64, f32, f32, f32, f32) __asm__("Fn_7100AFB46C");

struct Obj762C9C {
    u8 mPad0[0x14];
    u16 mUnk14;  // 0x14
};

Pair2 Fn_7100762C9C(Obj762C9C* self, u8* a1, u64 a2, u64 a3, f32 f0, f32 f1, f32 f2, f32 f3) __asm__("Fn_7100762C9C");

// 0x7100762C9C
Pair2 Fn_7100762C9C(Obj762C9C* self, u8* a1, u64 a2, u64 a3, f32 f0, f32 f1, f32 f2, f32 f3) {
    u32 v0 = (u32)self->mUnk14;
    u64 t0 = (u64)((u64)(u64)self + (u64)v0);
    u64 v1 = At<u64>((void*)t0, 0x60);
    if (v1 == 0) {
        goto tail0;
    } else {
        u64 v2 = At<u64>((void*)v1, 0x8);
        u64 v3 = (u64)(s32)At<u32>((void*)v1, 0x0);
        u64 t1 = (u64)(v2 + (v3 << 6));
        u32 v4 = At<u32>(a1, 0x0);
        u64 m6;
        if ((s32)(u32)v3 < (s32)0x1u) {
            m6 = v2;
        } else {
            u64 t2 = (u64)(v3 & 0x3FFFFFFFFFFFFFFull);
            u64 m0;
            u64 l0 = v2;
            u64 l1 = t2;
            u64 l2 = 0x0;
            for (;;) {
                u64 t3 = (u64)(l1 >> 1);
                u64 t4 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1));
                u64 t5 = (u64)(l1 + t4);
                u64 t6 = (u64)(l0 + (t3 << 6));
                u32 v5 = At<u32>((void*)t6, 0x0);
                u64 t7 = (u64)(((s32)v5 < (s32)v4) ? t5 : t3);
                u64 t8 = (u64)(((s32)v5 < (s32)v4) ? (u64)((u64)t6 + 0x40) : l0);
                if ((s64)t7 > (s64)0x0ull) {
                    u64 nl0 = t8;
                    u64 nl1 = t7;
                    u64 nl2 = t3;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    m0 = t8;
                    break;
                }
            }
            m6 = m0;
        }
        if (m6 == t1) {
            goto tail0;
        } else {
            u32 v6 = At<u32>((void*)m6, 0x0);
            if ((s32)v4 >= (s32)v6) {
                return Fn_7100AFB46C(m6, (u8*)a1 + 0x4, a2, a3, f0, f1, f2, f3);  // cold
            } else {
                goto tail0;
            }
        }
    }
    tail0:;
    {
        return {0xFFFFFFFF00000000, 0xFFFFFFFF};
    }
}

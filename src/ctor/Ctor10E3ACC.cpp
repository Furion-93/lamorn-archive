// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj10E3ACC {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

u32 Get10E3ACC(Obj10E3ACC* self, u8* a1);

// 0x71010E3ACC
u32 Get10E3ACC(Obj10E3ACC* self, u8* a1) {
    u64 v0 = self->mUnk08;
    u32 v1 = At<u32>(a1, 0x0);
    u64 v2 = At<u64>((void*)v0, 0xA8);
    u64 v3 = (u64)(s32)At<u32>((void*)v0, 0x8);
    u64 t0 = (u64)(v2 + (v3 << 2));
    u64 m6;
    if ((s32)(u32)v3 < (s32)0x1u) {
        m6 = v2;
    } else {
        u64 t1 = (u64)(v3 & 0x3FFFFFFFFFFFFFFFull);
        u64 m0;
        u64 l0 = v2;
        u64 l1 = t1;
        bool again;
#pragma nounroll
        do {  // warm
            u64 t2 = (u64)(l1 >> 1);  // warm
            u64 t3 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1));  // warm
            u64 t4 = (u64)(l1 + t3);  // warm
            u64 t5 = (u64)&((f32*)(l0))[t2];  // warm
            u32 v4 = At<u32>((void*)t5, 0x0);  // warm
            u64 t6 = (u64)((v4 < v1) ? t4 : t2);  // warm
            u64 t7 = (u64)((v4 < v1) ? (u64)(u64)((u8*)t5 + 0x4) : l0);  // warm
            again = (s64)t6 > (s64)0x0ull;  // warm
            m0 = t7;  // warm
            u64 nl0 = t7;  // warm
            u64 nl1 = t6;  // warm
            l0 = nl0;  // warm
            l1 = nl1;  // warm
        } while (again);  // warm
        m6 = m0;
    }
    if (t0 == m6) {
        return 0x0;
    } else {
        u32 v5 = At<u32>((void*)m6, 0x0);
        if (v5 <= v1) {
            u64 v6 = At<u64>((void*)v0, 0xF0);  // cold
            if (v6 == 0) {  // cold
                return 0x0;
            } else {  // cold
                u64 t8 = (u64)(m6 - v2);
                u64 t9 = (u64)((s64)t8 >> 2);
                u64 t10 = (u64)((u8*)v6) + t9;
                u32 v7 = (u32)At<u8>((void*)t10, 0x0);
                u32 t11 = (u32)((v7 != 0x0u) ? 1 : 0);
                return t11;
            }
        } else {
            return 0x0;
        }
    }
}

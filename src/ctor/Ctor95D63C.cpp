// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Result Fn_StartDefaultStream7F3F80(void*, u64) __asm__("_Z24StartDefaultStream7F3F80P19StreamStarter7F3F80P12StreamSource");

struct Obj95D63C {
    u8 mPad0[0x88];
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x4];
    u64 mUnk90;  // 0x90
    u8 mPad98[0x8];
    u64 mUnkA0;  // 0xA0
};

void Init95D63C(Obj95D63C* self, u8* a1);

// 0x710095D63C
void Init95D63C(Obj95D63C* self, u8* a1) {
    alignas(4) u8 locC[0x4];
    u64 v0 = self->mUnk90;
    u64 v1 = (u64)(s32)self->mUnk88;
    u64 t0 = (u64)(v0 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x14u);
    u64 m7;
    void* m6;
    if ((s32)(u32)v1 < (s32)0x1u) {
        m7 = v0;
        m6 = a1;
    } else {
        u64 t1 = (u64)&((f32*)(v1))[v1];
        u32 v2 = At<u32>(a1, 0x0);
        u64 t2 = (u64)(t1 << 2);
        u64 t3 = (u64)(((unsigned __int128)(u64)t2 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
        u64 t4 = (u64)(t3 >> 4);
        u64 m0;
        u64 l0 = v0;
        u64 l1 = t4;
        bool again;
#pragma nounroll
        do {  // warm
            u64 t5 = (u64)(l1 >> 1);  // warm
            u64 t6 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1));  // warm
            u64 t7 = (u64)(l1 + t6);  // warm
            u64 t8 = (u64)(l0 + t5 * 0x14ull);  // warm
            u32 v3 = At<u32>((void*)t8, 0x0);  // warm
            u64 rt0 = t8 + 0x14;  // warm
            u64 t9 = (u64)((v3 < v2) ? t7 : t5);  // warm
            u64 t10 = (u64)((v3 < v2) ? rt0 : l0);  // warm
            again = (s64)t9 > (s64)0x0ull;  // warm
            m0 = t10;  // warm
            u64 nl0 = t10;  // warm
            u64 nl1 = t9;  // warm
            l0 = nl0;  // warm
            l1 = nl1;  // warm
        } while (again);  // warm
        m7 = m0;
        m6 = a1;
    }
    if (!(t0 == m7)) {
        u32 v4 = At<u32>((void*)m6, 0x0);
        u32 v5 = At<u32>((void*)m7, 0x0);
        if (v4 >= v5) {
            u64 v6 = self->mUnkA0;  // cold
            if (!(v6 == 0)) {  // cold
                u64 t11 = (u64)(m7 - v0);
                u64 t12 = (u64)(t11 >> 2);
                u64 t13 = (u64)(v6 + t12 * 0x3333333333333340ull);
                new ((locC + 0x0)) Result(Fn_StartDefaultStream7F3F80(self, t13));
            }
        }
    }
}

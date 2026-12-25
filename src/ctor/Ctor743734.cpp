// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100744008(void*, u64, u64) __asm__("Fn_7100744008");
void Fn_Init743878(void*, u64, void*) __asm__("_Z10Init743878P9Obj743878mPh");

struct Obj743734 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u64 mUnk18;  // 0x18
};

u64 Get743734(Obj743734* self, u8* a1, u64 a2);

// 0x7100743734
u64 Get743734(Obj743734* self, u8* a1, u64 a2) {
    u32 v0 = self->mUnk00;
    u64 v1 = self->mUnk08;
    u64 m6;
    void* m7;
    if ((s32)v0 < (s32)0x1u) {
        m6 = v1;
        m7 = a1;
    } else {
        u32 v2 = At<u32>(a1, 0x0);
        u64 m0;
        u64 l0 = v1;
        u64 l1 = (u64)v0;
        bool again;
#pragma nounroll
        do {  // warm
            u64 t0 = (u64)(l1 >> 1);  // warm
            u64 t1 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1));  // warm
            u64 t2 = (u64)(l1 + t1);  // warm
            u64 t3 = (u64)(l0 + t0 * 0x14ull);  // warm
            u32 v3 = At<u32>((void*)t3, 0x0);  // warm
            u64 t4 = (u64)((v3 < v2) ? t2 : t0);  // warm
            u64 t5 = (u64)((v3 < v2) ? (u64)(u64)((u8*)t3 + 0x14) : l0);  // warm
            again = (s64)t4 > (s64)0x0ull;  // warm
            m0 = t5;  // warm
            u64 nl0 = t5;  // warm
            u64 nl1 = t4;  // warm
            l0 = nl0;  // warm
            l1 = nl1;  // warm
        } while (again);  // warm
        m6 = m0;
        m7 = a1;
    }
    u64 v4 = self->mUnk18;
    u64 t6 = (u64)(m6 - v1);
    u64 t7 = (u64)((s64)t6 >> 2);
    u64 t8 = (u64)(v4 + t7 * 0xCCCCCCCCCCCCCCE8ull);
    u8* early0 = (u8*)self + 0x10;
    Fn_Init743878(self, m6, m7);
    return Fn_7100744008(early0, t8, a2);
}

// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100461E8C(void*, u64) __asm__("Fn_7100461E8C");
u64 Fn_710058C260(void*, u64, void*) __asm__("Fn_710058C260");

struct Obj8FA704 {
    u8 mPad0[0x88];
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x9C];
    u64 mUnk128;  // 0x128
};

void Fn_71008FA704(Obj8FA704* self, u8* a1) __asm__("Fn_71008FA704");

// 0x71008FA704
void Fn_71008FA704(Obj8FA704* self, u8* a1) {
    alignas(4) u8 locC[0x4];
    u32 v0 = At<u32>(a1, 0x14);
    Fn_7100461E8C((locC + 0x0), (u64)v0);
    u32 v1 = self->mUnk88;
    if (!(v1 == 0)) {
        u64 v2 = self->mUnk128;
        u64 l0 = v2;
        u64 l1 = (u64)v1;
        u64 l2 = v2;
        bool again;
#pragma nounroll
        do {  // warm
            u32 v3 = At<u32>(locC, 0x0);  // warm
            u32 v4 = At<u32>((void*)l0, 0xC);  // warm
            u64 m4;  // warm
            u64 m5;  // warm
            u64 m3;  // warm
            if (v3 != v4) {  // warm
                m4 = l1;  // warm
                m5 = l2;  // warm
                m3 = (u64)(u64)(u8*)l0 + 0x40;  // warm
            } else {
                u32 v5 = (u32)At<u8>((void*)l0, 0x38);  // warm
                u64 m1;  // warm
                u64 m2;  // warm
                u64 m0;  // warm
                if (v5 != 0) {  // warm
                    m1 = l1;  // warm
                    m2 = l2;  // warm
                    m0 = (u64)(u64)(u8*)l0 + 0x40;  // warm
                } else {
                    u64 r1 = Fn_710058C260((u8*)self + 0x88, l0, (u8*)l0 + 0x40);  // warm
                    u64 v6 = self->mUnk128;  // warm
                    u32 v7 = self->mUnk88;  // warm
                    m1 = (u64)v7;  // warm
                    m2 = v6;  // warm
                    m0 = r1;  // warm
                }
                m4 = m1;  // warm
                m5 = m2;  // warm
                m3 = m0;  // warm
            }
            u64 t0 = (u64)(s32)(u32)m4;  // warm
            u64 t1 = (u64)(m5 + (t0 << 6));  // warm
            again = m3 != t1;  // warm
            u64 nl0 = m3;  // warm
            u64 nl1 = m4;  // warm
            u64 nl2 = m5;  // warm
            l0 = nl0;  // warm
            l1 = nl1;  // warm
            l2 = nl2;  // warm
        } while (again);  // warm
    }
}

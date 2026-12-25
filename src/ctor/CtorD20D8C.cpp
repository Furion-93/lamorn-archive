// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101AACEF0[] __asm__("g_7101AACEF0") __attribute__((aligned(8)));
void Fn_CopyPairs521250(void*, u32, void*) __asm__("_Z15CopyPairs521250P14PairCopy521250jPK16PairSource521250");

struct ObjD20D8C {
    u8 mPad0[0x4C];
    u32 mUnk4C;  // 0x4C
    u8 mPad50[0x10];
    u32 mUnk60;  // 0x60
};

struct RetD20D8C {
    u8 mPad0[0x18];
};

RetD20D8C InitD20D8C(ObjD20D8C* self, u64 a1, u64 a2, u8* a3);

// 0x7100D20D8C
RetD20D8C InitD20D8C(ObjD20D8C* self, u64 a1, u64 a2, u8* a3) {
    alignas(4) u8 locC[0x44];
    RetD20D8C ret;
    u64 v0 = (u64)(s32)At<u32>(a3, 0x4);
    At<u32>(locC, 0x0) = (u32)v0;
    u64 m3;
    u64 m7;
    if ((u32)v0 == 0) {
        m3 = 0x0;  // cold
        m7 = v0;  // cold
    } else {
        u8* l0 = (u8*)((u64)(u64)(locC + 0x4));
        u64 l1 = (u64)((u64)a3 + 0x8);
        u8* e2 = (u8*)((u64)(l0 + (v0) * 0x8));
        for (;;) {  // warm 2
            u32 v1 = At<u32>((void*)l1, 0x0);  // warm 1
            u32 v2 = At<u32>((void*)l1, 0x4);  // warm 1
            At<u32>(l0, 0x0) = v1;  // warm 1
            At<u32>(l0, 0x4) = v2;  // warm 1
            u8* nl0 = l0 + 0x8;
            if (nl0 != e2) {  // warm 1
                u64 nl1 = (u64)((u64)l1 + 0x8);  // warm 1
                l0 = nl0;  // warm 1
                l1 = nl1;  // warm 1
                continue;  // warm 1
            } else {
                break;  // warm 1
            }
        }
        u32 v3 = At<u32>(locC, 0x4);
        u32 v4 = At<u32>(locC, 0xC);
        m3 = (u64)v3;
        m7 = (u64)v4;
    }
    u32 v5 = self->mUnk4C;
    u32 v6 = At<u32>(G_7101AACEF0, 0);
    u32 v7 = self->mUnk60;
    u32 t1 = (u32)(((u32)m3 == v6) ? v5 : (u32)m3);
    u32 t2 = (u32)(((u32)m7 == v6) ? v7 : (u32)m7);
    u64 t3 = (u64)((u64)t1 | 0x500000000ull);
    u64 t4 = (u64)((u64)t2 | 0x500000000ull);
    At<u64>(locC, 0x4) = t3;
    At<u64>(locC, 0xC) = t4;
    Fn_CopyPairs521250(&ret, (u64)(u32)a2, (locC + 0x0));
    return ret;
}

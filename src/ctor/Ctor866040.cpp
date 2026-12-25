// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};
template <int N>
struct Copy4 {
    u32 mData[N / 4];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj866040 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

void* Init866040(Obj866040* self, u8* a1, u8* a2);

// 0x7100866040
void* Init866040(Obj866040* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x20];
    u32 v0 = At<u32>(a1, 0x0);
    u32 v1 = At<u32>(self, 0x0);
    u64 m1;
    if (v0 >= v1) {
        m1 = (u64)v0;
    } else {
        u64 v2 = At<u64>(self, 0x0);
        u64 v3 = self->mUnk08;
        At<Copy8<16>>(self, 0x0) = At<Copy8<16>>(a1, 0x0);
        At<u64>(a1, 0x0) = v2;
        At<u64>(a1, 0x8) = v3;
        u64 t0 = (u64)(v2 & 0xFFFFFFFFull);
        m1 = t0;
    }
    u32 v6 = At<u32>(a2, 0x0);
    void* m5;
    if (v6 >= (u32)m1) {
        m5 = self;
    } else {
        At<Copy4<12>>(frame, 0x0) = At<Copy4<12>>(a2, 0x4);
        At<Copy8<16>>(a2, 0x0) = At<Copy8<16>>(a1, 0x0);
        u32 v11 = At<u32>(self, 0x0);
        void* m2;
        if (v6 >= v11) {
            m2 = a1;  // cold
        } else {
            At<Copy8<16>>(a1, 0x0) = At<Copy8<16>>(self, 0x0);
            m2 = self;
        }
        At<u32>((void*)m2, 0x0) = v6;
        At<Copy4<12>>((void*)m2, 0x4) = At<Copy4<12>>(frame, 0x0);
        m5 = m2;
    }
    return m5;
}

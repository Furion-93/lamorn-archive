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


struct Obj5B0800 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
};

void* Init5B0800(Obj5B0800* self, u8* a1, u8* a2);

// 0x71005B0800
void* Init5B0800(Obj5B0800* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x30];
    f32 v0 = At<f32>(a1, 0xC);
    f32 v1 = At<f32>(self, 0xC);
    f32 m0;
    if (!(v0 > v1)) {
        m0 = v0;  // cold
    } else {
        u64 v3 = At<u64>(a1, 0x10);
        u64 v5 = self->mUnk00;
        u64 v6 = At<u64>(self, 0x8);
        At<Copy8<16>>(self, 0x0) = At<Copy8<16>>(a1, 0x0);
        u64 v7 = self->mUnk10;
        self->mUnk10 = v3;
        At<u64>(a1, 0x0) = v5;
        At<u64>(a1, 0x8) = v6;
        At<u64>(a1, 0x10) = v7;
        f32 v8 = At<f32>(a1, 0xC);
        m0 = v8;
    }
    f32 v9 = At<f32>(a2, 0xC);
    void* m6;
    f32 m5;
    if (!(v9 > m0)) {
        m6 = self;
        m5 = m0;
    } else {
        At<Copy4<12>>(frame, 0x8) = At<Copy4<12>>(a2, 0x0);
        u64 v14 = At<u64>(a1, 0x10);
        At<Copy8<16>>(a2, 0x0) = At<Copy8<16>>(a1, 0x0);
        u64 v15 = At<u64>(a2, 0x10);
        At<u64>(a2, 0x10) = v14;
        f32 v16 = At<f32>(self, 0xC);
        void* m1;
        if (!(v9 > v16)) {
            m1 = a1;
        } else {
            u64 v17 = self->mUnk00;
            u64 v18 = At<u64>(self, 0x8);
            u64 v19 = self->mUnk10;
            At<u64>(a1, 0x8) = v18;
            At<u64>(a1, 0x10) = v19;
            At<u64>(a1, 0x0) = v17;
            m1 = self;
        }
        At<f32>((void*)m1, 0xC) = v9;
        At<u64>((void*)m1, 0x10) = v15;
        At<Copy4<12>>((void*)m1, 0x0) = At<Copy4<12>>(frame, 0x8);
        m6 = m1;
        m5 = v16;
    }
    return m6;
}

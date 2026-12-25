// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj766EB0 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

void* Init766EB0(Obj766EB0* self, u8* a1, u8* a2);

// 0x7100766EB0
void* Init766EB0(Obj766EB0* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x30];
    f32 v0 = At<f32>(a1, 0x4);
    f32 v1 = At<f32>(self, 0x4);
    f32 m0;
    if (!(v0 > v1)) {
        m0 = v0;
    } else {
        u64 v2 = At<u64>(self, 0x0);
        u64 v3 = self->mUnk08;
        u64 v7 = self->mUnk10;
        At<Copy8<24>>(self, 0x0) = At<Copy8<24>>(a1, 0x0);
        At<u64>(a1, 0x0) = v2;
        f32 v8 = At<f32>(a1, 0x4);
        At<u64>(a1, 0x8) = v3;
        At<u64>(a1, 0x10) = v7;
        m0 = v8;
    }
    f32 v9 = At<f32>(a2, 0x4);
    void* m6;
    f32 m5;
    if (v9 > m0) {
        u64 v10 = At<u64>(a2, 0x8);  // cold
        u64 v11 = At<u64>(a2, 0x10);  // cold
        u64 v12 = At<u64>(a1, 0x0);  // cold
        At<u64>(frame, 0x8) = v10;  // cold
        At<u64>(frame, 0x10) = v11;  // cold
        u32 v13 = At<u32>(a2, 0x0);  // cold
        u64 v14 = At<u64>(a1, 0x8);  // cold
        u64 v15 = At<u64>(a1, 0x10);  // cold
        At<u64>(a2, 0x10) = v15;  // cold
        At<u64>(a2, 0x0) = v12;  // cold
        At<u64>(a2, 0x8) = v14;  // cold
        f32 v16 = At<f32>(self, 0x4);  // cold
        void* m1;  // cold
        if (v9 > v16) {  // cold
            u64 v17 = At<u64>(self, 0x0);
            u64 v18 = self->mUnk08;
            u64 v19 = self->mUnk10;
            At<u64>(a1, 0x8) = v18;
            At<u64>(a1, 0x10) = v19;
            At<u64>(a1, 0x0) = v17;
            m1 = self;
        } else {  // cold
            m1 = a1;
        }
        At<u32>((void*)m1, 0x0) = v13;  // cold
        u64 v20 = At<u64>(frame, 0x8);  // cold
        u64 v21 = At<u64>(frame, 0x10);  // cold
        At<f32>((void*)m1, 0x4) = v9;  // cold
        At<u64>((void*)m1, 0x8) = v20;  // cold
        At<u64>((void*)m1, 0x10) = v21;  // cold
        m6 = m1;  // cold
        m5 = v16;  // cold
    } else {
        m6 = self;
        m5 = m0;
    }
    return m6;
}

// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj1263C00 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

void* Init1263C00(Obj1263C00* self, u8* a1, u8* a2);

// 0x7101263C00
void* Init1263C00(Obj1263C00* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x30];
    f32 v0 = At<f32>(a1, 0x10);
    f32 v1 = At<f32>(self, 0x10);
    f32 m0;
    if (!(v0 < v1)) {
        m0 = v0;
    } else {
        u64 v2 = At<u64>(a1, 0x0);
        u64 v3 = At<u64>(a1, 0x8);
        u32 v4 = At<u32>(a1, 0x10);
        u64 v5 = self->mUnk00;
        u64 v6 = self->mUnk08;
        self->mUnk00 = v2;
        self->mUnk08 = v3;
        u32 v7 = At<u32>(self, 0x10);
        At<u32>(self, 0x10) = v4;
        At<u64>(a1, 0x0) = v5;
        At<u64>(a1, 0x8) = v6;
        At<u32>(a1, 0x10) = v7;
        f32 v8 = At<f32>(a1, 0x10);
        m0 = v8;
    }
    f32 v9 = At<f32>(a2, 0x10);
    void* m6;
    f32 m5;
    if (!(v9 < m0)) {
        m6 = self;
        m5 = m0;
    } else {
        u64 v10 = At<u64>(a2, 0x0);
        u64 v11 = At<u64>(a2, 0x8);
        At<u64>(frame, 0x8) = v10;
        At<u64>(frame, 0x10) = v11;
        u32 v12 = At<u32>(a1, 0x10);
        u64 v13 = At<u64>(a1, 0x0);
        u64 v14 = At<u64>(a1, 0x8);
        At<u32>(a2, 0x10) = v12;
        At<u64>(a2, 0x0) = v13;
        At<u64>(a2, 0x8) = v14;
        f32 v15 = At<f32>(self, 0x10);
        void* m1;
        if (!(v9 < v15)) {
            m1 = a1;
        } else {
            u64 v16 = self->mUnk00;
            u64 v17 = self->mUnk08;
            u32 v18 = At<u32>(self, 0x10);
            At<u32>(a1, 0x10) = v18;
            At<u64>(a1, 0x0) = v16;
            At<u64>(a1, 0x8) = v17;
            m1 = self;
        }
        u64 v19 = At<u64>(frame, 0x8);
        u64 v20 = At<u64>(frame, 0x10);
        At<f32>((void*)m1, 0x10) = v9;
        At<u64>((void*)m1, 0x0) = v19;
        At<u64>((void*)m1, 0x8) = v20;
        m6 = m1;
        m5 = v15;
    }
    return m6;
}

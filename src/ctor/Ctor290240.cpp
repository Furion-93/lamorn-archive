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


struct Obj290240 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

void Init290240(Obj290240* self, u8* a1, u8* a2);

// 0x7100290240
void Init290240(Obj290240* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x30];
    u32 v0 = At<u32>(a1, 0x14);
    u32 v1 = At<u32>(self, 0x14);
    u64 m1;
    if ((s32)v1 <= (s32)v0) {
        m1 = (u64)v0;  // cold
    } else {
        u64 v5 = self->mUnk00;
        u64 v6 = self->mUnk08;
        u64 v7 = At<u64>(self, 0x10);
        At<Copy8<24>>(self, 0x0) = At<Copy8<24>>(a1, 0x0);
        At<u64>(a1, 0x10) = v7;
        At<u64>(a1, 0x8) = v6;
        At<u64>(a1, 0x0) = v5;
        u64 t0 = (u64)(v7 >> 32);
        m1 = t0;
    }
    u32 v8 = At<u32>(a2, 0x14);
    if (!((s32)(u32)m1 <= (s32)v8)) {
        At<Copy4<20>>(frame, 0x0) = At<Copy4<20>>(a2, 0x0);  // cold
        At<Copy8<24>>(a2, 0x0) = At<Copy8<24>>(a1, 0x0);  // cold
        u32 v15 = At<u32>(self, 0x14);  // cold
        void* m2;  // cold
        if ((s32)v15 <= (s32)v8) {  // cold
            m2 = a1;  // cold
        } else {  // cold
            u64 v16 = self->mUnk00;  // cold
            u64 v17 = self->mUnk08;  // cold
            u64 v18 = At<u64>(self, 0x10);  // cold
            At<u64>(a1, 0x10) = v18;  // cold
            At<u64>(a1, 0x8) = v17;  // cold
            At<u64>(a1, 0x0) = v16;  // cold
            m2 = self;  // cold
        }
        At<Copy4<20>>((void*)m2, 0x0) = At<Copy4<20>>(frame, 0x0);  // cold
        At<u32>((void*)m2, 0x14) = v8;  // cold
    }
}

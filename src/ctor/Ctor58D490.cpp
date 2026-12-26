// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};
template <int N>
struct Copy4 {
    u32 mData[N / 4];
};

struct Obj58D490 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

void* Init58D490(Obj58D490* self, u8* a1, u8* a2);

// 0x710058D490
void* Init58D490(Obj58D490* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x30];
    u32 v0 = At<u32>(a1, 0);
    u32 v1 = self->mUnk00;
    u64 m1;
    if (v0 >= v1) {
        m1 = (u64)v0;  // cold
    } else {
        u64 v5 = At<u64>(self, 0);
        u64 v6 = self->mUnk08;
        u64 v7 = self->mUnk10;
        At<Copy8<24>>(self, 0) = At<Copy8<24>>(a1, 0);
        At<u64>(a1, 0) = v5;
        At<u64>(a1, 0x8) = v6;
        At<u64>(a1, 0x10) = v7;
        m1 = v5 & 0xFFFFFFFFull;
    }
    u32 v8 = At<u32>(a2, 0);
    void* m6;
    if (v8 >= (u32)m1) {
        m6 = self;
    } else {
        At<Copy4<20>>(frame, 0) = At<Copy4<20>>(a2, 0x4);  // cold
        At<Copy8<24>>(a2, 0) = At<Copy8<24>>(a1, 0);  // cold
        u32 v15 = self->mUnk00;  // cold
        void* m2;  // cold
        if (v8 >= v15) {  // cold
            m2 = a1;  // cold
        } else {  // cold
            At<Copy8<16>>(a1, 0) = At<Copy8<16>>(self, 0);  // cold
            At<u64>(a1, 0x10) = self->mUnk10;  // cold
            m2 = self;  // cold
        }
        At<u32>(m2, 0) = v8;  // cold
        At<Copy4<20>>(m2, 0x4) = At<Copy4<20>>(frame, 0);  // cold
        m6 = m2;  // cold
    }
    return m6;
}

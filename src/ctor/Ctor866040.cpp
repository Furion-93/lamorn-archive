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

struct Obj866040 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
};

void* Init866040(Obj866040* self, u8* a1, u8* a2);

// 0x7100866040
void* Init866040(Obj866040* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x20];
    u32 v0 = At<u32>(a1, 0);
    u32 v1 = self->mUnk00;
    u64 m1;
    if (v0 >= v1) {
        m1 = (u64)v0;
    } else {
        u64 v2 = At<u64>(self, 0);
        u64 v3 = self->mUnk08;
        At<Copy8<16>>(self, 0) = At<Copy8<16>>(a1, 0);
        At<u64>(a1, 0) = v2;
        At<u64>(a1, 0x8) = v3;
        m1 = v2 & 0xFFFFFFFFull;
    }
    u32 v6 = At<u32>(a2, 0);
    void* m5;
    if (v6 >= (u32)m1) {
        m5 = self;
    } else {
        At<Copy4<12>>(frame, 0) = At<Copy4<12>>(a2, 0x4);
        At<Copy8<16>>(a2, 0) = At<Copy8<16>>(a1, 0);
        u32 v11 = self->mUnk00;
        void* m2;
        if (v6 >= v11) {
            m2 = a1;  // cold
        } else {
            At<Copy8<16>>(a1, 0) = At<Copy8<16>>(self, 0);
            m2 = self;
        }
        At<u32>(m2, 0) = v6;
        At<Copy4<12>>(m2, 0x4) = At<Copy4<12>>(frame, 0);
        m5 = m2;
    }
    return m5;
}

// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "util/Opaque.h"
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
    s64 mUnk08;  // 0x08
};

void* Init866040(Obj866040* self, u8* a1, u8* a2);

// 0x7100866040
[[gnu::cold]] void* Init866040(Obj866040* self, u8* a1, u8* a2) {
    alignas(4) u8 frame[0x20];  // warm 100
    u32 v0 = At<u32>(a1, 0);
    u64 m1;  // warm 1
    u32 v1 = self->mUnk00;
    if (v0 < v1) {
        s64 v3 = self->mUnk08;
        u64 v2 = At<u64>(self, 0);
        At<Copy8<16>>(self, 0) = At<Copy8<16>>(a1, 0);
        At<u64>(a1, 0) = v2;
        At<u64>(a1, 0x8) = v3;  // warm 1
        m1 = v2 & 0xFFFFFFFFull;
    } else {
        m1 = (s64)v0;
    }
    u32 v6 = At<u32>(a2, 0);
    void* m5;
    if (At<u32>(a2, 0) >= (u32)Opaque(m1)) {
        m5 = self;
    } else {
        At<Copy4<12>>(frame, 0) = At<Copy4<12>>(a2, 0x4);
        At<Copy8<16>>(a2, 0) = At<Copy8<16>>(a1, 0);
        void* m2;  // cold
        u32 v11 = self->mUnk00;
        if (v6 >= v11) {
            m2 = a1;  // cold
        } else {
            m2 = self;
            At<Copy8<16>>(a1, 0) = At<Copy8<16>>(self, 0);
        }
        At<u32>(m2, 0) = v6;
        At<Copy4<12>>(m2, 0x4) = At<Copy4<12>>(frame, 0);
        m5 = m2;
    }
    return m5;  // warm 1
}

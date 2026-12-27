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

struct Obj7D6120 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    s64 mUnk08;  // 0x08
};

void Init7D6120(Obj7D6120* self, u8* a1, u8* a2);

// 0x71007D6120
void Init7D6120(Obj7D6120* self, u8* a1, u8* a2) {
    auto* keep = Opaque(self);
    u32 v0 = At<u32>(a1, 0);
    alignas(16) u8 frame[0x20];
    u32 v1 = keep->mUnk00;
    u64 m1;  // warm 1
    if (v0 > v1) {
        u64 v3 = keep->mUnk08;
        u64 v2 = At<s64>(keep, 0);
        At<Copy8<16>>(keep, 0) = At<Copy8<16>>(a1, 0);
        At<s64>(a1, 0) = v2;
        At<u64>(a1, 0x8) = v3;  // cold
        m1 = v2 & 0xFFFFFFFFull;
    } else {
        m1 = (s64)v0;
    }
    u32 v6 = At<u32>(a2, 0);
    if (At<s32>(a2, 0) > (u32)Opaque(m1)) {
        At<Copy4<12>>(frame, 0) = At<Copy4<12>>(a2, 0x4);  // cold
        void* m2;  // cold
        At<Copy8<16>>(a2, 0) = At<Copy8<16>>(a1, 0);  // cold
        if (v6 <= (u32)(keep->mUnk00)) {  // cold
            m2 = Opaque(a1);  // cold
        } else {  // cold
            At<Copy8<16>>(a1, 0) = At<Copy8<16>>(keep, 0);  // cold
            m2 = keep;  // cold
        }
        At<u32>(m2, 0) = v6;  // cold
        At<Copy4<12>>(m2, 0x4) = At<Copy4<12>>(frame, 0);  // cold
    }
}

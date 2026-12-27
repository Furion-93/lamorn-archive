// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 SwapErase33B0D0(void*, void*) __asm__("_Z15SwapErase33B0D0P11Owner33B0D0PP10Pair33B0D0");

struct Obj1339C1C {
    u8 mPad00[0x200];
    u32 mUnk200;  // 0x200
    u8 mPad204[0x5C];
    u64 mUnk260;  // 0x260
};

void Init1339C1C(Obj1339C1C* self, f32 f0);

// 0x7101339C1C
[[gnu::cold]] void Init1339C1C(Obj1339C1C* self, f32 f0) {  // hot
    alignas(8) u8 loc8[8];
    u64 v0 = (u64)(s32)self->mUnk200;
    auto lhs = (u32)v0;
    auto rhs = 0;
    if (!(lhs == rhs)) {
        Words<0x8>* pl1 = (Words<0x8>*)((u64)self->mUnk260);
        Words<0x8>* el1 = pl1 + v0;
        for (; pl1 != el1; ++pl1) {
            f32 v2 = At<f32>(((u64)pl1 + 0x4), 0);
            At<f32>(((u64)pl1 + 0x4), 0) = v2 - f0;
        }
        u32 v3 = self->mUnk200;
        if (!(v3 == 0)) {
            u64 v4 = self->mUnk260;
            At<u64>(loc8, 0) = v4;
            u64 l4 = (u64)v3;
            u64 l3 = v4;
            u8* l5 = (u8*)(v4);
            bool again;
#pragma nounroll
            do {
                u64 m5;
                u32 m4;
                u64 m3;
                if (At<f32>(l3, 0x4) <= 0.0f) {
                    u64 r0 = SwapErase33B0D0((u8*)self + 0x200, loc8);
                    u64 v6 = self->mUnk260;
                    u64 v7 = self->mUnk200;
                    asm volatile("" ::: "memory");  // warm 1
                    m5 = v6;
                    m4 = (u64)v7;
                    m3 = r0;
                } else {
                    m5 = (u64)l5;
                    m4 = l4;
                    m3 = (u64)l3 + 0x8;
                }
                u64 t3 = (u64)(m5 + ((u64)(s32)(u32)m4 << 3));
                again = m3 != t3;
                l3 = m3;
                At<u64>(loc8, 0) = m3;
                l4 = m4;
                l5 = (u8*)(m5);
            } while (again);
        }
    }
}

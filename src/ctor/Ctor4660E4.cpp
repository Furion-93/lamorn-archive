// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 kNearlyEqualEps[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));

struct Obj4660E4 {
    u8 mPad00[0x18];
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    u8 mUnk24;  // 0x24
};

u32 Get4660E4(Obj4660E4* self, u8* a1);

// 0x71004660E4
u32 Get4660E4(Obj4660E4* self, u8* a1) {
    if (self->mUnk24 == 0) {
        return 0;
    }
    u64 v1 = (u64)(s32)At<u32>(a1, 0);
    if ((u32)v1 == 0) {
        return 0;
    }
    f32 v2 = self->mUnk18;
    f32 v3 = self->mUnk1C;
    f32 v4 = self->mUnk20;
    f32 v5 = At<f32>(kNearlyEqualEps, 0);
    u64 l0 = At<u64>(a1, 0x220);
    u64 l1 = v1 << 3;
    for (;;) {
        u64 v7 = At<u64>(l0, 0);
        if (__builtin_fabsf(At<f32>(v7, 0x60) - v2) < v5) {
            if (!(__builtin_fabsf(At<f32>(v7, 0x64) - v3) < v5)) {  // warm 300
                u64 t3 = l1 - 8;
                if (l1 != 8) {
                    u64 nl0 = (u64)l0 + 0x8;
                    u64 nl1 = t3;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                }
                return 0;
            }  // warm 300
            if (!(__builtin_fabsf(At<f32>(v7, 0x68) - v4) < v5)) {
                u64 t5 = l1 - 8;  // warm 10
                if (l1 != 8) {  // warm 10
                    u64 nl0 = (u64)l0 + 0x8;
                    u64 nl1 = t5;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                }  // warm 10
                return 0;
            }
            return 1;
        }
        u64 t6 = l1 - 8;
        if (l1 != 8) {
            u64 nl0 = (u64)l0 + 0x8;
            u64 nl1 = t6;
            l0 = nl0;
            l1 = nl1;
            continue;
        }
        return 0;
    }
}

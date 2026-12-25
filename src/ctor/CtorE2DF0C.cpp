// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Floats4f Fn_7100101D14(void*, u64) __asm__("Fn_7100101D14");
Floats4f Fn_7100E2E8E4(void*, u64) __asm__("Fn_7100E2E8E4");

struct ObjE2DF0C {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u32 mUnk30;  // 0x30
};

void Fn_7100E2DF0C(ObjE2DF0C* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100E2DF0C");

// 0x7100E2DF0C
void Fn_7100E2DF0C(ObjE2DF0C* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    At<u64>(self, 0x0) = 0x0;
    self->mUnk08 = 0x0;
    Floats4f r0 = Fn_7100101D14(self, a1);
    self->mUnk18 = 0x0;
    self->mUnk10 = 0x0;
    Floats4f r1 = Fn_7100E2E8E4((u8*)self + 0x10, a1);
    self->mUnk28 = 0x0;
    self->mUnk20 = 0x0;
    Fn_7100101D14((u8*)self + 0x20, a1);
    u32 v0 = At<u32>(self, 0x0);
    self->mUnk30 = 0x0;
    if (!((s32)v0 < (s32)0x1u)) {
        u64 v1 = self->mUnk08;
        u8* l0 = (u8*)(v1);
        u64 l1 = (u64)v0;
        u64 l2 = 0x0;
        bool again;
#pragma nounroll
        do {  // warm
            u32 t0 = (u32)((u32)l2 + 0x1u);  // warm
            u8* nl0 = l0 + 0x1;  // warm
            u32 v2 = (u32)At<u8>(l0, 0x0);  // warm
            u64 m0;  // warm
            if (v2 == 0) {  // warm
                m0 = l2;  // warm
            } else {
                self->mUnk30 = t0;  // warm
                m0 = (u64)t0;  // warm
            }
            u64 t1 = (u64)(l1 - 0x1ull);  // warm
            again = l1 != 0x1ull;  // warm
            u64 nl1 = t1;  // warm
            u64 nl2 = m0;  // warm
            l0 = nl0;  // warm
            l1 = nl1;  // warm
            l2 = nl2;  // warm
        } while (again);  // warm
    }
}

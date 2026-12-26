// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

Floats4f ReadBuffer(void*, u64) __asm__("Fn_7100101D14");
Floats4f Fn_7100E2E8E4(void*, u64) __asm__("Fn_7100E2E8E4");

struct ObjE2DF0C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u32 mUnk30;  // 0x30
};

void Fn_7100E2DF0C(ObjE2DF0C* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6,
                   f32 f7) __asm__("Fn_7100E2DF0C");

// 0x7100E2DF0C
void Fn_7100E2DF0C(ObjE2DF0C* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    self->mUnk00 = 0;
    self->mUnk08 = 0;
    Floats4f r0 = ReadBuffer(self, a1);
    self->mUnk18 = 0;
    self->mUnk10 = 0;
    Floats4f r1 = Fn_7100E2E8E4((u8*)self + 0x10, a1);
    self->mUnk28 = 0;
    self->mUnk20 = 0;
    ReadBuffer((u8*)self + 0x20, a1);
    u32 v0 = At<u32>(self, 0);
    self->mUnk30 = 0;
    if (!((s32)v0 < (s32)1)) {
        u8* l0 = (u8*)(self->mUnk08);
        u64 l1 = (u64)v0;
        u64 l2 = 0;
        bool again;
#pragma nounroll
        do {  // warm
            u32 t0 = (u32)l2 + 1;  // warm
            u8* nl0 = l0 + 0x1;  // warm
            u32 v2 = At<u8>(l0, 0);  // warm
            u64 m0;  // warm
            if (v2 == 0) {  // warm
                m0 = l2;  // warm
            } else {
                self->mUnk30 = t0;  // warm
                m0 = (u64)t0;  // warm
            }
            again = l1 != 1;  // warm
            l0 = nl0;  // warm
            l1 = l1 - 1;  // warm
            l2 = m0;  // warm
        } while (again);  // warm
    }
}

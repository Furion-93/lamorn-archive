// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_7100D9B9D8(void*, void*, u64, u64, u64, u64) __asm__("Fn_7100D9B9D8");

struct ObjD9B994 {
    void* mUnk00;  // 0x00
    void* mUnk08;  // 0x08
    void* mUnk10;  // 0x10
    void* mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
};

struct Arg1_D9B994 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

void Fn_7100D9B994(ObjD9B994* self, Arg1_D9B994* a1) __asm__("Fn_7100D9B994");

// 0x7100D9B994
void Fn_7100D9B994(ObjD9B994* self, Arg1_D9B994* a1) {
    alignas(16) u8 frame[0x10];
    self->mUnk00 = (u8*)self + 0x10;
    self->mUnk08 = (u8*)self + 0x10;
    self->mUnk10 = (u8*)self + 0x10;
    self->mUnk18 = (u8*)self + 0x10;
    self->mUnk20 = 0;
    self->mUnk28 = 0;
    u64 v0 = a1->mUnk00;
    u64 v1 = a1->mUnk08;
    At<void*>(frame, 0) = (u8*)self + 0x10;
    At<u64>(frame, 0x8) = 0;
    Fn_7100D9B9D8(self, frame, v0, 0, v1, 0);
}

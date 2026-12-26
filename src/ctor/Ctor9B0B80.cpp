// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_71000C3ED4(u64, u64, void*, void*, f32) __asm__("Fn_71000C3ED4");
void RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct Obj9B0B80 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x58];
    u64 mUnk80;  // 0x80
    u8 mPad88[0x370];
    f32 mUnk3F8;  // 0x3F8
};

void Init9B0B80(Obj9B0B80* self, u64 a1);

// 0x71009B0B80
void Init9B0B80(Obj9B0B80* self, u64 a1) {
    alignas(8) u8 loc8[0x38];
    u8* v0 = (u8*)self->mUnk20;
    At<u32>(loc8, 0) = self->mUnk18;
    u64 v2 = At<u64>(v0, 0x38);
    At<u8>(loc8, 0x34) = 1;
    RawMemcpy(loc8 + 0x4, v2, 0x30);
    Fn_71000C3ED4(self->mUnk80, a1, self, loc8, self->mUnk3F8);
}

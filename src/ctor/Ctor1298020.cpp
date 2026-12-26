// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_7101298088(void*, u64, u64) __asm__("Fn_7101298088");
u64 Fn_7101298170(u64, u64, void*, u64, u64) __asm__("Fn_7101298170");

struct Obj1298020 {
    u8 mPad00[0xB8];
    u32 mUnkB8;  // 0xB8
    u8 mPadBC[0x4];
    u64 mUnkC0;  // 0xC0
};

void Init1298020(Obj1298020* self, u64 a1, u64 a2, u64 a3, u64 a4, f32 f0);

// 0x7101298020
void Init1298020(Obj1298020* self, u64 a1, u64 a2, u64 a3, u64 a4, f32 f0) {
    alignas(16) u8 frame[0x40];
    u64 v0 = self->mUnkC0;
    u64 v1 = (u64)(s32)self->mUnkB8;
    At<void*>(frame, 0) = self;
    At<u64>(frame, 0x8) = a1;
    At<f32>(frame, 0x1C) = f0;
    At<void*>(frame, 0x10) = (frame + 0x1C);
    u64 r0 = Fn_7101298170(v0, v0 + (v1 << 3), frame, a3, a4);
    u64 v2 = self->mUnkC0;
    u64 v3 = (u64)(s32)self->mUnkB8;
    Fn_7101298088((u8*)self + 0xB8, r0, v2 + (v3 << 3));
}

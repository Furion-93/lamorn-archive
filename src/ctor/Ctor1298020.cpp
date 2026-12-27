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
    alignas(4) u8 loc1C[0x4];
    alignas(8) u8 loc0[0x18];
    u64 v0 = self->mUnkC0;
    u64 v1 = (u64)(s32)self->mUnkB8;
    At<void*>(loc0, 0x0) = self;
    At<f32>(loc1C, 0x0) = f0;
    At<u64>(loc0, 0x8) = a1;
    At<void*>(loc0, 0x10) = (loc1C);
    register u64 end __asm__("x8") = v0 + (v1 << 3);
    asm("" : "+r"(end));
    u64 r0 = Fn_7101298170(v0, end, loc0, a3, a4);
    u64 v2 = self->mUnkC0;
    u64 v3 = (u64)(s32)self->mUnkB8;
    Fn_7101298088((u8*)self + 0xB8, r0, v2 + (v3 << 3));
}

// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjDF2F4C {
    u8 mPad00[0x18];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u8 mUnk28;  // 0x28
};

u32 InitDF2F4C(ObjDF2F4C* self, u64 a1, u64 a2, u8* a3);

// 0x7100DF2F4C
u32 InitDF2F4C(ObjDF2F4C* self, u64 a1, u64 a2, u8* a3) {
    alignas(16) u8 frame[0x40];
    u64 v0 = (u64)(s8)self->mUnk28;
    u64 v1 = self->mUnk18;
    At<u32>(frame, 0xC) = 0;
    u64 t0 = (u64)a1 + (u64)(s64)(s32)(u32)v0 * (u64)(s64)(s32)0x18u;
    f32 v2 = At<f32>(t0, 0x74);
    ((void (*)(u64, u64, u64, void*))VtableEntry(v1, 0x28))(v1, a1, a2, frame + 0xC);
    u64 v5 = self->mUnk20;
    At<u32>(frame, 0x8) = 0;
    ((void (*)(u64, u64, u64, void*))VtableEntry(v5, 0x28))(v5, a1, (u64)(u32)a2, frame + 0x8);
    f32 v8 = At<f32>(frame, 0xC);
    At<f32>(a3, 0) = __builtin_elementwise_fma(At<f32>(frame, 0x8) - v8, v2, v8);
    return 1;
}

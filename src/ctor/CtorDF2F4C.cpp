// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjDF2F4C {
    u8 mPad00[0x18];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u8 mUnk28;  // 0x28
};

u32 InitDF2F4C(ObjDF2F4C* self, u64 a1, u32 a2, u8* a3) __asm__("_Z10InitDF2F4CP9ObjDF2F4CmmPh");

// 0x7100DF2F4C
[[gnu::cold]] u32 InitDF2F4C(ObjDF2F4C* self, u64 a1, u32 a2, u8* a3) {  // hot 1000000
    alignas(4) u8 locC[0x4];
    alignas(4) u8 loc8[0x4];
    alignas(16) u8 loc0[0x8];
    u64 v0 = (u64)(s8)self->mUnk28;
    u8* v1 = (u8*)(self->mUnk18);
    u8* t0 = (u8*)((u64)a1 + (u64)(s64)(s32)0x18u * (u64)(s64)(s32)v0);
    f32 v2 = At<f32>(t0, 0x74);
    At<u32>(locC, 0x0) = 0;
    ((void (*)(u64, u64, u32, void*))VtableEntry(v1, 0x28))((u64)v1, a1, a2, locC);
    u8* v5 = (u8*)(self->mUnk20);  // cold
    At<u32>(loc8, 0x0) = 0;
    ((void (*)(u64, u64, u32, void*))VtableEntry(v5, 0x28))((u64)v5, a1, a2, loc8);
    f32 v8 = At<f32>(locC, 0x0);
    At<f32>(a3, 0) = __builtin_elementwise_fma(At<f32>(loc8, 0x0) - v8, v2, v8);
    return 1;
}

// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

u64 Fn_710081E968(u64) __asm__("Fn_710081E968");
u64 CastEntity575D28(u64) __asm__("_Z16CastEntity575D28P10EntityBase");
u64 FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
u64 GetLinkedBlock81E988(void*, void*) __asm__("_Z20GetLinkedBlock81E988P18HandleHolder81E988Ph");
Floats3f SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");

struct Obj81E8C0 {
    u8 mPad00[0x38];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x1C];
    f32 mUnk58;  // 0x58
};

struct Arg2_81E8C0 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
};

Floats4f Fn_710081E8C0(Obj81E8C0* self, u8* a1, Arg2_81E8C0* a2) __asm__("Fn_710081E8C0");

// 0x710081E8C0
Floats4f Fn_710081E8C0(Obj81E8C0* self, u8* a1, Arg2_81E8C0* a2) {
    alignas(4) u8 loc14[0xC];
    alignas(8) u8 loc8[0xC];
    alignas(8) u8 loc0[0x8];
    u64 r0 = GetLinkedBlock81E988(self, a1);
    f32 v0 = a2->mUnk00;  // cold
    f32 v3 = At<f32>(r0, 0);
    f32 v4 = At<f32>(r0, 0x4);
    f32 v1 = a2->mUnk04;
    f32 v5 = At<f32>(r0, 0x8);
    f32 t0 = v3 - v0;
    u32 v6 = self->mUnk38;
    At<f32>(loc8, 0x0) = (f32)(v3 - v0);
    f32 t2 = v5 - a2->mUnk08;
    f32 t1 = v4 - v1;
    At<f32>(loc8, 0x4) = t1;
    At<f32>(loc8, 0x8) = t2;
    u8* early0 = (u8*)a1 + 0x38;
    u64 r1 = FindAliveEntity31DF70(early0, (u64)v6);
    u64 r2 = CastEntity575D28(r1);
    u64 r3 = Fn_710081E968(r2);
    void* m0;
    if ((((u32)r3 >> 0) & 1) != 0) {
        At<f32>(loc14, 0x0) = t0;  // cold
        asm volatile("" ::: "memory");  // cold
        At<u32>(loc14, 0x4) = 0;  // cold
        At<f32>(loc14, 0x8) = t2;  // cold
        m0 = loc14;  // warm 100
    } else {
        m0 = loc8;
    }
    Floats3f r4 = SafeNormalized(m0);
    f32 v7 = self->mUnk58;
    return {v7 * r4.f0, v7 * r4.f1, v7 * r4.f2, v7};
}

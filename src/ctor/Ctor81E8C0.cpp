// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710081E968(u64) __asm__("Fn_710081E968");
u64 Fn_CastEntity575D28(u64) __asm__("_Z16CastEntity575D28P10EntityBase");
u64 Fn_FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
u64 Fn_GetLinkedBlock81E988(void*, void*) __asm__("_Z20GetLinkedBlock81E988P18HandleHolder81E988Ph");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");

struct Obj81E8C0 {
    u8 mPad0[0x38];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x1C];
    f32 mUnk58;  // 0x58
};

Floats4f Fn_710081E8C0(Obj81E8C0* self, u8* a1, u8* a2) __asm__("Fn_710081E8C0");

// 0x710081E8C0
Floats4f Fn_710081E8C0(Obj81E8C0* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x20];
    u8* early0 = (u8*)a1 + 0x38;
    u64 r0 = Fn_GetLinkedBlock81E988(self, a1);
    f32 v0 = At<f32>(a2, 0x0);
    f32 v1 = At<f32>(a2, 0x4);
    f32 v2 = At<f32>(a2, 0x8);
    f32 v3 = At<f32>((void*)r0, 0x0);
    f32 v4 = At<f32>((void*)r0, 0x4);
    f32 t0 = v3 - v0;
    f32 v5 = At<f32>((void*)r0, 0x8);
    f32 t1 = v4 - v1;
    f32 t2 = v5 - v2;
    u32 v6 = self->mUnk38;
    At<f32>(frame, 0x8) = t0;
    At<f32>(frame, 0xC) = t1;
    At<f32>(frame, 0x10) = t2;
    u64 r1 = Fn_FindAliveEntity31DF70(early0, (u64)v6);
    u64 r2 = Fn_CastEntity575D28(r1);
    u64 r3 = Fn_710081E968(r2);
    void* m0;
    if ((((u32)r3 >> 0) & 1) != 0) {
        At<f32>(frame, 0x14) = t0;  // cold
        At<u32>(frame, 0x18) = 0x0;  // cold
        At<f32>(frame, 0x1C) = t2;  // cold
        m0 = (frame + 0x14);  // cold
    } else {
        m0 = (frame + 0x8);
    }
    Floats3f r4 = Fn_SafeNormalized(m0);
    f32 v7 = self->mUnk58;
    f32 t3 = v7 * r4.f0;
    f32 t4 = v7 * r4.f1;
    f32 t5 = v7 * r4.f2;
    return {t3, t4, t5, v7};
}

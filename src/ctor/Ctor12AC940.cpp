// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
Result Fn_MakeShared12ACA40() __asm__("_Z17MakeShared12ACA40v") NOCAPTURE;

struct Obj12AC940 {
    u8 mPad0[0x8];
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    u8 mUnk14;  // 0x14
    u8 mUnk15;  // 0x15
};

struct Ret12AC940 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret12AC940 Init12AC940(Obj12AC940* self);

// 0x71012AC940
Ret12AC940 Init12AC940(Obj12AC940* self) {
    alignas(16) u8 frame[0x10];
    Ret12AC940 ret;
    new ((frame + 0x0)) Result(Fn_MakeShared12ACA40());
    f32 v0 = self->mUnk08;
    u64 v1 = At<u64>(frame, 0x0);
    u64 v2 = At<u64>(frame, 0x8);
    At<f32>((void*)v1, 0x8) = v0;
    f32 v3 = self->mUnk0C;
    At<f32>((void*)v1, 0xC) = v3;
    f32 v4 = self->mUnk10;
    At<f32>((void*)v1, 0x10) = v4;
    u32 v5 = (u32)self->mUnk14;
    At<u8>((void*)v1, 0x14) = (u8)v5;
    u32 v6 = (u32)self->mUnk15;
    At<u8>((void*)v1, 0x15) = (u8)v6;
    __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    ret.mUnk00 = v1;
    ret.mUnk08 = v2;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 m5;
    u32 t9 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m5 = t9;
    u64 m7;
    if ((s32)m5 <= (s32)0x0u) {
        u64 v7 = At<u64>(G_7101825338, 0);  // cold
        u64 v8 = At<u64>((void*)v7, 0x8);  // cold
        u64 r1 = ((u64 (*)(void*, f32))v8)(G_7101825338, v4);  // cold
        m7 = r1;  // cold
    } else {
        m7 = (u64)(u64)G_7101825338;
    }
    u64 v9 = At<u64>(frame, 0x8);
    u32 m9;
    u32 t13 = __atomic_sub_fetch((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m9 = t13;
    if ((s32)m9 <= (s32)0x0u) {
        u64 v10 = At<u64>(frame, 0x8);  // warm 1
        u64 v11 = At<u64>((void*)v10, 0x0);  // warm 1
        u64 v12 = At<u64>((void*)v11, 0x8);  // warm 1
        ((void (*)(u64, u64))v12)(v10, v12);  // warm 1
        return ret;  // warm 1
    } else {
        return ret;
    }
}

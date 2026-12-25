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
Result Fn_MakeShared10A1C10() __asm__("_Z17MakeShared10A1C10v") NOCAPTURE;

struct Obj10A1B00 {
    u8 mPad0[0x8];
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mUnk1D;  // 0x1D
    u8 mUnk1E;  // 0x1E
};

struct Ret10A1B00 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret10A1B00 Init10A1B00(Obj10A1B00* self);

// 0x71010A1B00
Ret10A1B00 Init10A1B00(Obj10A1B00* self) {
    alignas(16) u8 frame[0x10];
    Ret10A1B00 ret;
    new ((frame + 0x0)) Result(Fn_MakeShared10A1C10());
    f32 v0 = self->mUnk08;
    u64 v1 = At<u64>(frame, 0x0);
    u64 v2 = At<u64>(frame, 0x8);
    At<f32>((void*)v1, 0x8) = v0;
    f32 v3 = self->mUnk0C;
    At<f32>((void*)v1, 0xC) = v3;
    f32 v4 = self->mUnk10;
    At<f32>((void*)v1, 0x10) = v4;
    f32 v5 = self->mUnk14;
    At<f32>((void*)v1, 0x14) = v5;
    f32 v6 = self->mUnk18;
    At<f32>((void*)v1, 0x18) = v6;
    u32 v7 = (u32)self->mUnk1C;
    At<u8>((void*)v1, 0x1C) = (u8)v7;
    u32 v8 = (u32)self->mUnk1D;
    At<u8>((void*)v1, 0x1D) = (u8)v8;
    u32 v9 = (u32)self->mUnk1E;
    At<u8>((void*)v1, 0x1E) = (u8)v9;
    __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    ret.mUnk00 = v1;
    ret.mUnk08 = v2;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 m5;
    u32 t9 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m5 = t9;
    u64 m7;
    if ((s32)m5 <= (s32)0x0u) {
        u64 v10 = At<u64>(G_7101825338, 0);  // cold
        u64 v11 = At<u64>((void*)v10, 0x8);  // cold
        u64 r1 = ((u64 (*)(void*, f32))v11)(G_7101825338, v6);  // cold
        m7 = r1;  // cold
    } else {
        m7 = (u64)(u64)G_7101825338;
    }
    u64 v12 = At<u64>(frame, 0x8);
    u32 m9;
    u32 t13 = __atomic_sub_fetch((u32*)((u8*)v12 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m9 = t13;
    if ((s32)m9 <= (s32)0x0u) {
        u64 v13 = At<u64>(frame, 0x8);  // cold
        u64 v14 = At<u64>((void*)v13, 0x0);  // cold
        u64 v15 = At<u64>((void*)v14, 0x8);  // cold
        ((void (*)(u64, u64))v15)(v13, v15);  // cold
        return ret;  // cold
    } else {
        return ret;
    }
}

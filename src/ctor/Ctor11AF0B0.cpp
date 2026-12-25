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
Result Fn_MakeShared11AF1B0() __asm__("_Z17MakeShared11AF1B0v") NOCAPTURE;

struct Obj11AF0B0 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x8];
    u32 mUnk1C;  // 0x1C
    u32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
};

struct Ret11AF0B0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret11AF0B0 Init11AF0B0(Obj11AF0B0* self);

// 0x71011AF0B0
Ret11AF0B0 Init11AF0B0(Obj11AF0B0* self) {
    alignas(16) u8 frame[0x10];
    Ret11AF0B0 ret;
    new ((frame + 0x0)) Result(Fn_MakeShared11AF1B0());
    u64 v0 = self->mUnk08;
    u32 v1 = self->mUnk10;
    u64 v2 = At<u64>(frame, 0x0);
    u64 v3 = At<u64>(frame, 0x8);
    At<u32>((void*)v2, 0x10) = v1;
    At<u64>((void*)v2, 0x8) = v0;
    u32 v4 = self->mUnk1C;
    u64 v5 = At<u64>(self, 0x14);
    At<u64>((void*)v2, 0x14) = v5;
    At<u32>((void*)v2, 0x1C) = v4;
    u32 v6 = self->mUnk20;
    At<u32>((void*)v2, 0x20) = v6;
    f32 v7 = self->mUnk24;
    At<f32>((void*)v2, 0x24) = v7;
    __atomic_add_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    ret.mUnk00 = v2;
    ret.mUnk08 = v3;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 m5;
    u32 t9 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m5 = t9;
    u64 m7;
    if ((s32)m5 <= (s32)0x0u) {
        u64 v8 = At<u64>(G_7101825338, 0);  // cold
        u64 v9 = At<u64>((void*)v8, 0x8);  // cold
        u64 r1 = ((u64 (*)(void*, f32))v9)(G_7101825338, v7);  // cold
        m7 = r1;  // cold
    } else {
        m7 = (u64)(u64)G_7101825338;
    }
    u64 v10 = At<u64>(frame, 0x8);
    u32 m9;
    u32 t13 = __atomic_sub_fetch((u32*)((u8*)v10 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m9 = t13;
    if ((s32)m9 <= (s32)0x0u) {
        u64 v11 = At<u64>(frame, 0x8);  // warm 1
        u64 v12 = At<u64>((void*)v11, 0x0);  // warm 1
        u64 v13 = At<u64>((void*)v12, 0x8);  // warm 1
        ((void (*)(u64, u64))v13)(v11, v13);  // warm 1
        return ret;  // warm 1
    } else {
        return ret;
    }
}

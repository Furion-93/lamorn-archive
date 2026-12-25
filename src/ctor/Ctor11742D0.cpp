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
Result Fn_71011743E0() __asm__("Fn_71011743E0");

struct Obj11742D0 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    u32 mUnk24;  // 0x24
    u8 mUnk28;  // 0x28
    u8 mUnk29;  // 0x29
};

struct Ret11742D0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret11742D0 Init11742D0(Obj11742D0* self);

// 0x71011742D0
Ret11742D0 Init11742D0(Obj11742D0* self) {
    alignas(16) u8 frame[0x10];
    Ret11742D0 ret;
    new ((frame + 0x0)) Result(Fn_71011743E0());
    u32 v0 = self->mUnk18;
    u64 v1 = self->mUnk08;
    u64 v2 = self->mUnk10;
    u64 v3 = At<u64>(frame, 0x0);
    u64 v4 = At<u64>(frame, 0x8);
    At<u32>((void*)v3, 0x18) = v0;
    At<u64>((void*)v3, 0x8) = v1;
    At<u64>((void*)v3, 0x10) = v2;
    f32 v5 = self->mUnk1C;
    At<f32>((void*)v3, 0x1C) = v5;
    f32 v6 = self->mUnk20;
    At<f32>((void*)v3, 0x20) = v6;
    u32 v7 = self->mUnk24;
    At<u32>((void*)v3, 0x24) = v7;
    u32 v8 = (u32)self->mUnk28;
    At<u8>((void*)v3, 0x28) = (u8)v8;
    u32 v9 = (u32)self->mUnk29;
    At<u8>((void*)v3, 0x29) = (u8)v9;
    __atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    ret.mUnk00 = v3;
    ret.mUnk08 = v4;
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
        u64 v13 = At<u64>(frame, 0x8);  // warm 1
        u64 v14 = At<u64>((void*)v13, 0x0);  // warm 1
        u64 v15 = At<u64>((void*)v14, 0x8);  // warm 1
        ((void (*)(u64, u64, f32))v15)(v13, v15, 0.0f);  // warm 1
        return ret;  // warm 1
    } else {
        return ret;
    }
}

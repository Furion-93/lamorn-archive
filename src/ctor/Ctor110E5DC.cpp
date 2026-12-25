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
Result Fn_710110E6F0() __asm__("Fn_710110E6F0") NOCAPTURE;
void Fn_Init11CD2B0(void*, void*) __asm__("_Z11Init11CD2B0P10Obj11CD2B0Ph");

struct Obj110E5DC {
    u8 mPad0[0x140];
    f32 mUnk140;  // 0x140
    f32 mUnk144;  // 0x144
    f32 mUnk148;  // 0x148
    f32 mUnk14C;  // 0x14C
};

struct Ret110E5DC {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret110E5DC Init110E5DC(Obj110E5DC* self);

// 0x710110E5DC
Ret110E5DC Init110E5DC(Obj110E5DC* self) {
    alignas(16) u8 frame[0x10];
    Ret110E5DC ret;
    new ((frame + 0x0)) Result(Fn_710110E6F0());
    u64 v0 = At<u64>(frame, 0x0);
    Fn_Init11CD2B0((u8*)self + 0x8, (u8*)v0 + 0x8);
    f32 v1 = self->mUnk140;
    At<f32>((void*)v0, 0x140) = v1;
    u64 v2 = At<u64>(frame, 0x8);
    f32 v3 = self->mUnk144;
    At<f32>((void*)v0, 0x144) = v3;
    f32 v4 = self->mUnk148;
    At<f32>((void*)v0, 0x148) = v4;
    f32 v5 = self->mUnk14C;
    At<f32>((void*)v0, 0x14C) = v5;
    __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    ret.mUnk00 = v0;
    ret.mUnk08 = v2;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 m5;
    u32 t9 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m5 = t9;
    u64 m10;
    if ((s32)m5 <= (s32)0x0u) {
        u64 v6 = At<u64>(G_7101825338, 0);  // cold
        u64 v7 = At<u64>((void*)v6, 0x8);  // cold
        u64 r2 = ((u64 (*)(void*))v7)(G_7101825338);  // cold
        m10 = r2;  // cold
    } else {
        m10 = (u64)(u64)G_7101825338;
    }
    u64 v8 = At<u64>(frame, 0x8);
    u32 m13;
    u32 t13 = __atomic_sub_fetch((u32*)((u8*)v8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m13 = t13;
    if ((s32)m13 <= (s32)0x0u) {
        u64 v9 = At<u64>(frame, 0x8);  // cold
        u64 v10 = At<u64>((void*)v9, 0x0);  // cold
        u64 v11 = At<u64>((void*)v10, 0x8);  // cold
        ((void (*)(u64))v11)(v9);  // cold
        return ret;  // cold
    } else {
        return ret;
    }
}

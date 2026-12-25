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
Result Fn_7101070170() __asm__("Fn_7101070170") NOCAPTURE;
void Fn_71011CE968(void*, void*) __asm__("Fn_71011CE968");

struct Obj1070064 {
    u8 mPad0[0x24];
    u32 mUnk24;  // 0x24
    u8 mUnk28;  // 0x28
};

struct Ret1070064 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret1070064 Init1070064(Obj1070064* self);

// 0x7101070064
Ret1070064 Init1070064(Obj1070064* self) {
    alignas(16) u8 frame[0x10];
    Ret1070064 ret;
    new ((frame + 0x0)) Result(Fn_7101070170());
    u64 v0 = At<u64>(frame, 0x0);
    Fn_71011CE968((u8*)self + 0x8, (u8*)v0 + 0x8);
    u64 v1 = At<u64>(self, 0x1C);
    u32 v2 = self->mUnk24;
    At<u32>((void*)v0, 0x24) = v2;
    At<u64>((void*)v0, 0x1C) = v1;
    u32 v3 = (u32)self->mUnk28;
    At<u8>((void*)v0, 0x28) = (u8)v3;
    u64 v4 = At<u64>(frame, 0x8);
    __atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    ret.mUnk00 = v0;
    ret.mUnk08 = v4;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 m5;
    u32 t9 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m5 = t9;
    u64 m10;
    if ((s32)m5 <= (s32)0x0u) {
        u64 v5 = At<u64>(G_7101825338, 0);  // cold
        u64 v6 = At<u64>((void*)v5, 0x8);  // cold
        u64 r2 = ((u64 (*)(void*))v6)(G_7101825338);  // cold
        m10 = r2;  // cold
    } else {
        m10 = (u64)(u64)G_7101825338;
    }
    u64 v7 = At<u64>(frame, 0x8);
    u32 m13;
    u32 t13 = __atomic_sub_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m13 = t13;
    if ((s32)m13 <= (s32)0x0u) {
        u64 v8 = At<u64>(frame, 0x8);  // warm 1
        u64 v9 = At<u64>((void*)v8, 0x0);  // warm 1
        u64 v10 = At<u64>((void*)v9, 0x8);  // warm 1
        ((void (*)(u64, u64))v10)(v8, v10);  // warm 1
        return ret;  // warm 1
    } else {
        return ret;
    }
}

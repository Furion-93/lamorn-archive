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
void Fn_710071AEB8(void*, void*) __asm__("Fn_710071AEB8");
Result Fn_71012F79A0() __asm__("Fn_71012F79A0") NOCAPTURE;

struct Obj12F7890 {
    u8 mPad0[0x110];
    u32 mUnk110;  // 0x110
    u32 mUnk114;  // 0x114
    u8 mUnk118;  // 0x118
};

struct Ret12F7890 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret12F7890 Init12F7890(Obj12F7890* self);

// 0x71012F7890
Ret12F7890 Init12F7890(Obj12F7890* self) {
    alignas(16) u8 frame[0x10];
    Ret12F7890 ret;
    new ((frame + 0x0)) Result(Fn_71012F79A0());
    u64 v0 = At<u64>(frame, 0x0);
    Fn_710071AEB8((u8*)v0 + 0x8, (u8*)self + 0x8);
    u32 v1 = self->mUnk110;
    At<u32>((void*)v0, 0x110) = v1;
    u32 v2 = self->mUnk114;
    At<u32>((void*)v0, 0x114) = v2;
    u32 v3 = (u32)self->mUnk118;
    At<u8>((void*)v0, 0x118) = (u8)v3;
    u64 v4 = At<u64>(frame, 0x8);
    __atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    ret.mUnk00 = v0;
    ret.mUnk08 = v4;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 m5;
    u32 t9 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m5 = t9;
    u64 m6;
    if ((s32)m5 <= (s32)0x0u) {
        u64 v5 = At<u64>(G_7101825338, 0);  // cold
        u64 v6 = At<u64>((void*)v5, 0x8);  // cold
        u64 r2 = ((u64 (*)(void*))v6)(G_7101825338);  // cold
        m6 = r2;  // cold
    } else {
        m6 = (u64)(u64)G_7101825338;
    }
    u64 v7 = At<u64>(frame, 0x8);
    u32 m9;
    u32 t13 = __atomic_sub_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m9 = t13;
    if ((s32)m9 <= (s32)0x0u) {
        u64 v8 = At<u64>(frame, 0x8);  // warm 1
        u64 v9 = At<u64>((void*)v8, 0x0);  // warm 1
        u64 v10 = At<u64>((void*)v9, 0x8);  // warm 1
        ((void (*)(u64, u64))v10)(v8, v10);  // warm 1
        return ret;  // warm 1
    } else {
        return ret;
    }
}

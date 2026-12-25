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
Result Fn_710116F230() __asm__("Fn_710116F230") NOCAPTURE;

struct Obj116F130 {
    u8 mPad0[0x110];
    f32 mUnk110;  // 0x110
    u8 mUnk114;  // 0x114
};

struct Ret116F130 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret116F130 Init116F130(Obj116F130* self);

// 0x710116F130
Ret116F130 Init116F130(Obj116F130* self) {
    alignas(16) u8 frame[0x10];
    Ret116F130 ret;
    new ((frame + 0x0)) Result(Fn_710116F230());
    u64 v0 = At<u64>(frame, 0x0);
    Fn_710071AEB8((u8*)v0 + 0x8, (u8*)self + 0x8);
    f32 v1 = self->mUnk110;
    At<f32>((void*)v0, 0x110) = v1;
    u32 v2 = (u32)self->mUnk114;
    At<u8>((void*)v0, 0x114) = (u8)v2;
    u64 v3 = At<u64>(frame, 0x8);
    __atomic_add_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    ret.mUnk00 = v0;
    ret.mUnk08 = v3;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 m5;
    u32 t9 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m5 = t9;
    u64 m7;
    if ((s32)m5 <= (s32)0x0u) {
        u64 v4 = At<u64>(G_7101825338, 0);  // cold
        u64 v5 = At<u64>((void*)v4, 0x8);  // cold
        u64 r2 = ((u64 (*)(void*, f32))v5)(G_7101825338, v1);  // cold
        m7 = r2;  // cold
    } else {
        m7 = (u64)(u64)G_7101825338;
    }
    u64 v6 = At<u64>(frame, 0x8);
    u32 m10;
    u32 t13 = __atomic_sub_fetch((u32*)((u8*)v6 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m10 = t13;
    if ((s32)m10 <= (s32)0x0u) {
        u64 v7 = At<u64>(frame, 0x8);  // warm 1
        u64 v8 = At<u64>((void*)v7, 0x0);  // warm 1
        u64 v9 = At<u64>((void*)v8, 0x8);  // warm 1
        ((void (*)(u64, u64))v9)(v7, v9);  // warm 1
        return ret;  // warm 1
    } else {
        return ret;
    }
}

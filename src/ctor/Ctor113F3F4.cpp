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
Result Fn_MakeShared113F500() __asm__("_Z17MakeShared113F500v") NOCAPTURE;

struct Obj113F3F4 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
    u8 mPad24[0x8];
    u32 mUnk2C;  // 0x2C
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
};

struct Ret113F3F4 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret113F3F4 Init113F3F4(Obj113F3F4* self);

// 0x710113F3F4
Ret113F3F4 Init113F3F4(Obj113F3F4* self) {
    alignas(16) u8 frame[0x10];
    Ret113F3F4 ret;
    new ((frame + 0x0)) Result(Fn_MakeShared113F500());
    u64 v0 = self->mUnk08;
    u64 v1 = self->mUnk10;
    u64 v2 = At<u64>(frame, 0x0);
    u64 v3 = At<u64>(frame, 0x8);
    At<u64>((void*)v2, 0x8) = v0;
    At<u64>((void*)v2, 0x10) = v1;
    u32 v4 = self->mUnk20;
    u64 v5 = self->mUnk18;
    At<u64>((void*)v2, 0x18) = v5;
    At<u32>((void*)v2, 0x20) = v4;
    u32 v6 = self->mUnk2C;
    u64 v7 = At<u64>(self, 0x24);
    At<u64>((void*)v2, 0x24) = v7;
    At<u32>((void*)v2, 0x2C) = v6;
    u32 v8 = self->mUnk38;
    u64 v9 = self->mUnk30;
    At<u32>((void*)v2, 0x38) = v8;
    At<u64>((void*)v2, 0x30) = v9;
    __atomic_add_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    ret.mUnk00 = v2;
    ret.mUnk08 = v3;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 m5;
    u32 t9 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m5 = t9;
    u64 m6;
    if ((s32)m5 <= (s32)0x0u) {
        u64 v10 = At<u64>(G_7101825338, 0);  // cold
        u64 v11 = At<u64>((void*)v10, 0x8);  // cold
        u64 r1 = ((u64 (*)(void*))v11)(G_7101825338);  // cold
        m6 = r1;  // cold
    } else {
        m6 = (u64)(u64)G_7101825338;
    }
    u64 v12 = At<u64>(frame, 0x8);
    u32 m8;
    u32 t13 = __atomic_sub_fetch((u32*)((u8*)v12 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m8 = t13;
    if ((s32)m8 <= (s32)0x0u) {
        u64 v13 = At<u64>(frame, 0x8);  // warm 1
        u64 v14 = At<u64>((void*)v13, 0x0);  // warm 1
        u64 v15 = At<u64>((void*)v14, 0x8);  // warm 1
        ((void (*)(u64, u64))v15)(v13, v15);  // warm 1
        return ret;  // warm 1
    } else {
        return ret;
    }
}

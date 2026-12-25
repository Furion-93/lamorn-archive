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
Result Fn_MakeSharedC81330() __asm__("_Z16MakeSharedC81330v") NOCAPTURE;

struct Obj113FD40 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x8];
    u32 mUnk1C;  // 0x1C
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
    u8 mUnk2C;  // 0x2C
};

struct Ret113FD40 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret113FD40 Init113FD40(Obj113FD40* self);

// 0x710113FD40
Ret113FD40 Init113FD40(Obj113FD40* self) {
    alignas(16) u8 frame[0x10];
    Ret113FD40 ret;
    new ((frame + 0x0)) Result(Fn_MakeSharedC81330());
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
    u32 v6 = self->mUnk28;
    u64 v7 = self->mUnk20;
    At<u64>((void*)v2, 0x20) = v7;
    At<u32>((void*)v2, 0x28) = v6;
    u32 v8 = (u32)self->mUnk2C;
    At<u8>((void*)v2, 0x2C) = (u8)v8;
    __atomic_add_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    ret.mUnk00 = v2;
    ret.mUnk08 = v3;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 m5;
    u32 t9 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m5 = t9;
    u64 m6;
    if ((s32)m5 <= (s32)0x0u) {
        u64 v9 = At<u64>(G_7101825338, 0);  // cold
        u64 v10 = At<u64>((void*)v9, 0x8);  // cold
        u64 r1 = ((u64 (*)(void*))v10)(G_7101825338);  // cold
        m6 = r1;  // cold
    } else {
        m6 = (u64)(u64)G_7101825338;
    }
    u64 v11 = At<u64>(frame, 0x8);
    u32 m8;
    u32 t13 = __atomic_sub_fetch((u32*)((u8*)v11 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m8 = t13;
    if ((s32)m8 <= (s32)0x0u) {
        u64 v12 = At<u64>(frame, 0x8);  // cold
        u64 v13 = At<u64>((void*)v12, 0x0);  // cold
        u64 v14 = At<u64>((void*)v13, 0x8);  // cold
        ((void (*)(u64, u64))v14)(v12, v14);  // cold
        return ret;  // cold
    } else {
        return ret;
    }
}

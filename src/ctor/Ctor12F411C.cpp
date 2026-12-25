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
Result Fn_71012F4230() __asm__("Fn_71012F4230") NOCAPTURE;
void Fn_71012F58E4(void*, void*) __asm__("Fn_71012F58E4");

struct Obj12F411C {
    u8 mPad0[0x1D0];
    u64 mUnk1D0;  // 0x1D0
    u64 mUnk1D8;  // 0x1D8
    u32 mUnk1E0;  // 0x1E0
    u32 mUnk1E4;  // 0x1E4
    u32 mUnk1E8;  // 0x1E8
    u8 mUnk1EC;  // 0x1EC
};

struct Ret12F411C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret12F411C Init12F411C(Obj12F411C* self);

// 0x71012F411C
Ret12F411C Init12F411C(Obj12F411C* self) {
    alignas(16) u8 frame[0x10];
    Ret12F411C ret;
    new ((frame + 0x0)) Result(Fn_71012F4230());
    u64 v0 = At<u64>(frame, 0x0);
    Fn_71012F58E4((u8*)self + 0x8, (u8*)v0 + 0x8);
    u64 v1 = self->mUnk1D0;
    u64 v2 = self->mUnk1D8;
    u32 v3 = self->mUnk1E0;
    At<u32>((void*)v0, 0x1E0) = v3;
    At<u64>((void*)v0, 0x1D0) = v1;
    At<u64>((void*)v0, 0x1D8) = v2;
    u32 v4 = self->mUnk1E4;
    At<u32>((void*)v0, 0x1E4) = v4;
    u32 v5 = self->mUnk1E8;
    At<u32>((void*)v0, 0x1E8) = v5;
    u32 v6 = (u32)self->mUnk1EC;
    At<u8>((void*)v0, 0x1EC) = (u8)v6;
    u64 v7 = At<u64>(frame, 0x8);
    __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    ret.mUnk00 = v0;
    ret.mUnk08 = v7;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 m5;
    u32 t9 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m5 = t9;
    u64 m10;
    if ((s32)m5 <= (s32)0x0u) {
        u64 v8 = At<u64>(G_7101825338, 0);  // cold
        u64 v9 = At<u64>((void*)v8, 0x8);  // cold
        u64 r2 = ((u64 (*)(void*))v9)(G_7101825338);  // cold
        m10 = r2;  // cold
    } else {
        m10 = (u64)(u64)G_7101825338;
    }
    u64 v10 = At<u64>(frame, 0x8);
    u32 m13;
    u32 t13 = __atomic_sub_fetch((u32*)((u8*)v10 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m13 = t13;
    if ((s32)m13 <= (s32)0x0u) {
        u64 v11 = At<u64>(frame, 0x8);  // warm 1
        u64 v12 = At<u64>((void*)v11, 0x0);  // warm 1
        u64 v13 = At<u64>((void*)v12, 0x8);  // warm 1
        ((void (*)(u64, u64))v13)(v11, v13);  // warm 1
        return ret;  // warm 1
    } else {
        return ret;
    }
}

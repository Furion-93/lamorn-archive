// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <int N>
struct Copy4 {
    u32 mData[N / 4];
};

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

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
Result Fn_71010C0600() __asm__("Fn_71010C0600") NOCAPTURE;

struct Obj10C04EC {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    f32 mUnk3C;  // 0x3C
    f32 mUnk40;  // 0x40
    u8 mUnk44;  // 0x44
};

struct Ret10C04EC {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret10C04EC Init10C04EC(Obj10C04EC* self);

// 0x71010C04EC
Ret10C04EC Init10C04EC(Obj10C04EC* self) {
    alignas(16) u8 frame[0x10];
    Ret10C04EC ret;
    new ((frame + 0x0)) Result(Fn_71010C0600());
    u64 v0 = self->mUnk08;
    u64 v1 = self->mUnk10;
    u64 v2 = At<u64>(frame, 0x0);
    u64 v3 = At<u64>(frame, 0x8);
    At<u64>((void*)v2, 0x8) = v0;
    At<u64>((void*)v2, 0x10) = v1;
    At<Copy8<16>>((void*)v2, 0x18) = At<Copy8<16>>(self, 0x18);
    At<Copy4<20>>((void*)v2, 0x28) = At<Copy4<20>>(self, 0x28);
    f32 v9 = self->mUnk3C;
    At<f32>((void*)v2, 0x3C) = v9;
    f32 v10 = self->mUnk40;
    At<f32>((void*)v2, 0x40) = v10;
    u32 v11 = (u32)self->mUnk44;
    At<u8>((void*)v2, 0x44) = (u8)v11;
    __atomic_add_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    ret.mUnk00 = v2;
    ret.mUnk08 = v3;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 m5;
    u32 t9 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m5 = t9;
    u64 m7;
    if ((s32)m5 <= (s32)0x0u) {
        u64 v12 = At<u64>(G_7101825338, 0);  // cold
        u64 v13 = At<u64>((void*)v12, 0x8);  // cold
        u64 r1 = ((u64 (*)(void*, f32))v13)(G_7101825338, v10);  // cold
        m7 = r1;  // cold
    } else {
        m7 = (u64)(u64)G_7101825338;
    }
    u64 v14 = At<u64>(frame, 0x8);
    u32 m9;
    u32 t13 = __atomic_sub_fetch((u32*)((u8*)v14 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m9 = t13;
    if ((s32)m9 <= (s32)0x0u) {
        u64 v15 = At<u64>(frame, 0x8);  // warm 1
        u64 v16 = At<u64>((void*)v15, 0x0);  // warm 1
        u64 v17 = At<u64>((void*)v16, 0x8);  // warm 1
        ((void (*)(u64, u64))v17)(v15, v17);  // warm 1
        return ret;  // warm 1
    } else {
        return ret;
    }
}

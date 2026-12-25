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
Result Fn_71010A8BB0() __asm__("Fn_71010A8BB0");

struct Obj10A8A40 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x10];
    u32 mUnk2C;  // 0x2C
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
    u8 mPad44[0x10];
    u32 mUnk54;  // 0x54
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u32 mUnk68;  // 0x68
    u8 mPad6C[0x10];
    u32 mUnk7C;  // 0x7C
    f32 mUnk80;  // 0x80
    f32 mUnk84;  // 0x84
    f32 mUnk88;  // 0x88
    f32 mUnk8C;  // 0x8C
};

struct Ret10A8A40 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret10A8A40 Init10A8A40(Obj10A8A40* self);

// 0x71010A8A40
Ret10A8A40 Init10A8A40(Obj10A8A40* self) {
    alignas(16) u8 frame[0x10];
    Ret10A8A40 ret;
    new ((frame + 0x0)) Result(Fn_71010A8BB0());
    u32 v0 = self->mUnk18;
    u64 v1 = self->mUnk08;
    u64 v2 = self->mUnk10;
    u64 v3 = At<u64>(frame, 0x0);
    u64 v4 = At<u64>(frame, 0x8);
    At<u32>((void*)v3, 0x18) = v0;
    At<u64>((void*)v3, 0x8) = v1;
    At<u64>((void*)v3, 0x10) = v2;
    u64 v5 = At<u64>(self, 0x24);
    u64 v6 = At<u64>(self, 0x1C);
    u32 v7 = self->mUnk2C;
    At<u32>((void*)v3, 0x2C) = v7;
    At<u64>((void*)v3, 0x1C) = v6;
    At<u64>((void*)v3, 0x24) = v5;
    u32 v8 = self->mUnk40;
    u64 v9 = self->mUnk30;
    u64 v10 = self->mUnk38;
    At<u32>((void*)v3, 0x40) = v8;
    At<u64>((void*)v3, 0x30) = v9;
    At<u64>((void*)v3, 0x38) = v10;
    u64 v11 = At<u64>(self, 0x4C);
    u64 v12 = At<u64>(self, 0x44);
    u32 v13 = self->mUnk54;
    At<u32>((void*)v3, 0x54) = v13;
    At<u64>((void*)v3, 0x44) = v12;
    At<u64>((void*)v3, 0x4C) = v11;
    u32 v14 = self->mUnk68;
    u64 v15 = self->mUnk58;
    u64 v16 = self->mUnk60;
    At<u32>((void*)v3, 0x68) = v14;
    At<u64>((void*)v3, 0x58) = v15;
    At<u64>((void*)v3, 0x60) = v16;
    u64 v17 = At<u64>(self, 0x74);
    u64 v18 = At<u64>(self, 0x6C);
    u32 v19 = self->mUnk7C;
    At<u32>((void*)v3, 0x7C) = v19;
    At<u64>((void*)v3, 0x6C) = v18;
    At<u64>((void*)v3, 0x74) = v17;
    f32 v20 = self->mUnk80;
    At<f32>((void*)v3, 0x80) = v20;
    f32 v21 = self->mUnk84;
    At<f32>((void*)v3, 0x84) = v21;
    f32 v22 = self->mUnk88;
    At<f32>((void*)v3, 0x88) = v22;
    f32 v23 = self->mUnk8C;
    At<f32>((void*)v3, 0x8C) = v23;
    __atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    ret.mUnk00 = v3;
    ret.mUnk08 = v4;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 m5;
    u32 t9 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m5 = t9;
    u64 m7;
    if ((s32)m5 <= (s32)0x0u) {
        u64 v24 = At<u64>(G_7101825338, 0);  // cold
        u64 v25 = At<u64>((void*)v24, 0x8);  // cold
        u64 r1 = ((u64 (*)(void*, f32))v25)(G_7101825338, v23);  // cold
        m7 = r1;  // cold
    } else {
        m7 = (u64)(u64)G_7101825338;
    }
    u64 v26 = At<u64>(frame, 0x8);
    u32 m9;
    u32 t13 = __atomic_sub_fetch((u32*)((u8*)v26 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m9 = t13;
    if ((s32)m9 <= (s32)0x0u) {
        u64 v27 = At<u64>(frame, 0x8);  // warm 1
        u64 v28 = At<u64>((void*)v27, 0x0);  // warm 1
        u64 v29 = At<u64>((void*)v28, 0x8);  // warm 1
        ((void (*)(u64, u64, f32))v29)(v27, v29, 0.0f);  // warm 1
        return ret;  // warm 1
    } else {
        return ret;
    }
}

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
Result Fn_71010D4EB0() __asm__("Fn_71010D4EB0") NOCAPTURE;
void Fn_CopyRecord11CEAE4(void*, void*) __asm__("_Z17CopyRecord11CEAE4PK13Record11CEAE4PS_");

struct Obj10D4D9C {
    u8 mPad0[0x3C];
    u32 mUnk3C;  // 0x3C
    f32 mUnk40;  // 0x40
    u8 mUnk44;  // 0x44
};

struct Ret10D4D9C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret10D4D9C Init10D4D9C(Obj10D4D9C* self);

// 0x71010D4D9C
Ret10D4D9C Init10D4D9C(Obj10D4D9C* self) {
    alignas(16) u8 frame[0x10];
    Ret10D4D9C ret;
    new ((frame + 0x0)) Result(Fn_71010D4EB0());
    u64 v0 = At<u64>(frame, 0x0);
    Fn_CopyRecord11CEAE4((u8*)self + 0x8, (u8*)v0 + 0x8);
    u64 v1 = At<u64>(self, 0x34);
    u32 v2 = self->mUnk3C;
    At<u32>((void*)v0, 0x3C) = v2;
    At<u64>((void*)v0, 0x34) = v1;
    f32 v3 = self->mUnk40;
    At<f32>((void*)v0, 0x40) = v3;
    u32 v4 = (u32)self->mUnk44;
    At<u8>((void*)v0, 0x44) = (u8)v4;
    u64 v5 = At<u64>(frame, 0x8);
    __atomic_add_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    ret.mUnk00 = v0;
    ret.mUnk08 = v5;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 m5;
    u32 t9 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m5 = t9;
    u64 m10;
    if ((s32)m5 <= (s32)0x0u) {
        u64 v6 = At<u64>(G_7101825338, 0);  // cold
        u64 v7 = At<u64>((void*)v6, 0x8);  // cold
        u64 r2 = ((u64 (*)(void*, f32))v7)(G_7101825338, v3);  // cold
        m10 = r2;  // cold
    } else {
        m10 = (u64)(u64)G_7101825338;
    }
    u64 v8 = At<u64>(frame, 0x8);
    u32 m13;
    u32 t13 = __atomic_sub_fetch((u32*)((u8*)v8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m13 = t13;
    if ((s32)m13 <= (s32)0x0u) {
        u64 v9 = At<u64>(frame, 0x8);  // warm 1
        u64 v10 = At<u64>((void*)v9, 0x0);  // warm 1
        u64 v11 = At<u64>((void*)v10, 0x8);  // warm 1
        ((void (*)(u64, u64))v11)(v9, v11);  // warm 1
        return ret;  // warm 1
    } else {
        return ret;
    }
}

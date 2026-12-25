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
Result Fn_7101325420() __asm__("Fn_7101325420") NOCAPTURE;
void Fn_71013257CC(void*, void*) __asm__("Fn_71013257CC");

struct Obj1325320 {
    u8 mPad0[0xC];
    u32 mUnk0C;  // 0x0C
};

struct Ret1325320 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret1325320 Init1325320(Obj1325320* self);

// 0x7101325320
Ret1325320 Init1325320(Obj1325320* self) {
    alignas(16) u8 frame[0x10];
    Ret1325320 ret;
    new ((frame + 0x0)) Result(Fn_7101325420());
    u64 v0 = At<u64>(frame, 0x0);
    Fn_71013257CC((u8*)self + 0x8, (u8*)v0 + 0x8);
    u32 v1 = self->mUnk0C;
    At<u32>((void*)v0, 0xC) = v1;
    u64 v2 = At<u64>(frame, 0x8);
    __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    ret.mUnk00 = v0;
    ret.mUnk08 = v2;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 m5;
    u32 t9 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m5 = t9;
    u64 m10;
    if ((s32)m5 <= (s32)0x0u) {
        u64 v3 = At<u64>(G_7101825338, 0);  // cold
        u64 v4 = At<u64>((void*)v3, 0x8);  // cold
        u64 r2 = ((u64 (*)(void*))v4)(G_7101825338);  // cold
        m10 = r2;  // cold
    } else {
        m10 = (u64)(u64)G_7101825338;
    }
    u64 v5 = At<u64>(frame, 0x8);
    u32 m13;
    u32 t13 = __atomic_sub_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m13 = t13;
    if ((s32)m13 <= (s32)0x0u) {
        u64 v6 = At<u64>(frame, 0x8);  // cold
        u64 v7 = At<u64>((void*)v6, 0x0);  // cold
        u64 v8 = At<u64>((void*)v7, 0x8);  // cold
        ((void (*)(u64, u64))v8)(v6, v8);  // cold
        return ret;  // cold
    } else {
        return ret;
    }
}

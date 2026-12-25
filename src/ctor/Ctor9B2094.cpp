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

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Result Fn_71009B2130(void*) __asm__("Fn_71009B2130") NOCAPTURE;

struct Obj9B2094 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

struct Ret9B2094 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret9B2094 Init9B2094(Obj9B2094* self);

// 0x71009B2094
Ret9B2094 Init9B2094(Obj9B2094* self) {
    alignas(16) u8 frame[0x10];
    Ret9B2094 ret;
    u64 v0 = self->mUnk08;
    new ((frame + 0x0)) Result(Fn_71009B2130((u8*)v0 + 0x8));
    u64 v1 = At<u64>(frame, 0x0);
    u64 v2 = At<u64>(frame, 0x8);
    u64 v3 = (u64)Got_7101822E08;
    ret.mUnk00 = v1;
    ret.mUnk08 = v2;
    At<u64>(frame, 0x0) = 0x0;
    At<u64>(frame, 0x8) = v3;
    __atomic_add_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v4 = At<u64>(frame, 0x8);
    u32 m3;
    u32 t5 = __atomic_sub_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m3 = t5;
    if ((s32)m3 <= (s32)0x0u) {
        u64 v5 = At<u64>(frame, 0x8);  // cold
        u64 v6 = At<u64>((void*)v5, 0x0);  // cold
        u64 v7 = At<u64>((void*)v6, 0x8);  // cold
        ((void (*)(u64, u64))v7)(v5, v7);  // cold
        return ret;  // cold
    } else {
        return ret;
    }
}

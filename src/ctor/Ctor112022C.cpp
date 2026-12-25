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

struct Obj112022C {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
};

struct Ret112022C {
    u64 mUnk00;  // 0x00
    void* mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret112022C Init112022C(Obj112022C* self, u64 a1, u32 a2, u64 a3, u64 a4);

// 0x710112022C
Ret112022C Init112022C(Obj112022C* self, u64 a1, u32 a2, u64 a3, u64 a4) {
    Ret112022C ret;
    u64 v0 = self->mUnk30;
    if (v0 == 0) {
        ret.mUnk00 = 0x0;  // cold
        ret.mUnk08 = G_7101825338;  // cold
        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
        return ret;  // cold
    } else {
        u64 v1 = At<u64>((void*)v0, 0x0);
        u64 v2 = At<u64>((void*)v1, 0x18);
        new (&ret) Result(((Result (*)(u64, u64, void*, u64, u64, u64, u64))v2)(v0, a1, (u8*)self + 0x40, (u64)(u32)a2, a3, a4, v2));
        return ret;
    }
}

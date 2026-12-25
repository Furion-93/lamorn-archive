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

extern u8 G_7101825338[] __asm__("g_7101825338");
Result Fn_Init129400(void*, void*) __asm__("_Z10Init129400P9Obj129400m") NOCAPTURE;

struct Obj129388 {
    u8 mData[1];
};

struct Ret129388 {
    u8 mPad0[0x18];
};

Ret129388 Fn_7100129388(Obj129388* self) __asm__("Fn_7100129388");

// 0x7100129388
Ret129388 Fn_7100129388(Obj129388* self) {
    alignas(16) u8 frame[0x10];
    Ret129388 ret;
    At<u64>(frame, 0x0) = 0x0;
    At<void*>(frame, 0x8) = G_7101825338;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    new (&ret) Result(Fn_Init129400(self, (frame + 0x0)));
    u64 v0 = At<u64>(frame, 0x8);
    u32 m3;
    u32 t5 = __atomic_sub_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m3 = t5;
    if ((s32)m3 <= (s32)0x0u) {
        u64 v1 = At<u64>(frame, 0x8);  // cold
        u64 v2 = At<u64>((void*)v1, 0x0);  // cold
        u64 v3 = At<u64>((void*)v2, 0x8);  // cold
        ((void (*)(u64, u64))v3)(v1, v3);  // cold
        return ret;  // cold
    } else {
        return ret;
    }
}

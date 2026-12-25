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

Result Fn_71007C5A44(void*) __asm__("Fn_71007C5A44") NOCAPTURE;

struct Obj7C591C {
    u8 mData[1];
};

struct Ret7C591C {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

Ret7C591C Fn_71007C591C(Obj7C591C* self) __asm__("Fn_71007C591C");

// 0x71007C591C
Ret7C591C Fn_71007C591C(Obj7C591C* self) {
    alignas(16) u8 frame[0x10];
    Ret7C591C ret;
    new ((frame + 0x0)) Result(Fn_71007C5A44(self));
    ret.mUnk00 = 0x2;
    u64 v0 = At<u64>(frame, 0x0);
    u64 v1 = At<u64>(frame, 0x8);
    ret.mUnk08 = v0;
    ret.mUnk10 = v1;
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v2 = At<u64>(frame, 0x8);
    u32 m3;
    u32 t5 = __atomic_sub_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m3 = t5;
    if ((s32)m3 <= (s32)0x0u) {
        u64 v3 = At<u64>(frame, 0x8);  // cold
        u64 v4 = At<u64>((void*)v3, 0x0);  // cold
        u64 v5 = At<u64>((void*)v4, 0x8);  // cold
        ((void (*)(u64, u64))v5)(v3, v5);  // cold
        return ret;  // cold
    } else {
        return ret;
    }
}

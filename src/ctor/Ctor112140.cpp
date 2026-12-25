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

extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
Result Fn_710007EC20(u64, u64, u64, u64, u64, void*) __asm__("Fn_710007EC20") NOCAPTURE;

struct Obj112140 {
    u8 mData[1];
};

struct Ret112140 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret112140 Fn_7100112140(Obj112140* self) __asm__("Fn_7100112140");

// 0x7100112140
Ret112140 Fn_7100112140(Obj112140* self) {
    alignas(16) u8 frame[0x20];
    Ret112140 ret;
    u64 v0 = At<u64>(G_7101822E08, 0);
    ret.mUnk00 = 0x0;
    ret.mUnk08 = v0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    new ((frame + 0x10)) Result(Fn_710007EC20(0x2, 0x0, 0x4, 0x400, (u64)(u32)(u64)(u64)self, (frame + 0xF)));
    u64 v1 = ret.mUnk00;
    u64 v2 = At<u64>(frame, 0x10);
    if (!(v1 == v2)) {
        u64 v3 = ret.mUnk08;
        u32 m3;
        u32 t5 = __atomic_sub_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m3 = t5;
        if ((s32)m3 <= (s32)0x0u) {
            u64 v4 = ret.mUnk08;  // cold
            u64 v5 = At<u64>((void*)v4, 0x0);  // cold
            u64 v6 = At<u64>((void*)v5, 0x8);  // cold
            ((void (*)(u64))v6)(v4);  // cold
        }
        u64 v7 = At<u64>(frame, 0x10);
        u64 v8 = At<u64>(frame, 0x18);
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = v0;
        ret.mUnk00 = v7;
        ret.mUnk08 = v8;
        __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    }
    u64 v9 = At<u64>(frame, 0x18);
    u32 m9;
    u32 t13 = __atomic_sub_fetch((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m9 = t13;
    if ((s32)m9 <= (s32)0x0u) {
        u64 v10 = At<u64>(frame, 0x18);  // cold
        u64 v11 = At<u64>((void*)v10, 0x0);  // cold
        u64 v12 = At<u64>((void*)v11, 0x8);  // cold
        ((void (*)(u64, u64))v12)(v10, v12);  // cold
        return ret;  // cold
    } else {
        return ret;
    }
}

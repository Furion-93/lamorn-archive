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
Result Fn_7100A2EF30() __asm__("Fn_7100A2EF30") NOCAPTURE;

struct ObjA2EE50 {
    u8 mData[1];
};

struct RetA2EE50 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

RetA2EE50 InitA2EE50(ObjA2EE50* self);

// 0x7100A2EE50
RetA2EE50 InitA2EE50(ObjA2EE50* self) {
    alignas(16) u8 frame[0x10];
    RetA2EE50 ret;
    new ((frame + 0x0)) Result(Fn_7100A2EF30());
    u64 v0 = At<u64>(frame, 0x0);
    u64 v1 = At<u64>(frame, 0x8);
    At<u64>(frame, 0x0) = 0x0;
    At<void*>(frame, 0x8) = G_7101825338;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    ret.mUnk00 = 0x4C414344;
    ret.mUnk08 = v0;
    ret.mUnk10 = v1;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 m5;
    u32 t9 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m5 = t9;
    u64 m6;
    if ((s32)m5 <= (s32)0x0u) {
        u64 v2 = At<u64>(G_7101825338, 0);  // cold
        u64 v3 = At<u64>((void*)v2, 0x8);  // cold
        u64 r1 = ((u64 (*)(void*))v3)(G_7101825338);  // cold
        m6 = r1;  // cold
    } else {
        m6 = (u64)(u64)G_7101825338;
    }
    u64 v4 = At<u64>(frame, 0x8);
    u32 m8;
    u32 t13 = __atomic_sub_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m8 = t13;
    if ((s32)m8 <= (s32)0x0u) {
        u64 v5 = At<u64>(frame, 0x8);  // warm 1
        u64 v6 = At<u64>((void*)v5, 0x0);  // warm 1
        u64 v7 = At<u64>((void*)v6, 0x8);  // warm 1
        ((void (*)(u64, u64))v7)(v5, v7);  // warm 1
        return ret;  // warm 1
    } else {
        return ret;
    }
}

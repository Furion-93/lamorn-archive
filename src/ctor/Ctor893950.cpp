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

Result Fn_71008939E0(void*) __asm__("Fn_71008939E0");
f32 Fn_RandomRangeF(u64, f32, f32) __asm__("_Z12RandomRangeFPjff");

struct Obj893950 {
    u8 mData[1];
};

f32 Fn_7100893950(Obj893950* self, u32 a1, u8* a2) __asm__("Fn_7100893950");

// 0x7100893950
f32 Fn_7100893950(Obj893950* self, u32 a1, u8* a2) {
    // frame: entry sp - 0x30
    alignas(16) u8 frame[0x30];
    f32 m8;
    u64 m12;
    if ((u32)((u32)a1 & 0xFFu) == 0) {
        f32 v0 = At<f32>(a2, 0x0);  // cold
        f32 v1 = At<f32>(a2, 0x4);  // cold
        f32 t0 = v1 + v0;  // cold
        f32 t1 = t0 * 0.5f;  // cold
        m8 = t1;  // cold
        m12 = (u64)(u64)self;  // cold
    } else {
        new ((frame + 0x0)) Result(Fn_71008939E0(self));
        f32 v2 = At<f32>(a2, 0x0);
        f32 v3 = At<f32>(a2, 0x4);
        u64 v4 = At<u64>(frame, 0x0);
        f32 r1 = Fn_RandomRangeF(v4, v3, v2);
        u64 v5 = At<u64>(frame, 0x8);
        u32 m1;
        u32 t3 = __atomic_sub_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m1 = t3;
        f32 m2;
        u64 m6;
        if ((s32)m1 <= (s32)0x0u) {
            u64 v6 = At<u64>(frame, 0x8);  // cold
            At<f32>(frame, 0x2C) = r1;  // cold
            u64 v7 = At<u64>((void*)v6, 0x0);  // cold
            u64 v8 = At<u64>((void*)v7, 0x8);  // cold
            u64 r2 = ((u64 (*)(u64))v8)(v6);  // cold
            f32 v9 = At<f32>(frame, 0x2C);  // cold
            m2 = v9;  // cold
            m6 = r2;  // cold
        } else {
            m2 = r1;
            m6 = 0x0;
        }
        m8 = m2;
        m12 = m6;
    }
    return m8;
}

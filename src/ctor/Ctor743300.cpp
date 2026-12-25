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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_710179F8C0[] __asm__("g_710179F8C0");
extern u8 G_710179FB90[] __asm__("g_710179FB90");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj743300 {
    u8 mData[1];
};

struct Ret743300 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret743300 Fn_7100743300(Obj743300* self, u8* a1, u64 a2) __asm__("Fn_7100743300");

// 0x7100743300
Ret743300 Fn_7100743300(Obj743300* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x10];
    Ret743300 ret;
    u64 v0 = At<u64>(a1, 0x0);
    u64 m22;
    if (v0 == 0) {
        u64 r0 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);  // cold
        At<u32>((void*)r0, 0x8) = 0x1;  // cold
        At<void*>((void*)r0, 0x0) = G_710179F8C0;  // cold
        At<void*>((void*)r0, 0x10) = G_710179FB90;  // cold
        ret.mUnk00 = (u8*)r0 + 0x10;  // cold
        ret.mUnk08 = r0;  // cold
        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
        u32 m3;  // cold
        u32 t5 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
        m3 = t5;  // cold
        if ((s32)m3 > (s32)0x0u) {  // cold
            m22 = (u64)(u64)G_7101825338;
            goto tail0;
        } else {  // cold
            u64 v1 = At<u64>(G_7101825338, 0);
            u64 v2 = At<u64>((void*)v1, 0x8);
            ((void (*)(void*, u64))v2)(G_7101825338, v2);
            return ret;
        }
    } else {
        u64 v3 = At<u64>((void*)v0, 0x0);
        u64 v4 = At<u64>((void*)v3, 0x28);
        new ((frame + 0x0)) Result(((Result (*)(u64))v4)(v0));
        u64 v5 = At<u64>(frame, 0x8);
        u64 v6 = At<u64>((void*)v5, 0x0);
        u64 v7 = At<u64>((void*)v6, 0x18);
        new (&ret) Result(((Result (*)(u64, void*, u64))v7)(v5, self, a2));
        u32 v8 = (u32)At<u8>(frame, 0x0);
        u64 m15;
        if (v8 == 0) {
            m15 = 0x0;
        } else {
            u64 v9 = At<u64>(frame, 0x8);
            u64 m8;
            if (v9 == 0) {
                m8 = v9;
            } else {
                u64 v10 = At<u64>((void*)v9, 0x0);
                u64 v11 = At<u64>((void*)v10, 0x8);
                u64 r4 = ((u64 (*)(u64))v11)(v9);
                m8 = r4;
            }
            m15 = m8;
        }
        m22 = m15;
        goto tail0;
    }
    tail0:;
    {
        return ret;
    }
}

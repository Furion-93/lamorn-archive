// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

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
Result Fn_71012DDE90(u64) __asm__("Fn_71012DDE90");
Floats4f Fn_71012DE998(void*, u64, u64) __asm__("Fn_71012DE998");

struct Obj12E2978 {
    u8 mPad0[0x10];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
};

void Fn_71012E2978(Obj12E2978* self, u8* a1, u64 a2) __asm__("Fn_71012E2978");

// 0x71012E2978
void Fn_71012E2978(Obj12E2978* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x20];
    u64 v0 = (u64)(s32)self->mUnk10;
    Floats4f r0 = Fn_71012DE998(a1, v0, a2);
    u32 v1 = self->mUnk10;
    if (!((s32)v1 < (s32)0x1u)) {
        u64 v2 = (u64)Got_7101822E08;
        u64 l5 = 0x0;
        for (;;) {
            u64 v3 = self->mUnk18;  // warm
            u64 t0 = (u64)(l5 << 4);  // warm
            u64 t1 = (u64)((Stride<16>*)(u64)v3 + l5);  // warm
            u64 v4 = At<u64>((void*)t1, 0x0);  // warm
            u64 m1;  // warm
            u64 m0;  // warm
            if (v4 == 0) {  // warm
                m1 = 0x0;  // warm
                m0 = v2;  // warm
            } else {
                new ((frame + 0x0)) Result(Fn_71012DDE90(v4));  // warm
                u64 v5 = At<u64>(frame, 0x0);  // warm
                u64 v6 = At<u64>(frame, 0x8);  // warm
                At<u64>(frame, 0x0) = 0x0;  // warm
                At<u64>(frame, 0x8) = v2;  // warm
                m1 = v5;  // warm
                m0 = v6;  // warm
            }
            __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm
            u64 v7 = At<u64>(a1, 0x18);  // warm
            u64 t6 = (u64)(v7 + (l5 << 4));  // warm
            u64 v8 = At<u64>((void*)t6, 0x0);  // warm
            u64 m9;  // warm
            if (v8 == m1) {  // warm
                m9 = m0;  // warm
            } else {
                ReleaseRefAtWarm1((u8*)t6 + 0x8);  // warm
                At<u64>((void*)t6, 0x0) = m1;  // warm
                At<u64>((void*)t6, 0x8) = m0;  // warm
                __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm
                m9 = v2;  // warm
            }
            ReleaseRefWarm1((void*)m9);  // warm
            if (!(v4 == 0)) {  // warm
                ReleaseRefAtWarm1((u8*)frame + 0x8);  // warm
            }
            u64 v19 = (u64)(s32)self->mUnk10;  // warm
            if ((s64)(u64)((u64)l5 + 0x1) < (s64)v19) {  // warm
                l5 = (u64)((u64)l5 + 0x1);  // warm
                continue;  // warm
            } else {
                break;  // warm
            }
        }
    }
}

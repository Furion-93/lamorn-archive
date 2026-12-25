// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
Floats4f Fn_71000FBF14(u64) __asm__("Fn_71000FBF14");

struct Obj360F34 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
    u8 mPad24[0x4];
    u64 mUnk28;  // 0x28
};

void Fn_7100360F34(Obj360F34* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100360F34");

// 0x7100360F34
void Fn_7100360F34(Obj360F34* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = (u64)(s32)self->mUnk10;
    if ((u32)v0 != 0) {
        u64 v1 = self->mUnk18;  // cold
        u64 t0 = (u64)(v1 + (v0 << 4));  // cold
        u64 l11 = v1;  // cold
        for (;;) {  // cold
            ReleaseRefAtWarm100((u8*)l11 + 0x8);  // warm 10
            if ((u64)((u64)l11 + 0x10) == t0) {  // warm 10
                break;
            } else {  // warm 10
                u64 nl11 = (u64)((u64)l11 + 0x10);
                l11 = nl11;
                continue;
            }
        }
    }
    u64 v6 = At<u64>(self, 0x8);
    self->mUnk10 = 0x0;
    self->mUnk20 = 0x0;
    u32 m21;
    u32 t6 = __atomic_sub_fetch((u32*)((u8*)v6 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m21 = t6;
    if ((s32)m21 <= (s32)0x0u) {
        u64 v7 = At<u64>(self, 0x8);
        u64 v8 = At<u64>((void*)v7, 0x0);
        u64 v9 = At<u64>((void*)v8, 0x8);
        ((void (*)(u64))v9)(v7);
    }
    self->mUnk00 = 0x0;
    At<void*>(self, 0x8) = G_7101825338;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v10 = self->mUnk28;
    Floats4f r2 = Fn_71000FBF14(v10);
    u64 v11 = self->mUnk18;
    u64 v12 = (u64)(s32)self->mUnk10;
    u64 m47;
    if ((u32)v12 != 0) {
        u64 t13 = (u64)(v11 + (v12 << 4));  // cold
        u64 l22 = v11;  // cold
        for (;;) {  // warm
            ReleaseRefAtWarm100((u8*)l22 + 0x8);  // warm 10
            if ((u64)((u64)l22 + 0x10) != t13) {  // warm 10
                u64 nl22 = (u64)((u64)l22 + 0x10);  // warm 10
                l22 = nl22;  // warm 10
                continue;  // warm 10
            } else {
                break;  // warm 10
            }
        }
        u64 v17 = self->mUnk18;  // cold
        m47 = v17;  // cold
    } else {
        m47 = v11;
    }
    ((u64 (*)(u64))Fn_71000FBF14)(m47);
    u64 v18 = At<u64>(self, 0x8);
    u32 m49;
    u32 t19 = __atomic_sub_fetch((u32*)((u8*)v18 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m49 = t19;
    if ((s32)m49 <= (s32)0x0u) {
        u64 v19 = At<u64>(self, 0x8);
        u64 v20 = At<u64>((void*)v19, 0x0);
        u64 v21 = At<u64>((void*)v20, 0x8);
        ((void (*)(u64))v21)(v19);
        return;
    } else {
        return;
    }
}

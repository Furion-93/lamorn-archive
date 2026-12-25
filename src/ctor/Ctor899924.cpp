// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u32 Fn_71001E3838(void*, u64, f32) __asm__("Fn_71001E3838");
f32 Fn_Progress11831CC_Get(void*) __asm__("_ZN15Progress11831CC3GetEv");

struct Obj899924 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x10];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x28];
    u64 mUnk50;  // 0x50
    u8 mPad58[0x1C];
    u8 mUnk74;  // 0x74
};

u32 Fn_7100899924(Obj899924* self, u8* a1) __asm__("Fn_7100899924");

// 0x7100899924
u32 Fn_7100899924(Obj899924* self, u8* a1) {
    self->mUnk74 = 0x1;
    u64 v0 = self->mUnk08;
    u64 v1 = At<u64>(a1, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x38);
    u64 r0 = ((u64 (*)(void*, void*, u64))v2)(a1, (u8*)v0 + 0x40, 0xF0240D23);
    if (r0 != 0) {
        u64 v3 = At<u64>((void*)r0, 0x0);
        u64 v4 = At<u64>((void*)v3, 0x10);
        u64 r1 = ((u64 (*)(u64))v4)(r0);
        if ((u32)r1 != 0xF0240D23u) {
            return r1;
        } else {
            u32 v5 = At<u32>((void*)r0, 0x100);
            if (v5 == 0) {
                return r1;
            } else {
                u64 v6 = self->mUnk08;
                u32 v7 = (u32)At<u8>((void*)v6, 0xD8);
                f32 m6;
                if (v7 != 0) {
                    f32 r2 = Fn_Progress11831CC_Get(self);
                    m6 = r2;
                } else {
                    u64 v8 = self->mUnk50;
                    f32 m0;
                    if (v8 == 0) {
                        m0 = 0.0f;
                    } else {
                        u64 v9 = self->mUnk20;
                        u64 v10 = At<u64>((void*)v9, 0xC0);
                        ((void (*)(void*))v10)((u8*)self + 0x20);
                        u64 v11 = At<u64>((void*)v8, 0x0);
                        u64 v12 = At<u64>((void*)v11, 0x20);
                        f32 r4 = ((f32 (*)(u64, void*))v12)(v8, (u8*)r0 + 0xC0);
                        m0 = r4;
                    }
                    m6 = m0;
                }
                f32 v13 = At<f32>((void*)r0, 0x168);
                f32 t0 = m6 * v13;
                return Fn_71001E3838((u8*)self + 0x58, r0, t0);
            }
        }
    } else {
        return r0;
    }
}

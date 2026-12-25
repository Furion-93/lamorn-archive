// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71001E382C(void*, u64, f32) __asm__("Fn_71001E382C");
void Fn_710118BA44(void*) __asm__("Fn_710118BA44");
u64 Fn_CastEntity60A9BC(u64) __asm__("_Z16CastEntity60A9BCP10EntityBase");

struct Obj118B870 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x10];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x28];
    u64 mUnk50;  // 0x50
    u8 mPad58[0x1C];
    u8 mUnk74;  // 0x74
};

void Fn_710118B870(Obj118B870* self, u8* a1) __asm__("Fn_710118B870");

// 0x710118B870
void Fn_710118B870(Obj118B870* self, u8* a1) {
    self->mUnk74 = 0x1;
    u64 v0 = self->mUnk08;
    u64 v1 = At<u64>(a1, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x38);
    u64 r0 = ((u64 (*)(void*, void*, u64))v2)(a1, (u8*)v0 + 0x40, 0xF0240D23);
    u64 r1 = Fn_CastEntity60A9BC(r0);
    if (r1 == 0) {
        goto tail0;  // cold
    } else {
        u32 v3 = At<u32>((void*)r1, 0x100);
        if (v3 == 0) {
            goto tail0;  // cold
        } else {
            u32 v4 = At<u32>((void*)r1, 0x1B0);
            if (v4 == 0) {
                goto tail0;  // cold
            } else {
                u64 v5 = self->mUnk08;
                u32 v6 = (u32)At<u8>((void*)v5, 0xD4);
                f32 s0 = 0.0f;  // s0 as the tail call finds it
                if (v6 == 0) {
                    u64 v7 = self->mUnk50;  // cold
                    if (!(v7 == 0)) {  // cold
                        u64 v8 = self->mUnk20;  // cold
                        u64 v9 = At<u64>((void*)v8, 0xC0);  // cold
                        ((void (*)(void*))v9)((u8*)self + 0x20);  // cold
                        u64 v10 = At<u64>((void*)v7, 0x0);  // cold
                        u64 v11 = At<u64>((void*)v10, 0x20);  // cold
                        ((void (*)(u64, void*))v11)(v7, (u8*)r1 + 0xC0); s0 = JUNK_S(0);  // cold
                    }
                } else {
                    Fn_710118BA44(self);
                    s0 = JUNK_S(0);
                }
                Fn_71001E382C((u8*)self + 0x58, r1, s0);
                return;
            }
        }
    }
    tail0:;
    {
        return;
    }
}

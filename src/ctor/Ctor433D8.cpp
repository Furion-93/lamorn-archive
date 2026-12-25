// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101833108[] __asm__("g_7101833108");
u64 Fn_710004349C(void*, u64, f32) __asm__("Fn_710004349C");
u64 Fn_71000434C8(void*, u64, f32) __asm__("Fn_71000434C8");
Pair2 Fn_7100043914(void*, void*) __asm__("Fn_7100043914");

struct Obj433D8 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0xC];
    f32 mUnk20;  // 0x20
    u8 mUnk24;  // 0x24
    u8 mPad25[0x3];
    f32 mUnk28;  // 0x28
    u8 mUnk2C;  // 0x2C
};

void Init433D8(Obj433D8* self, u8* a1);

// 0x71000433D8
void Init433D8(Obj433D8* self, u8* a1) {
    alignas(4) u8 locC[0x4];
    u32 v0 = At<u32>(self, 0x0);
    void* m6;
    if (v0 <= 0xAu) {
        u32 v1 = At<u32>(a1, 0x0);  // cold
        if (!((u32)(v1 + 0x1u) == 0)) {  // cold
            u64 t0 = (u64)((u64)v1 & 0x7Full);  // cold
            u64 t1 = (u64)((u64)(u64)(G_7101833108 + 0x10) + (u64)(u64)(u32)(u32)t0 * (u64)(u64)(u32)0x3B8u);  // cold
            u32 v2 = At<u32>((void*)t1, 0x8);  // cold
            if (!(v2 != v1)) {  // cold
                u64 t2 = (u64)((u64)(u64)(G_7101833108 + 0x10) + (u64)(u64)(u32)(u32)t0 * (u64)(u64)(u32)0x3B8u);  // cold
                u64 v3 = At<u64>(self, 0x0);  // cold
                u64 v4 = self->mUnk08;  // cold
                At<u64>((void*)t2, 0x1E8) = v3;  // cold
                At<u64>((void*)t2, 0x1F0) = v4;  // cold
            }
        }
        m6 = a1;  // cold
    } else {
        m6 = a1;
    }
    u32 v5 = self->mUnk10;
    u64 m13;
    u64 m12;
    if (v5 <= 0xAu) {
        Pair2 p0 = Fn_7100043914(m6, (u8*)self + 0x10);  // cold
        u64 r0 = p0.x;  // cold
        u64 y0 = p0.y;  // cold
        m13 = y0;  // cold
        m12 = r0;  // cold
    } else {
        m13 = (u64)((u64)self + 0x10);
        m12 = (u64)(u64)self;
    }
    u32 v6 = (u32)self->mUnk24;
    u64 m18;
    if (v6 == 0) {
        m18 = m12;
    } else {
        f32 v7 = self->mUnk20;
        u64 r1 = Fn_710004349C(m6, m13, v7);
        m18 = r1;
    }
    u32 v8 = (u32)self->mUnk2C;
    u64 m24;
    if (v8 == 0) {
        m24 = m18;
    } else {
        f32 v9 = self->mUnk28;
        u32 v10 = At<u32>((void*)m6, 0x0);
        At<u32>(locC, 0x0) = v10;
        u64 r2 = Fn_71000434C8((locC + 0x0), 0x2, v9);
        m24 = r2;
    }

}

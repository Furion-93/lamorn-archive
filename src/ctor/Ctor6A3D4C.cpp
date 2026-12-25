// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71006A3DF0(void*, u64) __asm__("Fn_71006A3DF0");

struct Obj6A3D4C {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_71006A3D4C(Obj6A3D4C* self, u64 a1, u8* a2) __asm__("Fn_71006A3D4C");

// 0x71006A3D4C
u64 Fn_71006A3D4C(Obj6A3D4C* self, u64 a1, u8* a2) {
    u64 v0 = self->mUnk08;
    u64 t0 = (u64)((u64)a1 - v0);
    u64 t1 = (u64)((s64)t0 >> 2);
    u32 v1 = self->mUnk00;
    u32 v2 = self->mUnk04;
    u64 t2 = (u64)(s32)v1;
    u32 t3 = (u32)((u32)t2 + 0x1u);
    if (t3 > v2) {
        Fn_71006A3DF0(self, 0x1);
    }
    u64 t4 = (u64)(~t1);
    if ((s64)(u64)(t4 + t2) >= 0) {
        u64 l0 = t2;
        for (;;) {  // warm
            u64 v3 = self->mUnk08;  // warm
            u64 t5 = (u64)&((f32*)(v3))[l0];  // warm
            f32 v4 = At<f32>((void*)t5, -0x4);  // warm
            At<f32>((void*)t5, 0x0) = v4;  // warm
            if (t1 == (u64)(u64)((u8*)l0 - 0x1)) {  // warm
                break;  // warm
            } else {
                l0 = (u64)(u64)(u8*)l0 - 0x1;  // cold
                continue;  // cold
            }
        }
    }
    f32 v5 = At<f32>(a2, 0x0);
    u64 v6 = self->mUnk08;
    u64 t6 = (u64)&((f32*)(v6))[t1];
    At<f32>((void*)t6, 0x0) = v5;
    u32 v7 = self->mUnk00;
    u32 t7 = (u32)(v7 + 0x1u);
    self->mUnk00 = t7;
    u64 v8 = self->mUnk08;
    u64 t8 = (u64)&((f32*)(v8))[t1];
    return t8;
}

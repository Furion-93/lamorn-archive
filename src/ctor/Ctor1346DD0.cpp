// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7101347300(void*, u64, void*, f32) __asm__("Fn_7101347300");

struct Obj1346DD0 {
    u8 mPad0[0xDC];
    u32 mUnkDC;  // 0xDC
};

u64 Fn_7101346DD0(Obj1346DD0* self, u64 a1, f32 f0) __asm__("Fn_7101346DD0");

// 0x7101346DD0
u64 Fn_7101346DD0(Obj1346DD0* self, u64 a1, f32 f0) {
    alignas(4) u8 loc4[0xC];
    u32 v0 = self->mUnkDC;
    u64 m4;
    if ((u32)(v0 + 0x1u) == 0) {
        m4 = (u64)(u64)self;
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u64 t2 = (u64)(t1) + 0x570160ull;
        u64 v1 = At<u64>((void*)t2, 0x0);
        u64 m3;
        if (v1 == 0) {
            m3 = (u64)(u64)self;
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            u64 m2;
            if (v2 != v0) {
                m2 = (u64)(u64)self;
            } else {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                u64 m1;
                if (t3 != 0x2u) {
                    m1 = (u64)(u64)self;
                } else {
                    u64 v4 = At<u64>((void*)v1, 0x20);
                    u64 m0;
                    if (v4 == 0) {
                        m0 = (u64)(u64)self;
                    } else {
                        u64 v5 = At<u64>((void*)v4, 0x38);
                        f32 v6 = At<f32>((void*)v5, 0x4);
                        f32 v7 = At<f32>((void*)v5, 0x14);
                        At<f32>(loc4, 0x0) = v6;
                        At<f32>(loc4, 0x4) = v7;
                        f32 v8 = At<f32>((void*)v5, 0x24);
                        At<f32>(loc4, 0x8) = v8;
                        u64 r0 = Fn_7101347300(self, a1, (loc4 + 0x0), f0);
                        m0 = r0;
                    }
                    m1 = m0;
                }
                m2 = m1;
            }
            m3 = m2;
        }
        m4 = m3;
    }
    return m4;
}

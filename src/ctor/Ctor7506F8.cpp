// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Floats3f Fn_71002F42B8(u64, void*) __asm__("Fn_71002F42B8");
void Fn_710127C300(u64, void*) __asm__("Fn_710127C300");
u64 Fn_GetInvalidHandle8ED398() __asm__("_Z22GetInvalidHandle8ED398v");

struct Obj7506F8 {
    u8 mData[1];
};

u64 Init7506F8(Obj7506F8* self, u8* a1, u32 a2, u32 a3, u64 a4);

// 0x71007506F8
u64 Init7506F8(Obj7506F8* self, u8* a1, u32 a2, u32 a3, u64 a4) {
    alignas(8) u8 loc8[0x58];
    At<u32>(loc8, 0x4C) = (u32)a3;
    u64 r0 = Fn_GetInvalidHandle8ED398();
    u64 v0 = At<u64>((void*)r0, 0x0);
    At<u64>(loc8, 0x50) = v0;
    Floats3f r1 = Fn_71002F42B8(a4, a1);
    At<f32>(loc8, 0x40) = r1.f0;
    At<f32>(loc8, 0x44) = r1.f1;
    At<f32>(loc8, 0x48) = r1.f2;
    At<u32>(loc8, 0x3C) = 0x7F7FFFFF;
    u64 m2;
    if ((u32)((u32)a2 & 0xFFFFFFFDu) == 0) {
        u64 v1 = At<u64>(a1, 0x6F0268);
        u64 v2 = At<u64>((void*)v1, 0x20);
        u64 m0;
        if (v2 == 0) {
            m0 = v0;
        } else {
            u64 v3 = At<u64>((void*)v2, 0x38);
            u32 v4 = At<u32>((void*)v2, 0x18);
            u64 t0 = (u64)((u64)v4 | 0x200000000ull);
            f32 v5 = At<f32>((void*)v3, 0x3C);
            f32 v6 = At<f32>((void*)v3, 0x44);
            At<u64>(loc8, 0x50) = t0;
            f32 t1 = v5 - r1.f0;
            f32 t2 = v6 - r1.f2;
            f32 t3 = __builtin_elementwise_fma(t1, t1, 0.0f);
            f32 t4 = __builtin_elementwise_fma(t2, t2, t3);
            At<f32>(loc8, 0x3C) = t4;
            m0 = t0;
        }
        m2 = m0;
    } else {
        m2 = v0;
    }
    u32 t5 = (u32)(((u32)a2 == 0x5u) ? 1 : 0);
    At<u8>(loc8, 0x38) = (u8)t5;
    u64 m9;
    if ((u32)a2 > 0x5u) {
        m9 = m2;
    } else {
        u32 t6 = (u32)(0x1u << ((u32)a2 & 31));
        u64 m6;
        if ((u32)(t6 & 0x23u) == 0) {
            m6 = m2;
        } else {
            u64 v7 = At<u64>(a1, 0x6F0270);
            At<void*>(loc8, 0x10) = (loc8 + 0x38);
            At<void*>(loc8, 0x18) = (loc8 + 0x4C);
            At<void*>(loc8, 0x20) = (loc8 + 0x40);
            At<void*>(loc8, 0x28) = (loc8 + 0x3C);
            At<void*>(loc8, 0x30) = (loc8 + 0x50);
            At<void*>(loc8, 0x0) = self;
            At<void*>(loc8, 0x8) = a1;
            Fn_710127C300(v7, (loc8 + 0x0));
            u64 v8 = At<u64>(loc8, 0x50);
            m6 = v8;
        }
        m9 = m6;
    }
    return m9;
}

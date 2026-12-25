// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats2f {
    f32 f0, f1;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017B28A8[] __asm__("g_71017B28A8");
extern u8 G_71017B2BF0[] __asm__("g_71017B2BF0");
extern u8 G_7101826E48[] __asm__("g_7101826E48") __attribute__((aligned(8)));
u64 Fn_AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");

struct Obj5A4CEC {
    u8 mData[1];
};

Floats2f Fn_71005A4CEC(Obj5A4CEC* self, u8* a1, f32 f0) __asm__("Fn_71005A4CEC");

// 0x71005A4CEC
Floats2f Fn_71005A4CEC(Obj5A4CEC* self, u8* a1, f32 f0) {
    u64 r0 = Fn_AllocGameMemory(0x38, 0x1, 0xA, 0x0);
    At<u32>((void*)r0, 0x8) = 0x0;
    At<void*>((void*)r0, 0x0) = G_71017B28A8;
    u32 m1;
    u32 t1 = __atomic_add_fetch((u32*)(G_7101826E48), 0x1u, __ATOMIC_ACQ_REL);
    m1 = t1;
    u32 t4 = (u32)(m1 & 0xFFFFFFFu);
    u32 m5;
    if (t4 == 0xFFFFFFFu) {
        u32 m3;  // cold
        u32 t6 = __atomic_add_fetch((u32*)(G_7101826E48), 0x1u, __ATOMIC_ACQ_REL);  // cold
        m3 = t6;  // cold
        u32 t9 = (u32)(m3 & 0xFFFFFFFu);  // cold
        m5 = t9;  // cold
    } else {
        m5 = t4;
    }
    At<u64>((void*)r0, 0x10) = 0x0;
    u32 t10 = (u32)(m5 | 0x50000000u);
    At<u32>((void*)r0, 0xC) = t10;
    At<u32>((void*)r0, 0x18) = 0x3F1;
    At<u64>((void*)r0, 0x20) = (u64)(u64)a1;
    At<void*>((void*)r0, 0x0) = G_71017B2BF0;
    if (!((u64)a1 == 0)) {
        u32 v0 = At<u32>(a1, 0x8);
        u32 t11 = (u32)(v0 + 0x1u);
        At<u32>(a1, 0x8) = t11;
    }
    At<u64>((void*)r0, 0x28) = 0x0;
    At<u32>((void*)r0, 0x34) = (u32)(u64)(u64)self;
    f32 t12 = f0 * 1024.0f;
    f32 t13 = t12 + 0.5f;
    f32 t14 = __builtin_floorf(t13);
    f32 t15 = t14 * 0.0009765625f;
    At<f32>((void*)r0, 0x30) = t15;
    if (!((u32)(u64)(u64)self != 0x2u)) {
        At<u32>((void*)r0, 0x28) = 0x3F800000;
    }
    return {t14, 0.0009765625f};
}

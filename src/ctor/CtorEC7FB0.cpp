// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
// Status M: frame layout and register choice differ. Hand-made states (tools/synth/CtorEC7FB0.py, equiv
// --real --no-step-in --native 0x710034ACF4) cover the cold branch too: REAL-EQUAL, 100 %; wrong scaling,
// direction or argument order is caught (DIFFERENT), a swapped value in the stack buffer weakly.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
Floats3f Fn_71001B9490(void*, u64) __asm__("Fn_71001B9490");
u64 Fn_71003CC730(void*, void*, void*, void*, void*, void*, void*, void*, f32) __asm__("Fn_71003CC730");
Floats3f Fn_710041BF40(void*, u64) __asm__("Fn_710041BF40");
u64 Fn_Get41BAD0(void*, u64, void*, void*, void*, void*, f32) __asm__("_Z9Get41BAD0P9Obj41BAD0mPhS1_S1_S1_f");
Floats3f Fn_InitEC7E30(void*, u64) __asm__("_Z10InitEC7E30P9ObjEC7E30m");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");

struct ObjEC7FB0 {
    u8 mData[1];
};

u32 InitEC7FB0(f32 f0, ObjEC7FB0* self, u64 a1, u8* a2, u8* a3, u8* a4, u8* a5, u8* a6);

// 0x7100EC7FB0
u32 InitEC7FB0(f32 f0, ObjEC7FB0* self, u64 a1, u8* a2, u8* a3, u8* a4, u8* a5, u8* a6) {
    alignas(4) u8 loc24[0xC];
    alignas(8) u8 loc18[0xC];
    alignas(4) u8 locC[0xC];
    f32 t0 = __builtin_fabsf(f0);
    f32 v0 = At<f32>(G_71013BEEAC, 0);
    u32 v1 = (u32)At<u8>(a3, 0x30);
    u64 m5;
    if ((t0 < v0) ? v1 != 0x0u : 0) {
        f32 v2 = At<f32>(a4, 0x14);  // cold
        u64 r0 = Fn_Get41BAD0(self, a1, a2, a4, a3, a6, v2);  // cold
        u32 m0;  // cold
        if ((((u32)r0 >> 0) & 1) == 0) {  // cold
            m0 = 0x0;  // cold
        } else {
            f32 v3 = At<f32>(a6, 0x0);  // warm 1
            f32 v4 = At<f32>(a6, 0x4);  // warm 1
            f32 v5 = At<f32>(a2, 0x0);  // warm 1
            f32 v6 = At<f32>(a2, 0x4);  // warm 1
            f32 t1 = v4 - v6;  // warm 1
            f32 v7 = At<f32>(a6, 0x8);  // warm 1
            f32 v8 = At<f32>(a2, 0x8);  // warm 1
            f32 t2 = v3 - v5;  // warm 1
            At<f32>(loc24, 0x0) = t2;  // warm 1
            At<f32>(loc24, 0x4) = t1;  // warm 1
            f32 t3 = v7 - v8;  // warm 1
            At<f32>(loc24, 0x8) = t3;  // warm 1
            Floats3f r1 = Fn_SafeNormalized((loc24 + 0x0));  // warm 1
            f32 v9 = At<f32>(a4, 0x14);  // warm 1
            f32 t4 = v9 * r1.f0;  // warm 1
            f32 t5 = v9 * r1.f1;  // warm 1
            At<f32>(a5, 0x0) = t4;  // warm 1
            f32 t6 = v9 * r1.f2;  // warm 1
            At<f32>(a5, 0x4) = t5;  // warm 1
            At<f32>(a5, 0x8) = t6;  // warm 1
            m0 = 0x1;  // warm 1
        }
        m5 = (u64)m0;  // warm 1
    } else {
        Floats3f r2 = Fn_710041BF40(self, a1);
        At<f32>(loc24, 0x0) = r2.f0;
        At<f32>(loc24, 0x4) = r2.f1;
        At<f32>(loc24, 0x8) = r2.f2;
        Floats3f r3 = Fn_71001B9490(self, a1);
        At<f32>(loc18, 0x0) = r3.f0;
        At<f32>(loc18, 0x4) = r3.f1;
        At<f32>(loc18, 0x8) = r3.f2;
        Floats3f r4 = Fn_InitEC7E30(self, a1);
        At<f32>(locC, 0x0) = r4.f0;
        At<f32>(locC, 0x4) = r4.f1;
        At<f32>(locC, 0x8) = r4.f2;
        u64 r5 = Fn_71003CC730((loc24 + 0x0), (loc18 + 0x0), (locC + 0x0), a2, a3, a4, a5, a6, f0);
        m5 = r5;
    }
    u32 t7 = (u32)((u32)m5 & 0x1u);
    return t7;
}

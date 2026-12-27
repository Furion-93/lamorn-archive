// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
// Status M: frame layout and register choice differ. Hand-made states (tools/synth/CtorEC7FB0.py, equiv
// --real --no-step-in --native 0x710034ACF4) cover the cold branch too: REAL-EQUAL, 100 %; wrong scaling,
// direction or argument order is caught (DIFFERENT), a swapped value in the stack buffer weakly.
#include "util/Opaque.h"
#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

extern u8 kEpsilon[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
Floats3f GetVelocity(void*, u64) __asm__("Fn_71001B9490");
u64 Fn_71003CC730(void*, void*, void*, void*, void*, void*, void*, void*, f32) __asm__("Fn_71003CC730");
Floats3f Fn_710041BF40(void*, u64) __asm__("Fn_710041BF40");
u64 Get41BAD0(void*, u64, void*, void*, void*, void*, f32) __asm__("_Z9Get41BAD0P9Obj41BAD0mPhS1_S1_S1_f");
Floats3f InitEC7E30(void*, u64) __asm__("_Z10InitEC7E30P9ObjEC7E30m");
Floats3f SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");

struct ObjEC7FB0;

u32 InitEC7FB0(f32 f0, ObjEC7FB0* self, u64 a1, u8* a2, u8* a3, u8* a4, u8* a5, u8* a6);

// 0x7100EC7FB0
u32 InitEC7FB0(f32 f0, ObjEC7FB0* self, u64 a1, u8* a2, u8* a3, u8* a4, u8* a5, u8* a6) {
    alignas(4) u8 loc24[0xC];
    alignas(8) u8 loc18[0xC];
    alignas(4) u8 locC[0xC];
    f32 t0 = __builtin_fabsf(f0);
    u32 v1 = At<u8>(a3, 0x30);
    f32 v0 = At<f32>(kEpsilon, 0);
    u64 m5;
    if ((t0 < v0) ? v1 != 0 : 0) {
        u64 r0 = Get41BAD0(self, a1, a2, a4, a3, a6, At<f32>(a4, 0x14));  // cold
        u32 m0;  // cold
        if ((((u32)r0 >> 0) & 1) == 0) {  // cold
            m0 = Opaque(0);  // cold
        } else {
            f32 v3 = At<f32>(a6, 0);  // warm 1
            f32 v4 = At<f32>(a6, 0x4);  // warm 1
            f32 v5 = At<f32>(a2, 0);  // warm 1
            f32 t1 = v4 - At<f32>(a2, 0x4);  // warm 1
            f32 v7 = At<f32>(a6, 0x8);  // warm 1
            f32 v8 = At<f32>(a2, 0x8);  // warm 1
            At<f32>(loc24, 0) = v3 - v5;  // warm 1
            At<f32>(loc24, 0x4) = t1;  // warm 1
            At<f32>(loc24, 0x8) = v7 - v8;  // warm 1
            Floats3f r1 = SafeNormalized(loc24);  // warm 1
            f32 v9 = At<f32>(a4, 0x14);  // warm 1
            f32 t4 = v9 * r1.f0;  // warm 1
            f32 t5 = v9 * r1.f1;  // warm 1
            At<f32>(a5, 0) = t4;  // warm 1
            At<f32>(a5, 0x4) = t5;  // warm 1
            At<f32>(a5, 0x8) = v9 * r1.f2;  // warm 1
            m0 = 1;  // warm 1
        }
        m5 = (u64)m0;  // warm 1
    } else {
        Floats3f r2 = Fn_710041BF40(self, a1);
        At<f32>(loc24, 0) = r2.f0;
        At<f32>(loc24, 0x4) = r2.f1;
        At<f32>(loc24, 0x8) = r2.f2;
        Floats3f r3 = GetVelocity(self, a1);
        At<f32>(loc18, 0) = r3.f0;
        At<f32>(loc18, 0x4) = r3.f1;
        At<f32>(loc18, 0x8) = r3.f2;
        Floats3f r4 = InitEC7E30(self, a1);
        At<f32>(locC, 0) = r4.f0;
        At<f32>(locC, 0x4) = r4.f1;
        At<f32>(locC, 0x8) = r4.f2;
        u64 r5 = Fn_71003CC730(loc24, loc18, locC, a2, a3, a4, a5, a6, f0);
        m5 = r5;
    }
    return (u32)m5 & 1;
}

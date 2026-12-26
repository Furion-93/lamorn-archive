// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

extern u8 kTwoPi[] __asm__("g_71013BE478") __attribute__((aligned(8)));
extern u8 kDegToRadCF[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
void Fn_710098FF1C(void*, void*) __asm__("Fn_710098FF1C");
u64 Fn_710098FFA0(void*, u64) __asm__("Fn_710098FFA0");
Floats4f EulerQuat9225A0(void*, void*, void*, f32, f32) __asm__("_Z15EulerQuat9225A0PKfS0_S0_");
f32 FastCos66BB40(f32) __asm__("_Z13FastCos66BB40f");
f32 FastSin6FEC20(f32) __asm__("_Z13FastSin6FEC20f");
Floats4f QuatMul(void*, void*) __asm__("_Z7QuatMulRK5QuatWS1_");
Floats3f QuatRotate(void*, void*) __asm__("_Z10QuatRotateRK5QuatWRK5QVec3");
void ReservePacked12HeapArray(void*, u64) __asm__("_Z24ReservePacked12HeapArrayP9HeapArrayI8Packed12Em");

struct Obj98FD10 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

struct Arg1_98FD10 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
};

struct Arg2_98FD10 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
};

u64 Fn_710098FD10(Obj98FD10* self, Arg1_98FD10* a1, Arg2_98FD10* a2, u32 a3, f32 f0) __asm__("Fn_710098FD10");

// 0x710098FD10
u64 Fn_710098FD10(Obj98FD10* self, Arg1_98FD10* a1, Arg2_98FD10* a2, u32 a3, f32 f0) {
    alignas(8) u8 loc8[0x98];
    u64 t0 = (u64)(s32)(u32)a3;
    self->mUnk00 = 0;
    self->mUnk08 = 0;
    ReservePacked12HeapArray(self, t0);
    f32 v0 = a2->mUnk04;
    f32 v1 = a2->mUnk08;
    f32 v2 = At<f32>(kDegToRadCF, 0);
    f32 v3 = a2->mUnk00;
    u32 t1 = (s32)(u32)a3 >> 1;
    f32 t3 = v0 * v2;
    At<f32>(loc8, 0x18) = v1 * v2;
    f32 t4 = v3 * v2;
    At<f32>(loc8, 0xC) = t3;
    At<f32>(loc8, 0) = t4;
    Floats4f r1 = EulerQuat9225A0(loc8 + 0x18, loc8 + 0xC, loc8, t4, t3);
    At<f32>(loc8, 0x28) = r1.f0;
    At<f32>(loc8, 0x2C) = r1.f1;
    f32 v4 = a1->mUnk04;
    f32 v5 = a1->mUnk08;
    f32 v6 = a1->mUnk00;
    At<f32>(loc8, 0x30) = r1.f2;
    At<f32>(loc8, 0x34) = r1.f3;
    f32 t5 = v5 * v2;
    f32 t6 = v4 * v2;
    At<f32>(loc8, 0xC) = t5;
    f32 t7 = v6 * v2;
    At<f32>(loc8, 0) = t6;
    At<f32>(loc8, 0x74) = t7;
    Floats4f r2 = EulerQuat9225A0(loc8 + 0xC, loc8, loc8 + 0x74, t6, v6);
    At<f32>(loc8, 0x18) = r2.f0;
    At<f32>(loc8, 0x1C) = r2.f1;
    u32 t8 = (u32)(((s32)t1 > (s32)1) ? t1 : 0 + 1);
    At<f32>(loc8, 0x20) = r2.f2;
    At<f32>(loc8, 0x24) = r2.f3;
    if ((s32)(u32)a3 < (s32)2) {
        Floats4f r3 = QuatMul(loc8 + 0x18, loc8 + 0x28);  // cold
        At<f32>(loc8, 0x18) = r3.f0;  // cold
        At<f32>(loc8, 0x1C) = r3.f1;  // cold
        At<f32>(loc8, 0x20) = r3.f2;  // cold
        At<f32>(loc8, 0x24) = r3.f3;  // cold
    } else {
        f32 t9 = (f32)(s32)t1;
        f32 t10 = At<f32>(kTwoPi, 0) / t9;
        f32 l0 = t9;
        f32 l1 = 0.0f;
        u64 l2 = (u64)t8;
        for (;;) {
            f32 r4 = FastCos66BB40(l1);
            f32 t11 = r4 * f0;
            f32 r5 = FastSin6FEC20(l1);
            f32 t12 = r5 * f0;
            At<f32>(loc8, 0) = t11;
            At<u32>(loc8, 0x4) = 0;
            At<f32>(loc8, 0x8) = t12;
            Floats3f r6 = QuatRotate(loc8 + 0x18, loc8);
            At<f32>(loc8, 0xC) = r6.f0;
            At<f32>(loc8, 0x10) = r6.f1;
            At<f32>(loc8, 0x14) = r6.f2;
            Fn_710098FF1C(self, loc8 + 0xC);
            f32 t13 = t10 + l1;
            u32 t14 = (u32)l2 - 1;
            if ((u32)l2 != 1) {
                l1 = t13;
                l2 = (u64)t14;
                continue;
            } else {
                break;
            }
        }
        Floats4f r8 = QuatMul(loc8 + 0x18, loc8 + 0x28);
        At<f32>(loc8, 0x18) = r8.f0;
        At<f32>(loc8, 0x1C) = r8.f1;
        At<f32>(loc8, 0x20) = r8.f2;
        At<f32>(loc8, 0x24) = r8.f3;
        f32 l3 = 0.0f;
        u64 l4 = (u64)t8;
        for (;;) {
            f32 r9 = FastCos66BB40(l3);
            f32 t15 = r9 * f0;
            f32 r10 = FastSin6FEC20(l3);
            f32 t16 = r10 * f0;
            At<f32>(loc8, 0) = t15;
            At<u32>(loc8, 0x4) = 0;
            At<f32>(loc8, 0x8) = t16;
            Floats3f r11 = QuatRotate(loc8 + 0x18, loc8);
            At<f32>(loc8, 0xC) = r11.f0;
            At<f32>(loc8, 0x10) = r11.f1;
            At<f32>(loc8, 0x14) = r11.f2;
            Fn_710098FF1C(self, loc8 + 0xC);
            f32 t17 = t10 + l3;
            u32 t18 = (u32)l4 - 1;
            if ((u32)l4 != 1) {
                l3 = t17;
                l4 = (u64)t18;
                continue;
            } else {
                break;
            }
        }
    }
    Floats4f r13 = QuatMul(loc8 + 0x18, loc8 + 0x28);
    At<f32>(loc8, 0x18) = r13.f0;
    At<f32>(loc8, 0x1C) = r13.f1;
    At<f32>(loc8, 0x20) = r13.f2;
    At<f32>(loc8, 0x24) = r13.f3;
    u64 m19;
    if ((((u32)a3 >> 0) & 1) != 0) {
        u64 v8 = self->mUnk08;  // warm 1
        u64 v9 = (u64)(s32)At<u32>(self, 0);  // warm 1
        u64 t19 = v8 + (u64)(s64)(s32)(u32)v9 * (u64)(s64)(s32)0xCu;  // warm 1
        u64 r14 = Fn_710098FFA0(self, t19 - 0xCull);  // warm 1
        m19 = r14;  // warm 1
    } else {
        m19 = 0;
    }
    return m19;
}

// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE478[] __asm__("g_71013BE478") __attribute__((aligned(8)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
void Fn_710098FF1C(void*, void*) __asm__("Fn_710098FF1C");
u64 Fn_710098FFA0(void*, u64) __asm__("Fn_710098FFA0");
Floats4f Fn_EulerQuat9225A0(void*, void*, void*, f32, f32) __asm__("_Z15EulerQuat9225A0PKfS0_S0_");
f32 Fn_FastCos66BB40(f32) __asm__("_Z13FastCos66BB40f");
f32 Fn_FastSin6FEC20(f32) __asm__("_Z13FastSin6FEC20f");
Floats4f Fn_QuatMul(void*, void*) __asm__("_Z7QuatMulRK5QuatWS1_");
Floats3f Fn_QuatRotate(void*, void*) __asm__("_Z10QuatRotateRK5QuatWRK5QVec3");
void Fn_ReservePacked12HeapArray(void*, u64) __asm__("_Z24ReservePacked12HeapArrayP9HeapArrayI8Packed12Em");

struct Obj98FD10 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

u64 Fn_710098FD10(Obj98FD10* self, u8* a1, u8* a2, u32 a3, f32 f0) __asm__("Fn_710098FD10");

// 0x710098FD10
u64 Fn_710098FD10(Obj98FD10* self, u8* a1, u8* a2, u32 a3, f32 f0) {
    alignas(8) u8 loc8[0x98];
    u64 t0 = (u64)(s32)(u32)a3;
    At<u64>(self, 0x0) = 0x0;
    self->mUnk08 = 0x0;
    Fn_ReservePacked12HeapArray(self, t0);
    f32 v0 = At<f32>(a2, 0x4);
    f32 v1 = At<f32>(a2, 0x8);
    f32 v2 = At<f32>(G_71013BEF24, 0);
    f32 v3 = At<f32>(a2, 0x0);
    u32 t1 = (u32)((s32)(u32)a3 >> 1);
    f32 t2 = v1 * v2;
    f32 t3 = v0 * v2;
    At<f32>(loc8, 0x18) = t2;
    f32 t4 = v3 * v2;
    At<f32>(loc8, 0xC) = t3;
    At<f32>(loc8, 0x0) = t4;
    Floats4f r1 = Fn_EulerQuat9225A0((loc8 + 0x18), (loc8 + 0xC), (loc8 + 0x0), t4, t3);
    At<f32>(loc8, 0x28) = r1.f0;
    At<f32>(loc8, 0x2C) = r1.f1;
    f32 v4 = At<f32>(a1, 0x4);
    f32 v5 = At<f32>(a1, 0x8);
    f32 v6 = At<f32>(a1, 0x0);
    At<f32>(loc8, 0x30) = r1.f2;
    At<f32>(loc8, 0x34) = r1.f3;
    f32 t5 = v5 * v2;
    f32 t6 = v4 * v2;
    At<f32>(loc8, 0xC) = t5;
    f32 t7 = v6 * v2;
    At<f32>(loc8, 0x0) = t6;
    At<f32>(loc8, 0x74) = t7;
    Floats4f r2 = Fn_EulerQuat9225A0((loc8 + 0xC), (loc8 + 0x0), (loc8 + 0x74), t6, v6);
    At<f32>(loc8, 0x18) = r2.f0;
    At<f32>(loc8, 0x1C) = r2.f1;
    u32 t8 = (u32)(((s32)t1 > (s32)0x1u) ? t1 : 0x0u + 1);
    At<f32>(loc8, 0x20) = r2.f2;
    At<f32>(loc8, 0x24) = r2.f3;
    if ((s32)(u32)a3 < (s32)0x2u) {
        Floats4f r3 = Fn_QuatMul((loc8 + 0x18), (loc8 + 0x28));  // cold
        At<f32>(loc8, 0x18) = r3.f0;  // cold
        At<f32>(loc8, 0x1C) = r3.f1;  // cold
        At<f32>(loc8, 0x20) = r3.f2;  // cold
        At<f32>(loc8, 0x24) = r3.f3;  // cold
    } else {
        f32 t9 = (f32)(s32)t1;
        f32 v7 = At<f32>(G_71013BE478, 0);
        f32 t10 = v7 / t9;
        f32 l0 = t9;
        f32 l1 = 0.0f;
        u64 l2 = (u64)t8;
        for (;;) {
            f32 r4 = Fn_FastCos66BB40(l1);
            f32 t11 = r4 * f0;
            f32 r5 = Fn_FastSin6FEC20(l1);
            f32 t12 = r5 * f0;
            At<f32>(loc8, 0x0) = t11;
            At<u32>(loc8, 0x4) = 0x0;
            At<f32>(loc8, 0x8) = t12;
            Floats3f r6 = Fn_QuatRotate((loc8 + 0x18), (loc8 + 0x0));
            At<f32>(loc8, 0xC) = r6.f0;
            At<f32>(loc8, 0x10) = r6.f1;
            At<f32>(loc8, 0x14) = r6.f2;
            Fn_710098FF1C(self, (loc8 + 0xC));
            f32 t13 = t10 + l1;
            u32 t14 = (u32)((u32)l2 - 0x1u);
            if ((u32)l2 != 0x1u) {
                f32 nl1 = t13;
                u64 nl2 = (u64)t14;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                break;
            }
        }
        Floats4f r8 = Fn_QuatMul((loc8 + 0x18), (loc8 + 0x28));
        At<f32>(loc8, 0x18) = r8.f0;
        At<f32>(loc8, 0x1C) = r8.f1;
        At<f32>(loc8, 0x20) = r8.f2;
        At<f32>(loc8, 0x24) = r8.f3;
        f32 l3 = 0.0f;
        u64 l4 = (u64)t8;
        for (;;) {
            f32 r9 = Fn_FastCos66BB40(l3);
            f32 t15 = r9 * f0;
            f32 r10 = Fn_FastSin6FEC20(l3);
            f32 t16 = r10 * f0;
            At<f32>(loc8, 0x0) = t15;
            At<u32>(loc8, 0x4) = 0x0;
            At<f32>(loc8, 0x8) = t16;
            Floats3f r11 = Fn_QuatRotate((loc8 + 0x18), (loc8 + 0x0));
            At<f32>(loc8, 0xC) = r11.f0;
            At<f32>(loc8, 0x10) = r11.f1;
            At<f32>(loc8, 0x14) = r11.f2;
            Fn_710098FF1C(self, (loc8 + 0xC));
            f32 t17 = t10 + l3;
            u32 t18 = (u32)((u32)l4 - 0x1u);
            if ((u32)l4 != 0x1u) {
                f32 nl3 = t17;
                u64 nl4 = (u64)t18;
                l3 = nl3;
                l4 = nl4;
                continue;
            } else {
                break;
            }
        }
    }
    Floats4f r13 = Fn_QuatMul((loc8 + 0x18), (loc8 + 0x28));
    At<f32>(loc8, 0x18) = r13.f0;
    At<f32>(loc8, 0x1C) = r13.f1;
    At<f32>(loc8, 0x20) = r13.f2;
    At<f32>(loc8, 0x24) = r13.f3;
    u64 m19;
    if ((((u32)a3 >> 0) & 1) != 0) {
        u64 v8 = self->mUnk08;  // warm 1
        u64 v9 = (u64)(s32)At<u32>(self, 0x0);  // warm 1
        u64 t19 = (u64)(v8 + (u64)(s64)(s32)(u32)v9 * (u64)(s64)(s32)0xCu);  // warm 1
        u64 t20 = (u64)(t19 - 0xCull);  // warm 1
        u64 r14 = Fn_710098FFA0(self, t20);  // warm 1
        m19 = r14;  // warm 1
    } else {
        m19 = 0x0;
    }
    return m19;
}

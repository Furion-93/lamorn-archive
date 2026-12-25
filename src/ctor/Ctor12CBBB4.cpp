// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71005C51F4(u64) __asm__("Fn_71005C51F4");
u64 Fn_71012C6B38(void*, u64) __asm__("Fn_71012C6B38");
u64 Fn_71012C6B60(void*, u64) __asm__("Fn_71012C6B60");
u64 Fn_71012C84B4(void*, u64) __asm__("Fn_71012C84B4");
u64 Fn_AcceptedBy72669C(u64, u32, void*, u64) __asm__("_Z16AcceptedBy72669CP12Parent72669CiPv");
Floats3f Fn_LocalPoint2BAD3C_WorldPoint(u64) __asm__("_ZNK16LocalPoint2BAD3C10WorldPointEv");
f32 Fn_Vec3Length(void*) __asm__("_Z10Vec3LengthPK9AudioVec3");

struct Obj12CBBB4 {
    u8 mData[1];
};

f32 Fn_71012CBBB4(Obj12CBBB4* self, u64 a1, u32 a2) __asm__("Fn_71012CBBB4");

// 0x71012CBBB4
f32 Fn_71012CBBB4(Obj12CBBB4* self, u64 a1, u32 a2) {
    // frame: entry sp - 0x90
    alignas(4) u8 loc24[0x1C];
    alignas(8) u8 loc18[0xC];
    alignas(4) u8 locC[0xC];
    u64 r0 = Fn_71012C84B4(self, a1);
    u64 v0 = At<u64>((void*)r0, 0xA8);
    u32 v1 = At<u32>((void*)v0, 0x18);
    f32 m4;
    u64 m5;
    if (v1 != 0x2u) {
        m4 = 1.0f;
        m5 = r0;
    } else {
        u64 r1 = Fn_71012C6B60(self, a1);
        u64 r2 = Fn_71005C51F4(r1);
        u64 r3 = Fn_AcceptedBy72669C(r2, (u64)(u32)a2, (loc24 + 0x0), 0x0);
        f32 m0;
        u64 m1;
        if (r3 == 0) {
            m0 = 1.0f;
            m1 = r3;
        } else {
            u64 v2 = At<u64>((void*)r3, 0x10);
            At<u64>(loc18, 0x0) = v2;
            u32 v3 = At<u32>((void*)r3, 0x18);
            At<u32>(loc18, 0x8) = v3;
            u64 v4 = (u64)(s32)At<u32>((void*)v0, 0x18);
            u64 t0 = (u64)((u64)((u64)v0 + 0x18) + (u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0x58u);
            u64 t1 = (u64)(t0 - 0x50ull);
            Floats3f r4 = Fn_LocalPoint2BAD3C_WorldPoint(t1);
            u64 r5 = Fn_71012C6B38(self, a1);
            u64 v5 = At<u64>((void*)r5, 0x38);
            f32 v6 = At<f32>((void*)v5, 0x44);
            f32 v7 = At<f32>((void*)v5, 0x3C);
            f32 v8 = At<f32>((void*)v5, 0x40);
            f32 t2 = r4.f1 - v8;
            f32 t3 = r4.f0 - v7;
            At<f32>(locC, 0x0) = t3;
            At<f32>(locC, 0x4) = t2;
            f32 t4 = r4.f2 - v6;
            At<f32>(locC, 0x8) = t4;
            f32 r6 = Fn_Vec3Length((locC + 0x0));
            f32 r7 = Fn_Vec3Length((loc18 + 0x0));
            f32 t5 = r6 / r7;
            m0 = t5;
            m1 = 0x0;
        }
        m4 = m0;
        m5 = m1;
    }
    return m4;
}

// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

u64 Fn_71005C51F4(u64) __asm__("Fn_71005C51F4");
u64 Target12C8C94Fn(void*, u64) __asm__("Fn_71012C6B38");
u64 Fn_71012C6B60(void*, u64) __asm__("Fn_71012C6B60");
u64 Fn_71012C84B4(void*, u64) __asm__("Fn_71012C84B4");
u64 AcceptedBy72669C(u64, u32, void*, u64) __asm__("_Z16AcceptedBy72669CP12Parent72669CiPv");
Floats3f LocalPoint2BAD3C_WorldPoint(u64) __asm__("_ZNK16LocalPoint2BAD3C10WorldPointEv");
f32 Vec3Length(void*) __asm__("_Z10Vec3LengthPK9AudioVec3");

struct Obj12CBBB4;

f32 Fn_71012CBBB4(Obj12CBBB4* self, u64 a1, u32 a2) __asm__("Fn_71012CBBB4");

// 0x71012CBBB4
f32 Fn_71012CBBB4(Obj12CBBB4* self, u64 a1, u32 a2) {
    // frame: entry sp - 0x90
    alignas(4) u8 loc24[0x1C];
    alignas(4) u8 loc18[0xC];
    alignas(4) u8 locC[0xC];
    u8* r0 = (u8*)(Fn_71012C84B4(self, a1));
    u8* v0 = (u8*)(At<u64>(r0, 0xA8));
    u64 v1 = At<u32>(v0, 0x18);
    f32 m4;
    asm("" : "+r"(v0));
    if (v1 != 2) {
        asm("");  // count 1000
        m4 = 1.0f;  // count 1000
    } else {
        u64 r1 = Fn_71012C6B60(self, a1);
        u64 r2 = Fn_71005C51F4(r1);
        u8* r3 = (u8*)(AcceptedBy72669C(r2, (u64)(u32)a2, loc24, 0));
        f32 m0;
        if ((u64)r3 == 0) {
            m0 = 1.0f;
        } else {
            At<u64>(loc18, 0) = At<u64>(r3, 0x10);
            At<u32>(loc18, 0x8) = At<u32>(r3, 0x18);
            u64 t0 = (((u64)(v0 + 0x18)) + (u64)(s64)(s32)(u32)((u64)(s32)At<u32>(v0, 0x18)) * (u64)(s64)(s32)0x58u);
            Floats3f r4 = LocalPoint2BAD3C_WorldPoint(t0 - 0x50ull);
            u8* r5 = (u8*)(Target12C8C94Fn(self, a1));
            u8* v5 = (u8*)(At<u64>(r5, 0x38));
            At<f32>(locC, 0) = r4.f0 - At<f32>(v5, 0x3C);
            f32 t2 = r4.f1 - At<f32>(v5, 0x40);
            f32 v6 = At<f32>(v5, 0x44);
            At<f32>(locC, 0x4) = t2;
            At<f32>(locC, 0x8) = r4.f2 - v6;
            f32 r6 = Vec3Length(locC);
            f32 r7 = Vec3Length(loc18);
            m0 = r6 / r7;
        }
        m4 = m0;
    }
    return m4;
}

// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

u64 Fn_7100827F8C(void*, u64, f32) __asm__("Fn_7100827F8C");
u64 Fn_7100EB3B78(u64) __asm__("Fn_7100EB3B78");
Floats3f Fn_7101017CF0(u64, u64) __asm__("Fn_7101017CF0");
u64 Fn_7101018160(void*, u64, u64) __asm__("Fn_7101018160");
u64 FindEntity42418C(u64, u64) __asm__("_Z16FindEntity42418CRK8ParamSetP11EntityWorld");
f32 Vec2Length(void*) __asm__("_Z10Vec2LengthPKf");
f32 Vec3Length(void*) __asm__("_Z10Vec3LengthPK9AudioVec3");

struct Obj1017750 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x58];
    u64 mUnk80;  // 0x80
};

u64 Fn_7101017750(Obj1017750* self, u64 a1, u64 a2) __asm__("Fn_7101017750");

// 0x7101017750
u64 Fn_7101017750(Obj1017750* self, u64 a1, u64 a2) {
    alignas(4) u8 loc14[0xC];
    alignas(4) u8 locC[0x8];
    u64 r0 = Fn_7100EB3B78(a2);
    if (r0 == 0) {
        return r0;
    }
    u32 v1 = At<u32>((void*)r0, 0x14);
    u64 r1 = Fn_7101018160(self, a1, (u64)At<u32>((void*)r0, 0x10));
    if (r1 == 0) {
        u64 v2 = self->mUnk80;
        u64 m7;
        if (v2 == 0) {
            u8* r2 = (u8*)FindEntity42418C(self->mUnk20, a1);
            u64 m0 = r2 == 0 ? 0 : At<u64>(r2, 0xB8);
            m7 = m0;
        } else {
            m7 = v2;
        }
        return Fn_7100827F8C((u8*)m7 + 0x3F8, (u64)At<u32>((void*)r0, 0xC), 3.4028234663852886e+38f);
    }
    u64 r4 = Fn_7101018160(self, a1, (u64)v1);
    if (r4 == 0) {
        u64 v6 = self->mUnk80;
        u64 m15;
        if (v6 == 0) {
            u8* r5 = (u8*)FindEntity42418C(self->mUnk20, a1);
            u64 m8 = r5 == 0 ? 0 : At<u64>(r5, 0xB8);
            m15 = m8;
        } else {
            m15 = v6;
        }
        return Fn_7100827F8C((u8*)m15 + 0x3F8, (u64)At<u32>((void*)r0, 0xC), 3.4028234663852886e+38f);
    }
    Floats3f r7 = Fn_7101017CF0(a1, r1);
    Floats3f r8 = Fn_7101017CF0(a1, r4);
    f32 t0 = r7.f0 - r8.f0;
    f32 t1 = r7.f1 - r8.f1;
    u32 v10 = (u32)At<u8>((void*)r0, 0x18);
    f32 t2 = r7.f2 - r8.f2;
    At<f32>(loc14, 0x8) = t2;
    At<f32>(loc14, 0x4) = t1;
    At<f32>(loc14, 0) = t0;
    f32 m16;
    if (v10 == 0) {
        f32 r9 = Vec3Length((loc14 + 0));
        m16 = r9;
    } else {
        At<f32>(locC, 0x4) = t2;
        At<f32>(locC, 0) = t0;
        f32 r10 = Vec2Length((locC + 0));
        m16 = r10;
    }
    u64 v11 = self->mUnk80;
    u64 m30;
    f32 m23;
    if (v11 == 0) {
        u8* r11 = (u8*)FindEntity42418C(self->mUnk20, a1);
        u64 m22 = r11 == 0 ? 0 : At<u64>(r11, 0xB8);
        m30 = m22;
        m23 = m16;
    } else {
        m30 = v11;
        m23 = m16;
    }
    u64 r12 = Fn_7100827F8C((u8*)m30 + 0x3F8, (u64)At<u32>((void*)r0, 0xC), m23);
    return r12;
}

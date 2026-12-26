// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

u64 Fn_7100827F8C(void*, u64, f32) __asm__("Fn_7100827F8C");
u64 Fn_7100EB3960(u64) __asm__("Fn_7100EB3960");
Floats3f Fn_7101017CF0(void*, u64) __asm__("Fn_7101017CF0");
u64 Fn_7101018160(void*, void*, u64) __asm__("Fn_7101018160");
u64 FindEntity42418C(u64, void*) __asm__("_Z16FindEntity42418CRK8ParamSetP11EntityWorld");
f32 Vec2Length(void*) __asm__("_Z10Vec2LengthPKf");
f32 Vec3Length(void*) __asm__("_Z10Vec3LengthPK9AudioVec3");

struct Obj1017614 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x58];
    u64 mUnk80;  // 0x80
};

u64 Fn_7101017614(Obj1017614* self, u8* a1, u64 a2) __asm__("Fn_7101017614");

// 0x7101017614
u64 Fn_7101017614(Obj1017614* self, u8* a1, u64 a2) {
    alignas(8) u8 loc8[0xC];
    alignas(4) u8 loc14[0xC];
    u64 r0 = Fn_7100EB3960(a2);
    if (r0 == 0) {
        return r0;
    }
    u64 r1 = Fn_7101018160(self, a1, (u64)At<u32>(r0, 0x10));
    if (r1 == 0) {
        u64 v1 = self->mUnk80;
        u64 m7;
        if (v1 == 0) {
            u8* r2 = (u8*)FindEntity42418C(self->mUnk20, a1);
            u64 m0 = r2 == 0 ? 0 : At<u64>(r2, 0xB8);
            m7 = m0;
        } else {
            m7 = v1;
        }
        return Fn_7100827F8C((u8*)m7 + 0x3F8, (u64)At<u32>(r0, 0xC), 3.4028234663852886e+38f);
    }
    u8* t0 = (u8*)((u64)(a1) + 0x6F0268ull);
    u8* v6 = At<u8*>(At<u8*>(t0, 0), 0x20);
    if (v6 == 0) {
        u64 v7 = self->mUnk80;
        u64 m15;
        if (v7 == 0) {
            u8* r4 = (u8*)FindEntity42418C(self->mUnk20, a1);
            u64 m8 = r4 == 0 ? 0 : At<u64>(r4, 0xB8);
            m15 = m8;
        } else {
            m15 = v7;
        }
        return Fn_7100827F8C((u8*)m15 + 0x3F8, (u64)At<u32>(r0, 0xC), 3.4028234663852886e+38f);
    }
    u8* v11 = At<u8*>(v6, 0x38);
    Floats3f r6 = Fn_7101017CF0(a1, r1);
    f32 v12 = At<f32>(v11, 0x3C);
    f32 t1 = At<f32>(v11, 0x40) - r6.f1;
    u32 v15 = At<u8>(r0, 0x14);
    f32 t2 = v12 - r6.f0;
    f32 t3 = At<f32>(v11, 0x44) - r6.f2;
    At<f32>(loc14, 0) = t2;
    At<f32>(loc14, 0x4) = t1;
    At<f32>(loc14, 0x8) = t3;
    f32 m16;
    if (v15 == 0) {
        f32 r7 = Vec3Length(loc14);
        m16 = r7;
    } else {
        At<f32>(loc8, 0x4) = t2;
        At<f32>(loc8, 0x8) = t3;
        f32 r8 = Vec2Length(loc8 + 0x4);
        m16 = r8;
    }
    u64 v16 = self->mUnk80;
    u64 m29;
    f32 m23;
    if (v16 == 0) {
        u64 v17 = self->mUnk20;
        At<f32>(loc8, 0) = m16;
        u8* r9 = (u8*)FindEntity42418C(v17, a1);
        u64 m22 = r9 == 0 ? 0 : At<u64>(r9, 0xB8);
        f32 v19 = At<f32>(loc8, 0);
        m29 = m22;
        m23 = v19;
    } else {
        m29 = v16;
        m23 = m16;
    }
    u64 r10 = Fn_7100827F8C((u8*)m29 + 0x3F8, (u64)At<u32>(r0, 0xC), m23);
    return r10;
}

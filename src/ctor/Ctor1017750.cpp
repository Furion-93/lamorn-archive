// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100827F8C(void*, u64, f32) __asm__("Fn_7100827F8C");
u64 Fn_7100EB3B78(u64) __asm__("Fn_7100EB3B78");
Floats3f Fn_7101017CF0(u64, u64) __asm__("Fn_7101017CF0");
u64 Fn_7101018160(void*, u64, u64) __asm__("Fn_7101018160");
u64 Fn_FindEntity42418C(u64, u64) __asm__("_Z16FindEntity42418CRK8ParamSetP11EntityWorld");
f32 Fn_Vec2Length(void*) __asm__("_Z10Vec2LengthPKf");
f32 Fn_Vec3Length(void*) __asm__("_Z10Vec3LengthPK9AudioVec3");

struct Obj1017750 {
    u8 mPad0[0x20];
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
    } else {
        u32 v0 = At<u32>((void*)r0, 0x10);
        u32 v1 = At<u32>((void*)r0, 0x14);
        u64 r1 = Fn_7101018160(self, a1, (u64)v0);
        if (r1 == 0) {
            u64 v2 = self->mUnk80;
            u64 m7;
            if (v2 == 0) {
                u64 v3 = self->mUnk20;
                u64 r2 = Fn_FindEntity42418C(v3, a1);
                u64 m0;
                if (r2 == 0) {
                    m0 = 0x0;
                } else {
                    u64 v4 = At<u64>((void*)r2, 0xB8);
                    m0 = v4;
                }
                m7 = m0;
            } else {
                m7 = v2;
            }
            u32 v5 = At<u32>((void*)r0, 0xC);
            return Fn_7100827F8C((u8*)m7 + 0x3F8, (u64)v5, 3.4028234663852886e+38f);
        } else {
            u64 r4 = Fn_7101018160(self, a1, (u64)v1);
            if (r4 == 0) {
                u64 v6 = self->mUnk80;
                u64 m15;
                if (v6 == 0) {
                    u64 v7 = self->mUnk20;
                    u64 r5 = Fn_FindEntity42418C(v7, a1);
                    u64 m8;
                    if (r5 == 0) {
                        m8 = 0x0;
                    } else {
                        u64 v8 = At<u64>((void*)r5, 0xB8);
                        m8 = v8;
                    }
                    m15 = m8;
                } else {
                    m15 = v6;
                }
                u32 v9 = At<u32>((void*)r0, 0xC);
                return Fn_7100827F8C((u8*)m15 + 0x3F8, (u64)v9, 3.4028234663852886e+38f);
            } else {
                Floats3f r7 = Fn_7101017CF0(a1, r1);
                Floats3f r8 = Fn_7101017CF0(a1, r4);
                f32 t0 = r7.f0 - r8.f0;
                f32 t1 = r7.f1 - r8.f1;
                u32 v10 = (u32)At<u8>((void*)r0, 0x18);
                f32 t2 = r7.f2 - r8.f2;
                At<f32>(loc14, 0x8) = t2;
                At<f32>(loc14, 0x4) = t1;
                At<f32>(loc14, 0x0) = t0;
                f32 m16;
                if (v10 == 0) {
                    f32 r9 = Fn_Vec3Length((loc14 + 0x0));
                    m16 = r9;
                } else {
                    At<f32>(locC, 0x4) = t2;
                    At<f32>(locC, 0x0) = t0;
                    f32 r10 = Fn_Vec2Length((locC + 0x0));
                    m16 = r10;
                }
                u64 v11 = self->mUnk80;
                u64 m30;
                f32 m23;
                if (v11 == 0) {
                    u64 v12 = self->mUnk20;
                    u64 r11 = Fn_FindEntity42418C(v12, a1);
                    u64 m22;
                    if (r11 == 0) {
                        m22 = 0x0;
                    } else {
                        u64 v13 = At<u64>((void*)r11, 0xB8);
                        m22 = v13;
                    }
                    m30 = m22;
                    m23 = m16;
                } else {
                    m30 = v11;
                    m23 = m16;
                }
                u32 v14 = At<u32>((void*)r0, 0xC);
                u64 r12 = Fn_7100827F8C((u8*)m30 + 0x3F8, (u64)v14, m23);
                return r12;
            }
        }
    }
}

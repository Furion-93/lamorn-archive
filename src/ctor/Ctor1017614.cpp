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
u64 Fn_7100EB3960(u64) __asm__("Fn_7100EB3960");
Floats3f Fn_7101017CF0(void*, u64) __asm__("Fn_7101017CF0");
u64 Fn_7101018160(void*, void*, u64) __asm__("Fn_7101018160");
u64 Fn_FindEntity42418C(u64, void*) __asm__("_Z16FindEntity42418CRK8ParamSetP11EntityWorld");
f32 Fn_Vec2Length(void*) __asm__("_Z10Vec2LengthPKf");
f32 Fn_Vec3Length(void*) __asm__("_Z10Vec3LengthPK9AudioVec3");

struct Obj1017614 {
    u8 mPad0[0x20];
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
    } else {
        u32 v0 = At<u32>((void*)r0, 0x10);
        u64 r1 = Fn_7101018160(self, a1, (u64)v0);
        if (r1 == 0) {
            u64 v1 = self->mUnk80;
            u64 m7;
            if (v1 == 0) {
                u64 v2 = self->mUnk20;
                u64 r2 = Fn_FindEntity42418C(v2, a1);
                u64 m0;
                if (r2 == 0) {
                    m0 = 0x0;
                } else {
                    u64 v3 = At<u64>((void*)r2, 0xB8);
                    m0 = v3;
                }
                m7 = m0;
            } else {
                m7 = v1;
            }
            u32 v4 = At<u32>((void*)r0, 0xC);
            return Fn_7100827F8C((u8*)m7 + 0x3F8, (u64)v4, 3.4028234663852886e+38f);
        } else {
            u64 t0 = (u64)(a1) + 0x6F0268ull;
            u64 v5 = At<u64>((void*)t0, 0x0);
            u64 v6 = At<u64>((void*)v5, 0x20);
            if (v6 == 0) {
                u64 v7 = self->mUnk80;
                u64 m15;
                if (v7 == 0) {
                    u64 v8 = self->mUnk20;
                    u64 r4 = Fn_FindEntity42418C(v8, a1);
                    u64 m8;
                    if (r4 == 0) {
                        m8 = 0x0;
                    } else {
                        u64 v9 = At<u64>((void*)r4, 0xB8);
                        m8 = v9;
                    }
                    m15 = m8;
                } else {
                    m15 = v7;
                }
                u32 v10 = At<u32>((void*)r0, 0xC);
                return Fn_7100827F8C((u8*)m15 + 0x3F8, (u64)v10, 3.4028234663852886e+38f);
            } else {
                u64 v11 = At<u64>((void*)v6, 0x38);
                Floats3f r6 = Fn_7101017CF0(a1, r1);
                f32 v12 = At<f32>((void*)v11, 0x3C);
                f32 v13 = At<f32>((void*)v11, 0x40);
                f32 t1 = v13 - r6.f1;
                f32 v14 = At<f32>((void*)v11, 0x44);
                u32 v15 = (u32)At<u8>((void*)r0, 0x14);
                f32 t2 = v12 - r6.f0;
                f32 t3 = v14 - r6.f2;
                At<f32>(loc14, 0x0) = t2;
                At<f32>(loc14, 0x4) = t1;
                At<f32>(loc14, 0x8) = t3;
                f32 m16;
                if (v15 == 0) {
                    f32 r7 = Fn_Vec3Length((loc14 + 0x0));
                    m16 = r7;
                } else {
                    At<f32>(loc8, 0x4) = t2;
                    At<f32>(loc8, 0x8) = t3;
                    f32 r8 = Fn_Vec2Length((loc8 + 0x4));
                    m16 = r8;
                }
                u64 v16 = self->mUnk80;
                u64 m29;
                f32 m23;
                if (v16 == 0) {
                    u64 v17 = self->mUnk20;
                    At<f32>(loc8, 0x0) = m16;
                    u64 r9 = Fn_FindEntity42418C(v17, a1);
                    u64 m22;
                    if (r9 == 0) {
                        m22 = 0x0;
                    } else {
                        u64 v18 = At<u64>((void*)r9, 0xB8);
                        m22 = v18;
                    }
                    f32 v19 = At<f32>(loc8, 0x0);
                    m29 = m22;
                    m23 = v19;
                } else {
                    m29 = v16;
                    m23 = m16;
                }
                u32 v20 = At<u32>((void*)r0, 0xC);
                u64 r10 = Fn_7100827F8C((u8*)m29 + 0x3F8, (u64)v20, m23);
                return r10;
            }
        }
    }
}

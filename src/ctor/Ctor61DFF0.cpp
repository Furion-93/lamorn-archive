// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BE8F8 __asm__("g_71013BE8F8");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
u64 Fn_7100216650(u64, u64, void*, u32, u32, u64) __asm__("Fn_7100216650");
Floats3f Fn_710040FE90(u64, u64, f32) __asm__("Fn_710040FE90");
u64 Fn_CastEntity61E1A4(u64) __asm__("_Z16CastEntity61E1A4P10EntityBase");
f32 Fn_Vec3Length(void*) __asm__("_Z10Vec3LengthPK9AudioVec3");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");
f32 Fn_powf(f32, f32) __asm__("powf");

struct Obj61DFF0 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x60];
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x28];
    f32 mUnkB4;  // 0xB4
    f32 mUnkB8;  // 0xB8
    f32 mUnkBC;  // 0xBC
};

void Fn_710061DFF0(Obj61DFF0* self, u64 a1, f32 f0) __asm__("Fn_710061DFF0");

// 0x710061DFF0
void Fn_710061DFF0(Obj61DFF0* self, u64 a1, f32 f0) {
    alignas(16) u8 frame[0x30];
    u32 v0 = self->mUnk88;
    u64 m6;
    u64 m3;
    EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, v0);
    if (!ent0) {
        m3 = 0x0;
    } else {
        u64 m1;
        u64 m0;
        u64 v1 = (u64)ent0;
        m0 = v1;
        m1 = m0;
        m3 = m1;
    }
    m6 = m3;
    u64 r0 = Fn_CastEntity61E1A4(m6);
    u32 v4 = At<u32>((void*)r0, 0xD8);
    u64 m39;
    if (v4 != 0x2u) {
        m39 = r0;
    } else {
        u64 v5 = self->mUnk20;
        Floats3f r1 = Fn_710040FE90(a1, v5, f0);
        At<f32>(frame, 0x0) = r1.f0;
        At<f32>(frame, 0x4) = r1.f1;
        At<f32>(frame, 0x8) = r1.f2;
        f32 r2 = Fn_Vec3Length((frame + 0x0));
        u64 m33;
        if (!(r2 > 0.0f)) {
            m33 = 0x0;
        } else {
            u64 v6 = self->mUnk20;
            f32 v7 = self->mUnkB4;
            f32 v8 = self->mUnkB8;
            f32 v9 = self->mUnkBC;
            u64 v10 = At<u64>((void*)v6, 0x38);
            f32 v11 = At<f32>((void*)v10, 0x3C);
            f32 v12 = At<f32>((void*)v10, 0x40);
            f32 v13 = At<f32>((void*)v10, 0x44);
            f32 t4 = v8 - v12;
            f32 t5 = v7 - v11;
            At<f32>(frame, 0x0) = t5;
            At<f32>(frame, 0x4) = t4;
            f32 t6 = v9 - v13;
            At<f32>(frame, 0x8) = t6;
            f32 r3 = Fn_Vec3Length((frame + 0x0));
            f32 t7 = r3 / r2;
            u64 m27;
            if (!(t7 > 0.0f)) {
                m27 = 0x0;
            } else {
                f32 v14 = self->mUnkB8;
                u64 v15 = self->mUnk20;
                f32 t8 = v14 - v12;
                u64 v16 = At<u64>((void*)v15, 0x38);
                f32 t9 = t8 / t7;
                Fn_memcpy((frame + 0x0), v16, 0x30);
                f32 t10 = __builtin_fabsf(t9);
                f32 v17 = G_71013BEEAC;
                f32 m14;
                if (!(t10 < v17)) {
                    f32 v18 = At<f32>(frame, 0x1C);
                    f32 t11 = t9 * f0;
                    f32 t12 = __builtin_fabsf(v18 - v14);
                    f32 t13 = t11 + v18;
                    f32 t14 = (t12 < t11) ? v14 : t13;
                    m14 = t14;
                } else {
                    f32 v19 = At<f32>(frame, 0x1C);
                    f32 m8;
                    if (!(t7 > 1.1920928955078125e-07f)) {
                        m8 = 1.0f;
                    } else {
                        f32 t15 = f0 / t7;
                        f32 v20 = G_71013BE8F8;
                        f32 r5 = Fn_powf(v20, t15);
                        f32 t16 = 1.0f - r5;
                        m8 = t16;
                    }
                    f32 t17 = v14 - v19;
                    f32 t18 = __builtin_elementwise_fma(t17, m8, v19);
                    m14 = t18;
                }
                At<f32>(frame, 0x1C) = m14;
                u64 r6 = Fn_7100216650(r0, a1, (frame + 0x0), 0x1, 0x0, 0x0);
                m27 = r6;
            }
            m33 = m27;
        }
        m39 = m33;
    }
}

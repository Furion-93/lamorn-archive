// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71013BFAC4[] __asm__("g_71013BFAC4") __attribute__((aligned(4)));
extern const u32 G_71013BFACC __asm__("g_71013BFACC");
u64 Fn_7100191968(u64, u64, u32, u64, u32, f32) __asm__("Fn_7100191968");
Floats3f Fn_71002BF7C0(u64, u64, f32) __asm__("Fn_71002BF7C0");
f32 Fn_71003567F0(void*, u64, u64) __asm__("Fn_71003567F0");
u32 Fn_71006FB820(u64) __asm__("Fn_71006FB820");
Floats4f Fn_71006FB834(void*, u64, f32) __asm__("Fn_71006FB834");
u64 Fn_AcceptedBy72669C(u64, u32, void*, u64) __asm__("_Z16AcceptedBy72669CP12Parent72669CiPv");

struct ObjD28A94 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x58];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x8];
    u32 mUnk8C;  // 0x8C
    u8 mPad90[0x98];
    f32 mUnk128;  // 0x128
    u8 mPad12C[0x4];
    u8 mUnk130;  // 0x130
    u8 mPad131[0x3];
    u8 mUnk134;  // 0x134
};

u64 Fn_7100D28A94(ObjD28A94* self, u64 a1, u32 a2, u64 a3, f32 f0) __asm__("Fn_7100D28A94");

// 0x7100D28A94
u64 Fn_7100D28A94(ObjD28A94* self, u64 a1, u32 a2, u64 a3, f32 f0) {
    alignas(4) u8 loc4[0x1C];
    u32 v0 = self->mUnk80;
    u64 m31;
    u64 m23;
    EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v0, 0xBCA078F7u);
    if (!ent0) {
        m23 = 0x0;  // cold
    } else {
        u64 m15;
        u64 m7;
        u64 m0;
        u64 v1 = (u64)ent0;
        m0 = v1;
        m7 = m0;
        m15 = m7;
        m23 = m15;
    }
    m31 = m23;
    if ((u32)a2 != 0x1u) {
        if ((u32)a2 == 0) {
            At<u32>((void*)m31, 0x33C) = 0x0;
            At<u64>((void*)m31, 0x334) = 0x3F8000003F800000;
            u64 v6 = self->mUnk20;
            At<u64>(self, 0x10C) = 0x0;
            At<u64>(self, 0x114) = 0x0;
            At<u32>(self, 0x11C) = 0x3F800000;
            Floats3f r1 = Fn_71002BF7C0(a1, v6, f0);
            f32 t4 = r1.f0 * r1.f0;
            f32 t5 = __builtin_elementwise_fma(r1.f1, r1.f1, t4);
            f32 t6 = __builtin_elementwise_fma(r1.f2, r1.f2, t5);
            f32 m33;
            if (!(t6 > 0.0f)) {
                m33 = 0.0f;
            } else {
                v4f t7 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                f64 v7 = G_71013BF2E0;
                v4f t8 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t6, vdupq_n_f32(0), 0), 0), t7, 0);
                v4f t9 = vcombine_f32(vget_low_f32(vmaxq_f32(t8, vreinterpretq_f32_f64(vsetq_lane_f64(v7, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t10 = vcombine_f32(vrsqrte_f32(vget_low_f32(t9)), vdup_n_f32(0));
                v4f t11 = vcombine_f32(vmul_f32(vget_low_f32(t10), vget_low_f32(t10)), vdup_n_f32(0));
                v4f t12 = vcombine_f32(vrsqrts_f32(vget_low_f32(t9), vget_low_f32(t11)), vdup_n_f32(0));
                v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(t10), vget_low_f32(t12)), vdup_n_f32(0));
                v4f t14 = vcombine_f32(vmul_f32(vget_low_f32(t13), vget_low_f32(t13)), vdup_n_f32(0));
                v4f t15 = vcombine_f32(vrsqrts_f32(vget_low_f32(t9), vget_low_f32(t14)), vdup_n_f32(0));
                v4f t16 = vcombine_f32(vmul_f32(vget_low_f32(t13), vget_low_f32(t15)), vdup_n_f32(0));
                f32 t17 = t6 * vgetq_lane_f32(t16, 0);
                m33 = t17;
            }
            self->mUnk128 = m33;
            self->mUnk134 = 0x1;
            self->mUnk130 = 0x0;
            u64 v8 = At<u64>((void*)m31, 0x2E8);
            u64 v9 = At<u64>((void*)v8, 0x0);
            Fn_7100191968(v9, a1, 0x0, a3, 0xFFFFFFFF, f0);
            u64 v10 = At<u64>((void*)m31, 0x2E8);
            u64 v11 = At<u64>((void*)v10, 0x0);
            u32 r3 = Fn_71006FB820(v11);
            u64 v12 = At<u64>((void*)v11, 0x8);
            u64 r4 = Fn_AcceptedBy72669C(v12, (u64)(u32)r3, (loc4 + 0x0), 0x0);
            u64 m55;
            if (r4 == 0) {
                m55 = r4;
            } else {
                u32 v13 = self->mUnk8C;
                u64 m52;
                u64 m48;
                EntityBase* ent1 = FindTypedEntityOnce((EntityWorld*)a1, v13, 0x5FF35B9Cu);
                if (!ent1) {
                    m48 = 0x0;
                } else {
                    u64 m44;
                    u64 m40;
                    u64 m37;
                    u64 v14 = (u64)ent1;
                    m37 = v14;
                    m40 = m37;
                    m44 = m40;
                    m48 = m44;
                }
                m52 = m48;
                u64 v19 = self->mUnk20;
                u64 v20 = At<u64>((void*)v19, 0x38);
                f32 r6 = Fn_71003567F0((u8*)m52 + 0x40, a1, v20);
                u64 xj6_0 = JUNK_X(0);
                f32 v21 = At<f32>(loc4, 0x18);
                f32 t22 = __builtin_fabsf(v21);
                f32 v22 = G_71013BEEAC;
                if (!(t22 < v22)) {
                    f32 t23 = r6 / v21;
                    At<f32>(self, 0x11C) = t23;
                }
                m55 = xj6_0;
            }
            return m55;
        } else {
            if (!((u32)a2 != 0x2u)) {
                u64 v23 = At<u64>(G_71013BFAC4, 0);
                u32 v24 = G_71013BFACC;
                At<u32>((void*)m31, 0x33C) = v24;
                At<u64>((void*)m31, 0x334) = v23;
                self->mUnk130 = 0x0;
                At<u32>(self, 0x11C) = 0x3F800000;
            }
            u64 v25 = At<u64>((void*)m31, 0x2E8);
            u64 v26 = At<u64>((void*)v25, 0x0);
            return Fn_7100191968(v26, a1, (u64)(u32)a2, a3, 0xFFFFFFFF, f0);
        }
    } else {
        Floats4f r8 = Fn_71006FB834(self, a1, f0);
        u64 v27 = At<u64>((void*)m31, 0x2E8);
        u64 v28 = At<u64>((void*)v27, 0x0);
        return Fn_7100191968(v28, a1, (u64)(u32)a2, a3, 0xFFFFFFFF, f0);
    }
}

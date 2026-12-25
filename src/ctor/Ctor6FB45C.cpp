// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEE04[] __asm__("g_71013BEE04") __attribute__((aligned(4)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013BFAC4[] __asm__("g_71013BFAC4") __attribute__((aligned(4)));
Floats4f Fn_7100191968(u64, u64, u32, u64, u32, f32) __asm__("Fn_7100191968");
Floats4f Fn_71001A0F24(u64, void*, u64, u32, f32) __asm__("Fn_71001A0F24");
Floats3f Fn_71002BF7C0(u64, u64, f32) __asm__("Fn_71002BF7C0");
u64 Fn_7100503840(u64, u32, f32) __asm__("Fn_7100503840");
u32 Fn_71006FB820(u64) __asm__("Fn_71006FB820");
Floats4f Fn_71006FB834(void*, u64, f32) __asm__("Fn_71006FB834");
Result Fn_71006FC674(u64, u64, f32) __asm__("Fn_71006FC674");
u64 Fn_AcceptedBy72669C(u64, u32, void*, u64) __asm__("_Z16AcceptedBy72669CP12Parent72669CiPv");
f32 Fn_AngleBetween(void*, void*) __asm__("_Z12AngleBetweenRK5Vec3fS1_");
u64 Fn_Owner83BA50_FindPart(void*, u64) __asm__("_ZN11Owner83BA508FindPartEP11EntityWorld");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");

struct Obj6FB45C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x58];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x8];
    u32 mUnk8C;  // 0x8C
    u8 mPad90[0x84];
    u32 mUnk114;  // 0x114
    u64 mUnk118;  // 0x118
    u32 mUnk120;  // 0x120
    u8 mPad124[0x4];
    f32 mUnk128;  // 0x128
    u8 mPad12C[0x9];
    u8 mUnk135;  // 0x135
    u8 mPad136[0xA];
    f32 mUnk140;  // 0x140
    u8 mPad144[0x4];
    u32 mUnk148;  // 0x148
};

void Fn_71006FB45C(Obj6FB45C* self, u64 a1, u32 a2, u64 a3, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71006FB45C");

// 0x71006FB45C
void Fn_71006FB45C(Obj6FB45C* self, u64 a1, u32 a2, u64 a3, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(8) u8 loc28[0x28];
    alignas(8) u8 loc18[0x10];
    alignas(4) u8 locC[0xC];
    u32 v0 = self->mUnk80;
    u64 m24;
    f32 m0;
    f32 m16;
    f32 m1;
    f32 m17;
    f32 m2;
    f32 m18;
    f32 m3;
    f32 m19;
    if ((u32)(v0 + 0x1u) == 0) {
        m0 = f4;  // cold
        m1 = f5;  // cold
        m2 = f6;  // cold
        m3 = f7;  // cold
        goto tail0;  // cold
    }
    {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t1 = (u64)((u64)a1 + (t0 << 4));
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v1 = At<u64>((void*)t2, 0x0);
        if (v1 == 0) {
            m0 = f4;
            m1 = f5;
            m2 = f6;
            m3 = f7;
            goto tail0;
        }
        u32 v2 = At<u32>((void*)v1, 0x18);
        if (v2 != v0) {
            m0 = f4;
            m1 = f5;
            m2 = f6;
            m3 = f7;
            goto tail0;
        }
        u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
        u32 t3 = (u32)(v3 & 0x6u);
        if (t3 != 0x2u) {
            m0 = f4;
            m1 = f5;
            m2 = f6;
            m3 = f7;
            goto tail0;
        }
        u64 v4 = At<u64>((void*)v1, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x10);
        u32 r0 = ((u32 (*)(u64))v5)(v1);
        if ((u32)r0 != 0xBCA078F7u) {
            m0 = 0.0f;
            m1 = 0.0f;
            m2 = 0.0f;
            m3 = 0.0f;
            goto tail0;
        }
        m24 = v1;
        m16 = 0.0f;
        m17 = 0.0f;
        m18 = 0.0f;
        m19 = 0.0f;
        goto tail2;
    }
    tail0:;
    {
        m24 = 0x0;
        m16 = m0;
        m17 = m1;
        m18 = m2;
        m19 = m3;
    }
    tail2:;
    f32 m81;
    f32 m82;
    f32 m83;
    f32 m84;
    f32 m85;
    f32 m86;
    f32 m87;
    if ((u32)a2 != 0x1u) {
        if ((u32)a2 == 0) {
            At<u32>((void*)m24, 0x33C) = 0x0;
            At<u64>((void*)m24, 0x334) = 0x3F8000003F800000;
            u64 v6 = self->mUnk20;
            self->mUnk118 = 0x3F80000000000000;
            self->mUnk135 = 0x1;
            self->mUnk120 = 0x0;
            Floats3f r1 = Fn_71002BF7C0(a1, v6, f0);
            f32 t4 = r1.f0 * r1.f0;
            f32 t5 = __builtin_elementwise_fma(r1.f1, r1.f1, t4);
            f32 t6 = __builtin_elementwise_fma(r1.f2, r1.f2, t5);
            f32 m32;
            if (!(t6 > 0.0f)) {
                m32 = 0.0f;
            } else {
                v4f t7 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                f64 v7 = At<f64>(G_71013BF2E0, 0);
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
                m32 = t17;
            }
            self->mUnk128 = m32;
            self->mUnk114 = 0x0;
            At<u64>(self, 0x10C) = 0x0;
            u64 v8 = At<u64>((void*)m24, 0x2E8);
            u64 v9 = At<u64>((void*)v8, 0x0);
            Floats4f r2 = Fn_7100191968(v9, a1, 0x0, a3, 0xFFFFFFFF, f0);
            u64 v10 = At<u64>((void*)m24, 0x2E8);
            u64 v11 = At<u64>((void*)v10, 0x0);
            u32 r3 = Fn_71006FB820(v11);
            u64 v12 = At<u64>((void*)v11, 0x8);
            u64 r4 = Fn_AcceptedBy72669C(v12, (u64)(u32)r3, (loc28 + 0x0), 0x0);
            u64 m71;
            if (r4 == 0) {
                m71 = r4;
            } else {
                u32 v13 = self->mUnk8C;
                u64 m46;
                if ((u32)(v13 + 0x1u) == 0) {
                    goto tail4;
                }
                {
                    EntityBase* ent0 = FindAliveTypedEntity((EntityWorld*)a1, v13, 0x5FF35B9Cu);
                    if (!ent0) {
                        goto tail4;
                    } else {
                        u64 v14 = (u64)ent0;
                        m46 = v14;
                        goto tail6;
                    }
                }
                tail4:;
                {
                    m46 = 0x0;
                }
                tail6:;
                f32 v19 = At<f32>((void*)r4, 0x18);
                u64 r6 = Fn_Owner83BA50_FindPart((u8*)m46 + 0x40, a1);
                f32 m49;
                f32 m50;
                f32 m51;
                f32 m52;
                if (r6 == 0) {
                    m49 = 0.0f;
                    m50 = 0.0f;
                    m51 = 0.0f;
                    m52 = 0.0f;
                } else {
                    u64 v20 = self->mUnk20;
                    u64 v21 = At<u64>((void*)v20, 0x38);
                    Floats4f r7 = Fn_71001A0F24(r6, (u8*)v21 + 0x3C, 0x3F800000BF800000, 0x3F800000, 0.0f);
                    m49 = r7.f0;
                    m50 = r7.f1;
                    m51 = r7.f2;
                    m52 = r7.f3;
                }
                f32 t22 = v19 + m49;
                new ((loc18 + 0x0)) Result(Fn_71006FC674(m46, a1, t22));
                u32 v22 = (u32)At<u8>(loc18, 0xC);
                u64 m61;
                if (v22 == 0) {
                    m61 = 0x0;
                } else {
                    u64 v23 = self->mUnk20;
                    At<u32>(loc28, 0x20) = 0x0;
                    f32 v24 = At<f32>(loc18, 0x0);
                    f32 v25 = At<f32>(loc18, 0x8);
                    u64 v26 = At<u64>((void*)v23, 0x38);
                    f32 v27 = At<f32>((void*)v26, 0xC);
                    f32 v28 = At<f32>((void*)v26, 0x2C);
                    f32 t23 = v24 - v27;
                    At<f32>(loc28, 0x1C) = t23;
                    f32 t24 = v25 - v28;
                    At<f32>(loc28, 0x24) = t24;
                    Floats3f r9 = Fn_SafeNormalized((loc28 + 0x1C));
                    At<f32>(locC, 0x0) = r9.f0;
                    At<f32>(locC, 0x4) = r9.f1;
                    f32 v29 = At<f32>((void*)v26, 0x8);
                    f32 v30 = At<f32>((void*)v26, 0x28);
                    At<f32>(locC, 0x8) = r9.f2;
                    At<u32>(loc28, 0x20) = 0x0;
                    At<f32>(loc28, 0x1C) = v29;
                    At<f32>(loc28, 0x24) = v30;
                    Floats4f r10 = ((Floats4f (*)(void*))Fn_SafeNormalized)((loc28 + 0x1C));
                    At<f32>(loc28, 0x1C) = r10.f0;
                    At<f32>(loc28, 0x20) = r10.f1;
                    At<f32>(loc28, 0x24) = r10.f2;
                    f32 r11 = Fn_AngleBetween((locC + 0x0), (loc28 + 0x1C));
                    At<u32>(loc28, 0x20) = 0x0;
                    f32 v31 = At<f32>(G_71013BEE04, 0);
                    f32 t25 = r11 * v31;
                    f32 v32 = At<f32>((void*)v26, 0x0);
                    At<f32>(loc28, 0x1C) = v32;
                    f32 v33 = At<f32>((void*)v26, 0x20);
                    f32 t26 = t25 * 360.0f;
                    At<f32>(loc28, 0x24) = v33;
                    Floats3f r12 = Fn_SafeNormalized((loc28 + 0x1C));
                    [[gnu::nodebug]] f32 t27 = r9.f1 * r12.f1;
                    f32 t28 = __builtin_elementwise_fma(r9.f0, r12.f0, t27);
                    u32 v34 = self->mUnk148;
                    f32 t29 = -(t25 * 360.0f);
                    f32 t30 = __builtin_elementwise_fma(r9.f2, r12.f2, t28);
                    f32 t31 = (t30 >= 0.0f) ? t26 : t29;
                    self->mUnk140 = t31;
                    u64 v35 = At<u64>((void*)m24, 0x260);
                    u64 v36 = At<u64>((void*)v35, 0xF8);
                    u64 r13 = Fn_7100503840(v36, (u64)v34, t31);
                    m61 = r13;
                }
                m71 = m61;
            }
            { (void)(m71); return; }
        } else {
            if (!((u32)a2 != 0x2u)) {
                self->mUnk135 = 0x0;
                u64 v37 = At<u64>(G_71013BFAC4, 0);
                At<u64>((void*)m24, 0x334) = v37;
                u32 v38 = At<u32>(G_71013BFAC4, 0x8);
                At<u32>((void*)m24, 0x33C) = v38;
            }
            m81 = 0.0f;
            m82 = 0.0f;
            m83 = 0.0f;
            m84 = m16;
            m85 = m17;
            m86 = m18;
            m87 = m19;
            goto tail3;
        }
    } else {
        Floats4f r14 = Fn_71006FB834(self, a1, f0);
        m81 = r14.f1;
        m82 = r14.f2;
        m83 = r14.f3;
        m84 = 0.0f;
        m85 = 0.0f;
        m86 = 0.0f;
        m87 = 0.0f;
        goto tail3;
    }
    tail3:;
    {
        u64 v39 = At<u64>((void*)m24, 0x2E8);
        u64 v40 = At<u64>((void*)v39, 0x0);
        { (void)(((u64 (*)(u64, u64, u32, u64, u64, f32))Fn_7100191968)(v40, a1, (u64)(u32)a2, a3, 0xFFFFFFFF, f0)); return; }
    }
}

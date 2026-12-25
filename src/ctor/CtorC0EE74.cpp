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

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100726148[] __asm__("g_7100726148");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71013BFAC4[] __asm__("g_71013BFAC4") __attribute__((aligned(4)));
extern const u32 G_71013BFACC __asm__("g_71013BFACC");
Floats3f Fn_71001B9490(void*, u64) __asm__("Fn_71001B9490");
Floats3f Fn_71007267CC(void*, void*) __asm__("Fn_71007267CC");
void Fn_Ctrl7367A0_SetMode(void*, void*, u32) __asm__("_ZN10Ctrl7367A07SetModeEP11World7367A0j");

struct ObjC0EE74 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xA0];
    u32 mUnkC8;  // 0xC8
    u8 mPadCC[0x4];
    u32 mUnkD0;  // 0xD0
    u8 mPadD4[0x4];
    u32 mUnkD8;  // 0xD8
    u8 mPadDC[0x2C0];
    u32 mUnk39C;  // 0x39C
    u8 mPad3A0[0x98];
    f32 mUnk438;  // 0x438
    f32 mUnk43C;  // 0x43C
    f32 mUnk440;  // 0x440
    u8 mPad444[0x4];
    f32 mUnk448;  // 0x448
    u8 mPad44C[0x104];
    u8 mUnk550;  // 0x550
    u8 mPad551[0xA];
    u8 mUnk55B;  // 0x55B
};

u64 InitC0EE74(ObjC0EE74* self, u8* a1, u32 a2, u64 a3, f32 f0);

// 0x7100C0EE74
u64 InitC0EE74(ObjC0EE74* self, u8* a1, u32 a2, u64 a3, f32 f0) {
    void* m75;
    void* m74;
    if ((u32)a2 != 0x1u) {
        void* m48;
        void* m47;
        if ((u32)a2 == 0x2u) {
            f32 v0 = At<f32>(self, 0x444);  // count 400
            At<u32>(self, 0x444) = 0x0;  // count 400
            u32 v1 = self->mUnkC8;  // count 400
            u64 t0 = (u64)((u64)v1 & 0x1FFFFull);  // count 400
            self->mUnk448 = v0;  // count 400
            u64 t1 = (u64)(t0 << 4);  // count 400
            u64 t2 = (u64)((u8*)a1 + 0x570160) + t1;  // count 400
            u64 v2 = At<u64>((void*)t2, 0x0);  // count 400
            u64 v3 = At<u64>((void*)v2, 0x0);  // count 400
            u64 v4 = At<u64>((void*)v3, 0x10);  // count 400
            ((void (*)(u64, f32))v4)(v2, v0);  // count 400
            u64 v5 = At<u64>((void*)v2, 0x2E8);  // count 400
            u64 v6 = At<u64>((void*)v5, 0x0);  // count 400
            At<u64>((void*)v6, 0x4E0) = 0x0;  // count 400
            u32 v7 = self->mUnkC8;  // count 400
            u64 t3 = (u64)((u64)v7 & 0x1FFFFull);  // count 400
            u64 t4 = (u64)(t3 << 4);  // count 400
            u64 t5 = (u64)((u8*)a1 + 0x570160) + t4;  // count 400
            u64 v8 = At<u64>((void*)t5, 0x0);  // count 400
            u64 v9 = At<u64>((void*)v8, 0x0);  // count 400
            u64 v10 = At<u64>((void*)v9, 0x10);  // count 400
            ((void (*)(u64))v10)(v8);  // count 400
            u64 v11 = At<u64>((void*)v8, 0x2E8);  // count 400
            u64 v12 = At<u64>((void*)v11, 0x0);  // count 400
            At<u64>((void*)v12, 0x740) = 0x0;  // count 400
            At<u64>((void*)v12, 0x738) = 0x0;  // count 400
            At<u64>((void*)v12, 0x730) = 0x0;  // count 400
            At<u64>((void*)v12, 0x728) = 0x0;  // count 400
            u32 v13 = self->mUnkC8;  // count 400
            u64 m31;  // count 400
            u64 m23;  // count 400
            EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, v13, 0xBCA078F7u);  // count 400
            if (!ent0) {  // count 400
                m23 = 0x0;
            } else {  // count 400
                u64 m15;
                u64 m7;
                u64 m0;
                u64 v14 = (u64)ent0;
                m0 = v14;
                m7 = m0;
                m15 = m7;
                m23 = m15;
            }
            m31 = m23;  // count 400
            u64 v19 = At<u64>(G_71013BFAC4, 0);  // count 400
            u32 v20 = G_71013BFACC;  // count 400
            At<u32>((void*)m31, 0x33C) = v20;  // count 400
            At<u64>((void*)m31, 0x334) = v19;  // count 400
            At<u32>((void*)m31, 0x340) = 0x3F800000;  // count 400
            self->mUnk55B = 0x0;  // count 400
            self->mUnk550 = 0x0;  // count 400
            m48 = self;  // count 400
            m47 = a1;  // count 400
        } else {
            void* m40;
            void* m39;
            if ((u32)a2 != 0) {
                m40 = self;
                m39 = a1;
            } else {
                u32 v21 = self->mUnkC8;
                self->mUnk550 = 0x1;
                u64 t10 = (u64)((u64)v21 & 0x1FFFFull);
                u64 t11 = (u64)(t10 << 4);
                u64 t12 = (u64)((u8*)a1 + 0x570160) + t11;
                u64 v22 = At<u64>((void*)t12, 0x0);
                u64 v23 = At<u64>((void*)v22, 0x0);
                u64 v24 = At<u64>((void*)v23, 0x10);
                ((void (*)(u64))v24)(v22);
                u64 v25 = At<u64>((void*)v22, 0x2E8);
                u64 v26 = At<u64>((void*)v25, 0x0);
                Fn_Ctrl7367A0_SetMode(self, a1, 0x0);
                f32 v27 = At<f32>(self, 0x444);
                f32 t13 = __builtin_fabsf(v27);
                At<f32>((void*)v26, 0x4D0) = t13;
                self->mUnk55B = 0x1;
                Floats3f r5 = Fn_71007267CC(self, a1);
                u32 v28 = self->mUnkC8;
                self->mUnk438 = r5.f0;
                self->mUnk43C = r5.f1;
                u64 t14 = (u64)((u64)v28 & 0x1FFFFull);
                self->mUnk440 = r5.f2;
                u64 t15 = (u64)(t14 << 4);
                u64 t16 = (u64)((u8*)a1 + 0x570160) + t15;
                u64 v29 = At<u64>((void*)t16, 0x0);
                u64 v30 = At<u64>((void*)v29, 0x0);
                u64 v31 = At<u64>((void*)v30, 0x10);
                ((void (*)(u64))v31)(v29);
                u64 v32 = At<u64>((void*)v29, 0x2E8);
                u64 v33 = At<u64>((void*)v32, 0x0);
                At<void*>((void*)v33, 0x728) = self;
                At<void*>((void*)v33, 0x730) = G_7100726148;
                At<u64>((void*)v33, 0x738) = 0x0;
                At<u64>((void*)v33, 0x740) = 0x0;
                m40 = self;
                m39 = a1;
            }
            m48 = m40;
            m47 = m39;
        }
        m75 = m48;
        m74 = m47;
    } else {
        f32 v34 = At<f32>(self, 0x444);
        self->mUnk448 = v34;
        u64 v35 = self->mUnk20;
        Floats3f r7 = Fn_71001B9490(a1, v35);
        f32 t17 = r7.f0 * r7.f0;
        f32 t18 = __builtin_elementwise_fma(r7.f1, r7.f1, t17);
        f32 t19 = __builtin_elementwise_fma(r7.f2, r7.f2, t18);
        f32 m49;
        if (!(t19 > 0.0f)) {
            m49 = 0.0f;
        } else {
            v4f t20 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            f64 v36 = G_71013BF2E0;
            v4f t21 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t19, vdupq_n_f32(0), 0), 0), t20, 0);
            v4f t22 = vcombine_f32(vget_low_f32(vmaxq_f32(t21, vreinterpretq_f32_f64(vsetq_lane_f64(v36, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t23 = vcombine_f32(vrsqrte_f32(vget_low_f32(t22)), vdup_n_f32(0));
            v4f t24 = vcombine_f32(vmul_f32(vget_low_f32(t23), vget_low_f32(t23)), vdup_n_f32(0));
            v4f t25 = vcombine_f32(vrsqrts_f32(vget_low_f32(t22), vget_low_f32(t24)), vdup_n_f32(0));
            v4f t26 = vcombine_f32(vmul_f32(vget_low_f32(t23), vget_low_f32(t25)), vdup_n_f32(0));
            v4f t27 = vcombine_f32(vmul_f32(vget_low_f32(t26), vget_low_f32(t26)), vdup_n_f32(0));
            v4f t28 = vcombine_f32(vrsqrts_f32(vget_low_f32(t22), vget_low_f32(t27)), vdup_n_f32(0));
            v4f t29 = vcombine_f32(vmul_f32(vget_low_f32(t26), vget_low_f32(t28)), vdup_n_f32(0));
            f32 t30 = t19 * vgetq_lane_f32(t29, 0);
            m49 = t30;
        }
        u32 v37 = self->mUnk39C;
        At<f32>(self, 0x444) = m49;
        u64 m67;
        f32 m64;
        f32 m61;
        if (v37 == 0x1u) {
            u64 v38 = self->mUnk20;
            f32 v39 = self->mUnk438;
            u64 v40 = At<u64>((void*)v38, 0x38);
            f32 v41 = At<f32>((void*)v40, 0x3C);
            f32 v42 = At<f32>((void*)v40, 0x40);
            f32 t31 = v39 - v41;
            f32 v43 = self->mUnk43C;
            f32 t32 = v43 - v42;
            m67 = v40;
            m64 = t32;
            m61 = t31;
        } else {
            u32 v44 = self->mUnkD0;
            u64 t33 = (u64)((u64)v44 & 0x1FFFFull);
            u64 t34 = (u64)((u64)(u64)a1 + (t33 << 4));
            u64 t35 = (u64)((u8*)t34) + 0x570160ull;
            u64 v45 = At<u64>((void*)t35, 0x0);
            u64 v46 = At<u64>((void*)v45, 0x0);
            u64 v47 = At<u64>((void*)v46, 0x10);
            ((void (*)(u64, f32, f32, f32, f32))v47)(v45, m49, JUNK_S(1), JUNK_S(2), JUNK_S(3));
            u32 v48 = At<u32>((void*)v45, 0xD8);
            u64 m58;
            f32 m57;
            f32 m55;
            if (v48 != 0x5u) {
                u64 v49 = self->mUnk20;
                f32 v50 = self->mUnk438;
                u64 v51 = At<u64>((void*)v49, 0x38);
                f32 v52 = At<f32>((void*)v51, 0x3C);
                f32 t36 = v50 - v52;
                m58 = v51;
                m57 = 0.0f;
                m55 = t36;
            } else {
                u64 v53 = self->mUnk20;
                f32 v54 = self->mUnk438;
                u64 v55 = At<u64>((void*)v53, 0x38);
                f32 v56 = At<f32>((void*)v55, 0x3C);
                f32 v57 = At<f32>((void*)v55, 0x40);
                f32 t37 = v54 - v56;
                f32 v58 = self->mUnk43C;
                f32 t38 = v58 - v57;
                m58 = v55;
                m57 = t38;
                m55 = t37;
            }
            m67 = m58;
            m64 = m57;
            m61 = m55;
        }
        f32 v59 = At<f32>((void*)m67, 0x44);
        u32 v60 = self->mUnkD8;
        u64 t39 = (u64)((u64)v60 & 0x1FFFFull);
        f32 v61 = self->mUnk440;
        u64 t40 = (u64)((u64)(u64)a1 + (t39 << 4));
        f32 t41 = v61 - v59;
        u64 t42 = (u64)((u8*)t40) + 0x570160ull;
        u64 v62 = At<u64>((void*)t42, 0x0);
        u64 v63 = At<u64>((void*)v62, 0x0);
        u64 v64 = At<u64>((void*)v63, 0x10);
        ((void (*)(u64, f32, f32, f32, f32))v64)(v62, v61, v59, JUNK_S(2), JUNK_S(3));
        f32 v65 = At<f32>((void*)v62, 0x10C);
        f32 v66 = At<f32>((void*)v62, 0xB8);
        At<u8>((void*)v62, 0x114) = 0x1;
        f32 t43 = v65 + 1.0f;
        f32 v67 = At<f32>((void*)v62, 0xB0);
        f32 v68 = At<f32>((void*)v62, 0xB4);
        f32 t44 = t41 + v66;
        f32 v69 = At<f32>((void*)v62, 0xC8);
        f32 v70 = At<f32>((void*)v62, 0xCC);
        f32 t45 = m64 + v68;
        f32 t46 = m61 + v67;
        At<f32>((void*)v62, 0x10C) = t43;
        f32 v71 = At<f32>((void*)v62, 0xD0);
        At<f32>((void*)v62, 0xB8) = t44;
        At<f32>((void*)v62, 0xB0) = t46;
        At<f32>((void*)v62, 0xB4) = t45;
        f32 t47 = v69 + 0.0f;
        f32 t48 = v70 + 0.0f;
        f32 t49 = v71 + 0.0f;
        At<f32>((void*)v62, 0xC8) = t47;
        At<f32>((void*)v62, 0xCC) = t48;
        At<f32>((void*)v62, 0xD0) = t49;
        m75 = self;
        m74 = a1;
    }
    u64 v72 = (u64)(s32)At<u32>((void*)m75, 0x100);
    u64 v73 = At<u64>((void*)m75, 0xF8);
    u64 t50 = (u64)(v72 << 4);
    u64 t51 = (u64)((u8*)v73) + t50;
    u64 v74 = At<u64>((void*)t51, 0x0);
    u64 v75 = At<u64>((void*)v74, 0x0);
    u64 v76 = At<u64>((void*)v75, 0x138);
    return ((u64 (*)(u64, void*, u32, u64, u64, f32, f32, f32, f32, f32, f32))v76)(v74, m74, (u64)(u32)a2, a3, v76, f0, JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5));
}

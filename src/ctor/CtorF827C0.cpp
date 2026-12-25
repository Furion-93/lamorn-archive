// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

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

extern u8 G_7100F82EAC[] __asm__("g_7100F82EAC");
extern u8 G_7100F83148[] __asm__("g_7100F83148");
extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71013BFAC4[] __asm__("g_71013BFAC4") __attribute__((aligned(4)));
extern const u32 G_71013BFACC __asm__("g_71013BFACC");
void Fn_7100191968(u64, void*, u32, u64, u32, f32, f32, f32, f32) __asm__("Fn_7100191968");
Floats3f Fn_71001B9490(void*, u64) __asm__("Fn_71001B9490");
Floats3f Fn_71007267CC(void*, void*) __asm__("Fn_71007267CC");
void Fn_7100EECF40(u64, void*) __asm__("Fn_7100EECF40");

struct ObjF827C0 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x90];
    u32 mUnkC8;  // 0xC8
    u8 mPadCC[0xC];
    u32 mUnkD8;  // 0xD8
    u8 mPadDC[0x1C];
    u64 mUnkF8;  // 0xF8
    u32 mUnk100;  // 0x100
    u8 mPad104[0x298];
    u32 mUnk39C;  // 0x39C
    u8 mPad3A0[0x98];
    f32 mUnk438;  // 0x438
    f32 mUnk43C;  // 0x43C
    f32 mUnk440;  // 0x440
    u8 mPad444[0x4];
    f32 mUnk448;  // 0x448
    u8 mPad44C[0x34];
    u8 mUnk480;  // 0x480
    u8 mPad481[0xCF];
    u8 mUnk550;  // 0x550
    u8 mPad551[0xA];
    u8 mUnk55B;  // 0x55B
    u8 mUnk55C;  // 0x55C
    u8 mPad55D[0x3];
    u16 mUnk560;  // 0x560
    u8 mUnk562;  // 0x562
};

void InitF827C0(ObjF827C0* self, u8* a1, u32 a2, u64 a3, f32 f0);

// 0x7100F827C0
void InitF827C0(ObjF827C0* self, u8* a1, u32 a2, u64 a3, f32 f0) {
    alignas(16) u8 frame[0x20];
    void* m102;
    void* m101;
    if ((u32)a2 == 0x2u) {
        u64 v0 = self->mUnk30;
        u32 v1 = (u32)At<u8>((void*)v0, 0x12A);
        if (v1 != 0) {
            u32 v2 = self->mUnkC8;
            u64 t0 = (u64)((u64)v2 & 0x1FFFFull);
            u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
            u64 t2 = (u64)((u8*)t1) + 0x570160ull;
            u64 v3 = At<u64>((void*)t2, 0x0);
            u64 v4 = At<u64>((void*)v3, 0x0);
            u64 v5 = At<u64>((void*)v4, 0x10);
            ((void (*)(u64))v5)(v3);
            u32 v6 = (u32)At<u8>((void*)v3, 0x344);
            u32 t3 = (u32)(v6 & 0xFCu);
            At<u8>((void*)v3, 0x344) = (u8)t3;
        } else {
            u64 v7 = (u64)(s32)self->mUnk100;
            u64 v8 = self->mUnkF8;
            u64 t5 = (u64)&((Elem10*)((u8*)v8))[v7];
            u64 v9 = At<u64>((void*)t5, 0x0);
            u64 v10 = At<u64>((void*)v9, 0x0);
            u64 v11 = At<u64>((void*)v10, 0x188);
            u64 r1 = ((u64 (*)(u64))v11)(v9);
            u32 v12 = (u32)At<u8>((void*)r1, 0x70);
            if (!(v12 != 0)) {
                u32 v13 = self->mUnkC8;
                u64 t6 = (u64)((u64)v13 & 0x1FFFFull);
                u64 t7 = (u64)((Stride<16>*)(u64)a1 + t6);
                u64 t8 = (u64)((u8*)t7) + 0x570160ull;
                u64 v14 = At<u64>((void*)t8, 0x0);
                u64 v15 = At<u64>((void*)v14, 0x0);
                u64 v16 = At<u64>((void*)v15, 0x10);
                ((void (*)(u64))v16)(v14);
                u32 v17 = (u32)At<u8>((void*)v14, 0x344);
                u32 t9 = (u32)(v17 & 0xFCu);
                At<u8>((void*)v14, 0x344) = (u8)t9;
            }
        }
        f32 v18 = At<f32>(self, 0x444);
        At<u32>(self, 0x444) = 0x0;
        u32 v19 = self->mUnkC8;
        u64 t10 = (u64)((u64)v19 & 0x1FFFFull);
        self->mUnk448 = v18;
        u64 t12 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t10];
        u64 v20 = At<u64>((void*)t12, 0x0);
        u64 v21 = At<u64>((void*)v20, 0x0);
        u64 v22 = At<u64>((void*)v21, 0x10);
        ((void (*)(u64, f32))v22)(v20, v18);
        u64 v23 = At<u64>((void*)v20, 0x2E8);
        u64 v24 = At<u64>((void*)v23, 0x0);
        At<u64>((void*)v24, 0x4E0) = 0x0;
        u32 v25 = self->mUnkC8;
        u64 t13 = (u64)((u64)v25 & 0x1FFFFull);
        u64 t15 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t13];
        u64 v26 = At<u64>((void*)t15, 0x0);
        u64 v27 = At<u64>((void*)v26, 0x0);
        u64 v28 = At<u64>((void*)v27, 0x10);
        ((void (*)(u64))v28)(v26);
        u64 v29 = At<u64>((void*)v26, 0x2E8);
        u64 v30 = At<u64>((void*)v29, 0x0);
        At<u64>((void*)v30, 0x740) = 0x0;
        At<u64>((void*)v30, 0x738) = 0x0;
        At<u64>((void*)v30, 0x730) = 0x0;
        At<u64>((void*)v30, 0x728) = 0x0;
        u32 v31 = self->mUnkC8;
        u64 m42;
        u64 m35;
        EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, v31, 0xBCA078F7u);
        if (!ent0) {
            m35 = 0x0;
        } else {
            u64 m28;
            u64 m21;
            u64 m14;
            u64 v32 = (u64)ent0;
            m14 = v32;
            m21 = m14;
            m28 = m21;
            m35 = m28;
        }
        m42 = m35;
        u64 v37 = At<u64>(G_71013BFAC4, 0);
        At<u64>((void*)m42, 0x334) = v37;
        u32 v38 = G_71013BFACC;
        At<u32>((void*)m42, 0x33C) = v38;
        At<u32>((void*)m42, 0x340) = 0x3F800000;
        u32 v39 = (u32)self->mUnk480;
        if (!(v39 == 0)) {
            u32 v40 = self->mUnkC8;
            u64 t20 = (u64)((u64)v40 & 0x1FFFFull);
            u64 t22 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t20];
            u64 v41 = At<u64>((void*)t22, 0x0);
            u64 v42 = At<u64>((void*)v41, 0x0);
            u64 v43 = At<u64>((void*)v42, 0x10);
            ((void (*)(u64))v43)(v41);
            At<void*>(frame, 0x0) = self;
            At<void*>(frame, 0x8) = G_7100F83148;
            At<u64>(frame, 0x10) = 0x0;
            At<u64>(frame, 0x18) = 0x0;
            Fn_7100EECF40(v41, (frame + 0x0));
            self->mUnk480 = 0x0;
        }
        self->mUnk55B = 0x0;
        self->mUnk560 = 0x0;
        self->mUnk562 = 0x0;
        m102 = self;
        m101 = a1;
    } else {
        void* m94;
        void* m93;
        if ((u32)a2 == 0x1u) {
            f32 v44 = At<f32>(self, 0x444);
            self->mUnk448 = v44;
            u64 v45 = self->mUnk20;
            Floats3f r8 = Fn_71001B9490(a1, v45);
            f32 t23 = r8.f0 * r8.f0;
            f32 t24 = __builtin_elementwise_fma(r8.f1, r8.f1, t23);
            f32 t25 = __builtin_elementwise_fma(r8.f2, r8.f2, t24);
            f32 m50;
            if (!(t25 > 0.0f)) {
                m50 = 0.0f;
            } else {
                v4f t26 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                f64 v46 = G_71013BF2E0;
                v4f t27 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t25, vdupq_n_f32(0), 0), 0), t26, 0);
                v4f t28 = vcombine_f32(vget_low_f32(vmaxq_f32(t27, vreinterpretq_f32_f64(vsetq_lane_f64(v46, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t29 = vcombine_f32(vrsqrte_f32(vget_low_f32(t28)), vdup_n_f32(0));
                v4f t30 = vcombine_f32(vmul_f32(vget_low_f32(t29), vget_low_f32(t29)), vdup_n_f32(0));
                v4f t31 = vcombine_f32(vrsqrts_f32(vget_low_f32(t28), vget_low_f32(t30)), vdup_n_f32(0));
                v4f t32 = vcombine_f32(vmul_f32(vget_low_f32(t29), vget_low_f32(t31)), vdup_n_f32(0));
                v4f t33 = vcombine_f32(vmul_f32(vget_low_f32(t32), vget_low_f32(t32)), vdup_n_f32(0));
                v4f t34 = vcombine_f32(vrsqrts_f32(vget_low_f32(t28), vget_low_f32(t33)), vdup_n_f32(0));
                v4f t35 = vcombine_f32(vmul_f32(vget_low_f32(t32), vget_low_f32(t34)), vdup_n_f32(0));
                f32 t36 = t25 * vgetq_lane_f32(t35, 0);
                m50 = t36;
            }
            u64 v47 = self->mUnk30;
            At<f32>(self, 0x444) = m50;
            u32 v48 = (u32)self->mUnk55C;
            u32 v49 = (u32)At<u8>((void*)v47, 0x12A);
            u32 t37 = (u32)(v49 | v48);
            if (!(t37 == 0)) {
                u64 v50 = self->mUnk20;
                f32 v51 = self->mUnk438;
                u32 v52 = self->mUnk39C;
                u64 v53 = At<u64>((void*)v50, 0x38);
                f32 v54 = At<f32>((void*)v53, 0x3C);
                f32 t38 = v51 - v54;
                f32 m56;
                if (v52 != 0x1u) {
                    m56 = 0.0f;
                } else {
                    f32 v55 = self->mUnk43C;
                    f32 v56 = At<f32>((void*)v53, 0x40);
                    f32 t39 = v55 - v56;
                    m56 = t39;
                }
                f32 v57 = self->mUnk440;
                f32 v58 = At<f32>((void*)v53, 0x44);
                f32 t40 = v57 - v58;
                f32 t41 = m56 * m56;
                f32 t42 = __builtin_elementwise_fma(t38, t38, t41);
                u32 v59 = (u32)self->mUnk550;
                u64 t43 = (u64)((v59 == 0x0u) ? (u64)((u64)self + 0x488) : (u64)((u64)self + 0x484));
                f32 v60 = At<f32>((void*)t43, 0x0);
                f32 v61 = G_71013BEEAC;
                f32 t44 = __builtin_elementwise_fma(t40, t40, t42);
                f32 t45 = v60 * v60;
                f32 t46 = __builtin_fabsf(t44);
                if (!((!(t46 < v61)) ? !(t44 > t45) : 1)) {
                    u32 v62 = self->mUnkD8;
                    u64 t47 = (u64)((u64)v62 & 0x1FFFFull);
                    u64 t48 = (u64)((u64)(u64)a1 + (t47 << 4));
                    u64 t49 = (u64)((u8*)t48) + 0x570160ull;
                    u64 v63 = At<u64>((void*)t49, 0x0);
                    u64 v64 = At<u64>((void*)v63, 0x0);
                    u64 v65 = At<u64>((void*)v64, 0x10);
                    ((void (*)(u64, f32, f32, f32, f32))v65)(v63, t44, t45, t46, v61);
                    f32 v66 = At<f32>((void*)v63, 0x10C);
                    f32 v67 = At<f32>((void*)v63, 0xB0);
                    f32 v68 = At<f32>((void*)v63, 0xB4);
                    f32 v69 = At<f32>((void*)v63, 0xB8);
                    At<u8>((void*)v63, 0x114) = 0x1;
                    f32 t50 = v66 + 1.0f;
                    f32 t51 = v67 + 0.0f;
                    f32 t52 = v68 + 0.0f;
                    f32 t53 = v69 + 0.0f;
                    f32 v70 = At<f32>((void*)v63, 0xC8);
                    f32 v71 = At<f32>((void*)v63, 0xCC);
                    f32 t54 = m56 + v71;
                    At<f32>((void*)v63, 0x10C) = t50;
                    f32 v72 = At<f32>((void*)v63, 0xD0);
                    f32 t55 = t38 + v70;
                    At<f32>((void*)v63, 0xB0) = t51;
                    At<f32>((void*)v63, 0xB4) = t52;
                    At<f32>((void*)v63, 0xB8) = t53;
                    At<f32>((void*)v63, 0xCC) = t54;
                    f32 t56 = t40 + v72;
                    At<f32>((void*)v63, 0xC8) = t55;
                    At<f32>((void*)v63, 0xD0) = t56;
                }
            }
            m94 = self;
            m93 = a1;
        } else {
            void* m86;
            void* m85;
            if ((u32)a2 != 0) {
                m86 = self;
                m85 = a1;
            } else {
                u32 v73 = self->mUnkC8;
                u64 t57 = (u64)((u64)v73 & 0x1FFFFull);
                u64 t59 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t57];
                u64 v74 = At<u64>((void*)t59, 0x0);
                u64 v75 = At<u64>((void*)v74, 0x0);
                u64 v76 = At<u64>((void*)v75, 0x10);
                ((void (*)(u64))v76)(v74);
                u64 v77 = At<u64>((void*)v74, 0x2E8);
                u64 v78 = At<u64>((void*)v77, 0x0);
                u64 v79 = self->mUnk30;
                u32 v80 = (u32)At<u8>((void*)v79, 0x12A);
                if (!(v80 == 0)) {
                    u32 v81 = self->mUnkC8;
                    u64 t60 = (u64)((u64)v81 & 0x1FFFFull);
                    u64 t62 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t60];
                    u64 v82 = At<u64>((void*)t62, 0x0);
                    u64 v83 = At<u64>((void*)v82, 0x0);
                    u64 v84 = At<u64>((void*)v83, 0x10);
                    ((void (*)(u64))v84)(v82);
                    u32 v85 = (u32)At<u8>((void*)v82, 0x344);
                    u32 t63 = (u32)(v85 & 0xFCu);
                    u32 t64 = (u32)(t63 | 0x1u);
                    At<u8>((void*)v82, 0x344) = (u8)t64;
                }
                f32 v86 = At<f32>(self, 0x444);
                f32 t65 = __builtin_fabsf(v86);
                At<f32>((void*)v78, 0x4D0) = t65;
                self->mUnk55B = 0x1;
                Floats3f r12 = Fn_71007267CC(self, a1);
                u32 v87 = self->mUnkC8;
                self->mUnk438 = r12.f0;
                self->mUnk43C = r12.f1;
                u64 t66 = (u64)((u64)v87 & 0x1FFFFull);
                self->mUnk440 = r12.f2;
                u64 t68 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t66];
                u64 v88 = At<u64>((void*)t68, 0x0);
                u64 v89 = At<u64>((void*)v88, 0x0);
                u64 v90 = At<u64>((void*)v89, 0x10);
                ((void (*)(u64))v90)(v88);
                u64 v91 = At<u64>((void*)v88, 0x2E8);
                u64 v92 = At<u64>((void*)v91, 0x0);
                At<void*>((void*)v92, 0x728) = self;
                At<void*>((void*)v92, 0x730) = G_7100F82EAC;
                At<u64>((void*)v92, 0x738) = 0x0;
                At<u64>((void*)v92, 0x740) = 0x0;
                m86 = self;
                m85 = a1;
            }
            m94 = m86;
            m93 = m85;
        }
        m102 = m94;
        m101 = m93;
    }
    u64 v93 = (u64)(s32)At<u32>((void*)m102, 0x100);
    u64 v94 = At<u64>((void*)m102, 0xF8);
    u64 t70 = (u64)&((Elem10*)((u8*)v94))[v93];
    u64 v95 = At<u64>((void*)t70, 0x0);
    u64 v96 = At<u64>((void*)v95, 0x0);
    u64 v97 = At<u64>((void*)v96, 0x180);
    ((void (*)(u64, void*, u32, u64, f32, f32, f32, f32, f32, f32))v97)(v95, m101, (u64)(u32)a2, a3, f0, JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5));
    u32 v98 = At<u32>((void*)m102, 0xC8);
    u64 t71 = (u64)((u64)v98 & 0x1FFFFull);
    u64 t72 = (u64)((u64)(u64)m101 + (t71 << 4));
    u64 t73 = (u64)((u8*)t72) + 0x570160ull;
    u64 v99 = At<u64>((void*)t73, 0x0);
    u64 v100 = At<u64>((void*)v99, 0x0);
    u64 v101 = At<u64>((void*)v100, 0x10);
    Floats4f r15 = ((Floats4f (*)(u64))v101)(v99);
    u64 v102 = At<u64>((void*)v99, 0x2E8);
    u64 v103 = At<u64>((void*)v102, 0x0);
    Fn_7100191968(v103, m101, (u64)(u32)a2, a3, 0xFFFFFFFF, f0, r15.f1, r15.f2, r15.f3);
}

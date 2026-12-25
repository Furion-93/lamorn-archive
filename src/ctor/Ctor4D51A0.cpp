// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Status M: generic equiv (--seeds 24 --runs 800 --seconds 120 --variants 8 --solve 4) INCONCLUSIVE,
// 79 % / 78 % covered, weak notes only (float leftovers at callees without a signature); a changed store
// is DIFFERENT.
// Stack arguments: the original passes 2 to Fn_71001BA6EC; gen_ctor counted 0 (ldp / big-frame miscount) and kept
// the rest as frame stores. Found by tools/stackargs.py.
// Stack arguments: the original passes 12 to fn_71004D675C; gen_ctor counted 0 (ldp / big-frame miscount) and kept
// the rest as frame stores. Found by tools/stackargs.py.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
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

extern u8 G_7100C39550[] __asm__("g_7100C39550");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEA10[] __asm__("g_71013BEA10") __attribute__((aligned(8)));
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 G_71013C2F00[] __asm__("g_71013C2F00");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71013D1A8C[] __asm__("g_71013D1A8C");
extern u8 G_71017B5940[] __asm__("g_71017B5940");
extern u8 G_71018272E2[] __asm__("g_71018272E2");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
extern u8 G_710194A3CA[] __asm__("g_710194A3CA");
Result Fn_7100031880(u64, void*) __asm__("Fn_7100031880");
Result Fn_71001960E0(void*, void*) __asm__("Fn_71001960E0");
Pair2 Fn_710019F8F0(void*, void*, u64, u64) __asm__("Fn_710019F8F0");
Floats4f Fn_71001B9480(u64, u64) __asm__("Fn_71001B9480");
u64 Fn_71001BA6EC(u64, void*, void*, u64, u64, u32, void*, void*, u64, u64) __asm__("Fn_71001BA6EC");
Floats4f Fn_71003C5DFC(u64, void*, u64, u64, u64, u64, void*, void*, u64, u64) __asm__("Fn_71003C5DFC");
void Fn_7100470964(u64, u64, u64) __asm__("Fn_7100470964");
Floats4f Fn_71004D675C(void*, u64, u64, u64, void*, void*, u64, u32, f32, f32, f32, f32, f32, f32, f32, f32, u64, u64, u64, u64, u64, u64, u64, u64, u64, u64, u64, u64) __asm__("Fn_71004D675C");
u64 Fn_71004D6ACC(u64, void*, u64) __asm__("Fn_71004D6ACC");
u64 Fn_71004D7088(u64, u64, u64, u64, u64, u64) __asm__("Fn_71004D7088");
Floats4f Fn_710069F8F8(void*, void*) __asm__("Fn_710069F8F8");
Result Fn_71008939E0(u64) __asm__("Fn_71008939E0");
Floats4f Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn_IdRegistry_Find(u64, u64) __asm__("_ZN10IdRegistry4FindEi");
Floats4f Fn_Init470574(u64) __asm__("_Z10Init470574P9Obj470574");
u64 Fn_Init4706AC(u64, void*) __asm__("_Z10Init4706ACP9Obj4706ACPh");
Floats4f Fn_InitFED2C0(u64, u64) __asm__("_Z10InitFED2C0P9ObjFED2C0Phf");
void Fn_InitFED3F0(void*, u64, u64) __asm__("_Z10InitFED3F0P9ObjFED3F0mm");
u64 Fn_NearlyEqual2D(void*, void*, f32) __asm__("_Z13NearlyEqual2DPK5Vec2fS1_f");
u64 Fn_Node470A94_RenameId(u64, u64, u64) __asm__("_ZN10Node470A948RenameIdE8Id470A94S0_");
void Fn_ReserveHeapPodElems62425C(void*, u64) __asm__("_Z25ReserveHeapPodElems62425CP11Array62425Cm");
Floats4f Fn_ReservePacked12HeapArray(void*, u64) __asm__("_Z24ReservePacked12HeapArrayP9HeapArrayI8Packed12Em");
u64 Fn_ReservePodElems4DAA24(u64, u64) __asm__("_Z21ReservePodElems4DAA24P12PodElemArrayILm148EEm");
u64 Fn_State4D65E0_Reset(void*, u64) __asm__("_ZN11State4D65E05ResetEv");
Result Fn_TranslationMatrix(void*) __asm__("_Z17TranslationMatrixRK5Vec3f");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
Floats4f Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj4D51A0 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x50];
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x2C];
    u64 mUnkB8;  // 0xB8
    u32 mUnkC0;  // 0xC0
    u32 mUnkC4;  // 0xC4
    u64 mUnkC8;  // 0xC8
    u32 mUnkD0;  // 0xD0
    u32 mUnkD4;  // 0xD4
    u64 mUnkD8;  // 0xD8
    u32 mUnkE0;  // 0xE0
    u8 mPadE4[0xC];
    u32 mUnkF0;  // 0xF0
    u8 mPadF4[0x4];
    u32 mUnkF8;  // 0xF8
    u8 mPadFC[0x4];
    u32 mUnk100;  // 0x100
    u8 mPad104[0x84];
    u32 mUnk188;  // 0x188
    u8 mPad18C[0xC];
    u64 mUnk198;  // 0x198
    u32 mUnk1A0;  // 0x1A0
    u8 mPad1A4[0x4];
    u32 mUnk1A8;  // 0x1A8
    u8 mPad1AC[0x84];
    u32 mUnk230;  // 0x230
    u8 mPad234[0xC];
    u64 mUnk240;  // 0x240
    u32 mUnk248;  // 0x248
    u8 mPad24C[0x4];
    u32 mUnk250;  // 0x250
    u8 mPad254[0x84];
    u32 mUnk2D8;  // 0x2D8
    u8 mPad2DC[0x14];
    u64 mUnk2F0;  // 0x2F0
    u8 mPad2F8[0x14];
    u8 mUnk30C;  // 0x30C
    u8 mPad30D[0xF];
    u8 mUnk31C;  // 0x31C
    u8 mPad31D[0x1B];
    u32 mUnk338;  // 0x338
    u32 mUnk33C;  // 0x33C
    u8 mUnk340;  // 0x340
};

u64 Fn_71004D51A0(Obj4D51A0* self, u8* a1, f32 f0, f32 f1, f32 f2) __asm__("Fn_71004D51A0");

// 0x71004D51A0
u64 Fn_71004D51A0(Obj4D51A0* self, u8* a1, f32 f0, f32 f1, f32 f2) {
    alignas(16) u8 frame[0x1190];
    u32 v0 = (u32)self->mUnk31C;
    f32 m0;
    f32 m1;
    f32 m2;
    u64 m809;
    u64 m798;
    if (v0 == 0) {
        m0 = f0;
        m1 = f1;
        m2 = f2;
        goto tail0;
    }
    {
        u64 v1 = self->mUnk20;
        f32 v2 = At<f32>(self, 0x310);
        u64 v3 = At<u64>((void*)v1, 0x38);
        f32 v4 = At<f32>((void*)v3, 0x3C);
        f32 t0 = __builtin_fabsf(v2 - v4);
        f32 v5 = At<f32>(G_71013BEA10, 0);
        if (!(t0 < v5)) {
            m0 = v5;
            m1 = t0;
            m2 = f2;
            goto tail0;
        }
        f32 v6 = At<f32>(self, 0x314);
        f32 v7 = At<f32>((void*)v3, 0x40);
        f32 t1 = __builtin_fabsf(v6 - v7);
        if (!(t1 < v5)) {
            m0 = v5;
            m1 = t1;
            m2 = v7;
            goto tail0;
        }
        f32 v8 = At<f32>(self, 0x318);
        f32 v9 = At<f32>((void*)v3, 0x44);
        f32 t2 = __builtin_fabsf(v8 - v9);
        if (!(t2 < v5)) {
            m0 = v5;
            m1 = t2;
            m2 = v9;
            goto tail0;
        }
        u32 v10 = self->mUnkF8;
        u32 v11 = self->mUnk1A0;
        u32 t3 = (u32)(v10 | v11);
        if (!(t3 != 0)) {
            m0 = v5;
            m1 = t2;
            m2 = v9;
            goto tail0;
        }
        m809 = (u64)(u64)a1;
        m798 = (u64)(u64)self;
        goto tail4;
    }
    tail0:;
    {
        self->mUnkF8 = 0x0;
        u64 v12 = self->mUnk2F0;
        self->mUnk100 = 0x0;
        self->mUnk1A0 = 0x0;
        self->mUnk188 = 0x0;
        At<void*>(frame, 0x128) = (u8*)self + 0x1A0;
        self->mUnk1A8 = 0x0;
        self->mUnk230 = 0x0;
        self->mUnk248 = 0x0;
        self->mUnk250 = 0x0;
        self->mUnk2D8 = 0x0;
        if (v12 != 0) {
            self->mUnk2F0 = 0x0;
            u64 v13 = At<u64>((void*)v12, 0x0);
            u64 v14 = At<u64>((void*)v13, 0x8);
            ((void (*)(u64, f32, f32, f32))v14)(v12, m0, m1, m2);
        }
        u64 v15 = self->mUnk20;
        u64 v16 = At<u64>((void*)v15, 0x38);
        u64 v17 = At<u64>((void*)v16, 0x0);
        u64 v18 = At<u64>((void*)v16, 0x8);
        u64 v19 = At<u64>((void*)v16, 0x10);
        u64 v20 = At<u64>((void*)v16, 0x18);
        u64 v21 = At<u64>((void*)v16, 0x20);
        u64 v22 = At<u64>((void*)v16, 0x28);
        f32 t4 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v21), vcreate_u64(v22))), 2);
        f32 t5 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v17), vcreate_u64(v18))), 2);
        u32 t6 = __builtin_bit_cast(u32, t4);
        u32 t7 = __builtin_bit_cast(u32, t5);
        u32 t8 = (u32)(t6 & 0x7F800000u);
        u32 t9 = (u32)(0x7F800000u & ~ t7);
        u64 m54;
        v4f m43;
        v4f m42;
        v4f m36;
        f32 m35;
        if ((t9 != 0x0u) ? t8 == 0x7F800000u : 1) {
            goto tail5;
        }
        {
            f32 t10 = t4 * t4;
            f32 t11 = __builtin_elementwise_fma(t5, t5, t10);
            f32 v23 = At<f32>(G_71013BE960, 0);
            if (!(t11 >= v23)) {
                goto tail5;
            }
            f32 t12 = __builtin_elementwise_fma(t5, t5, 0.0f);
            f32 t13 = __builtin_elementwise_fma(t4, t4, t12);
            v4f m32;
            v4f m31;
            v4f m25;
            f32 m23;
            if (!(t13 >= v23)) {
                m32 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v21), vcreate_u64(v22)));
                m31 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v17), vcreate_u64(v18)));
                m25 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v19), vcreate_u64(v20)));
                m23 = 0.0f;
            } else {
                v4f t14 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t4, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                v4f t15 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t5, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                v4f t16 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t5, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                v4f t17 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t16)), vdup_n_f32(0));
                v4f t18 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t4, vdupq_n_f32(0), 0), 0), t15, 2);
                v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(t14), vget_low_f32(t14)), vdup_n_f32(0));
                v4f t20 = vcombine_f32(vget_low_f32(vaddq_f32(t19, t17)), vdup_n_f32(0));
                v4f t21 = vcombine_f32(vpadd_f32(vget_low_f32(t20), vget_low_f32(t20)), vdup_n_f32(0));
                v4f t22 = vcombine_f32(vrsqrte_f32(vget_low_f32(t21)), vdup_n_f32(0));
                v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t22), vget_low_f32(t22)), vdup_n_f32(0));
                v4f t24 = vcombine_f32(vrsqrts_f32(vget_low_f32(t21), vget_low_f32(t23)), vdup_n_f32(0));
                v4f t25 = vcombine_f32(vmul_f32(vget_low_f32(t22), vget_low_f32(t24)), vdup_n_f32(0));
                v4f t26 = vcombine_f32(vmul_f32(vget_low_f32(t25), vget_low_f32(t25)), vdup_n_f32(0));
                v4f t27 = vcombine_f32(vrsqrts_f32(vget_low_f32(t21), vget_low_f32(t26)), vdup_n_f32(0));
                v4f t28 = vcombine_f32(vmul_f32(vget_low_f32(t25), vget_low_f32(t27)), vdup_n_f32(0));
                v4f t29 = vmulxq_laneq_f32(t18, t28, 0);
                f32 t30 = vgetq_lane_f32(t29, 2);
                f32 t31 = -0.0f * vgetq_lane_f32(t29, 0);
                f32 t32 = vgetq_lane_f32(t29, 1);
                f32 t33 = -(t30);
                f32 t34 = __builtin_elementwise_fma(-(t32), 0.0f, -(t33));
                f32 t35 = __builtin_elementwise_fma(-(t30), 0.0f, -(t31));
                f32 t36 = -0.0f * vgetq_lane_f32(t29, 1);
                v4f t37 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t35, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v19), vcreate_u64(v20))), 0);
                v4f t38 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t34, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v17), vcreate_u64(v18))), 0);
                v4f t39 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(1.0f, vdupq_n_f32(0), 0), 0), t37, 1);
                f32 t40 = vgetq_lane_f32(t29, 0) + t36;
                v4f t41 = vsetq_lane_f32(0.0f, t38, 1);
                f32 t42 = -(t40);
                v4f t43 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t42, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v21), vcreate_u64(v22))), 0);
                v4f t44 = vsetq_lane_f32(vgetq_lane_f32(t29, 0), t41, 2);
                v4f t45 = vsetq_lane_f32(vgetq_lane_f32(t29, 1), t39, 2);
                v4f t46 = vsetq_lane_f32(0.0f, t43, 1);
                v4f t47 = vsetq_lane_f32(vgetq_lane_f32(t29, 2), t46, 2);
                m32 = t47;
                m31 = t44;
                m25 = t45;
                m23 = t42;
            }
            m54 = v16;
            m43 = m32;
            m42 = m31;
            m36 = m25;
            m35 = m23;
            goto tail6;
        }
        tail5:;
        {
            v4f t48 = vuzp2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v17), vcreate_u64(v18))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v19), vcreate_u64(v20))));
            At<f32>(frame, 0x210) = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v21), vcreate_u64(v22))), 3);
            v4f t49 = vuzp2q_f32(t48, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v17), vcreate_u64(v18))));
            At<f64>(frame, 0x208) = vgetq_lane_f64(vreinterpretq_f64_f32(t49), 0);
            new ((frame + 0x450)) Result(Fn_TranslationMatrix((frame + 0x208)));
            u64 v24 = At<u64>(frame, 0x450);
            u64 v25 = At<u64>(frame, 0x458);
            u64 v26 = At<u64>(frame, 0x460);
            u64 v27 = At<u64>(frame, 0x468);
            u64 v28 = At<u64>(frame, 0x470);
            u64 v29 = At<u64>(frame, 0x478);
            u64 v30 = At<u64>((void*)v15, 0x38);
            m54 = v30;
            m43 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v28), vcreate_u64(v29)));
            m42 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v24), vcreate_u64(v25)));
            m36 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v26), vcreate_u64(v27)));
            m35 = 0.0f;
        }
        tail6:;
        u32 v31 = At<u32>((void*)m54, 0x38);
        u64 v32 = At<u64>((void*)m54, 0x30);
        At<u32>(frame, 0x494) = 0x0;
        At<u64>(frame, 0x480) = v32;
        At<u32>(frame, 0x488) = v31;
        At<u64>(frame, 0x48C) = 0x0;
        At<u64>(frame, 0x150) = vgetq_lane_u64(vreinterpretq_u64_f32(m43), 0);
        At<u64>(frame, 0x158) = vgetq_lane_u64(vreinterpretq_u64_f32(m43), 1);
        At<u64>(frame, 0x160) = vgetq_lane_u64(vreinterpretq_u64_f32(m42), 0);
        At<u64>(frame, 0x168) = vgetq_lane_u64(vreinterpretq_u64_f32(m42), 1);
        At<u64>(frame, 0x450) = vgetq_lane_u64(vreinterpretq_u64_f32(m42), 0);
        At<u64>(frame, 0x458) = vgetq_lane_u64(vreinterpretq_u64_f32(m42), 1);
        At<u64>(frame, 0x140) = vgetq_lane_u64(vreinterpretq_u64_f32(m36), 0);
        At<u64>(frame, 0x148) = vgetq_lane_u64(vreinterpretq_u64_f32(m36), 1);
        At<u64>(frame, 0x460) = vgetq_lane_u64(vreinterpretq_u64_f32(m36), 0);
        At<u64>(frame, 0x468) = vgetq_lane_u64(vreinterpretq_u64_f32(m36), 1);
        At<u64>(frame, 0x470) = vgetq_lane_u64(vreinterpretq_u64_f32(m43), 0);
        At<u64>(frame, 0x478) = vgetq_lane_u64(vreinterpretq_u64_f32(m43), 1);
        new ((frame + 0x1170)) Result(Fn_71001960E0((u8*)self + 0x88, (frame + 0x450)));
        f32 v33 = At<f32>(frame, 0x1170);
        f32 v34 = At<f32>(frame, 0x1174);
        u32 v35 = self->mUnk88;
        f32 v36 = At<f32>(frame, 0x1178);
        f32 v37 = At<f32>(frame, 0x117C);
        f32 t50 = v37 - v33;
        f32 v38 = At<f32>(frame, 0x1180);
        f32 v39 = At<f32>(frame, 0x1184);
        f32 t51 = v38 - v34;
        f32 t52 = v39 - v36;
        f32 t53 = t50 - t51;
        f32 t54 = (t53 >= 0.0f) ? t51 : t50;
        f32 t55 = t54 - t52;
        f32 t56 = (t55 >= 0.0f) ? t52 : t54;
        u64 m785;
        u64 m776;
        if (!((!(t56 < 0.0f)) ? (s32)v35 <= (s32)0x0u : 1)) {
            goto tail7;
        }
        {
            u64 v40 = self->mUnk30;
            u32 v41 = (u32)At<u8>((void*)v40, 0x60);
            if (v41 != 0) {
                goto tail7;
            }
            m785 = (u64)(u64)a1;
            m776 = 0x0;
            goto tail8;
        }
        tail7:;
        {
            self->mUnkE0 = 0xFFFFFFFF;
            u64 v42 = At<u64>(a1, 0x6F0260);
            u64 t57 = (u64)(v42 + 0x1068ull);
            u64 v43 = self->mUnk20;
            void* m57;
            if (v43 != 0) {
                m57 = (u8*)v43 + 0x18;
            } else {
                m57 = G_71013CE3C0;
            }
            u32 v44 = At<u32>((void*)m57, 0x0);
            At<u8>(frame, 0x44C) = 0x0;
            At<u32>(frame, 0x58) = 0x0;
            At<u32>(frame, 0x50) = 0x0;
            At<u32>(frame, 0x48) = 0x41800000;
            At<u32>(frame, 0x40) = 0x0;
            At<u32>(frame, 0x38) = 0x0;
            At<u32>(frame, 0x30) = 0x0;
            At<void*>(frame, 0x28) = (frame + 0x434);
            At<u32>(frame, 0x20) = 0x40A00000;
            At<u32>(frame, 0x18) = 0x41200000;
            At<u32>(frame, 0x10) = 0x42C80000;
            At<u32>(frame, 0x8) = 0x40A00000;
            At<u32>(frame, 0x0) = 0x40A00000;
            Floats4f r3 = Fn_71004D675C((frame + 0x450), t57, (u64)v44, 0xFFFFFFFF, G_710194A3CA, G_710194A3CA, 0x1, 0x0, 0.0f, 0.0f, 0.0f, 2.0f, 8.0f, 0.5f, 3.5f, -3.5f, (u64)At<u32>(frame, 0x0), (u64)At<u32>(frame, 0x8), (u64)At<u32>(frame, 0x10), (u64)At<u32>(frame, 0x18), (u64)At<u32>(frame, 0x20), (u64)At<void*>(frame, 0x28), (u64)At<u32>(frame, 0x30), (u64)At<u32>(frame, 0x38), (u64)At<u32>(frame, 0x40), (u64)At<u32>(frame, 0x48), (u64)At<u32>(frame, 0x50), (u64)At<u32>(frame, 0x58));
            u64 xj3_1 = JUNK_X(1);
            u64 v45 = At<u64>(a1, 0x6F0260);
            u32 v46 = At<u32>((void*)v45, 0x1068);
            u32 m71;
            f32 m58;
            f32 m65;
            f32 m59;
            f32 m66;
            f32 m60;
            f32 m67;
            f32 m61;
            f32 m68;
            u64 m63;
            u64 m70;
            if ((s32)v46 < (s32)0x2u) {
                m58 = r3.f0;
                m59 = r3.f1;
                m60 = r3.f2;
                m61 = r3.f3;
                m63 = xj3_1;
                goto tail9;
            }
            {
                u64 v47 = self->mUnk20;
                u64 v48 = At<u64>((void*)v47, 0x38);
                Pair2 p4 = Fn_710019F8F0((frame + 0x450), (u8*)v48 + 0x3C, 0x1, 0xFFFFFFFF);
                u64 r4 = p4.x;
                u64 y4 = p4.y;
                if (!(r4 != 0)) {
                    m58 = 0.0f;
                    m59 = 0.0f;
                    m60 = 0.0f;
                    m61 = 0.0f;
                    m63 = y4;
                    goto tail9;
                }
                u64 t58 = (u64)((u8*)r4) + 0x23624ull;
                u32 v49 = At<u32>((void*)t58, 0x0);
                self->mUnkE0 = v49;
                m71 = v49;
                m65 = 0.0f;
                m66 = 0.0f;
                m67 = 0.0f;
                m68 = 0.0f;
                m70 = y4;
                goto tail10;
            }
            tail9:;
            {
                u32 v50 = self->mUnkE0;
                m71 = v50;
                m65 = m58;
                m66 = m59;
                m67 = m60;
                m68 = m61;
                m70 = m63;
            }
            tail10:;
            u32 m107;
            f32 m99;
            f32 m100;
            f32 m101;
            f32 m102;
            u64 m104;
            u64 m754;
            f32 m746;
            f32 m747;
            f32 m749;
            f32 m750;
            u64 m765;
            if ((u32)(m71 + 0x1u) != 0) {
                m107 = m71;
                m99 = m65;
                m100 = m66;
                m101 = m67;
                m102 = m68;
                m104 = m70;
                goto tail11;
            }
            {
                u64 v51 = self->mUnk20;
                u64 v52 = At<u64>((void*)v51, 0x90);
                u64 t59 = (u64)((u8*)v52) + 0x3E78ull;
                u32 v53 = (u32)At<u8>((void*)t59, 0x0);
                u64 m94;
                f32 m89;
                f32 m90;
                f32 m91;
                f32 m92;
                if (v53 == 0) {
                    self->mUnkE0 = 0xFFFFFFFF;
                    goto tail12;
                } else {
                    u64 v54 = At<u64>((void*)v52, 0x3E70);
                    u64 t60 = (u64)((u8*)v54) + 0x23624ull;
                    u32 v55 = At<u32>((void*)t60, 0x0);
                    self->mUnkE0 = v55;
                    if ((u32)(v55 + 0x1u) == 0) {
                        goto tail12;
                    } else {
                        m107 = v55;
                        m99 = m65;
                        m100 = m66;
                        m101 = m67;
                        m102 = m68;
                        m104 = m70;
                        goto tail11;
                    }
                }
                tail12:;
                {
                    u64 v56 = At<u64>(a1, 0x6F0260);
                    new ((frame + 0x208)) Result(Fn_71008939E0(v56));
                    u64 v57 = At<u64>(frame, 0x210);
                    u64 v58 = At<u64>(frame, 0x208);
                    u32 m75;
                    u32 t62 = __atomic_sub_fetch((u32*)((u8*)v57 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m75 = t62;
                    f32 m76;
                    f32 m77;
                    f32 m78;
                    f32 m79;
                    u64 m81;
                    if ((s32)m75 <= (s32)0x0u) {
                        u64 v59 = At<u64>(frame, 0x210);
                        u64 v60 = At<u64>((void*)v59, 0x0);
                        u64 v61 = At<u64>((void*)v60, 0x8);
                        Floats4f r6 = ((Floats4f (*)(u64))v61)(v59);
                        u64 xj6_1 = JUNK_X(1);
                        m76 = r6.f0;
                        m77 = r6.f1;
                        m78 = r6.f2;
                        m79 = r6.f3;
                        m81 = xj6_1;
                    } else {
                        m76 = 0.0f;
                        m77 = 0.0f;
                        m78 = 0.0f;
                        m79 = 0.0f;
                        m81 = 0x0;
                    }
                    u32 m87;
                    if (v58 == 0) {
                        u32 v62 = self->mUnkE0;
                        m87 = v62;
                    } else {
                        u64 t65 = (u64)((u8*)v58) + 0x3E78ull;
                        u32 v63 = (u32)At<u8>((void*)t65, 0x0);
                        u32 m85;
                        if (v63 == 0) {
                            m85 = 0xFFFFFFFF;
                        } else {
                            u64 v64 = At<u64>((void*)v58, 0x3E70);
                            u64 t66 = (u64)((u8*)v64) + 0x23624ull;
                            u32 v65 = At<u32>((void*)t66, 0x0);
                            m85 = v65;
                        }
                        self->mUnkE0 = m85;
                        m87 = m85;
                    }
                    if (!((u32)(m87 + 0x1u) == 0)) {
                        m107 = m87;
                        m99 = m76;
                        m100 = m77;
                        m101 = m78;
                        m102 = m79;
                        m104 = m81;
                        goto tail11;
                    }
                    m94 = m81;
                    m89 = m76;
                    m90 = m77;
                    m91 = m78;
                    m92 = m79;
                }
                m754 = m94;
                m746 = m89;
                m747 = m90;
                m749 = m91;
                m750 = m92;
                m765 = (u64)(u64)a1;
                goto tail15;
            }
            tail11:;
            {
                u64 v66 = At<u64>(a1, 0x6F0260);
                u64 v67 = (u64)(s32)At<u32>((void*)v66, 0x1068);
                u64 m732;
                f32 m724;
                f32 m725;
                f32 m727;
                f32 m728;
                u64 m743;
                if ((u32)v67 == 0) {
                    m732 = m104;
                    m724 = m99;
                    m725 = m100;
                    m727 = m101;
                    m728 = m102;
                    m743 = (u64)(u64)a1;
                } else {
                    u64 v68 = At<u64>((void*)v66, 0x1070);
                    u64 t67 = (u64)(v67 << 3);
                    u64 m710;
                    f32 m702;
                    f32 m703;
                    f32 m705;
                    f32 m706;
                    u64 m721;
                    u64 l0 = t67;
                    u64 l1 = v68;
                    for (;;) {
                        u64 v69 = At<u64>((void*)l1, 0x0);
                        u64 t68 = (u64)(v69 + 0x235A8ull);
                        u32 v70 = At<u32>((void*)t68, 0x7C);
                        if (v70 == m107) {
                            At<void*>(frame, 0x138) = a1;
                            self->mUnkC0 = 0x0;
                            u32 v71 = self->mUnk88;
                            u32 v72 = self->mUnkC4;
                            u32 m151;
                            f32 m142;
                            f32 m143;
                            f32 m144;
                            f32 m145;
                            u64 m154;
                            u64 m153;
                            if (v72 >= v71) {
                                m151 = v71;
                                m142 = m99;
                                m143 = m100;
                                m144 = m101;
                                m145 = m102;
                                m154 = (u64)(u64)a1;
                                m153 = 0x0;
                            } else {
                                u64 t69 = (u64)(s32)v71;
                                u64 t70 = (u64)(t69 << 6);
                                u64 t71 = (u64)(t70 - (t69 << 2));
                                u64 r7 = Fn__ZnamPKcPv(t71, G_71013B3A56, 0x0);
                                u64 v73 = self->mUnkC8;
                                u64 v74 = (u64)(s32)self->mUnkC0;
                                u64 m121;
                                f32 m116;
                                f32 m117;
                                f32 m118;
                                f32 m119;
                                u64 m123;
                                if ((u32)v74 != 0) {
                                    u64 t72 = (u64)(v73 + (u64)(s64)(s32)(u32)v74 * (u64)(s64)(s32)0x3Cu);
                                    At<u64>(frame, 0x130) = t72;
                                    f32 m109;
                                    f32 m110;
                                    f32 m111;
                                    f32 m112;
                                    u64 l2 = r7;
                                    u64 l3 = v73;
                                    for (;;) {
                                        Floats4f r8 = Fn_memcpy(l2, l3, 0x38);
                                        u32 v75 = At<u32>((void*)l3, 0x38);
                                        At<u32>((void*)l2, 0x38) = v75;
                                        u64 v76 = At<u64>(frame, 0x130);
                                        if ((u64)((u64)l3 + 0x3C) != v76) {
                                            u64 nl2 = (u64)((u64)l2 + 0x3C);
                                            u64 nl3 = (u64)((u64)l3 + 0x3C);
                                            l2 = nl2;
                                            l3 = nl3;
                                            continue;
                                        } else {
                                            m109 = r8.f0;
                                            m110 = r8.f1;
                                            m111 = r8.f2;
                                            m112 = r8.f3;
                                            break;
                                        }
                                    }
                                    u64 v77 = self->mUnkC8;
                                    u64 v78 = At<u64>(frame, 0x138);
                                    m121 = v77;
                                    m116 = m109;
                                    m117 = m110;
                                    m118 = m111;
                                    m119 = m112;
                                    m123 = v78;
                                } else {
                                    m121 = v73;
                                    m116 = 0.0f;
                                    m117 = 0.0f;
                                    m118 = 0.0f;
                                    m119 = 0.0f;
                                    m123 = (u64)(u64)a1;
                                }
                                f32 m134;
                                f32 m135;
                                f32 m136;
                                f32 m137;
                                if (m121 != 0) {
                                    u64 v79 = At<u64>(G_710182C348, 0x10);
                                    u64 v80 = At<u64>(G_710182C348, 0);
                                    u64 t73 = (u64)(m121 - v80);
                                    u64 t74 = (u64)(t73 >> 17);
                                    u64 t75 = (u64)(t74 & 0x7FFFFFFFFFF8ull);
                                    u64 t76 = (u64)((u8*)v79) + t75;
                                    u64 v81 = At<u64>((void*)t76, 0x0);
                                    u64 v82 = At<u64>(G_710182C368, 0);
                                    u64 t77 = (u64)((v81 == 0x0ull) ? v82 : v81);
                                    f32 m126;
                                    f32 m127;
                                    f32 m128;
                                    f32 m129;
                                    if (t77 == 0) {
                                        m126 = m116;
                                        m127 = m117;
                                        m128 = m118;
                                        m129 = m119;
                                    } else {
                                        u64 v83 = At<u64>((void*)t77, 0x0);
                                        u64 v84 = At<u64>((void*)v83, 0x30);
                                        Floats4f r9 = ((Floats4f (*)(u64, u64))v84)(t77, m121);
                                        m126 = r9.f0;
                                        m127 = r9.f1;
                                        m128 = r9.f2;
                                        m129 = r9.f3;
                                    }
                                    m134 = m126;
                                    m135 = m127;
                                    m136 = m128;
                                    m137 = m129;
                                } else {
                                    m134 = m116;
                                    m135 = m117;
                                    m136 = m118;
                                    m137 = m119;
                                }
                                self->mUnkC4 = v71;
                                u32 v85 = self->mUnk88;
                                self->mUnkC8 = r7;
                                m151 = v85;
                                m142 = m134;
                                m143 = m135;
                                m144 = m136;
                                m145 = m137;
                                m154 = m123;
                                m153 = r7;
                            }
                            self->mUnkD0 = 0x0;
                            At<void*>(frame, 0x120) = (u8*)self + 0xD0;
                            u32 v86 = self->mUnkD4;
                            f32 m174;
                            f32 m175;
                            f32 m176;
                            f32 m177;
                            u64 m185;
                            u64 m184;
                            if (v86 < m151) {
                                u64 t78 = (u64)((u64)(s64)(s32)m151 * (u64)(s64)(s32)0x94u);
                                u64 r10 = Fn__ZnamPKcPv(t78, G_71013B3A56, 0x0);
                                u64 v87 = self->mUnkD8;
                                u64 v88 = (u64)(s32)self->mUnkD0;
                                u64 m168;
                                f32 m164;
                                f32 m165;
                                f32 m166;
                                f32 m167;
                                u64 m171;
                                if ((u32)v88 != 0) {
                                    u64 t79 = (u64)(v87 + (u64)(s64)(s32)(u32)v88 * (u64)(s64)(s32)0x94u);
                                    At<u64>(frame, 0x130) = t79;
                                    f32 m157;
                                    f32 m158;
                                    f32 m159;
                                    f32 m160;
                                    u64 l4 = v87;
                                    u64 l5 = r10;
                                    u64 l6 = v87;
                                    for (;;) {
                                        Floats4f r11 = Fn_memcpy(l5, l6, 0x90);
                                        u64 xj11_0 = JUNK_X(0);
                                        u32 v89 = At<u32>((void*)l6, 0x90);
                                        At<u32>((void*)l5, 0x90) = v89;
                                        u64 v90 = At<u64>(frame, 0x130);
                                        if ((u64)((u64)l6 + 0x94) != v90) {
                                            u64 nl4 = xj11_0;
                                            u64 nl5 = (u64)((u64)l5 + 0x94);
                                            u64 nl6 = (u64)((u64)l6 + 0x94);
                                            l4 = nl4;
                                            l5 = nl5;
                                            l6 = nl6;
                                            continue;
                                        } else {
                                            m157 = r11.f0;
                                            m158 = r11.f1;
                                            m159 = r11.f2;
                                            m160 = r11.f3;
                                            break;
                                        }
                                    }
                                    u64 v91 = self->mUnkD8;
                                    u64 v92 = At<u64>(frame, 0x138);
                                    m168 = v91;
                                    m164 = m157;
                                    m165 = m158;
                                    m166 = m159;
                                    m167 = m160;
                                    m171 = v92;
                                } else {
                                    m168 = v87;
                                    m164 = 0.0f;
                                    m165 = 0.0f;
                                    m166 = 0.0f;
                                    m167 = 0.0f;
                                    m171 = m154;
                                }
                                Floats4f r12 = Fn_Free(m168);
                                self->mUnkD8 = r10;
                                self->mUnkD4 = m151;
                                m174 = r12.f0;
                                m175 = r12.f1;
                                m176 = r12.f2;
                                m177 = r12.f3;
                                m185 = m171;
                                m184 = r10;
                            } else {
                                m174 = m142;
                                m175 = m143;
                                m176 = m144;
                                m177 = m145;
                                m185 = m154;
                                m184 = m153;
                            }
                            At<u64>(frame, 0x418) = 0x0;
                            At<u64>(frame, 0x420) = 0x0;
                            At<u32>(frame, 0x208) = 0x0;
                            At<u8>(frame, 0x20C) = 0x0;
                            At<void*>(frame, 0x428) = (frame + 0x218);
                            u64 v93 = self->mUnk30;
                            u32 v94 = (u32)At<u8>((void*)v93, 0x60);
                            At<u32>(frame, 0x210) = 0x0;
                            u64 m271;
                            u64 m275;
                            f32 m265;
                            f32 m266;
                            f32 m267;
                            f32 m268;
                            if (v94 != 0) {
                                u64 v95 = (u64)(s32)At<u32>((void*)v93, 0x18);
                                At<u64>(frame, 0x170) = 0x0;
                                At<u64>(frame, 0x178) = 0x0;
                                Floats4f r13 = Fn_ReservePacked12HeapArray((frame + 0x170), v95);
                                Floats4f r14 = Fn_71001B9480(m185, v15);
                                At<f32>(frame, 0x1C0) = r14.f0;
                                f32 v96 = At<f32>(G_71013BEE0C, 0);
                                At<f32>(frame, 0x1C4) = r14.f2;
                                u64 r15 = Fn_NearlyEqual2D((frame + 0x1C0), G_71013C2F00, v96);
                                u64 m209;
                                f32 m205;
                                f32 m206;
                                f32 m207;
                                f32 m208;
                                if ((((u32)r15 >> 0) & 1) == 0) {
                                    u64 v97 = self->mUnk30;
                                    u64 v98 = (u64)(s32)At<u32>((void*)v97, 0x18);
                                    u64 m199;
                                    f32 m195;
                                    f32 m196;
                                    f32 m197;
                                    f32 m198;
                                    if ((u32)v98 == 0) {
                                        m199 = r15;
                                        m195 = v96;
                                        m196 = 0.0f;
                                        m197 = 0.0f;
                                        m198 = r14.f3;
                                    } else {
                                        u64 v99 = At<u64>((void*)v97, 0x20);
                                        u64 t80 = (u64)(v98 << 2);
                                        u64 m192;
                                        f32 m188;
                                        f32 m189;
                                        f32 m190;
                                        f32 m191;
                                        f32 l7 = v96;
                                        u64 l8 = v99;
                                        u64 l9 = t80;
                                        for (;;) {
                                            u64 v100 = At<u64>((void*)v15, 0x38);
                                            f32 v101 = At<f32>((void*)l8, 0x0);
                                            f32 t81 = r14.f0 * v101;
                                            f32 t82 = v101 * 0.0f;
                                            f32 t83 = r14.f2 * v101;
                                            f32 v102 = At<f32>((void*)v100, 0x44);
                                            f32 v103 = At<f32>((void*)v100, 0x3C);
                                            f32 v104 = At<f32>((void*)v100, 0x40);
                                            f32 t84 = t82 + v104;
                                            f32 t85 = t81 + v103;
                                            f32 t86 = t83 + v102;
                                            At<f32>(frame, 0x1C4) = t84;
                                            At<f32>(frame, 0x1C0) = t85;
                                            At<f32>(frame, 0x1C8) = t86;
                                            Floats4f r16 = Fn_710069F8F8((frame + 0x170), (frame + 0x1C0));
                                            u64 xj16_0 = JUNK_X(0);
                                            u64 t87 = (u64)(l9 - 0x4ull);
                                            if (l9 != 0x4ull) {
                                                f32 nl7 = r16.f0;
                                                u64 nl8 = (u64)((u64)l8 + 0x4);
                                                u64 nl9 = t87;
                                                l7 = nl7;
                                                l8 = nl8;
                                                l9 = nl9;
                                                continue;
                                            } else {
                                                m192 = xj16_0;
                                                m188 = r16.f0;
                                                m189 = r16.f1;
                                                m190 = r16.f2;
                                                m191 = r16.f3;
                                                break;
                                            }
                                        }
                                        m199 = m192;
                                        m195 = m188;
                                        m196 = m189;
                                        m197 = m190;
                                        m198 = m191;
                                    }
                                    m209 = m199;
                                    m205 = m195;
                                    m206 = m196;
                                    m207 = m197;
                                    m208 = m198;
                                } else {
                                    u64 v105 = At<u64>((void*)v15, 0x38);
                                    Floats4f r17 = Fn_710069F8F8((frame + 0x170), (u8*)v105 + 0x3C);
                                    u64 xj17_0 = JUNK_X(0);
                                    m209 = xj17_0;
                                    m205 = r17.f0;
                                    m206 = r17.f1;
                                    m207 = r17.f2;
                                    m208 = r17.f3;
                                }
                                u64 v106 = (u64)(s32)At<u32>(frame, 0x170);
                                f32 m253;
                                f32 m254;
                                f32 m255;
                                f32 m256;
                                u64 m261;
                                if ((u32)v106 == 0) {
                                    m253 = m205;
                                    m254 = m206;
                                    m255 = m207;
                                    m256 = m208;
                                    m261 = m184;
                                } else {
                                    u64 v107 = At<u64>(frame, 0x178);
                                    u64 t88 = (u64)&((u16*)(v106))[v106];
                                    u64 t89 = (u64)(t88 << 2);
                                    f32 m215;
                                    f32 m216;
                                    f32 m217;
                                    f32 m218;
                                    u64 l10 = m209;
                                    u8* l12 = (u8*)(v107);
                                    u64 l13 = 0x0;
                                    u8* e11 = (u8*)((u64)(l12 + (t89)));
                                    for (;;) {
                                        u32 v108 = self->mUnkF0;
                                        u32 t90 = (u32)((v108 >> 1) & 0x1);
                                        Floats4f r18 = Fn_71003C5DFC(v69, (frame + 0x208), (u64)l12, (u64)v108, 0xFFFF, (u64)t90, G_71018272E2, G_71013D1A8C, 0x0, 0x0);
                                        u64 xj18_0 = JUNK_X(0);
                                        u8* nl12 = l12 + 0xC;
                                        if (nl12 != e11) {
                                            u64 nl10 = xj18_0;
                                            l10 = nl10;
                                            l12 = nl12;
                                            continue;
                                        } else {
                                            m215 = r18.f0;
                                            m216 = r18.f1;
                                            m217 = r18.f2;
                                            m218 = r18.f3;
                                            break;
                                        }
                                    }
                                    u32 v109 = At<u32>(frame, 0x170);
                                    f32 m246;
                                    f32 m247;
                                    f32 m248;
                                    f32 m249;
                                    if ((s32)v109 <= (s32)0x1u) {
                                        m246 = m215;
                                        m247 = m216;
                                        m248 = m217;
                                        m249 = m218;
                                    } else {
                                        u32 v110 = At<u32>(frame, 0x208);
                                        f32 m239;
                                        f32 m240;
                                        f32 m241;
                                        f32 m242;
                                        if ((s32)v110 < (s32)0x2u) {
                                            m239 = m215;
                                            m240 = m216;
                                            m241 = m217;
                                            m242 = m218;
                                        } else {
                                            u64 v111 = At<u64>(frame, 0x428);
                                            u64 t92 = (u64)&((u64*)(v111))[(u64)v110];
                                            Floats4f r19 = Fn_InitFED2C0(v111, t92);
                                            u32 v112 = At<u32>(frame, 0x208);
                                            u64 t93 = (u64)(s32)v112;
                                            u64 v113 = At<u64>(frame, 0x428);
                                            u64 m238;
                                            u64 m233;
                                            if (v112 == 0) {
                                                u64 t94 = (u64)&((u64*)(v113))[(u64)(s32)v112];
                                                m238 = v113;
                                                m233 = t94;
                                            } else {
                                                u64 m229;
                                                u64 m232;
                                                if (v112 != 0x1u) {
                                                    u64 t95 = (u64)(t93 << 3);
                                                    u64 t96 = (u64)(t95 - 0x8ull);
                                                    u64 m225;
                                                    u64 l14 = t96;
                                                    u64 l15 = v113;
                                                    u64 l16 = v113;
                                                    for (;;) {
                                                        u64 v114 = At<u64>((void*)l15, 0x0);
                                                        u64 v115 = At<u64>((void*)l16, 0x8);
                                                        u64 m222;
                                                        if (v114 == v115) {
                                                            m222 = l15;
                                                        } else {
                                                            if (!(l16 == l15)) {
                                                                At<u64>((void*)l15, 0x8) = v115;
                                                            }
                                                            m222 = (u64)((u64)l15 + 0x8);
                                                        }
                                                        u64 t97 = (u64)(l14 - 0x8ull);
                                                        if (l14 != 0x8ull) {
                                                            u64 nl14 = t97;
                                                            u64 nl15 = m222;
                                                            u64 nl16 = (u64)((u64)l16 + 0x8);
                                                            l14 = nl14;
                                                            l15 = nl15;
                                                            l16 = nl16;
                                                            continue;
                                                        } else {
                                                            m225 = m222;
                                                            break;
                                                        }
                                                    }
                                                    u64 v116 = At<u64>(frame, 0x428);
                                                    m229 = m225;
                                                    m232 = v116;
                                                } else {
                                                    m229 = v113;
                                                    m232 = v113;
                                                }
                                                m238 = m232;
                                                m233 = (u64)((u64)m229 + 0x8);
                                            }
                                            u64 t98 = (u64)&((u64*)(m238))[t93];
                                            Fn_InitFED3F0((frame + 0x208), m233, t98);
                                            m239 = r19.f0;
                                            m240 = r19.f1;
                                            m241 = r19.f2;
                                            m242 = r19.f3;
                                        }
                                        m246 = m239;
                                        m247 = m240;
                                        m248 = m241;
                                        m249 = m242;
                                    }
                                    m253 = m246;
                                    m254 = m247;
                                    m255 = m248;
                                    m256 = m249;
                                    m261 = (u64)(u64)G_71013D1A8C;
                                }
                                u64 v117 = At<u64>(frame, 0x178);
                                Floats4f r21 = Fn_Free(v117);
                                u64 xj21_0 = JUNK_X(0);
                                m271 = xj21_0;
                                m275 = m261;
                                m265 = r21.f0;
                                m266 = r21.f1;
                                m267 = r21.f2;
                                m268 = r21.f3;
                            } else {
                                f32 v118 = At<f32>((void*)t68, 0x48);
                                f32 v119 = At<f32>((void*)t68, 0x4C);
                                f32 v120 = At<f32>((void*)t68, 0x58);
                                f32 v121 = At<f32>((void*)t68, 0x5C);
                                f32 v122 = At<f32>((void*)t68, 0x50);
                                f32 v123 = At<f32>((void*)t68, 0x54);
                                f32 v124 = At<f32>((void*)t68, 0x60);
                                f32 v125 = At<f32>((void*)t68, 0x64);
                                u32 v126 = At<u32>(frame, 0x1178);
                                u64 t99 = (u64)((u64)v126 | 0x3F80000000000000ull);
                                f32 t100 = -(v121 * v125);
                                u32 v127 = At<u32>(frame, 0x1184);
                                u64 t101 = (u64)((u64)v127 | 0x3F80000000000000ull);
                                f32 t102 = -(v120 * v125);
                                f32 t103 = __builtin_elementwise_fma(-(v118), v123, t102);
                                v4f t104 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v120, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(v118, vdupq_n_f32(0), 0), 1);
                                f32 t105 = __builtin_elementwise_fma(-(v119), v123, t100);
                                v4f t106 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v121, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(v119, vdupq_n_f32(0), 0), 1);
                                f64 v128 = At<f64>(frame, 0x1170);
                                f32 t107 = -(v124 * v125);
                                f32 t108 = __builtin_elementwise_fma(-(v122), v123, t107);
                                f64 v129 = At<f64>(frame, 0x117C);
                                v4f t109 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v124, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(v122, vdupq_n_f32(0), 0), 1);
                                f64 t110 = __builtin_bit_cast(f64, t99);
                                f64 t111 = __builtin_bit_cast(f64, t101);
                                v4f t112 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t110, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v128, vdupq_n_f64(0), 0))), 1));
                                v4f t113 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t111, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v129, vdupq_n_f64(0), 0))), 1));
                                u32 v130 = self->mUnkF0;
                                u32 t114 = (u32)((v130 >> 1) & 0x1);
                                f32 v131 = At<f32>((void*)t68, 0x68);
                                f32 v132 = At<f32>((void*)t68, 0x6C);
                                f32 v133 = At<f32>((void*)t68, 0x70);
                                f32 v134 = At<f32>((void*)t68, 0x74);
                                f32 t115 = __builtin_elementwise_fma(-(v132), v134, t105);
                                At<u32>(frame, 0x8) = 0x0;
                                At<u32>(frame, 0x0) = 0x0;
                                v4f t116 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v132, vdupq_n_f32(0), 0), 0), t106, 2);
                                v4f t117 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v131, vdupq_n_f32(0), 0), 0), t104, 2);
                                f32 t118 = __builtin_elementwise_fma(-(v131), v134, t103);
                                v4f t119 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v133, vdupq_n_f32(0), 0), 0), t109, 2);
                                v4f t120 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t115, vdupq_n_f32(0), 0), 0), t116, 3);
                                f32 t121 = __builtin_elementwise_fma(-(v133), v134, t108);
                                v4f t122 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t118, vdupq_n_f32(0), 0), 0), t117, 3);
                                v4f t123 = vmulq_f32(t120, t112);
                                v4f t124 = vmulq_f32(t120, t113);
                                v4f t125 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t121, vdupq_n_f32(0), 0), 0), t119, 3);
                                v4f t126 = vmulq_f32(t122, t112);
                                v4f t127 = vmulq_f32(t122, t113);
                                v4f t128 = vminq_f32(t126, t127);
                                v4f t129 = vmaxq_f32(t126, t127);
                                v4f t130 = vextq_f32(t129, t129, 2);
                                v4f t131 = vmulq_f32(t125, t112);
                                v4f t132 = vcombine_f32(vget_low_f32(vaddq_f32(t130, t129)), vdup_n_f32(0));
                                v4f t133 = vmulq_f32(t125, t113);
                                v4f t134 = vcombine_f32(vpadd_f32(vget_low_f32(t132), vget_low_f32(t132)), vdup_n_f32(0));
                                v4f t135 = vminq_f32(t123, t124);
                                v4f t136 = vextq_f32(t135, t135, 2);
                                v4f t137 = vmaxq_f32(t123, t124);
                                v4f t138 = vextq_f32(t137, t137, 2);
                                v4f t139 = vminq_f32(t131, t133);
                                v4f t140 = vextq_f32(t139, t139, 2);
                                v4f t141 = vmaxq_f32(t131, t133);
                                v4f t142 = vextq_f32(t128, t128, 2);
                                v4f t143 = vextq_f32(t141, t141, 2);
                                v4f t144 = vcombine_f32(vget_low_f32(vaddq_f32(t142, t128)), vdup_n_f32(0));
                                v4f t145 = vcombine_f32(vget_low_f32(vaddq_f32(t136, t135)), vdup_n_f32(0));
                                v4f t146 = vcombine_f32(vget_low_f32(vaddq_f32(t138, t137)), vdup_n_f32(0));
                                v4f t147 = vcombine_f32(vpadd_f32(vget_low_f32(t145), vget_low_f32(t145)), vdup_n_f32(0));
                                v4f t148 = vcombine_f32(vpadd_f32(vget_low_f32(t146), vget_low_f32(t146)), vdup_n_f32(0));
                                v4f t149 = vcombine_f32(vget_low_f32(vaddq_f32(t140, t139)), vdup_n_f32(0));
                                v4f t150 = vcombine_f32(vget_low_f32(vaddq_f32(t143, t141)), vdup_n_f32(0));
                                v4f t151 = vcombine_f32(vpadd_f32(vget_low_f32(t144), vget_low_f32(t144)), vdup_n_f32(0));
                                v4f t152 = vcombine_f32(vzip1_f32(vget_low_f32(t134), vget_low_f32(t148)), vdup_n_f32(0));
                                v4f t153 = vcombine_f32(vpadd_f32(vget_low_f32(t149), vget_low_f32(t149)), vdup_n_f32(0));
                                v4f t154 = vcombine_f32(vpadd_f32(vget_low_f32(t150), vget_low_f32(t150)), vdup_n_f32(0));
                                v4f t155 = vcombine_f32(vzip1_f32(vget_low_f32(t151), vget_low_f32(t147)), vdup_n_f32(0));
                                At<f64>(frame, 0x17C) = vgetq_lane_f64(vreinterpretq_f64_f32(t152), 0);
                                At<f64>(frame, 0x170) = vgetq_lane_f64(vreinterpretq_f64_f32(t155), 0);
                                At<f32>(frame, 0x178) = vgetq_lane_f32(t153, 0);
                                At<f32>(frame, 0x184) = vgetq_lane_f32(t154, 0);
                                u64 r22 = Fn_71001BA6EC(v69, (frame + 0x208), (frame + 0x170), (u64)v130, 0xFFFF, (u64)t114, G_71018272E2, G_71013D1A8C, (u64)At<u32>(frame, 0x0), (u64)At<u32>(frame, 0x8));
                                m271 = r22;
                                m275 = m184;
                                m265 = 0.0f;
                                m266 = 0.0f;
                                m267 = 0.0f;
                                m268 = 0.0f;
                            }
                            u32 v135 = self->mUnk88;
                            f32 m648;
                            f32 m649;
                            f32 m655;
                            f32 m664;
                            f32 m665;
                            f32 m666;
                            f32 m667;
                            f32 m668;
                            if (v135 == 0) {
                                m648 = m265;
                                m649 = m266;
                                m655 = m267;
                                m664 = m268;
                                m665 = 0.0f;
                                m666 = 0.0f;
                                m667 = 0.0f;
                                m668 = 0.0f;
                            } else {
                                u64 v136 = self->mUnkB8;
                                At<void*>(frame, 0x130) = (frame + 0x1A0);
                                f32 v137 = At<f32>(G_71013BEE0C, 0);
                                f32 m631;
                                f32 m632;
                                f32 m633;
                                f32 m634;
                                u64 l17 = m271;
                                u64 l18 = (u64)(u64)G_71013BE000;
                                u64 l19 = m275;
                                u64 l20 = v136;
                                for (;;) {
                                    u64 v138 = At<u64>((void*)l20, 0x0);
                                    u64 m606;
                                    u64 m613;
                                    u64 m614;
                                    f32 m601;
                                    f32 m602;
                                    f32 m603;
                                    f32 m604;
                                    if (v138 == 0) {
                                        m606 = l17;
                                        m613 = l18;
                                        m614 = l19;
                                        m601 = 0.0f;
                                        m602 = 0.0f;
                                        m603 = 0.0f;
                                        m604 = 0.0f;
                                    } else {
                                        u64 v139 = At<u64>((void*)v138, 0x0);
                                        u64 v140 = At<u64>((void*)v139, 0x10);
                                        u64 r23 = ((u64 (*)(u64))v140)(v138);
                                        u64 m576;
                                        u64 m583;
                                        u64 m584;
                                        f32 m571;
                                        f32 m572;
                                        f32 m573;
                                        f32 m574;
                                        if ((u32)r23 != 0xCEF3FCF1u) {
                                            m576 = r23;
                                            m583 = l18;
                                            m584 = l19;
                                            m571 = 0.0f;
                                            m572 = 0.0f;
                                            m573 = 0.0f;
                                            m574 = 0.0f;
                                        } else {
                                            f32 v141 = At<f32>((void*)t68, 0x48);
                                            f32 v142 = At<f32>((void*)t68, 0x4C);
                                            f32 v143 = At<f32>((void*)t68, 0x58);
                                            f32 v144 = At<f32>((void*)t68, 0x5C);
                                            f32 v145 = At<f32>((void*)t68, 0x50);
                                            f32 v146 = At<f32>((void*)t68, 0x54);
                                            u64 v147 = At<u64>(frame, 0x140);
                                            u64 v148 = At<u64>(frame, 0x148);
                                            f32 v149 = At<f32>((void*)t68, 0x60);
                                            f32 v150 = At<f32>((void*)t68, 0x64);
                                            f32 t156 = -(v144 * v150);
                                            f32 t157 = __builtin_elementwise_fma(-(v142), v146, t156);
                                            f32 t158 = -(v143 * v150);
                                            f32 t159 = __builtin_elementwise_fma(-(v141), v146, t158);
                                            f32 v151 = At<f32>((void*)t68, 0x68);
                                            f32 v152 = At<f32>((void*)t68, 0x6C);
                                            f32 t160 = -(v149 * v150);
                                            f32 t161 = __builtin_elementwise_fma(-(v145), v146, t160);
                                            f32 v153 = At<f32>((void*)t68, 0x70);
                                            f32 v154 = At<f32>((void*)t68, 0x74);
                                            u64 v155 = self->mUnk20;
                                            f32 t162 = __builtin_elementwise_fma(-(v151), v154, t159);
                                            f32 t163 = __builtin_elementwise_fma(-(v152), v154, t157);
                                            u64 v156 = At<u64>((void*)v155, 0x38);
                                            u32 v157 = At<u32>((void*)v156, 0x38);
                                            f32 t164 = __builtin_elementwise_fma(-(v153), v154, t161);
                                            u64 v158 = At<u64>(frame, 0x160);
                                            u64 v159 = At<u64>(frame, 0x168);
                                            v4f t165 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v158), vcreate_u64(v159))), vsetq_lane_f32(v141, vdupq_n_f32(0), 0), 0);
                                            v4f t166 = vfmaq_laneq_f32(t165, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v147), vcreate_u64(v148))), vsetq_lane_f32(v143, vdupq_n_f32(0), 0), 0);
                                            v4f t167 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v158), vcreate_u64(v159))), vsetq_lane_f32(v145, vdupq_n_f32(0), 0), 0);
                                            v4f t168 = vfmaq_laneq_f32(t167, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v147), vcreate_u64(v148))), vsetq_lane_f32(v149, vdupq_n_f32(0), 0), 0);
                                            u64 v160 = At<u64>(frame, 0x150);
                                            u64 v161 = At<u64>(frame, 0x158);
                                            u64 v162 = At<u64>((void*)v156, 0x30);
                                            v4f t169 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v158), vcreate_u64(v159))), vsetq_lane_f32(v142, vdupq_n_f32(0), 0), 0);
                                            v4f t170 = vfmaq_laneq_f32(t169, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v147), vcreate_u64(v148))), vsetq_lane_f32(v144, vdupq_n_f32(0), 0), 0);
                                            u64 v163 = At<u64>(frame, 0x130);
                                            At<u64>((void*)v163, 0x0) = v162;
                                            At<u32>((void*)v163, 0x8) = v157;
                                            At<u64>(frame, 0x1AC) = 0x0;
                                            At<u32>(frame, 0x1B4) = 0x0;
                                            v4f t171 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t164, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                                            v4f t172 = vfmaq_laneq_f32(t166, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v160), vcreate_u64(v161))), vsetq_lane_f32(v151, vdupq_n_f32(0), 0), 0);
                                            v4f t173 = vfmaq_laneq_f32(t170, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v160), vcreate_u64(v161))), vsetq_lane_f32(v152, vdupq_n_f32(0), 0), 0);
                                            v4f t174 = vfmaq_laneq_f32(t168, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v160), vcreate_u64(v161))), vsetq_lane_f32(v153, vdupq_n_f32(0), 0), 0);
                                            v4f t175 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t162, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                                            v4f t176 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t163, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                                            v4f t177 = vaddq_f32(t175, t172);
                                            v4f t178 = vaddq_f32(t176, t173);
                                            At<u64>(frame, 0x170) = vgetq_lane_u64(vreinterpretq_u64_f32(t177), 0);
                                            At<u64>(frame, 0x178) = vgetq_lane_u64(vreinterpretq_u64_f32(t177), 1);
                                            At<u64>(frame, 0x180) = vgetq_lane_u64(vreinterpretq_u64_f32(t178), 0);
                                            At<u64>(frame, 0x188) = vgetq_lane_u64(vreinterpretq_u64_f32(t178), 1);
                                            v4f t179 = vaddq_f32(t171, t174);
                                            At<u64>(frame, 0x190) = vgetq_lane_u64(vreinterpretq_u64_f32(t179), 0);
                                            At<u64>(frame, 0x198) = vgetq_lane_u64(vreinterpretq_u64_f32(t179), 1);
                                            new ((frame + 0x1C0)) Result(Fn_7100031880(v138, (frame + 0x170)));
                                            u32 v164 = self->mUnkC0;
                                            u32 v165 = self->mUnkC4;
                                            u32 m283;
                                            if ((s32)v164 >= (s32)v165) {
                                                u32 t180 = (u32)(v165 << 1);
                                                u32 t181 = (u32)((v165 == 0x0u) ? 0x4u : t180);
                                                u64 t182 = (u64)(s32)t181;
                                                Fn_ReserveHeapPodElems62425C((u8*)self + 0xC0, t182);
                                                u32 v166 = self->mUnkC0;
                                                m283 = v166;
                                            } else {
                                                m283 = v164;
                                            }
                                            u64 v167 = self->mUnkC8;
                                            u32 t183 = (u32)(m283 + 0x1u);
                                            self->mUnkC0 = t183;
                                            u64 t184 = (u64)(v167 + (u64)(s64)(s32)m283 * (u64)(s64)(s32)0x3Cu);
                                            u64 r26 = ((u64 (*)(u64, u64, u64))Fn_memcpy)(t184, (u64)(u64)(frame + 0x1C0), 0x38);
                                            u32 v168 = At<u32>(frame, 0x1F8);
                                            At<u32>((void*)t184, 0x38) = v168;
                                            u64 v169 = self->mUnk30;
                                            u32 v170 = (u32)At<u8>((void*)v169, 0x65);
                                            u64 m407;
                                            u64 m410;
                                            f32 m402;
                                            f32 m403;
                                            f32 m404;
                                            f32 m405;
                                            if (v170 == 0) {
                                                m407 = r26;
                                                m410 = l19;
                                                m402 = 0.0f;
                                                m403 = 0.0f;
                                                m404 = 0.0f;
                                                m405 = 0.0f;
                                            } else {
                                                u64 v171 = At<u64>(frame, 0x1C0);
                                                u64 v172 = At<u64>(frame, 0x1C8);
                                                u64 v173 = At<u64>(frame, 0x1D0);
                                                u64 v174 = At<u64>(frame, 0x1D8);
                                                u64 v175 = At<u64>(frame, 0x1E0);
                                                u64 v176 = At<u64>(frame, 0x1E8);
                                                v4f t185 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v173), vcreate_u64(v174))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                                v4f t186 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v173), vcreate_u64(v174))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                                f32 v177 = At<f32>(frame, 0x1F4);
                                                f32 v178 = At<f32>(frame, 0x1F8);
                                                v4f t187 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v171), vcreate_u64(v172))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v175), vcreate_u64(v176))));
                                                v4f t188 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v171), vcreate_u64(v172))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v175), vcreate_u64(v176))));
                                                v4f t189 = vzip1q_f32(t187, t185);
                                                v4f t190 = vzip2q_f32(t187, t185);
                                                f32 v179 = At<f32>(frame, 0x1F0);
                                                v4f t191 = vmulq_laneq_f32(t189, vsetq_lane_f32(v179, vdupq_n_f32(0), 0), 0);
                                                v4f t192 = vzip1q_f32(t188, t186);
                                                v4f t193 = vzip2q_f32(t188, t186);
                                                f32 t194 = -(v179);
                                                v4f t195 = vfmsq_laneq_f32(t191, t190, vsetq_lane_f32(v177, vdupq_n_f32(0), 0), 0);
                                                v4f t196 = vmulq_laneq_f32(t189, vsetq_lane_f32(t194, vdupq_n_f32(0), 0), 0);
                                                v4f t197 = vfmsq_laneq_f32(t196, t190, vsetq_lane_f32(v177, vdupq_n_f32(0), 0), 0);
                                                v4f t198 = vfmsq_laneq_f32(t195, t192, vsetq_lane_f32(v178, vdupq_n_f32(0), 0), 0);
                                                v4f t199 = vfmsq_laneq_f32(t197, t192, vsetq_lane_f32(v178, vdupq_n_f32(0), 0), 0);
                                                v4f t200 = vaddq_f32(t193, t198);
                                                v4f t201 = vaddq_f32(t193, t199);
                                                f32 t202 = vgetq_lane_f32(t200, 2);
                                                f32 t203 = vgetq_lane_f32(t200, 1);
                                                v4f t204 = vsubq_f32(t200, t201);
                                                u32 t205 = __builtin_bit_cast(u32, vgetq_lane_f32(t204, 0));
                                                f32 t206 = vgetq_lane_f32(t201, 2);
                                                f32 t207 = vgetq_lane_f32(t201, 1);
                                                f32 m304;
                                                f32 m305;
                                                v4f m303;
                                                if ((u32)(0x7F800000u & (u32)~t205) == 0) {
                                                    m304 = 0.0f;
                                                    m305 = 0.0f;
                                                    m303 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                } else {
                                                    f32 t208 = t203 - t207;
                                                    u32 t209 = __builtin_bit_cast(u32, t208);
                                                    f32 m298;
                                                    f32 m299;
                                                    v4f m297;
                                                    if ((u32)(0x7F800000u & (u32)~t209) == 0) {
                                                        m298 = 0.0f;
                                                        m299 = 0.0f;
                                                        m297 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                    } else {
                                                        f32 t210 = t202 - t206;
                                                        u32 t211 = __builtin_bit_cast(u32, t210);
                                                        f32 m292;
                                                        f32 m293;
                                                        v4f m291;
                                                        if ((u32)(0x7F800000u & (u32)~t211) == 0) {
                                                            m292 = 0.0f;
                                                            m293 = 0.0f;
                                                            m291 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                        } else {
                                                            f32 t212 = t208 * t208;
                                                            f32 t213 = __builtin_elementwise_fma(vgetq_lane_f32(t204, 0), vgetq_lane_f32(t204, 0), t212);
                                                            f32 v180 = At<f32>((void*)l18, 0x960);
                                                            f32 t214 = __builtin_elementwise_fma(t210, t210, t213);
                                                            f32 m287;
                                                            f32 m288;
                                                            v4f m286;
                                                            if (!(t214 >= v180)) {
                                                                m287 = 0.0f;
                                                                m288 = 0.0f;
                                                                m286 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                            } else {
                                                                v4f t215 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t208, vdupq_n_f32(0), 0), 0), t204, 1);
                                                                f64 t216 = __builtin_bit_cast(f64, (u64)t211);
                                                                v4f t217 = vcombine_f32(vmul_f32(vget_low_f32(t215), vget_low_f32(t215)), vdup_n_f32(0));
                                                                v4f t218 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t216, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t215), 1));
                                                                v4f t219 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t216, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t216, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                                v4f t220 = vcombine_f32(vget_low_f32(vaddq_f32(t219, t217)), vdup_n_f32(0));
                                                                v4f t221 = vcombine_f32(vpadd_f32(vget_low_f32(t220), vget_low_f32(t220)), vdup_n_f32(0));
                                                                v4f t222 = vcombine_f32(vrsqrte_f32(vget_low_f32(t221)), vdup_n_f32(0));
                                                                v4f t223 = vcombine_f32(vmul_f32(vget_low_f32(t222), vget_low_f32(t222)), vdup_n_f32(0));
                                                                v4f t224 = vcombine_f32(vrsqrts_f32(vget_low_f32(t221), vget_low_f32(t223)), vdup_n_f32(0));
                                                                v4f t225 = vcombine_f32(vmul_f32(vget_low_f32(t222), vget_low_f32(t224)), vdup_n_f32(0));
                                                                v4f t226 = vcombine_f32(vmul_f32(vget_low_f32(t225), vget_low_f32(t225)), vdup_n_f32(0));
                                                                v4f t227 = vcombine_f32(vrsqrts_f32(vget_low_f32(t221), vget_low_f32(t226)), vdup_n_f32(0));
                                                                v4f t228 = vcombine_f32(vmul_f32(vget_low_f32(t225), vget_low_f32(t227)), vdup_n_f32(0));
                                                                v4f t229 = vmulxq_laneq_f32(t218, t228, 0);
                                                                f32 t230 = vgetq_lane_f32(t229, 2);
                                                                f32 t231 = vgetq_lane_f32(t229, 1);
                                                                m287 = t231;
                                                                m288 = t230;
                                                                m286 = t229;
                                                            }
                                                            m292 = m287;
                                                            m293 = m288;
                                                            m291 = m286;
                                                        }
                                                        m298 = m292;
                                                        m299 = m293;
                                                        m297 = m291;
                                                    }
                                                    m304 = m298;
                                                    m305 = m299;
                                                    m303 = m297;
                                                }
                                                v4f t232 = vfmaq_laneq_f32(t195, t192, vsetq_lane_f32(v178, vdupq_n_f32(0), 0), 0);
                                                v4f t233 = vaddq_f32(t193, t232);
                                                v4f t234 = vsubq_f32(t233, t200);
                                                u32 t235 = __builtin_bit_cast(u32, vgetq_lane_f32(t234, 0));
                                                f32 t236 = vgetq_lane_f32(t233, 2);
                                                f32 t237 = vgetq_lane_f32(t233, 1);
                                                f32 m321;
                                                f32 m316;
                                                v4f m322;
                                                if ((u32)(0x7F800000u & (u32)~t235) == 0) {
                                                    goto tail16;
                                                }
                                                {
                                                    f32 t238 = t237 - t203;
                                                    u32 t239 = __builtin_bit_cast(u32, t238);
                                                    if ((u32)(0x7F800000u & (u32)~t239) == 0) {
                                                        goto tail16;
                                                    }
                                                    f32 t240 = t236 - t202;
                                                    u32 t241 = __builtin_bit_cast(u32, t240);
                                                    if ((u32)(0x7F800000u & (u32)~t241) == 0) {
                                                        goto tail16;
                                                    }
                                                    f32 t242 = t238 * t238;
                                                    f32 t243 = __builtin_elementwise_fma(vgetq_lane_f32(t234, 0), vgetq_lane_f32(t234, 0), t242);
                                                    f32 v181 = At<f32>((void*)l18, 0x960);
                                                    f32 t244 = __builtin_elementwise_fma(t240, t240, t243);
                                                    f32 m311;
                                                    f32 m308;
                                                    v4f m312;
                                                    if (!(t244 >= v181)) {
                                                        m311 = 0.0f;
                                                        m308 = 0.0f;
                                                        m312 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                    } else {
                                                        v4f t245 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t238, vdupq_n_f32(0), 0), 0), t234, 1);
                                                        f64 t246 = __builtin_bit_cast(f64, (u64)t241);
                                                        v4f t247 = vcombine_f32(vmul_f32(vget_low_f32(t245), vget_low_f32(t245)), vdup_n_f32(0));
                                                        v4f t248 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t246, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t245), 1));
                                                        v4f t249 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t246, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t246, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                        v4f t250 = vcombine_f32(vget_low_f32(vaddq_f32(t249, t247)), vdup_n_f32(0));
                                                        v4f t251 = vcombine_f32(vpadd_f32(vget_low_f32(t250), vget_low_f32(t250)), vdup_n_f32(0));
                                                        v4f t252 = vcombine_f32(vrsqrte_f32(vget_low_f32(t251)), vdup_n_f32(0));
                                                        v4f t253 = vcombine_f32(vmul_f32(vget_low_f32(t252), vget_low_f32(t252)), vdup_n_f32(0));
                                                        v4f t254 = vcombine_f32(vrsqrts_f32(vget_low_f32(t251), vget_low_f32(t253)), vdup_n_f32(0));
                                                        v4f t255 = vcombine_f32(vmul_f32(vget_low_f32(t252), vget_low_f32(t254)), vdup_n_f32(0));
                                                        v4f t256 = vcombine_f32(vmul_f32(vget_low_f32(t255), vget_low_f32(t255)), vdup_n_f32(0));
                                                        v4f t257 = vcombine_f32(vrsqrts_f32(vget_low_f32(t251), vget_low_f32(t256)), vdup_n_f32(0));
                                                        v4f t258 = vcombine_f32(vmul_f32(vget_low_f32(t255), vget_low_f32(t257)), vdup_n_f32(0));
                                                        v4f t259 = vmulxq_laneq_f32(t248, t258, 0);
                                                        f32 t260 = vgetq_lane_f32(t259, 2);
                                                        f32 t261 = vgetq_lane_f32(t259, 1);
                                                        m311 = t261;
                                                        m308 = t260;
                                                        m312 = t259;
                                                    }
                                                    m321 = m311;
                                                    m316 = m308;
                                                    m322 = m312;
                                                    goto tail18;
                                                }
                                                tail16:;
                                                {
                                                    m321 = 0.0f;
                                                    m316 = 0.0f;
                                                    m322 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                }
                                                tail18:;
                                                v4f t262 = vfmaq_laneq_f32(t197, t192, vsetq_lane_f32(v178, vdupq_n_f32(0), 0), 0);
                                                v4f t263 = vaddq_f32(t193, t262);
                                                v4f t264 = vsubq_f32(t263, t233);
                                                f32 t265 = vgetq_lane_f32(t263, 2);
                                                u32 t266 = __builtin_bit_cast(u32, vgetq_lane_f32(t264, 0));
                                                f32 t267 = vgetq_lane_f32(t263, 1);
                                                v4f m341;
                                                f32 m342;
                                                f32 m343;
                                                if ((u32)(0x7F800000u & (u32)~t266) == 0) {
                                                    m341 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                    m342 = 0.0f;
                                                    m343 = 0.0f;
                                                } else {
                                                    f32 t268 = t267 - t237;
                                                    u32 t269 = __builtin_bit_cast(u32, t268);
                                                    v4f m334;
                                                    f32 m335;
                                                    f32 m336;
                                                    if ((u32)(0x7F800000u & (u32)~t269) == 0) {
                                                        m334 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                        m335 = 0.0f;
                                                        m336 = 0.0f;
                                                    } else {
                                                        f32 t270 = t265 - t236;
                                                        u32 t271 = __builtin_bit_cast(u32, t270);
                                                        v4f m329;
                                                        f32 m330;
                                                        f32 m331;
                                                        if ((u32)(0x7F800000u & (u32)~t271) == 0) {
                                                            m329 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                            m330 = 0.0f;
                                                            m331 = 0.0f;
                                                        } else {
                                                            f32 t272 = t268 * t268;
                                                            f32 t273 = __builtin_elementwise_fma(vgetq_lane_f32(t264, 0), vgetq_lane_f32(t264, 0), t272);
                                                            f32 v182 = At<f32>((void*)l18, 0x960);
                                                            f32 t274 = __builtin_elementwise_fma(t270, t270, t273);
                                                            v4f m324;
                                                            f32 m325;
                                                            f32 m326;
                                                            if (!(t274 >= v182)) {
                                                                m324 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                                m325 = 0.0f;
                                                                m326 = 0.0f;
                                                            } else {
                                                                v4f t275 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t268, vdupq_n_f32(0), 0), 0), t264, 1);
                                                                f64 t276 = __builtin_bit_cast(f64, (u64)t271);
                                                                v4f t277 = vcombine_f32(vmul_f32(vget_low_f32(t275), vget_low_f32(t275)), vdup_n_f32(0));
                                                                v4f t278 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t276, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t275), 1));
                                                                v4f t279 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t276, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t276, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                                v4f t280 = vcombine_f32(vget_low_f32(vaddq_f32(t279, t277)), vdup_n_f32(0));
                                                                v4f t281 = vcombine_f32(vpadd_f32(vget_low_f32(t280), vget_low_f32(t280)), vdup_n_f32(0));
                                                                v4f t282 = vcombine_f32(vrsqrte_f32(vget_low_f32(t281)), vdup_n_f32(0));
                                                                v4f t283 = vcombine_f32(vmul_f32(vget_low_f32(t282), vget_low_f32(t282)), vdup_n_f32(0));
                                                                v4f t284 = vcombine_f32(vrsqrts_f32(vget_low_f32(t281), vget_low_f32(t283)), vdup_n_f32(0));
                                                                v4f t285 = vcombine_f32(vmul_f32(vget_low_f32(t282), vget_low_f32(t284)), vdup_n_f32(0));
                                                                v4f t286 = vcombine_f32(vmul_f32(vget_low_f32(t285), vget_low_f32(t285)), vdup_n_f32(0));
                                                                v4f t287 = vcombine_f32(vrsqrts_f32(vget_low_f32(t281), vget_low_f32(t286)), vdup_n_f32(0));
                                                                v4f t288 = vcombine_f32(vmul_f32(vget_low_f32(t285), vget_low_f32(t287)), vdup_n_f32(0));
                                                                v4f t289 = vmulxq_laneq_f32(t278, t288, 0);
                                                                f32 t290 = vgetq_lane_f32(t289, 2);
                                                                f32 t291 = vgetq_lane_f32(t289, 1);
                                                                m324 = t289;
                                                                m325 = t291;
                                                                m326 = t290;
                                                            }
                                                            m329 = m324;
                                                            m330 = m325;
                                                            m331 = m326;
                                                        }
                                                        m334 = m329;
                                                        m335 = m330;
                                                        m336 = m331;
                                                    }
                                                    m341 = m334;
                                                    m342 = m335;
                                                    m343 = m336;
                                                }
                                                v4f t292 = vsubq_f32(t201, t263);
                                                u32 t293 = __builtin_bit_cast(u32, vgetq_lane_f32(t292, 0));
                                                f32 m357;
                                                f32 m358;
                                                v4f m361;
                                                if ((u32)(0x7F800000u & (u32)~t293) == 0) {
                                                    goto tail19;
                                                }
                                                {
                                                    f32 t294 = t207 - t267;
                                                    u32 t295 = __builtin_bit_cast(u32, t294);
                                                    if ((u32)(0x7F800000u & (u32)~t295) == 0) {
                                                        goto tail19;
                                                    }
                                                    f32 t296 = t206 - t265;
                                                    u32 t297 = __builtin_bit_cast(u32, t296);
                                                    if ((u32)(0x7F800000u & (u32)~t297) == 0) {
                                                        goto tail19;
                                                    }
                                                    f32 t298 = t294 * t294;
                                                    f32 t299 = __builtin_elementwise_fma(vgetq_lane_f32(t292, 0), vgetq_lane_f32(t292, 0), t298);
                                                    f32 v183 = At<f32>((void*)l18, 0x960);
                                                    f32 t300 = __builtin_elementwise_fma(t296, t296, t299);
                                                    f32 m348;
                                                    f32 m349;
                                                    v4f m352;
                                                    if (!(t300 >= v183)) {
                                                        m348 = 0.0f;
                                                        m349 = 0.0f;
                                                        m352 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                    } else {
                                                        v4f t301 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t294, vdupq_n_f32(0), 0), 0), t292, 1);
                                                        f64 t302 = __builtin_bit_cast(f64, (u64)t297);
                                                        v4f t303 = vcombine_f32(vmul_f32(vget_low_f32(t301), vget_low_f32(t301)), vdup_n_f32(0));
                                                        v4f t304 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t302, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t301), 1));
                                                        v4f t305 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t302, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t302, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                        v4f t306 = vcombine_f32(vget_low_f32(vaddq_f32(t305, t303)), vdup_n_f32(0));
                                                        v4f t307 = vcombine_f32(vpadd_f32(vget_low_f32(t306), vget_low_f32(t306)), vdup_n_f32(0));
                                                        v4f t308 = vcombine_f32(vrsqrte_f32(vget_low_f32(t307)), vdup_n_f32(0));
                                                        v4f t309 = vcombine_f32(vmul_f32(vget_low_f32(t308), vget_low_f32(t308)), vdup_n_f32(0));
                                                        v4f t310 = vcombine_f32(vrsqrts_f32(vget_low_f32(t307), vget_low_f32(t309)), vdup_n_f32(0));
                                                        v4f t311 = vcombine_f32(vmul_f32(vget_low_f32(t308), vget_low_f32(t310)), vdup_n_f32(0));
                                                        v4f t312 = vcombine_f32(vmul_f32(vget_low_f32(t311), vget_low_f32(t311)), vdup_n_f32(0));
                                                        v4f t313 = vcombine_f32(vrsqrts_f32(vget_low_f32(t307), vget_low_f32(t312)), vdup_n_f32(0));
                                                        v4f t314 = vcombine_f32(vmul_f32(vget_low_f32(t311), vget_low_f32(t313)), vdup_n_f32(0));
                                                        v4f t315 = vmulxq_laneq_f32(t304, t314, 0);
                                                        f32 t316 = vgetq_lane_f32(t315, 2);
                                                        f32 t317 = vgetq_lane_f32(t315, 1);
                                                        m348 = t317;
                                                        m349 = t316;
                                                        m352 = t315;
                                                    }
                                                    m357 = m348;
                                                    m358 = m349;
                                                    m361 = m352;
                                                    goto tail21;
                                                }
                                                tail19:;
                                                {
                                                    m357 = 0.0f;
                                                    m358 = 0.0f;
                                                    m361 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                }
                                                tail21:;
                                                u32 v184 = self->mUnkD0;
                                                u32 v185 = self->mUnkD4;
                                                u32 m388;
                                                v4f m374;
                                                f32 m363;
                                                v4f m376;
                                                f32 m381;
                                                f32 m382;
                                                v4f m375;
                                                f32 m369;
                                                v4f m379;
                                                f32 m378;
                                                f32 m365;
                                                v4f m377;
                                                f32 m384;
                                                f32 m383;
                                                v4f m364;
                                                f32 m370;
                                                f32 m371;
                                                v4f m380;
                                                f32 m367;
                                                f32 m366;
                                                v4f m373;
                                                f32 m368;
                                                f32 m372;
                                                u64 m385;
                                                u64 m387;
                                                if ((s32)v184 >= (s32)v185) {
                                                    u64 v186 = At<u64>(frame, 0x120);
                                                    u32 t318 = (u32)(v185 << 1);
                                                    u32 t319 = (u32)((v185 == 0x0u) ? 0x4u : t318);
                                                    At<f32>(frame, 0xFC) = m321;
                                                    At<f32>(frame, 0x100) = t207;
                                                    u64 t320 = (u64)(s32)t319;
                                                    At<f32>(frame, 0x11C) = t203;
                                                    At<f32>(frame, 0x118) = m304;
                                                    At<u64>(frame, 0x70) = vgetq_lane_u64(vreinterpretq_u64_f32(m341), 0);
                                                    At<u64>(frame, 0x78) = vgetq_lane_u64(vreinterpretq_u64_f32(m341), 1);
                                                    At<u64>(frame, 0x80) = vgetq_lane_u64(vreinterpretq_u64_f32(t263), 0);
                                                    At<u64>(frame, 0x88) = vgetq_lane_u64(vreinterpretq_u64_f32(t263), 1);
                                                    At<f32>(frame, 0xF4) = t237;
                                                    At<f32>(frame, 0xF8) = m305;
                                                    At<f32>(frame, 0x114) = t236;
                                                    At<f32>(frame, 0x110) = m316;
                                                    At<f32>(frame, 0xEC) = m357;
                                                    At<f32>(frame, 0xF0) = t265;
                                                    At<f32>(frame, 0x10C) = t267;
                                                    At<f32>(frame, 0x108) = m342;
                                                    At<f32>(frame, 0xE8) = m343;
                                                    At<f32>(frame, 0x104) = m358;
                                                    At<u64>(frame, 0x90) = vgetq_lane_u64(vreinterpretq_u64_f32(m322), 0);
                                                    At<u64>(frame, 0x98) = vgetq_lane_u64(vreinterpretq_u64_f32(m322), 1);
                                                    At<u64>(frame, 0x60) = vgetq_lane_u64(vreinterpretq_u64_f32(m361), 0);
                                                    At<u64>(frame, 0x68) = vgetq_lane_u64(vreinterpretq_u64_f32(m361), 1);
                                                    At<u64>(frame, 0xA0) = vgetq_lane_u64(vreinterpretq_u64_f32(t233), 0);
                                                    At<u64>(frame, 0xA8) = vgetq_lane_u64(vreinterpretq_u64_f32(t233), 1);
                                                    At<u64>(frame, 0xB0) = vgetq_lane_u64(vreinterpretq_u64_f32(m303), 0);
                                                    At<u64>(frame, 0xB8) = vgetq_lane_u64(vreinterpretq_u64_f32(m303), 1);
                                                    At<u64>(frame, 0xC0) = vgetq_lane_u64(vreinterpretq_u64_f32(t200), 0);
                                                    At<u64>(frame, 0xC8) = vgetq_lane_u64(vreinterpretq_u64_f32(t200), 1);
                                                    At<u64>(frame, 0xD0) = vgetq_lane_u64(vreinterpretq_u64_f32(t201), 0);
                                                    At<u64>(frame, 0xD8) = vgetq_lane_u64(vreinterpretq_u64_f32(t201), 1);
                                                    u64 r27 = Fn_ReservePodElems4DAA24(v186, t320);
                                                    u64 v187 = At<u64>(frame, 0x80);
                                                    u64 v188 = At<u64>(frame, 0x88);
                                                    u64 v189 = At<u64>(frame, 0x90);
                                                    u64 v190 = At<u64>(frame, 0x98);
                                                    u64 v191 = At<u64>(frame, 0x60);
                                                    u64 v192 = At<u64>(frame, 0x68);
                                                    f32 v193 = At<f32>(frame, 0x104);
                                                    f32 v194 = At<f32>(frame, 0xE8);
                                                    f32 v195 = At<f32>(frame, 0xEC);
                                                    f32 v196 = At<f32>(frame, 0x108);
                                                    f32 v197 = At<f32>(frame, 0x10C);
                                                    f32 v198 = At<f32>(frame, 0xF0);
                                                    f32 v199 = At<f32>(frame, 0xF4);
                                                    f32 v200 = At<f32>(frame, 0x110);
                                                    f32 v201 = At<f32>(frame, 0x114);
                                                    f32 v202 = At<f32>(frame, 0x118);
                                                    f32 v203 = At<f32>(frame, 0xF8);
                                                    f32 v204 = At<f32>(frame, 0xFC);
                                                    f32 v205 = At<f32>(frame, 0x11C);
                                                    u64 v206 = At<u64>(frame, 0x70);
                                                    u64 v207 = At<u64>(frame, 0x78);
                                                    f32 v208 = At<f32>(frame, 0x100);
                                                    u32 v209 = At<u32>((void*)v186, 0x0);
                                                    u64 v210 = At<u64>(frame, 0xA0);
                                                    u64 v211 = At<u64>(frame, 0xA8);
                                                    u64 v212 = At<u64>(frame, 0xB0);
                                                    u64 v213 = At<u64>(frame, 0xB8);
                                                    u64 v214 = At<u64>(frame, 0xC0);
                                                    u64 v215 = At<u64>(frame, 0xC8);
                                                    u64 v216 = At<u64>(frame, 0xD0);
                                                    u64 v217 = At<u64>(frame, 0xD8);
                                                    m388 = v209;
                                                    m374 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v216), vcreate_u64(v217)));
                                                    m363 = v208;
                                                    m376 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v212), vcreate_u64(v213)));
                                                    m381 = v202;
                                                    m382 = v203;
                                                    m375 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v214), vcreate_u64(v215)));
                                                    m369 = v205;
                                                    m379 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v189), vcreate_u64(v190)));
                                                    m378 = v204;
                                                    m365 = v200;
                                                    m377 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v210), vcreate_u64(v211)));
                                                    m384 = v199;
                                                    m383 = v201;
                                                    m364 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v206), vcreate_u64(v207)));
                                                    m370 = v196;
                                                    m371 = v194;
                                                    m380 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v187), vcreate_u64(v188)));
                                                    m367 = v197;
                                                    m366 = v198;
                                                    m373 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v191), vcreate_u64(v192)));
                                                    m368 = v195;
                                                    m372 = v193;
                                                    m385 = r27;
                                                    m387 = v186;
                                                } else {
                                                    m388 = v184;
                                                    m374 = t201;
                                                    m363 = t207;
                                                    m376 = m303;
                                                    m381 = m304;
                                                    m382 = m305;
                                                    m375 = t200;
                                                    m369 = t203;
                                                    m379 = m322;
                                                    m378 = m321;
                                                    m365 = m316;
                                                    m377 = t233;
                                                    m384 = t237;
                                                    m383 = t236;
                                                    m364 = m341;
                                                    m370 = m342;
                                                    m371 = m343;
                                                    m380 = t263;
                                                    m367 = t267;
                                                    m366 = t265;
                                                    m373 = m361;
                                                    m368 = m357;
                                                    m372 = m358;
                                                    m385 = r26;
                                                    m387 = l19;
                                                }
                                                u32 t321 = (u32)(m388 + 0x1u);
                                                self->mUnkD0 = t321;
                                                u64 v218 = self->mUnkD8;
                                                u64 t322 = (u64)(v218 + (u64)(s64)(s32)m388 * (u64)(s64)(s32)0x94u);
                                                At<u32>((void*)t322, 0x0) = 0x4;
                                                At<f32>((void*)t322, 0x4) = vgetq_lane_f32(m374, 0);
                                                At<f32>((void*)t322, 0x8) = m363;
                                                At<f32>((void*)t322, 0xC) = t206;
                                                At<f32>((void*)t322, 0x10) = vgetq_lane_f32(m376, 0);
                                                At<f32>((void*)t322, 0x14) = m381;
                                                At<f32>((void*)t322, 0x18) = m382;
                                                At<f32>((void*)t322, 0x1C) = vgetq_lane_f32(m375, 0);
                                                At<f32>((void*)t322, 0x20) = m369;
                                                At<f32>((void*)t322, 0x24) = t202;
                                                At<f32>((void*)t322, 0x28) = vgetq_lane_f32(m375, 0);
                                                At<f32>((void*)t322, 0x2C) = m369;
                                                At<f32>((void*)t322, 0x30) = t202;
                                                At<f32>((void*)t322, 0x34) = vgetq_lane_f32(m379, 0);
                                                At<f32>((void*)t322, 0x38) = m378;
                                                At<f32>((void*)t322, 0x3C) = m365;
                                                At<f32>((void*)t322, 0x40) = vgetq_lane_f32(m377, 0);
                                                At<f32>((void*)t322, 0x44) = m384;
                                                At<f32>((void*)t322, 0x48) = m383;
                                                At<f32>((void*)t322, 0x4C) = vgetq_lane_f32(m377, 0);
                                                At<f32>((void*)t322, 0x50) = m384;
                                                At<f32>((void*)t322, 0x54) = m383;
                                                At<f32>((void*)t322, 0x58) = vgetq_lane_f32(m364, 0);
                                                At<f32>((void*)t322, 0x5C) = m370;
                                                At<f32>((void*)t322, 0x60) = m371;
                                                At<f32>((void*)t322, 0x64) = vgetq_lane_f32(m380, 0);
                                                At<f32>((void*)t322, 0x68) = m367;
                                                At<f32>((void*)t322, 0x6C) = m366;
                                                At<f32>((void*)t322, 0x70) = vgetq_lane_f32(m380, 0);
                                                At<f32>((void*)t322, 0x74) = m367;
                                                At<f32>((void*)t322, 0x78) = m366;
                                                At<f32>((void*)t322, 0x7C) = vgetq_lane_f32(m373, 0);
                                                At<f32>((void*)t322, 0x80) = m368;
                                                At<f32>((void*)t322, 0x84) = m372;
                                                At<f32>((void*)t322, 0x88) = vgetq_lane_f32(m374, 0);
                                                At<f32>((void*)t322, 0x8C) = m363;
                                                At<f32>((void*)t322, 0x90) = t206;
                                                m407 = m385;
                                                m410 = m387;
                                                m402 = m381;
                                                m403 = m382;
                                                m404 = m383;
                                                m405 = m384;
                                            }
                                            u32 v219 = At<u32>(frame, 0x208);
                                            u64 m546;
                                            u64 m553;
                                            u64 m554;
                                            f32 m542;
                                            f32 m543;
                                            f32 m544;
                                            f32 m545;
                                            if (v219 == 0) {
                                                m546 = m407;
                                                m553 = l18;
                                                m554 = m410;
                                                m542 = m402;
                                                m543 = m403;
                                                m544 = m404;
                                                m545 = m405;
                                            } else {
                                                u64 v220 = At<u64>(frame, 0x428);
                                                u64 m515;
                                                u64 m522;
                                                f32 m511;
                                                f32 m512;
                                                f32 m513;
                                                f32 m514;
                                                u64 l21 = m407;
                                                u64 l22 = l18;
                                                u64 l23 = v220;
                                                for (;;) {
                                                    u64 v221 = self->mUnk30;
                                                    u64 v222 = At<u64>((void*)l23, 0x0);
                                                    u32 v223 = (u32)At<u8>((void*)v221, 0x60);
                                                    f32 m444;
                                                    f32 m445;
                                                    f32 m450;
                                                    f32 m454;
                                                    f32 m455;
                                                    f32 m456;
                                                    f32 m457;
                                                    f32 m458;
                                                    u64 m485;
                                                    u64 m492;
                                                    f32 m481;
                                                    f32 m482;
                                                    f32 m483;
                                                    f32 m484;
                                                    if (v223 != 0) {
                                                        m444 = 0.0f;
                                                        m445 = 0.0f;
                                                        m450 = 0.0f;
                                                        m454 = 0.0f;
                                                        m455 = 0.0f;
                                                        m456 = 0.0f;
                                                        m457 = 0.0f;
                                                        m458 = 0.0f;
                                                        goto tail22;
                                                    }
                                                    {
                                                        f32 v224 = At<f32>(frame, 0x1F0);
                                                        f32 v225 = At<f32>(frame, 0x1F4);
                                                        f32 t323 = v224 + v137;
                                                        f32 v226 = At<f32>(frame, 0x1F8);
                                                        f32 t324 = v226 + v137;
                                                        f32 t325 = v225 + v137;
                                                        f32 v227 = At<f32>(frame, 0x1C0);
                                                        f32 v228 = At<f32>(frame, 0x1C4);
                                                        f32 v229 = At<f32>(frame, 0x1D0);
                                                        f32 v230 = At<f32>(frame, 0x1D4);
                                                        f32 v231 = At<f32>(frame, 0x1E0);
                                                        f32 v232 = At<f32>(frame, 0x1E4);
                                                        f32 v233 = At<f32>(frame, 0x1CC);
                                                        f32 v234 = At<f32>(frame, 0x1C8);
                                                        f32 v235 = At<f32>(frame, 0x1DC);
                                                        f32 v236 = At<f32>(frame, 0x1D8);
                                                        f32 v237 = At<f32>(frame, 0x1EC);
                                                        f32 v238 = At<f32>(frame, 0x1E8);
                                                        u64 v239 = At<u64>((void*)v222, 0x20);
                                                        u64 v240 = (u64)(s32)At<u32>((void*)v222, 0x0);
                                                        u64 m434;
                                                        u64 m441;
                                                        f32 m430;
                                                        f32 m431;
                                                        f32 m432;
                                                        f32 m433;
                                                        u64 l24 = 0x0;
                                                        u64 l25 = 0x0;
                                                        for (;;) {
                                                            if (v239 != 0) {
                                                                u64 v241 = (u64)(s32)At<u32>((void*)v239, 0x0);
                                                                if ((u32)v241 == 0) {
                                                                    goto tail23;
                                                                } else {
                                                                    if ((s64)l24 >= (s64)v241) {
                                                                        m444 = t323;
                                                                        m445 = t324;
                                                                        m450 = t325;
                                                                        m454 = v227;
                                                                        m455 = v228;
                                                                        m456 = v229;
                                                                        m457 = v230;
                                                                        m458 = v231;
                                                                        goto tail22;
                                                                    } else {
                                                                        goto tail24;
                                                                    }
                                                                }
                                                                tail24:;
                                                                {
                                                                    u64 v242 = At<u64>((void*)v239, 0x200);
                                                                    u64 t326 = (u64)(v242 + l25);
                                                                    f32 v243 = At<f32>((void*)t326, 0x8);
                                                                    f32 v244 = At<f32>((void*)t326, 0x0);
                                                                    f32 v245 = At<f32>((void*)t326, 0x4);
                                                                    f32 t327 = v245 - v235;
                                                                    f32 t328 = v244 - v233;
                                                                    f32 t329 = v243 - v237;
                                                                    f32 t330 = v229 * t327;
                                                                    f32 t331 = __builtin_elementwise_fma(v227, t328, t330);
                                                                    f32 t332 = __builtin_elementwise_fma(v231, t329, t331);
                                                                    f32 t333 = __builtin_fabsf(t332);
                                                                    f32 t334 = t333 - t323;
                                                                    if (t334 > 0.0f) {
                                                                        u32 v246 = (u32)At<u8>((void*)v221, 0x65);
                                                                        if (v246 == 0) {
                                                                            m434 = l21;
                                                                            m441 = l22;
                                                                            m430 = v228;
                                                                            m431 = v229;
                                                                            m432 = v230;
                                                                            m433 = v231;
                                                                            break;
                                                                        } else {
                                                                            u64 v247 = self->mUnkD8;
                                                                            u64 v248 = (u64)(s32)self->mUnkD0;
                                                                            u64 t335 = (u64)(v247 + (u64)(s64)(s32)(u32)v248 * (u64)(s64)(s32)0x94u);
                                                                            u64 t336 = (u64)(t335 - 0x94ull);
                                                                            u64 r28 = Fn_71004D6ACC(v222, (frame + 0x1C0), t336);
                                                                            if ((((u32)r28 >> 0) & 1) == 0) {
                                                                                m434 = r28;
                                                                                m441 = l22;
                                                                                m430 = 0.0f;
                                                                                m431 = 0.0f;
                                                                                m432 = 0.0f;
                                                                                m433 = 0.0f;
                                                                                break;
                                                                            } else {
                                                                                u64 v249 = At<u64>(frame, 0x128);
                                                                                Floats4f r29 = Fn_Init470574(v249);
                                                                                u32 v250 = At<u32>((void*)v222, 0x58);
                                                                                At<u32>(frame, 0x170) = v250;
                                                                                u64 r30 = Fn_Init4706AC(v249, (frame + 0x170));
                                                                                m434 = r30;
                                                                                m441 = (u64)(u64)G_71013BE000;
                                                                                m430 = 0.0f;
                                                                                m431 = 0.0f;
                                                                                m432 = 0.0f;
                                                                                m433 = 0.0f;
                                                                                break;
                                                                            }
                                                                        }
                                                                    } else {
                                                                        f32 t337 = v230 * t327;
                                                                        f32 t338 = __builtin_elementwise_fma(v228, t328, t337);
                                                                        f32 t339 = __builtin_elementwise_fma(v232, t329, t338);
                                                                        f32 t340 = __builtin_fabsf(t339);
                                                                        f32 t341 = t340 - t325;
                                                                        if (t341 > 0.0f) {
                                                                            u32 v251 = (u32)At<u8>((void*)v221, 0x65);
                                                                            if (v251 == 0) {
                                                                                m434 = l21;
                                                                                m441 = l22;
                                                                                m430 = v228;
                                                                                m431 = v229;
                                                                                m432 = v230;
                                                                                m433 = v231;
                                                                                break;
                                                                            } else {
                                                                                u64 v252 = self->mUnkD8;
                                                                                u64 v253 = (u64)(s32)self->mUnkD0;
                                                                                u64 t342 = (u64)(v252 + (u64)(s64)(s32)(u32)v253 * (u64)(s64)(s32)0x94u);
                                                                                u64 t343 = (u64)(t342 - 0x94ull);
                                                                                u64 r31 = Fn_71004D6ACC(v222, (frame + 0x1C0), t343);
                                                                                if ((((u32)r31 >> 0) & 1) == 0) {
                                                                                    m434 = r31;
                                                                                    m441 = l22;
                                                                                    m430 = 0.0f;
                                                                                    m431 = 0.0f;
                                                                                    m432 = 0.0f;
                                                                                    m433 = 0.0f;
                                                                                    break;
                                                                                } else {
                                                                                    u64 v254 = At<u64>(frame, 0x128);
                                                                                    Floats4f r32 = Fn_Init470574(v254);
                                                                                    u32 v255 = At<u32>((void*)v222, 0x58);
                                                                                    At<u32>(frame, 0x170) = v255;
                                                                                    u64 r33 = Fn_Init4706AC(v254, (frame + 0x170));
                                                                                    m434 = r33;
                                                                                    m441 = (u64)(u64)G_71013BE000;
                                                                                    m430 = 0.0f;
                                                                                    m431 = 0.0f;
                                                                                    m432 = 0.0f;
                                                                                    m433 = 0.0f;
                                                                                    break;
                                                                                }
                                                                            }
                                                                        } else {
                                                                            f32 t344 = v236 * t327;
                                                                            f32 t345 = __builtin_elementwise_fma(v234, t328, t344);
                                                                            f32 t346 = __builtin_elementwise_fma(v238, t329, t345);
                                                                            f32 t347 = __builtin_fabsf(t346);
                                                                            f32 t348 = t347 - t324;
                                                                            if (!(t348 > 0.0f)) {
                                                                                u64 nl24 = (u64)((u64)l24 + 0x1);
                                                                                u64 nl25 = (u64)((u64)l25 + 0x28);
                                                                                l24 = nl24;
                                                                                l25 = nl25;
                                                                                continue;
                                                                            } else {
                                                                                u32 v256 = (u32)At<u8>((void*)v221, 0x65);
                                                                                if (v256 == 0) {
                                                                                    m434 = l21;
                                                                                    m441 = l22;
                                                                                    m430 = v228;
                                                                                    m431 = v229;
                                                                                    m432 = v230;
                                                                                    m433 = v231;
                                                                                    break;
                                                                                } else {
                                                                                    u64 v257 = self->mUnkD8;
                                                                                    u64 v258 = (u64)(s32)self->mUnkD0;
                                                                                    u64 t349 = (u64)(v257 + (u64)(s64)(s32)(u32)v258 * (u64)(s64)(s32)0x94u);
                                                                                    u64 t350 = (u64)(t349 - 0x94ull);
                                                                                    u64 r34 = Fn_71004D6ACC(v222, (frame + 0x1C0), t350);
                                                                                    if ((((u32)r34 >> 0) & 1) == 0) {
                                                                                        m434 = r34;
                                                                                        m441 = l22;
                                                                                        m430 = 0.0f;
                                                                                        m431 = 0.0f;
                                                                                        m432 = 0.0f;
                                                                                        m433 = 0.0f;
                                                                                        break;
                                                                                    } else {
                                                                                        u64 v259 = At<u64>(frame, 0x128);
                                                                                        Floats4f r35 = Fn_Init470574(v259);
                                                                                        u32 v260 = At<u32>((void*)v222, 0x58);
                                                                                        At<u32>(frame, 0x170) = v260;
                                                                                        u64 r36 = Fn_Init4706AC(v259, (frame + 0x170));
                                                                                        m434 = r36;
                                                                                        m441 = (u64)(u64)G_71013BE000;
                                                                                        m430 = 0.0f;
                                                                                        m431 = 0.0f;
                                                                                        m432 = 0.0f;
                                                                                        m433 = 0.0f;
                                                                                        break;
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            } else {
                                                                goto tail23;
                                                            }
                                                            tail23:;
                                                            {
                                                                if ((s64)l24 >= (s64)v240) {
                                                                    m444 = t323;
                                                                    m445 = t324;
                                                                    m450 = t325;
                                                                    m454 = v227;
                                                                    m455 = v228;
                                                                    m456 = v229;
                                                                    m457 = v230;
                                                                    m458 = v231;
                                                                    goto tail22;
                                                                } else {
                                                                    u64 v261 = At<u64>((void*)v222, 0x8);
                                                                    u64 t351 = (u64)(v261 + l25);
                                                                    f32 v262 = At<f32>((void*)t351, 0x8);
                                                                    f32 v263 = At<f32>((void*)t351, 0x0);
                                                                    f32 v264 = At<f32>((void*)t351, 0x4);
                                                                    f32 t352 = v264 - v235;
                                                                    f32 t353 = v263 - v233;
                                                                    f32 t354 = v262 - v237;
                                                                    f32 t355 = v229 * t352;
                                                                    f32 t356 = __builtin_elementwise_fma(v227, t353, t355);
                                                                    f32 t357 = __builtin_elementwise_fma(v231, t354, t356);
                                                                    f32 t358 = __builtin_fabsf(t357);
                                                                    f32 t359 = t358 - t323;
                                                                    if (t359 > 0.0f) {
                                                                        u32 v265 = (u32)At<u8>((void*)v221, 0x65);
                                                                        if (v265 == 0) {
                                                                            m434 = l21;
                                                                            m441 = l22;
                                                                            m430 = v228;
                                                                            m431 = v229;
                                                                            m432 = v230;
                                                                            m433 = v231;
                                                                            break;
                                                                        } else {
                                                                            u64 v266 = self->mUnkD8;
                                                                            u64 v267 = (u64)(s32)self->mUnkD0;
                                                                            u64 t360 = (u64)(v266 + (u64)(s64)(s32)(u32)v267 * (u64)(s64)(s32)0x94u);
                                                                            u64 t361 = (u64)(t360 - 0x94ull);
                                                                            u64 r37 = Fn_71004D6ACC(v222, (frame + 0x1C0), t361);
                                                                            if ((((u32)r37 >> 0) & 1) == 0) {
                                                                                m434 = r37;
                                                                                m441 = l22;
                                                                                m430 = 0.0f;
                                                                                m431 = 0.0f;
                                                                                m432 = 0.0f;
                                                                                m433 = 0.0f;
                                                                                break;
                                                                            } else {
                                                                                u64 v268 = At<u64>(frame, 0x128);
                                                                                Floats4f r38 = Fn_Init470574(v268);
                                                                                u32 v269 = At<u32>((void*)v222, 0x58);
                                                                                At<u32>(frame, 0x170) = v269;
                                                                                u64 r39 = Fn_Init4706AC(v268, (frame + 0x170));
                                                                                m434 = r39;
                                                                                m441 = (u64)(u64)G_71013BE000;
                                                                                m430 = 0.0f;
                                                                                m431 = 0.0f;
                                                                                m432 = 0.0f;
                                                                                m433 = 0.0f;
                                                                                break;
                                                                            }
                                                                        }
                                                                    } else {
                                                                        f32 t362 = v230 * t352;
                                                                        f32 t363 = __builtin_elementwise_fma(v228, t353, t362);
                                                                        f32 t364 = __builtin_elementwise_fma(v232, t354, t363);
                                                                        f32 t365 = __builtin_fabsf(t364);
                                                                        f32 t366 = t365 - t325;
                                                                        if (t366 > 0.0f) {
                                                                            u32 v270 = (u32)At<u8>((void*)v221, 0x65);
                                                                            if (v270 == 0) {
                                                                                m434 = l21;
                                                                                m441 = l22;
                                                                                m430 = v228;
                                                                                m431 = v229;
                                                                                m432 = v230;
                                                                                m433 = v231;
                                                                                break;
                                                                            } else {
                                                                                u64 v271 = self->mUnkD8;
                                                                                u64 v272 = (u64)(s32)self->mUnkD0;
                                                                                u64 t367 = (u64)(v271 + (u64)(s64)(s32)(u32)v272 * (u64)(s64)(s32)0x94u);
                                                                                u64 t368 = (u64)(t367 - 0x94ull);
                                                                                u64 r40 = Fn_71004D6ACC(v222, (frame + 0x1C0), t368);
                                                                                if ((((u32)r40 >> 0) & 1) == 0) {
                                                                                    m434 = r40;
                                                                                    m441 = l22;
                                                                                    m430 = 0.0f;
                                                                                    m431 = 0.0f;
                                                                                    m432 = 0.0f;
                                                                                    m433 = 0.0f;
                                                                                    break;
                                                                                } else {
                                                                                    u64 v273 = At<u64>(frame, 0x128);
                                                                                    Floats4f r41 = Fn_Init470574(v273);
                                                                                    u32 v274 = At<u32>((void*)v222, 0x58);
                                                                                    At<u32>(frame, 0x170) = v274;
                                                                                    u64 r42 = Fn_Init4706AC(v273, (frame + 0x170));
                                                                                    m434 = r42;
                                                                                    m441 = (u64)(u64)G_71013BE000;
                                                                                    m430 = 0.0f;
                                                                                    m431 = 0.0f;
                                                                                    m432 = 0.0f;
                                                                                    m433 = 0.0f;
                                                                                    break;
                                                                                }
                                                                            }
                                                                        } else {
                                                                            f32 t369 = v236 * t352;
                                                                            f32 t370 = __builtin_elementwise_fma(v234, t353, t369);
                                                                            f32 t371 = __builtin_elementwise_fma(v238, t354, t370);
                                                                            f32 t372 = __builtin_fabsf(t371);
                                                                            f32 t373 = t372 - t324;
                                                                            if (!(t373 > 0.0f)) {
                                                                                u64 nl24 = (u64)((u64)l24 + 0x1);
                                                                                u64 nl25 = (u64)((u64)l25 + 0x28);
                                                                                l24 = nl24;
                                                                                l25 = nl25;
                                                                                continue;
                                                                            } else {
                                                                                u32 v275 = (u32)At<u8>((void*)v221, 0x65);
                                                                                if (v275 == 0) {
                                                                                    m434 = l21;
                                                                                    m441 = l22;
                                                                                    m430 = v228;
                                                                                    m431 = v229;
                                                                                    m432 = v230;
                                                                                    m433 = v231;
                                                                                    break;
                                                                                } else {
                                                                                    u64 v276 = self->mUnkD8;
                                                                                    u64 v277 = (u64)(s32)self->mUnkD0;
                                                                                    u64 t374 = (u64)(v276 + (u64)(s64)(s32)(u32)v277 * (u64)(s64)(s32)0x94u);
                                                                                    u64 t375 = (u64)(t374 - 0x94ull);
                                                                                    u64 r43 = Fn_71004D6ACC(v222, (frame + 0x1C0), t375);
                                                                                    if ((((u32)r43 >> 0) & 1) == 0) {
                                                                                        m434 = r43;
                                                                                        m441 = l22;
                                                                                        m430 = 0.0f;
                                                                                        m431 = 0.0f;
                                                                                        m432 = 0.0f;
                                                                                        m433 = 0.0f;
                                                                                        break;
                                                                                    } else {
                                                                                        u64 v278 = At<u64>(frame, 0x128);
                                                                                        Floats4f r44 = Fn_Init470574(v278);
                                                                                        u32 v279 = At<u32>((void*)v222, 0x58);
                                                                                        At<u32>(frame, 0x170) = v279;
                                                                                        u64 r45 = Fn_Init4706AC(v278, (frame + 0x170));
                                                                                        m434 = r45;
                                                                                        m441 = (u64)(u64)G_71013BE000;
                                                                                        m430 = 0.0f;
                                                                                        m431 = 0.0f;
                                                                                        m432 = 0.0f;
                                                                                        m433 = 0.0f;
                                                                                        break;
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                        m485 = m434;
                                                        m492 = m441;
                                                        m481 = m430;
                                                        m482 = m431;
                                                        m483 = m432;
                                                        m484 = m433;
                                                        goto tail27;
                                                    }
                                                    tail22:;
                                                    {
                                                        Floats4f r46 = Fn_Init470574((u64)((u64)self + 0xF8));
                                                        u32 v280 = At<u32>((void*)v222, 0x58);
                                                        At<u32>(frame, 0x170) = v280;
                                                        u64 r47 = Fn_Init4706AC((u64)((u64)self + 0xF8), (frame + 0x170));
                                                        m485 = r47;
                                                        m492 = l22;
                                                        m481 = 0.0f;
                                                        m482 = 0.0f;
                                                        m483 = 0.0f;
                                                        m484 = 0.0f;
                                                    }
                                                    tail27:;
                                                    u64 v281 = At<u64>(frame, 0x428);
                                                    u64 v282 = (u64)(s32)At<u32>(frame, 0x208);
                                                    u64 t376 = (u64)&((u64*)(v281))[v282];
                                                    if ((u64)((u64)l23 + 0x8) != t376) {
                                                        u64 nl21 = m485;
                                                        u64 nl22 = m492;
                                                        u64 nl23 = (u64)((u64)l23 + 0x8);
                                                        l21 = nl21;
                                                        l22 = nl22;
                                                        l23 = nl23;
                                                        continue;
                                                    } else {
                                                        m515 = m485;
                                                        m522 = m492;
                                                        m511 = m481;
                                                        m512 = m482;
                                                        m513 = m483;
                                                        m514 = m484;
                                                        break;
                                                    }
                                                }
                                                m546 = m515;
                                                m553 = m522;
                                                m554 = (u64)((u64)l23 + 0x8);
                                                m542 = m511;
                                                m543 = m512;
                                                m544 = m513;
                                                m545 = m514;
                                            }
                                            m576 = m546;
                                            m583 = m553;
                                            m584 = m554;
                                            m571 = m542;
                                            m572 = m543;
                                            m573 = m544;
                                            m574 = m545;
                                        }
                                        m606 = m576;
                                        m613 = m583;
                                        m614 = m584;
                                        m601 = m571;
                                        m602 = m572;
                                        m603 = m573;
                                        m604 = m574;
                                    }
                                    u64 v283 = self->mUnkB8;
                                    u64 v284 = (u64)(s32)self->mUnk88;
                                    u64 t377 = (u64)&((Stride<16>*)(v283))[v284];
                                    if ((u64)((u64)l20 + 0x10) != t377) {
                                        u64 nl17 = m606;
                                        u64 nl18 = m613;
                                        u64 nl19 = m614;
                                        u64 nl20 = (u64)((u64)l20 + 0x10);
                                        l17 = nl17;
                                        l18 = nl18;
                                        l19 = nl19;
                                        l20 = nl20;
                                        continue;
                                    } else {
                                        m631 = m601;
                                        m632 = m602;
                                        m633 = m603;
                                        m634 = m604;
                                        break;
                                    }
                                }
                                m648 = 0.0f;
                                m649 = 0.0f;
                                m655 = 0.0f;
                                m664 = 0.0f;
                                m665 = m631;
                                m666 = m632;
                                m667 = m633;
                                m668 = m634;
                            }
                            u64 r48 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
                            At<void*>((void*)r48, 0x0) = G_71017B5940;
                            At<u64>((void*)r48, 0x8) = 0x0;
                            At<u64>((void*)r48, 0x10) = 0x0;
                            At<void*>((void*)r48, 0x18) = self;
                            At<void*>((void*)r48, 0x20) = G_7100C39550;
                            At<u64>((void*)r48, 0x28) = 0x0;
                            At<u64>((void*)r48, 0x30) = 0x0;
                            At<u64>((void*)r48, 0x38) = t68;
                            u64 v285 = At<u64>((void*)t68, 0x8);
                            At<u64>((void*)r48, 0x8) = v285;
                            At<u64>((void*)r48, 0x10) = 0x0;
                            if (!(v285 == 0)) {
                                At<u64>((void*)v285, 0x10) = r48;
                            }
                            u64 v286 = At<u64>((void*)t68, 0x10);
                            u64 v287 = At<u64>(frame, 0x138);
                            At<void*>((void*)t68, 0x10) = (u8*)v286 + 0x1;
                            u64 v288 = At<u64>((void*)t68, 0x0);
                            if (v288 == 0) {
                                At<u64>((void*)t68, 0x0) = r48;
                            }
                            u64 v289 = At<u64>((void*)t68, 0x8);
                            if (!(v289 != v285)) {
                                At<u64>((void*)t68, 0x8) = r48;
                            }
                            u64 v290 = self->mUnk2F0;
                            f32 m694;
                            f32 m695;
                            f32 m696;
                            f32 m697;
                            if (v290 != r48) {
                                self->mUnk2F0 = r48;
                                f32 m686;
                                f32 m687;
                                f32 m688;
                                f32 m689;
                                if (v290 == 0) {
                                    m686 = 0.0f;
                                    m687 = 0.0f;
                                    m688 = 0.0f;
                                    m689 = 0.0f;
                                } else {
                                    u64 v291 = At<u64>((void*)v290, 0x0);
                                    u64 v292 = At<u64>((void*)v291, 0x8);
                                    Floats4f r49 = ((Floats4f (*)(u64))v292)(v290);
                                    m686 = r49.f0;
                                    m687 = r49.f1;
                                    m688 = r49.f2;
                                    m689 = r49.f3;
                                }
                                m694 = m686;
                                m695 = m687;
                                m696 = m688;
                                m697 = m689;
                            } else {
                                m694 = 0.0f;
                                m695 = 0.0f;
                                m696 = 0.0f;
                                m697 = 0.0f;
                            }
                            u64 v293 = At<u64>(frame, 0x420);
                            if (v293 != 0) {
                                u64 v294 = At<u64>(G_710182C348, 0x10);
                                u64 v295 = At<u64>(G_710182C348, 0);
                                u64 t378 = (u64)(v293 - v295);
                                u64 t379 = (u64)(t378 >> 17);
                                u64 t380 = (u64)(t379 & 0x7FFFFFFFFFF8ull);
                                u64 t381 = (u64)((u8*)v294) + t380;
                                u64 v296 = At<u64>((void*)t381, 0x0);
                                u64 v297 = At<u64>(G_710182C368, 0);
                                u64 t382 = (u64)((v296 == 0x0ull) ? v297 : v296);
                                if (t382 == 0) {
                                    m710 = v293;
                                    m702 = m694;
                                    m703 = m695;
                                    m705 = m696;
                                    m706 = m697;
                                    m721 = v287;
                                    break;
                                } else {
                                    u64 v298 = At<u64>((void*)t382, 0x0);
                                    u64 v299 = At<u64>((void*)v298, 0x30);
                                    Floats4f r50 = ((Floats4f (*)(u64, u64))v299)(t382, v293);
                                    u64 xj50_1 = JUNK_X(1);
                                    m710 = xj50_1;
                                    m702 = r50.f0;
                                    m703 = r50.f1;
                                    m705 = r50.f2;
                                    m706 = r50.f3;
                                    m721 = v287;
                                    break;
                                }
                            } else {
                                m710 = v293;
                                m702 = m694;
                                m703 = m695;
                                m705 = m696;
                                m706 = m697;
                                m721 = v287;
                                break;
                            }
                        } else {
                            u64 t383 = (u64)(l0 - 0x8ull);
                            if (l0 != 0x8ull) {
                                u64 nl0 = t383;
                                u64 nl1 = (u64)((u64)l1 + 0x8);
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            } else {
                                m710 = m104;
                                m702 = m99;
                                m703 = m100;
                                m705 = m101;
                                m706 = m102;
                                m721 = (u64)(u64)a1;
                                break;
                            }
                        }
                    }
                    m732 = m710;
                    m724 = m702;
                    m725 = m703;
                    m727 = m705;
                    m728 = m706;
                    m743 = m721;
                }
                m754 = m732;
                m746 = m724;
                m747 = m725;
                m749 = m727;
                m750 = m728;
                m765 = m743;
            }
            tail15:;
            u64 r51 = Fn_State4D65E0_Reset((frame + 0x450), m754);
            m785 = m765;
            m776 = r51;
        }
        tail8:;
        m809 = m785;
        m798 = m776;
    }
    tail4:;
    u32 v300 = self->mUnkE0;
    u64 m1029;
    if ((u32)(v300 + 0x1u) == 0) {
        m1029 = m798;
    } else {
        u64 t384 = (u64)((u8*)m809) + 0x6F0260ull;
        u64 v301 = At<u64>((void*)t384, 0x0);
        u64 v302 = (u64)(s32)At<u32>((void*)v301, 0x1068);
        u64 m999;
        if ((u32)v302 == 0) {
            m999 = m798;
        } else {
            u64 v303 = At<u64>((void*)v301, 0x1070);
            u64 t385 = (u64)(v302 << 3);
            u64 m970;
            u64 l26 = t385;
            u64 l27 = v303;
            for (;;) {
                u64 v304 = At<u64>((void*)l27, 0x0);
                u64 t386 = (u64)((u8*)v304) + 0x23624ull;
                u32 v305 = At<u32>((void*)t386, 0x0);
                if (v305 == v300) {
                    u64 v306 = (u64)(s32)self->mUnkF8;
                    u64 m859;
                    if ((u32)v306 == 0) {
                        m859 = m798;
                    } else {
                        u64 v307 = self->mUnk198;
                        u64 t387 = (u64)(v306 << 2);
                        u64 m844;
                        u64 l28 = m798;
                        u64 l29 = t387;
                        u64 l30 = v307;
                        for (;;) {
                            u32 v308 = At<u32>((void*)l30, 0x0);
                            u64 r52 = Fn_IdRegistry_Find(v304, (u64)v308);
                            u64 m834;
                            if (r52 == 0) {
                                m834 = r52;
                            } else {
                                u32 v309 = self->mUnk33C;
                                u64 m825;
                                if (v309 == 0) {
                                    u64 v310 = self->mUnk30;
                                    u32 v311 = At<u32>((void*)v310, 0x54);
                                    Fn_7100470964(r52, (u64)v311, 0x1);
                                    u32 v312 = self->mUnk338;
                                    u32 m818;
                                    if ((u32)(v312 + 0x1u) != 0) {
                                        m818 = v312;
                                    } else {
                                        u64 v313 = self->mUnk20;
                                        void* m817;
                                        if (v313 != 0) {
                                            m817 = (u8*)v313 + 0x18;
                                        } else {
                                            m817 = G_71013CE3C0;
                                        }
                                        u32 v314 = At<u32>((void*)m817, 0x0);
                                        m818 = v314;
                                    }
                                    u64 r54 = Fn_Node470A94_RenameId(r52, 0xFFFFFFFF, (u64)m818);
                                    m825 = r54;
                                } else {
                                    u64 v315 = At<u64>((void*)r52, 0x150);
                                    u32 v316 = At<u32>((void*)v315, 0x54);
                                    u32 t388 = (u32)(v316 | v309);
                                    At<u32>((void*)v315, 0x54) = t388;
                                    m825 = r52;
                                }
                                self->mUnk340 = 0x1;
                                m834 = m825;
                            }
                            u64 t389 = (u64)(l29 - 0x4ull);
                            if (l29 != 0x4ull) {
                                u64 nl28 = m834;
                                u64 nl29 = t389;
                                u64 nl30 = (u64)((u64)l30 + 0x4);
                                l28 = nl28;
                                l29 = nl29;
                                l30 = nl30;
                                continue;
                            } else {
                                m844 = m834;
                                break;
                            }
                        }
                        m859 = m844;
                    }
                    u64 v317 = self->mUnk30;
                    u32 v318 = (u32)At<u8>((void*)v317, 0x65);
                    u64 m941;
                    if (v318 == 0) {
                        m941 = m859;
                    } else {
                        u64 v319 = (u64)(s32)self->mUnk1A0;
                        u64 m913;
                        if ((u32)v319 != 0) {
                            u64 v320 = self->mUnk240;
                            u64 t390 = (u64)&((f32*)(v320))[v319];
                            u32 v321 = self->mUnkC0;
                            u64 m896;
                            u64 l31 = m859;
                            u64 l32 = v320;
                            u64 l33 = (u64)v321;
                            for (;;) {
                                u32 v322 = At<u32>((void*)l32, 0x0);
                                u64 r55 = Fn_IdRegistry_Find(v304, (u64)v322);
                                u64 m887;
                                u64 m890;
                                if ((r55 != 0x0ull) ? (s32)(u32)l33 < (s32)0x1u : 1) {
                                    m887 = r55;
                                    m890 = l33;
                                } else {
                                    u64 m882;
                                    u64 m884;
                                    u64 l34 = 0x0;
                                    u64 l35 = 0x0;
                                    u64 l36 = 0x0;
                                    for (;;) {
                                        u32 v323 = self->mUnk338;
                                        u32 m879;
                                        if ((u32)(v323 + 0x1u) != 0) {
                                            m879 = v323;
                                        } else {
                                            u64 v324 = self->mUnk20;
                                            void* m878;
                                            if (v324 != 0) {
                                                m878 = (u8*)v324 + 0x18;
                                            } else {
                                                m878 = G_71013CE3C0;
                                            }
                                            u32 v325 = At<u32>((void*)m878, 0x0);
                                            m879 = v325;
                                        }
                                        u64 v326 = self->mUnkC8;
                                        u64 t391 = (u64)(v326 + l34);
                                        u64 v327 = self->mUnkD8;
                                        u64 t392 = (u64)(v327 + l35);
                                        u64 v328 = self->mUnk30;
                                        u32 v329 = At<u32>((void*)v328, 0x54);
                                        u64 r56 = Fn_71004D7088(r55, v304, t391, t392, (u64)v329, (u64)m879);
                                        u32 v330 = (u32)self->mUnk340;
                                        u32 t393 = (u32)((u32)r56 & 0x1u);
                                        u64 v331 = (u64)(s32)self->mUnkC0;
                                        u32 t394 = (u32)(v330 | t393);
                                        self->mUnk340 = (u8)t394;
                                        if ((s64)(u64)((u64)l36 + 0x1) < (s64)v331) {
                                            u64 nl34 = (u64)((u64)l34 + 0x3C);
                                            u64 nl35 = (u64)((u64)l35 + 0x94);
                                            u64 nl36 = (u64)((u64)l36 + 0x1);
                                            l34 = nl34;
                                            l35 = nl35;
                                            l36 = nl36;
                                            continue;
                                        } else {
                                            m882 = r56;
                                            m884 = v331;
                                            break;
                                        }
                                    }
                                    m887 = m882;
                                    m890 = m884;
                                }
                                if ((u64)((u64)l32 + 0x4) == t390) {
                                    m896 = m887;
                                    break;
                                } else {
                                    u64 nl31 = m887;
                                    u64 nl32 = (u64)((u64)l32 + 0x4);
                                    u64 nl33 = m890;
                                    l31 = nl31;
                                    l32 = nl32;
                                    l33 = nl33;
                                    continue;
                                }
                            }
                            m913 = m896;
                        } else {
                            m913 = m859;
                        }
                        m941 = m913;
                    }
                    u64 v332 = self->mUnk20;
                    u64 v333 = At<u64>((void*)v332, 0x38);
                    u32 v334 = At<u32>((void*)v333, 0x44);
                    u64 v335 = At<u64>((void*)v333, 0x3C);
                    At<u64>(self, 0x310) = v335;
                    u32 v336 = (u32)self->mUnk31C;
                    At<u32>(self, 0x318) = v334;
                    if (!(v336 != 0)) {
                        self->mUnk31C = 0x1;
                    }
                    self->mUnk248 = 0x0;
                    self->mUnk250 = 0x0;
                    self->mUnk2D8 = 0x0;
                    self->mUnk30C = 0x0;
                    m970 = m941;
                    break;
                } else {
                    u64 t395 = (u64)(l26 - 0x8ull);
                    if (l26 != 0x8ull) {
                        u64 nl26 = t395;
                        u64 nl27 = (u64)((u64)l27 + 0x8);
                        l26 = nl26;
                        l27 = nl27;
                        continue;
                    } else {
                        m970 = m798;
                        break;
                    }
                }
            }
            m999 = m970;
        }
        m1029 = m999;
    }
    return m1029;
}

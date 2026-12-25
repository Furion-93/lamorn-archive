// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats3f {
    f32 f0, f1, f2;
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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE478[] __asm__("g_71013BE478") __attribute__((aligned(8)));
extern u8 G_71013BE4D4[] __asm__("g_71013BE4D4") __attribute__((aligned(4)));
extern u8 G_71013BED30[] __asm__("g_71013BED30") __attribute__((aligned(8)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
f32 Fn_710069F440(void*) __asm__("Fn_710069F440");
Result Fn_71009DBA70(void*, u64, u64) __asm__("Fn_71009DBA70");
u64 Fn_FindKind7AA90231(u64, u64) __asm__("_Z16FindKind7AA90231P11ObjectTablem");
Result Fn_Init9DBBA4(void*, void*, void*, void*) __asm__("_Z10Init9DBBA4P9Obj9DBBA4PhS1_S1_");
Floats3f Fn_NormalizedSafe(void*, void*) __asm__("_Z14NormalizedSafeP9AudioVec3PKS_");
f32 Fn_PitchOf(void*, f32, f32, f32) __asm__("_Z7PitchOfPK9Dir650BD0");
f32 Fn_SafeNormalize73A394(void*) __asm__("_Z19SafeNormalize73A394P9AudioVec3");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj9DB6D8 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x28];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    f32 mUnk68;  // 0x68
    u32 mUnk6C;  // 0x6C
    u8 mPad70[0xC];
    u8 mUnk7C;  // 0x7C
    u8 mPad7D[0x3];
    u64 mUnk80;  // 0x80
    u32 mUnk88;  // 0x88
    u32 mUnk8C;  // 0x8C
    f32 mUnk90;  // 0x90
    f32 mUnk94;  // 0x94
};

u64 Init9DB6D8(Obj9DB6D8* self, u64 a1, u8* a2, u64 a3, u8* a4);

// 0x71009DB6D8
u64 Init9DB6D8(Obj9DB6D8* self, u64 a1, u8* a2, u64 a3, u8* a4) {
    alignas(4) u8 loc3C[0x54];
    alignas(8) u8 loc30[0xC];
    alignas(16) u8 loc20[0x10];
    alignas(4) u8 loc14[0xC];
    alignas(8) u8 loc8[0xC];
    u64 v0 = At<u64>(a2, 0x38);
    f32 v1 = At<f32>((void*)v0, 0xC);
    f32 v2 = At<f32>((void*)v0, 0x1C);
    f32 v3 = At<f32>((void*)v0, 0x2C);
    At<f32>(loc3C, 0x48) = v1;
    At<f32>(loc3C, 0x4C) = v2;
    At<f32>(loc3C, 0x50) = v3;
    Fn_memcpy((u8*)a4 + 0x48, v0, 0x30);
    u32 v4 = At<u32>(a4, 0x0);
    u64 r1 = Fn_FindKind7AA90231(a1, (u64)v4);
    u64 m42;
    if (r1 == 0) {
        m42 = r1;
    } else {
        u64 v5 = At<u64>((void*)r1, 0x0);
        u64 v6 = At<u64>((void*)v5, 0x138);
        f32 r2 = ((f32 (*)(u64, u64))v6)(r1, a1);
        self->mUnk94 = r2;
        self->mUnk90 = r2;
        new ((loc3C + 0x18)) Result(Fn_71009DBA70(self, a1, r1));
        f32 v7 = At<f32>(loc3C, 0x24);
        self->mUnk7C = 0x0;
        self->mUnk6C = 0x0;
        f32 v8 = At<f32>(loc3C, 0x34);
        f32 v9 = At<f32>(loc3C, 0x44);
        At<f32>(loc3C, 0xC) = v7;
        At<f32>(loc3C, 0x10) = v8;
        At<f32>(loc3C, 0x14) = v9;
        u64 v10 = self->mUnk40;
        self->mUnk68 = v8;
        u64 v11 = At<u64>(loc3C, 0xC);
        u32 v12 = At<u32>(loc3C, 0x14);
        self->mUnk80 = v11;
        self->mUnk88 = v12;
        self->mUnk8C = 0x0;
        if (!(v10 == 0)) {
            u64 v13 = At<u64>((void*)v10, 0x0);
            u64 v14 = At<u64>((void*)v13, 0x60);
            ((void (*)(u64, f32))v14)(v10, v8);
        }
        f32 t0 = v7 - v1;
        At<u32>(loc3C, 0x4) = 0x0;
        At<f32>(loc3C, 0x0) = t0;
        f32 t1 = v9 - v3;
        At<f32>(loc3C, 0x8) = t1;
        f32 r5 = Fn_SafeNormalize73A394((loc3C + 0x0));
        u32 v15 = At<u32>(loc3C, 0x50);
        At<u32>(self, 0x78) = v15;
        u64 v16 = At<u64>(loc3C, 0x48);
        At<u64>(self, 0x70) = v16;
        u64 v17 = self->mUnk10;
        f32 v18 = At<f32>((void*)v17, 0xE0);
        if (r5 < v18) {
            f32 v19 = At<f32>(loc3C, 0x0);
            f32 t2 = v18 * v19;
            f32 v20 = At<f32>(loc3C, 0x8);
            f32 t3 = v18 * v20;
            f32 t4 = v7 - t2;
            At<f32>(self, 0x70) = t4;
            f32 t5 = v9 - t3;
            At<f32>(self, 0x78) = t5;
        } else {
            f32 v21 = At<f32>((void*)v17, 0xE4);
            if (!(!(r5 > v21))) {
                f32 v22 = At<f32>(loc3C, 0x0);
                f32 t6 = v21 * v22;
                f32 v23 = At<f32>(loc3C, 0x8);
                f32 t7 = v21 * v23;
                f32 t8 = v7 - t6;
                At<f32>(self, 0x70) = t8;
                f32 t9 = v9 - t7;
                At<f32>(self, 0x78) = t9;
            }
        }
        u64 v24 = self->mUnk48;
        At<f32>(self, 0x74) = v2;
        if (!(v24 == 0)) {
            f32 v25 = At<f32>(self, 0x70);
            f32 t10 = v25 - v1;
            f32 v26 = At<f32>(self, 0x78);
            f32 t11 = v26 - v3;
            f32 t12 = t10 * t10;
            f32 t13 = __builtin_elementwise_fma(t11, t11, t12);
            f32 m8;
            v4f m9;
            if (!(t13 > 0.0f)) {
                m8 = 0.0f;  // cold
                m9 = vsetq_lane_f32(t11, vdupq_n_f32(0), 0);  // cold
            } else {
                v4f t14 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                f64 v27 = At<f64>(G_71013BF2E0, 0);
                v4f t15 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t13, vdupq_n_f32(0), 0), 0), t14, 0);
                v4f t16 = vcombine_f32(vget_low_f32(vmaxq_f32(t15, vreinterpretq_f32_f64(vsetq_lane_f64(v27, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t17 = vcombine_f32(vrsqrte_f32(vget_low_f32(t16)), vdup_n_f32(0));
                v4f t18 = vcombine_f32(vmul_f32(vget_low_f32(t17), vget_low_f32(t17)), vdup_n_f32(0));
                v4f t19 = vcombine_f32(vrsqrts_f32(vget_low_f32(t16), vget_low_f32(t18)), vdup_n_f32(0));
                v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(t17), vget_low_f32(t19)), vdup_n_f32(0));
                v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(t20), vget_low_f32(t20)), vdup_n_f32(0));
                v4f t22 = vcombine_f32(vrsqrts_f32(vget_low_f32(t16), vget_low_f32(t21)), vdup_n_f32(0));
                v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t20), vget_low_f32(t22)), vdup_n_f32(0));
                f32 t24 = t13 * vgetq_lane_f32(t23, 0);
                m8 = t24;
                m9 = t23;
            }
            u64 v28 = At<u64>((void*)v24, 0x0);
            u64 v29 = At<u64>((void*)v28, 0x60);
            ((void (*)(u64, f32, f32, f32, f32))v29)(v24, m8, vgetq_lane_f32(m9, 0), 0.0f, 0.0f);
            u64 v30 = self->mUnk48;
            u64 v31 = At<u64>((void*)v30, 0x0);
            u64 v32 = At<u64>((void*)v31, 0x30);
            ((void (*)(u64, f32))v32)(v30, 0.0f);
        }
        u64 v33 = self->mUnk50;
        if (!(v33 == 0)) {
            u64 v34 = self->mUnk10;
            f32 v35 = self->mUnk68;
            f32 v36 = At<f32>((void*)v34, 0xE8);
            u64 v37 = At<u64>((void*)v33, 0x0);
            u64 v38 = At<u64>((void*)v37, 0x60);
            f32 t25 = v2 - v36;
            f32 t26 = t25 - v35;
            ((void (*)(u64, f32, f32, f32))v38)(v33, t26, v35, 0.0f);
            u64 v39 = self->mUnk50;
            u64 v40 = At<u64>((void*)v39, 0x0);
            u64 v41 = At<u64>((void*)v40, 0x30);
            ((void (*)(u64, f32))v41)(v39, 0.0f);
        }
        f32 v42 = At<f32>((void*)v0, 0x8);
        f32 v43 = At<f32>((void*)v0, 0x18);
        At<f32>(loc30, 0x0) = v42;
        At<f32>(loc30, 0x4) = v43;
        f32 v44 = At<f32>((void*)v0, 0x28);
        At<f32>(loc30, 0x8) = v44;
        Floats3f r10 = Fn_NormalizedSafe((loc20 + 0x0), (loc30 + 0x0));
        f32 r11 = Fn_PitchOf((loc20 + 0x0), r10.f0, r10.f1, r10.f2);
        At<u8>(loc30, 0x4) = 0x0;
        new ((loc20 + 0x0)) Result(Fn_Init9DBBA4(self, (loc3C + 0xC), (loc3C + 0x48), (loc30 + 0x0)));
        u32 v45 = (u32)At<u8>(loc20, 0xC);
        if (v45 != 0) {
            u64 v46 = At<u64>(loc20, 0x0);  // cold
            At<u64>(loc30, 0x0) = v46;  // cold
            u32 v47 = At<u32>(loc20, 0x8);  // cold
            At<u32>(loc30, 0x8) = v47;  // cold
        } else {
            f32 v48 = At<f32>((void*)v0, 0x8);
            f32 v49 = At<f32>((void*)v0, 0x18);
            At<f32>(loc30, 0x0) = v48;
            At<f32>(loc30, 0x4) = v49;
            f32 v50 = At<f32>((void*)v0, 0x28);
            At<f32>(loc30, 0x8) = v50;
        }
        Floats3f r13 = Fn_NormalizedSafe((loc14 + 0x0), (loc30 + 0x0));
        f32 r14 = Fn_PitchOf((loc14 + 0x0), r13.f0, r13.f1, r13.f2);
        u64 v51 = self->mUnk58;
        if (!(v51 == 0)) {
            f32 v52 = At<f32>(G_71013BE4D4, 0);
            f32 t27 = r11 * v52;
            f32 t28 = r14 * v52;
            u64 v53 = At<u64>((void*)v51, 0x0);
            u64 v54 = At<u64>((void*)v53, 0x60);
            f32 t29 = t27 - t28;
            ((void (*)(u64, f32, f32, f32, f32))v54)(v51, t29, v52, t27, t28);
            u64 v55 = self->mUnk58;
            u64 v56 = At<u64>((void*)v55, 0x0);
            u64 v57 = At<u64>((void*)v56, 0x30);
            ((void (*)(u64, f32))v57)(v55, 0.0f);
        }
        f32 v58 = At<f32>((void*)v0, 0x8);
        f32 v59 = At<f32>((void*)v0, 0x18);
        At<f32>(loc8, 0x0) = v58;
        At<f32>(loc8, 0x4) = v59;
        f32 v60 = At<f32>((void*)v0, 0x28);
        At<f32>(loc8, 0x8) = v60;
        Fn_NormalizedSafe((loc14 + 0x0), (loc8 + 0x0));
        f32 r18 = Fn_710069F440((loc14 + 0x0));
        Fn_NormalizedSafe((loc14 + 0x0), (loc30 + 0x0));
        f32 r20 = Fn_710069F440((loc14 + 0x0));
        f32 t30 = __builtin_fabsf(r18 - r20);
        f32 t31 = (r18 < r20) ? -1.0f : 1.0f;
        f32 v61 = At<f32>(G_71013BED30, 0);
        f32 m33;
        f32 m32;
        f32 m34;
        if (t30 > v61) {
            f32 t32 = -(t31);  // cold
            f32 v62 = At<f32>(G_71013BE478, 0);  // cold
            f32 t33 = v62 - t30;  // cold
            m33 = t32;  // cold
            m32 = t33;  // cold
            m34 = v62;  // cold
        } else {
            m33 = t31;
            m32 = t30;
            m34 = v61;
        }
        u64 v63 = self->mUnk60;
        u64 m39;
        if (v63 == 0) {
            m39 = v63;
        } else {
            f32 t34 = m33 * m32;
            f32 v64 = At<f32>(G_71013BE4D4, 0);
            f32 t35 = t34 * v64;
            u64 v65 = At<u64>((void*)v63, 0x0);
            u64 v66 = At<u64>((void*)v65, 0x60);
            ((void (*)(u64, f32, f32, f32))v66)(v63, t35, v64, m34);
            u64 v67 = self->mUnk60;
            u64 v68 = At<u64>((void*)v67, 0x0);
            u64 v69 = At<u64>((void*)v68, 0x30);
            u64 r22 = ((u64 (*)(u64, f32))v69)(v67, 0.0f);
            m39 = r22;
        }
        m42 = m39;
    }
    return m42;
}

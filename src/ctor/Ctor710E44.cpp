// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE478[] __asm__("g_71013BE478") __attribute__((aligned(8)));
extern u8 G_71013BE5A4[] __asm__("g_71013BE5A4") __attribute__((aligned(4)));
extern u8 G_71013BE69C[] __asm__("g_71013BE69C") __attribute__((aligned(4)));
extern u8 G_71013BE6E4[] __asm__("g_71013BE6E4") __attribute__((aligned(4)));
extern u8 G_71013BEB2C[] __asm__("g_71013BEB2C") __attribute__((aligned(4)));
extern u8 G_71013BEC34[] __asm__("g_71013BEC34") __attribute__((aligned(4)));
extern u8 G_71013BED30[] __asm__("g_71013BED30") __attribute__((aligned(8)));
extern u8 G_71013BEE04[] __asm__("g_71013BEE04") __attribute__((aligned(4)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 G_71013BEF78[] __asm__("g_71013BEF78") __attribute__((aligned(8)));
extern u8 G_71013BFA88[] __asm__("g_71013BFA88") __attribute__((aligned(8)));
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
u64 Fn_71006B7570(u64) __asm__("Fn_71006B7570");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj710E44 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x20];
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
};

u64 Fn_7100710E44(Obj710E44* self) __asm__("Fn_7100710E44");

// 0x7100710E44
u64 Fn_7100710E44(Obj710E44* self) {
    u64 r0 = Fn__ZnwmPKcPv(0x188, G_71013B3A56, 0x0);
    At<u8>((void*)r0, 0x10) = 0x0;
    At<u8>((void*)r0, 0x24) = 0x0;
    At<u8>((void*)r0, 0x38) = 0x0;
    u64 v0 = self->mUnk60;
    At<u64>((void*)r0, 0x40) = v0;
    u64 v1 = self->mUnk68;
    At<u64>((void*)r0, 0x48) = v1;
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v2 = self->mUnk70;
    At<u64>((void*)r0, 0x50) = v2;
    u64 v3 = self->mUnk78;
    At<u64>((void*)r0, 0x58) = v3;
    __atomic_add_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u64>((void*)r0, 0x6C) = 0x0;
    u32 v4 = At<u32>(G_71013CB294, 0);
    At<u32>((void*)r0, 0x60) = v4;
    At<u32>((void*)r0, 0x64) = v4;
    At<u32>((void*)r0, 0x68) = v4;
    Fn_memcpy((u8*)r0 + 0x74, G_71013C0168, 0x30);
    At<u8>((void*)r0, 0xEC) = 0x0;
    u64 v5 = At<u64>(G_71013BFA88, 0);
    u32 v6 = At<u32>(G_71013BFA88, 0x8);
    At<u8>((void*)r0, 0xFC) = 0x0;
    At<u64>((void*)r0, 0xA4) = 0x0;
    At<u64>((void*)r0, 0xAC) = 0x0;
    At<u64>((void*)r0, 0xB4) = 0x0;
    At<u64>((void*)r0, 0xBC) = 0x0;
    At<u32>((void*)r0, 0xC4) = 0x0;
    At<u64>((void*)r0, 0x10C) = 0x0;
    At<u64>((void*)r0, 0x100) = v5;
    At<u64>((void*)r0, 0x118) = v5;
    At<u32>((void*)r0, 0x108) = v6;
    At<u32>((void*)r0, 0x120) = v6;
    At<u64>((void*)r0, 0x124) = 0x3F00000043340000;
    At<u64>((void*)r0, 0x12C) = 0x3DCCCCCD;
    At<u64>((void*)r0, 0x14C) = 0x3F800000;
    At<u32>((void*)r0, 0x114) = 0x0;
    At<u32>((void*)r0, 0x134) = 0x1;
    At<u32>((void*)r0, 0x148) = 0x0;
    At<u16>((void*)r0, 0x180) = 0x0;
    At<u64>((void*)r0, 0x138) = 0x3F800000;
    At<u64>((void*)r0, 0x140) = 0xFFFFFFFF;
    At<u64>((void*)r0, 0x154) = 0x3D4CCCCD00000000;
    At<u32>((void*)r0, 0x15C) = 0x3FA78D36;
    At<u64>((void*)r0, 0x170) = 0x0;
    At<u64>((void*)r0, 0x178) = 0x0;
    At<u64>((void*)r0, 0x160) = 0x0;
    At<u64>((void*)r0, 0x168) = 0x0;
    u64 v7 = self->mUnk58;
    u64 m17;
    u64 m15;
    if ((u8*)v7 == (u8*)r0) {
        m17 = r0;
        m15 = v7;
    } else {
        self->mUnk58 = r0;
        u64 m10;
        u64 m8;
        if (v7 == 0) {
            m10 = r0;
            m8 = v7;
        } else {
            u64 r2 = Fn_71006B7570(v7);
            u64 v8 = self->mUnk58;
            m10 = v8;
            m8 = r2;
        }
        m17 = m10;
        m15 = m8;
    }
    At<u32>((void*)m17, 0x130) = 0x1;
    At<u32>((void*)m17, 0x140) = 0xFFFFFFFF;
    u64 v9 = self->mUnk30;
    u64 v10 = self->mUnk58;
    f32 v11 = At<f32>((void*)v9, 0xC0);
    At<f32>((void*)v10, 0x138) = v11;
    u64 v12 = self->mUnk30;
    u64 v13 = self->mUnk58;
    f32 v14 = At<f32>((void*)v12, 0xC4);
    At<f32>((void*)v13, 0x124) = v14;
    u64 v15 = self->mUnk30;
    u64 v16 = self->mUnk58;
    f32 v17 = At<f32>((void*)v15, 0xAC);
    At<f32>((void*)v16, 0x12C) = v17;
    u64 v18 = self->mUnk30;
    u64 v19 = self->mUnk58;
    f32 v20 = At<f32>((void*)v18, 0xA8);
    At<f32>((void*)v19, 0x128) = v20;
    u64 v21 = self->mUnk30;
    u32 v22 = (u32)At<u8>((void*)v21, 0xD6);
    u64 m18;
    if (v22 != 0) {
        u64 v23 = self->mUnk58;  // warm 1
        At<u8>((void*)v23, 0x17A) = 0x1;  // warm 1
        u64 v24 = At<u64>((void*)v21, 0x8);  // warm 1
        u32 v25 = At<u32>((void*)v21, 0x10);  // warm 1
        At<u32>((void*)v23, 0x114) = v25;  // warm 1
        At<u64>((void*)v23, 0x10C) = v24;  // warm 1
        u64 v26 = self->mUnk30;  // warm 1
        m18 = v26;  // warm 1
    } else {
        m18 = v21;
    }
    f32 v27 = At<f32>((void*)m18, 0xA4);
    u64 v28 = self->mUnk58;
    At<f32>((void*)v28, 0x13C) = v27;
    u64 v29 = self->mUnk30;
    u64 v30 = self->mUnk58;
    u32 v31 = (u32)At<u8>((void*)v29, 0xD2);
    At<u32>((void*)v30, 0x134) = v31;
    u64 v32 = self->mUnk30;
    u64 v33 = self->mUnk58;
    u32 v34 = (u32)At<u8>((void*)v32, 0xD3);
    At<u8>((void*)v33, 0x17C) = (u8)v34;
    u64 v35 = self->mUnk30;
    u64 v36 = self->mUnk58;
    f32 v37 = At<f32>((void*)v35, 0x98);
    At<f32>((void*)v36, 0x154) = v37;
    u64 v38 = self->mUnk30;
    u64 v39 = self->mUnk58;
    u32 v40 = (u32)At<u8>((void*)v38, 0xD4);
    At<u8>((void*)v39, 0x17D) = (u8)v40;
    u64 v41 = self->mUnk30;
    u64 v42 = self->mUnk58;
    f32 v43 = At<f32>((void*)v41, 0x9C);
    At<f32>((void*)v42, 0x158) = v43;
    u64 v44 = self->mUnk30;
    u64 v45 = self->mUnk58;
    u32 v46 = (u32)At<u8>((void*)v44, 0xD5);
    At<u8>((void*)v45, 0x180) = (u8)v46;
    u64 v47 = self->mUnk30;
    u64 v48 = self->mUnk58;
    f32 v49 = At<f32>((void*)v47, 0xA0);
    f32 v50 = At<f32>(G_71013BEF24, 0);
    f32 t8 = v49 * v50;
    At<f32>((void*)v48, 0x15C) = t8;
    u64 v51 = self->mUnk30;
    u32 v52 = (u32)At<u8>((void*)v51, 0xD9);
    u32 m20;
    if (v52 == 0) {
        m20 = 0x1;  // cold
    } else {
        u32 v53 = At<u32>((void*)v51, 0xBC);
        u32 t9 = (u32)((v53 == 0x1u) ? 1 : 0);
        m20 = t9;
    }
    u64 v54 = self->mUnk58;
    At<u8>((void*)v54, 0x17B) = (u8)m20;
    u64 v55 = self->mUnk30;
    u32 v56 = (u32)At<u8>((void*)v55, 0xD7);
    u64 m29;
    f32 m25;
    f32 m26;
    if (v56 == 0) {
        m29 = v55;
        m25 = v50;
        m26 = t8;
    } else {
        u64 v57 = self->mUnk58;
        At<u8>((void*)v57, 0x17E) = 0x1;
        u64 v58 = self->mUnk30;
        u64 v59 = self->mUnk58;
        f32 v60 = At<f32>((void*)v58, 0xB0);
        f32 v61 = At<f32>(G_71013BED30, 0);
        f32 t10 = v60 * v50;
        f32 t11 = __builtin_fabsf(t10);
        f32 m21;
        if (t11 <= v61) {
            m21 = t10;
        } else {
            f32 v62 = At<f32>(G_71013BEE04, 0);
            f32 v63 = At<f32>(G_71013BEC34, 0);
            f32 t12 = t10 * v62;
            f32 t13 = __builtin_bit_cast(f32, (u32)(t12 != t12 ? 0 : t12 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t12 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t12));
            f32 t14 = (f32)__builtin_bit_cast(s32, t13);
            f32 t15 = __builtin_elementwise_fma(t14, v63, t10);
            f32 t16 = t15 + v63;
            f32 v64 = At<f32>(G_71013BE478, 0);
            f32 v65 = At<f32>(G_71013BEB2C, 0);
            f32 t17 = t15 + v64;
            f32 t18 = t15 + v65;
            f32 t19 = v65 - t15;
            f32 t20 = (t19 >= 0.0f) ? t17 : t15;
            f32 t21 = (t18 >= 0.0f) ? t16 : t20;
            m21 = t21;
        }
        f32 t22 = m21 * m21;
        f32 v66 = At<f32>(G_71013BE5A4, 0);
        f32 v67 = At<f32>(G_71013BE69C, 0);
        f32 t23 = __builtin_elementwise_fma(t22, v66, 1.0f);
        f32 t24 = t22 * t22;
        f32 t25 = __builtin_elementwise_fma(t24, v67, t23);
        f32 t26 = t22 * t24;
        f32 v68 = At<f32>(G_71013BE6E4, 0);
        f32 t27 = __builtin_elementwise_fma(t26, v68, t25);
        f32 t28 = t22 * t26;
        f32 v69 = At<f32>(G_71013BEF78, 0);
        f32 t29 = __builtin_elementwise_fma(t28, v69, t27);
        At<f32>((void*)v59, 0x14C) = t29;
        u64 v70 = self->mUnk30;
        m29 = v70;
        m25 = t29;
        m26 = t27;
    }
    u32 v71 = (u32)At<u8>((void*)m29, 0xD8);
    f32 m31;
    v4f m32;
    if (v71 == 0) {
        m31 = m25;
        m32 = vsetq_lane_f32(m26, vdupq_n_f32(0), 0);
    } else {
        u64 v72 = self->mUnk58;
        v4f t30 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        At<u8>((void*)v72, 0x17F) = 0x1;
        u64 v73 = self->mUnk30;
        f32 v74 = At<f32>((void*)v73, 0xB4);
        u64 v75 = self->mUnk58;
        v4f t31 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v74, vdupq_n_f32(0), 0), 0), t30, 0);
        v4f t32 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t31)), vdup_n_f32(0));
        v4f t33 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vcleq_f32(t31, vdupq_n_f32(0)))), vdup_n_f32(0));
        v4f t34 = vcombine_f32(vget_low_f32(vmulq_f32(t32, t32)), vdup_n_f32(0));
        v4f t35 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t31, t34)), vdup_n_f32(0));
        v4f t36 = vcombine_f32(vget_low_f32(vmulq_f32(t32, t35)), vdup_n_f32(0));
        v4f t37 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vbicq_u32(vreinterpretq_u32_f32(t36), vreinterpretq_u32_f32(t33)))), vdup_n_f32(0));
        f32 t38 = v74 * vgetq_lane_f32(t37, 0);
        At<f32>((void*)v75, 0x150) = t38;
        m31 = t38;
        m32 = t37;
    }
    return m15;
}

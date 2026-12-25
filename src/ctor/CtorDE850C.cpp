// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013CE3EC[] __asm__("g_71013CE3EC");
extern u8 G_7101852190[] __asm__("g_7101852190");

struct ObjDE850C {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u8 mUnk30;  // 0x30
};

u32 InitDE850C(ObjDE850C* self, u8* a1, u64 a2, u8* a3);

// 0x7100DE850C
u32 InitDE850C(ObjDE850C* self, u8* a1, u64 a2, u8* a3) {
    alignas(16) u8 frame[0x40];
    u64 v0 = At<u64>(a1, 0x20);
    u64 m20;
    if (v0 == 0) {
        m20 = 0x1;  // cold
    } else {
        u64 v1 = At<u64>((void*)v0, 0x20);
        u64 m13;
        if (v1 == 0) {
            m13 = 0x1;  // cold
        } else {
            u64 v2 = At<u64>((void*)v1, 0x58);
            u64 m6;
            if (v2 == 0) {
                m6 = 0x1;  // cold
            } else {
                u64 v3 = At<u64>((void*)v1, 0x0);
                u64 r0 = ((u64 (*)(u64))v2)(v3);
                u64 t0 = (u64)(s32)(u32)r0;
                m6 = t0;
            }
            m13 = m6;
        }
        m20 = m13;
    }
    u64 t1 = (u64)((u64)(u64)G_7101852190 + (u64)(s64)(s32)(u32)m20 * (u64)(s64)(s32)0x48u);
    At<u32>(frame, 0xC) = 0x0;
    At<u32>(frame, 0x1C) = 0x0;
    At<u32>(frame, 0x2C) = 0x0;
    f32 v4 = At<f32>((void*)t1, 0x0);
    f32 v5 = At<f32>((void*)t1, 0x4);
    f32 v6 = At<f32>((void*)t1, 0x10);
    f32 v7 = At<f32>((void*)t1, 0x14);
    f32 v8 = At<f32>((void*)t1, 0x28);
    f32 v9 = At<f32>((void*)t1, 0x8);
    f32 v10 = At<f32>((void*)t1, 0x18);
    f32 t2 = v4 + v7;
    f32 v11 = At<f32>((void*)t1, 0x20);
    f32 v12 = At<f32>((void*)t1, 0x24);
    At<f32>(frame, 0x0) = v4;
    At<f32>(frame, 0x4) = v5;
    At<f32>(frame, 0x8) = v9;
    At<f32>(frame, 0x10) = v6;
    At<f32>(frame, 0x14) = v7;
    At<f32>(frame, 0x18) = v10;
    At<f32>(frame, 0x20) = v11;
    At<f32>(frame, 0x24) = v12;
    At<f32>(frame, 0x28) = v8;
    f32 t3 = t2 + v8;
    f32 m21;
    f32 m22;
    f32 m27;
    f32 m28;
    f32 m29;
    f32 m30;
    f32 m31;
    f32 m33;
    f32 m23;
    f32 m32;
    f32 m24;
    if (!(t3 > 0.0f)) {
        u64 t4 = (u64)((v7 > v4) ? 0x14ull : 0x0ull);  // cold
        u32 t5 = (u32)((v7 > v4) ? 1 : 0);  // cold
        u64 t6 = (u64)((frame + 0x0)) + t4;  // cold
        f32 v13 = At<f32>((void*)t6, 0x0);  // cold
        u32 t7 = (u32)((v8 > v13) ? 0x2u : t5);  // cold
        u32 t8 = (u32)(t7 | (t7 << 2));  // cold
        u64 t9 = (u64)&((f32*)(G_71013CE3EC))[(u64)(u32)t7];  // cold
        u64 v14 = (u64)(s32)At<u32>((void*)t9, 0x0);  // cold
        u64 t10 = (u64)&((f32*)((frame + 0x0)))[(u64)(u32)t8];  // cold
        f32 v15 = At<f32>((void*)t10, 0x0);  // cold
        u64 t11 = (u64)&((f32*)(G_71013CE3EC))[v14];  // cold
        u64 v16 = (u64)(s32)At<u32>((void*)t11, 0x0);  // cold
        u32 t12 = (u32)((u32)v14 + ((u32)v14 << 2));  // cold
        u32 t13 = (u32)((t7 & ~((u32)0x3FFFFFFF << 2)) | (((u32)v14 & 0x3FFFFFFF) << 2));  // cold
        u64 t14 = (u64)&((f32*)((frame + 0x0)))[(u64)(s32)t12];  // cold
        f32 v17 = At<f32>((void*)t14, 0x0);  // cold
        u32 t15 = (u32)((u32)v16 + ((u32)v16 << 2));  // cold
        u64 t16 = (u64)&((f32*)((frame + 0x0)))[(u64)(s32)t15];  // cold
        f32 v18 = At<f32>((void*)t16, 0x0);  // cold
        f32 t17 = v17 + v18;  // cold
        f64 v19 = At<f64>(G_71013BF2E0, 0);  // cold
        f32 t18 = v15 - t17;  // cold
        f32 t19 = t18 + 1.0f;  // cold
        v4f t20 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));  // cold
        v4f t21 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t19, vdupq_n_f32(0), 0), 0), t20, 0);  // cold
        v4f t22 = vcombine_f32(vget_low_f32(vmaxq_f32(t21, vreinterpretq_f32_f64(vsetq_lane_f64(v19, vdupq_n_f64(0), 0)))), vdup_n_f32(0));  // cold
        v4f t23 = vcombine_f32(vrsqrte_f32(vget_low_f32(t22)), vdup_n_f32(0));  // cold
        v4f t24 = vcombine_f32(vmul_f32(vget_low_f32(t23), vget_low_f32(t23)), vdup_n_f32(0));  // cold
        v4f t25 = vcombine_f32(vrsqrts_f32(vget_low_f32(t22), vget_low_f32(t24)), vdup_n_f32(0));  // cold
        v4f t26 = vcombine_f32(vmul_f32(vget_low_f32(t23), vget_low_f32(t25)), vdup_n_f32(0));  // cold
        v4f t27 = vcombine_f32(vmul_f32(vget_low_f32(t26), vget_low_f32(t26)), vdup_n_f32(0));  // cold
        v4f t28 = vcombine_f32(vrsqrts_f32(vget_low_f32(t22), vget_low_f32(t27)), vdup_n_f32(0));  // cold
        v4f t29 = vcombine_f32(vmul_f32(vget_low_f32(t26), vget_low_f32(t28)), vdup_n_f32(0));  // cold
        f32 t30 = t19 * vgetq_lane_f32(t29, 0);  // cold
        f32 t31 = 0.5f * vgetq_lane_f32(t29, 0);  // cold
        f32 t32 = t30 * 0.5f;  // cold
        u64 t33 = (u64)&((f32*)((frame + 0x34)))[(u64)(u32)t7];  // cold
        At<f32>((void*)t33, 0x0) = t32;  // cold
        u64 t34 = (u64)&((f32*)((frame + 0x0)))[(u64)(s32)t13];  // cold
        f32 v20 = At<f32>((void*)t34, 0x0);  // cold
        u32 t35 = (u32)((u32)v14 + (t7 << 2));  // cold
        u64 t36 = (u64)&((f32*)((frame + 0x0)))[(u64)(s32)t35];  // cold
        f32 v21 = At<f32>((void*)t36, 0x0);  // cold
        u32 t37 = (u32)((u32)v16 + (t7 << 2));  // cold
        u32 t38 = (u32)((t7 & ~((u32)0x3FFFFFFF << 2)) | (((u32)v16 & 0x3FFFFFFF) << 2));  // cold
        f32 t39 = v20 + v21;  // cold
        u64 t40 = (u64)&((f32*)((frame + 0x0)))[(u64)(s32)t37];  // cold
        f32 v22 = At<f32>((void*)t40, 0x0);  // cold
        f32 t41 = t31 * t39;  // cold
        u64 t42 = (u64)&((f32*)((frame + 0x0)))[(u64)(s32)t38];  // cold
        f32 v23 = At<f32>((void*)t42, 0x0);  // cold
        u32 t43 = (u32)((u32)v14 + ((u32)v16 << 2));  // cold
        f32 t44 = v23 + v22;  // cold
        u64 t45 = (u64)&((f32*)((frame + 0x34)))[v14];  // cold
        At<f32>((void*)t45, 0x0) = t41;  // cold
        f32 t46 = t31 * t44;  // cold
        u64 t47 = (u64)&((f32*)((frame + 0x34)))[v16];  // cold
        At<f32>((void*)t47, 0x0) = t46;  // cold
        u64 t48 = (u64)&((f32*)((frame + 0x0)))[(u64)(s32)t43];  // cold
        f32 v24 = At<f32>((void*)t48, 0x0);  // cold
        u32 t49 = (u32)((u32)v16 + ((u32)v14 << 2));  // cold
        f32 v25 = At<f32>(frame, 0x3C);  // cold
        f32 v26 = At<f32>(frame, 0x34);  // cold
        f32 v27 = At<f32>(frame, 0x38);  // cold
        u64 t50 = (u64)&((f32*)((frame + 0x0)))[(u64)(s32)t49];  // cold
        f32 v28 = At<f32>((void*)t50, 0x0);  // cold
        f32 t51 = v24 - v28;  // cold
        f32 t52 = t31 * t51;  // cold
        m21 = t51;  // cold
        m22 = t31;  // cold
        m27 = v28;  // cold
        m28 = t41;  // cold
        m29 = v10;  // cold
        m30 = v4;  // cold
        m31 = v8;  // cold
        m33 = t52;  // cold
        m23 = v27;  // cold
        m32 = v26;  // cold
        m24 = v25;  // cold
    } else {
        v4f t53 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        f64 v29 = At<f64>(G_71013BF2E0, 0);
        f32 t54 = v12 - v10;
        f32 t55 = v9 - v11;
        f32 t56 = v6 - v5;
        f32 t57 = t3 + 1.0f;
        v4f t58 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t57, vdupq_n_f32(0), 0), 0), t53, 0);
        v4f t59 = vcombine_f32(vget_low_f32(vmaxq_f32(t58, vreinterpretq_f32_f64(vsetq_lane_f64(v29, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t60 = vcombine_f32(vrsqrte_f32(vget_low_f32(t59)), vdup_n_f32(0));
        v4f t61 = vcombine_f32(vmul_f32(vget_low_f32(t60), vget_low_f32(t60)), vdup_n_f32(0));
        v4f t62 = vcombine_f32(vrsqrts_f32(vget_low_f32(t59), vget_low_f32(t61)), vdup_n_f32(0));
        v4f t63 = vcombine_f32(vmul_f32(vget_low_f32(t60), vget_low_f32(t62)), vdup_n_f32(0));
        v4f t64 = vcombine_f32(vmul_f32(vget_low_f32(t63), vget_low_f32(t63)), vdup_n_f32(0));
        v4f t65 = vcombine_f32(vrsqrts_f32(vget_low_f32(t59), vget_low_f32(t64)), vdup_n_f32(0));
        v4f t66 = vcombine_f32(vmul_f32(vget_low_f32(t63), vget_low_f32(t65)), vdup_n_f32(0));
        f32 t67 = t57 * vgetq_lane_f32(t66, 0);
        f32 t68 = 0.5f * vgetq_lane_f32(t66, 0);
        f32 t69 = t67 * 0.5f;
        f32 t70 = t54 * t68;
        f32 t71 = t55 * t68;
        f32 t72 = t56 * t68;
        m21 = t56;
        m22 = v6;
        m27 = t55;
        m28 = v11;
        m29 = t54;
        m30 = t67;
        m31 = t68;
        m33 = t69;
        m23 = t71;
        m32 = t70;
        m24 = t72;
    }
    u32 v30 = (u32)self->mUnk30;
    f32 m48;
    f32 m47;
    f32 m38;
    f32 m39;
    f32 m36;
    f32 m37;
    f32 m42;
    f32 m43;
    if (v30 != 0x1u) {
        m48 = m33;
        m47 = m32;
        m38 = m23;
        m39 = m24;
        m36 = m21;
        m37 = m22;
        m42 = m27;
        m43 = m28;
    } else {
        u64 v31 = self->mUnk18;
        u64 v32 = self->mUnk20;
        At<u64>(frame, 0x28) = 0x0;
        At<u32>(frame, 0x30) = 0x0;
        u64 v33 = self->mUnk28;
        u64 v34 = At<u64>((void*)v31, 0x0);
        u64 v35 = At<u64>((void*)v34, 0x38);
        ((void (*)(u64, void*, u32, void*, f32, f32, f32, f32, f32, f32, f32, f32))v35)(v31, a1, 0x0, (frame + 0x10), m21, m22, m27, m28, m29, v12, m30, m31);
        u64 v36 = At<u64>((void*)v32, 0x0);
        u64 v37 = At<u64>((void*)v36, 0x50);
        ((void (*)(u64, void*, u32, void*))v37)(v32, a1, 0x0, (frame + 0x0));
        u64 v38 = At<u64>((void*)v33, 0x0);
        u64 v39 = At<u64>((void*)v38, 0x30);
        ((void (*)(u64, void*, u32, void*))v39)(v33, a1, 0x0, (frame + 0x1C));
        f32 v40 = At<f32>(frame, 0x0);
        f32 v41 = At<f32>(frame, 0x4);
        f32 t73 = -(v41 * m33);
        f32 v42 = At<f32>(frame, 0x8);
        f32 v43 = At<f32>(frame, 0xC);
        f32 t74 = -(v43 * m33);
        f32 t75 = -(v42 * m33);
        f32 t76 = __builtin_elementwise_fma(v40, m23, t75);
        f32 t77 = -(v42 * m23);
        f32 t78 = __builtin_elementwise_fma(-(v41), m32, t77);
        f32 t79 = __builtin_elementwise_fma(v40, m32, t73);
        f32 t80 = __builtin_elementwise_fma(v40, m24, t74);
        f32 t81 = __builtin_elementwise_fma(-(v43), m32, t76);
        f32 t82 = __builtin_elementwise_fma(-(v43), m24, t78);
        f32 t83 = __builtin_elementwise_fma(-(v42), m24, t79);
        f32 t84 = __builtin_elementwise_fma(-(v41), m23, t80);
        f32 t85 = __builtin_elementwise_fma(m24, v41, t81);
        f32 t86 = __builtin_elementwise_fma(v40, m33, -(t82));
        f32 t87 = __builtin_elementwise_fma(m32, v42, t84);
        f32 t88 = __builtin_elementwise_fma(m23, v43, t83);
        m48 = t86;
        m47 = t88;
        m38 = t85;
        m39 = t87;
        m36 = v40;
        m37 = t85;
        m42 = v42;
        m43 = v43;
    }
    At<f32>(a3, 0x0) = m48;
    At<f32>(a3, 0x4) = m47;
    At<f32>(a3, 0x8) = m38;
    At<f32>(a3, 0xC) = m39;
    return 0x1;
}

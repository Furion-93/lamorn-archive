// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C2E70[] __asm__("g_71013C2E70");

struct ObjE3D24 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x20];
    f32 mUnk28;  // 0x28
    u8 mPad2C[0x8];
    f32 mUnk34;  // 0x34
    u8 mPad38[0x20];
    u64 mUnk58;  // 0x58
};

u32 InitE3D24(ObjE3D24* self, u8* a1);

// 0x71000E3D24
u32 InitE3D24(ObjE3D24* self, u8* a1) {
    alignas(8) u8 loc8[0x18];
    u32 v0 = At<u32>(a1, 0x0);
    u32 v1 = At<u32>(a1, 0x4);
    u64 v2 = self->mUnk58;
    u32 t0 = (u32)(v1 - v0);
    u32 t1 = (u32)(t0 + (v0 << 3));
    u32 t2 = (u32)((t1 & 0x1F) << 3);
    u64 t3 = (u64)(v2 + (u64)(u64)(u32)t2 * (u64)(u64)(u32)0x48u);
    u32 v3 = At<u32>((void*)t3, 0x0);
    u32 v4 = At<u32>((void*)t3, 0x4);
    u64 t4 = (u64)(t3 + 0x8ull);
    bool t5 = ((v3 == v0) ? v4 == v1 : 0);
    u32 m0;
    u32 m1;
    if ((v3 == v0) ? v4 == v1 : 0) {
        m0 = 0x0;
        m1 = t2;
    } else {
        u32 v5 = At<u32>((void*)t4, 0x0);
        u32 t6 = (u32)(v5 + 0x1u);
        m0 = t6;
        m1 = 0x0;
    }
    At<u32>((void*)t4, 0x0) = m0;
    u64 t7 = (u64)((u64)t2 | 0x1ull);
    u64 v6 = self->mUnk58;
    u32 v7 = At<u32>(a1, 0x0);
    u32 v8 = At<u32>(a1, 0x4);
    u64 t8 = (u64)(v6 + (u64)(u64)(u32)(u32)t7 * (u64)(u64)(u32)0x48u);
    u32 v9 = At<u32>((void*)t8, 0x0);
    u32 v10 = At<u32>((void*)t8, 0x4);
    u32 m3;
    bool m2;
    u32 m4;
    if ((v9 == v7) ? v10 == v8 : 0) {
        m3 = 0x0;
        m2 = 0x1;
        m4 = (u32)t7;
    } else {
        u32 v11 = At<u32>((void*)t8, 0x8);
        u32 t9 = (u32)(v11 + 0x1u);
        m3 = t9;
        m2 = t5;
        m4 = m1;
    }
    At<u32>((void*)t8, 0x8) = m3;
    u64 t10 = (u64)((u64)t2 | 0x2ull);
    u64 v12 = self->mUnk58;
    u32 v13 = At<u32>(a1, 0x0);
    u32 v14 = At<u32>(a1, 0x4);
    u64 t11 = (u64)(v12 + (u64)(u64)(u32)(u32)t10 * (u64)(u64)(u32)0x48u);
    u32 v15 = At<u32>((void*)t11, 0x0);
    u32 v16 = At<u32>((void*)t11, 0x4);
    u32 m6;
    bool m5;
    u32 m7;
    if ((v15 == v13) ? v16 == v14 : 0) {
        m6 = 0x0;
        m5 = 0x1;
        m7 = (u32)t10;
    } else {
        u32 v17 = At<u32>((void*)t11, 0x8);
        u32 t12 = (u32)(v17 + 0x1u);
        m6 = t12;
        m5 = m2;
        m7 = m4;
    }
    At<u32>((void*)t11, 0x8) = m6;
    u64 t13 = (u64)((u64)t2 | 0x3ull);
    u64 v18 = self->mUnk58;
    u32 v19 = At<u32>(a1, 0x0);
    u64 t14 = (u64)(v18 + (u64)(u64)(u32)(u32)t13 * (u64)(u64)(u32)0x48u);
    u32 v20 = At<u32>((void*)t14, 0x0);
    u64 t15 = (u64)(t14 + 0x8ull);
    u32 m12;
    bool m11;
    u32 m14;
    if (v20 != v19) {
        u32 v21 = At<u32>((void*)t15, 0x0);
        u32 t16 = (u32)(v21 + 0x1u);
        m12 = t16;
        m11 = m5;
        m14 = m7;
    } else {
        u32 v22 = At<u32>((void*)t14, 0x4);
        u32 v23 = At<u32>(a1, 0x4);
        u32 m9;
        bool m8;
        u32 m10;
        if (v22 == v23) {
            m9 = 0x0;
            m8 = 0x1;
            m10 = (u32)t13;
        } else {
            u32 v24 = At<u32>((void*)t15, 0x0);
            u32 t17 = (u32)(v24 + 0x1u);
            m9 = t17;
            m8 = m5;
            m10 = m7;
        }
        m12 = m9;
        m11 = m8;
        m14 = m10;
    }
    At<u32>((void*)t15, 0x0) = m12;
    u64 t18 = (u64)((u64)t2 | 0x4ull);
    u64 v25 = self->mUnk58;
    u32 v26 = At<u32>(a1, 0x0);
    u64 t19 = (u64)(v25 + (u64)(u64)(u32)(u32)t18 * (u64)(u64)(u32)0x48u);
    u32 v27 = At<u32>((void*)t19, 0x0);
    u64 t20 = (u64)(t19 + 0x8ull);
    u32 m19;
    bool m18;
    u32 m21;
    if (v27 != v26) {
        u32 v28 = At<u32>((void*)t20, 0x0);
        u32 t21 = (u32)(v28 + 0x1u);
        m19 = t21;
        m18 = m11;
        m21 = m14;
    } else {
        u32 v29 = At<u32>((void*)t19, 0x4);
        u32 v30 = At<u32>(a1, 0x4);
        u32 m16;
        bool m15;
        u32 m17;
        if (v29 == v30) {
            m16 = 0x0;
            m15 = 0x1;
            m17 = (u32)t18;
        } else {
            u32 v31 = At<u32>((void*)t20, 0x0);
            u32 t22 = (u32)(v31 + 0x1u);
            m16 = t22;
            m15 = m11;
            m17 = m14;
        }
        m19 = m16;
        m18 = m15;
        m21 = m17;
    }
    At<u32>((void*)t20, 0x0) = m19;
    u64 v32 = self->mUnk58;
    u64 t23 = (u64)((u64)t2 | 0x5ull);
    u32 v33 = At<u32>(a1, 0x0);
    u64 t24 = (u64)(v32 + (u64)(u64)(u32)(u32)t23 * (u64)(u64)(u32)0x48u);
    u32 v34 = At<u32>((void*)t24, 0x0);
    u64 t25 = (u64)(t24 + 0x8ull);
    u32 m26;
    bool m25;
    u32 m28;
    if (v34 != v33) {
        u32 v35 = At<u32>((void*)t25, 0x0);
        u32 t26 = (u32)(v35 + 0x1u);
        m26 = t26;
        m25 = m18;
        m28 = m21;
    } else {
        u32 v36 = At<u32>((void*)t24, 0x4);
        u32 v37 = At<u32>(a1, 0x4);
        u32 m23;
        bool m22;
        u32 m24;
        if (v36 == v37) {
            m23 = 0x0;
            m22 = 0x1;
            m24 = (u32)t23;
        } else {
            u32 v38 = At<u32>((void*)t25, 0x0);
            u32 t27 = (u32)(v38 + 0x1u);
            m23 = t27;
            m22 = m18;
            m24 = m21;
        }
        m26 = m23;
        m25 = m22;
        m28 = m24;
    }
    At<u32>((void*)t25, 0x0) = m26;
    u64 t28 = (u64)((u64)t2 | 0x6ull);
    u64 v39 = self->mUnk58;
    u32 v40 = At<u32>(a1, 0x0);
    u64 t29 = (u64)(v39 + (u64)(u64)(u32)(u32)t28 * (u64)(u64)(u32)0x48u);
    u32 v41 = At<u32>((void*)t29, 0x0);
    u64 t30 = (u64)(t29 + 0x8ull);
    u32 m33;
    bool m32;
    u32 m35;
    if (v41 != v40) {
        u32 v42 = At<u32>((void*)t30, 0x0);
        u32 t31 = (u32)(v42 + 0x1u);
        m33 = t31;
        m32 = m25;
        m35 = m28;
    } else {
        u32 v43 = At<u32>((void*)t29, 0x4);
        u32 v44 = At<u32>(a1, 0x4);
        u32 m30;
        bool m29;
        u32 m31;
        if (v43 == v44) {
            m30 = 0x0;
            m29 = 0x1;
            m31 = (u32)t28;
        } else {
            u32 v45 = At<u32>((void*)t30, 0x0);
            u32 t32 = (u32)(v45 + 0x1u);
            m30 = t32;
            m29 = m25;
            m31 = m28;
        }
        m33 = m30;
        m32 = m29;
        m35 = m31;
    }
    At<u32>((void*)t30, 0x0) = m33;
    u64 t33 = (u64)((u64)t2 | 0x7ull);
    u64 v46 = self->mUnk58;
    u32 v47 = At<u32>(a1, 0x0);
    u64 t34 = (u64)(v46 + (u64)(u64)(u32)(u32)t33 * (u64)(u64)(u32)0x48u);
    u32 v48 = At<u32>((void*)t34, 0x0);
    u64 t35 = (u64)(t34 + 0x8ull);
    u32 m97;
    if (v48 != v47) {
        u32 v49 = At<u32>((void*)t35, 0x0);
        u32 t36 = (u32)(v49 + 0x1u);
        At<u32>((void*)t35, 0x0) = t36;
        u32 m55;
        if (!m32) {
            u64 v50 = self->mUnk58;
            u64 t37 = (u64)(v50 + (u64)(u64)(u32)(u32)t7 * (u64)(u64)(u32)0x48u);
            u64 t38 = (u64)(v50 + (u64)(u64)(u32)t2 * (u64)(u64)(u32)0x48u);
            u32 v51 = At<u32>((void*)t37, 0x8);
            u32 v52 = At<u32>((void*)t38, 0x8);
            u64 t39 = (u64)(v50 + (u64)(u64)(u32)(u32)t10 * (u64)(u64)(u32)0x48u);
            u64 t40 = (u64)((v51 > v52) ? t7 : (u64)t2);
            u32 t41 = (u32)((v51 > v52) ? (u32)t7 : t2);
            u64 t42 = (u64)(v50 + (u64)(u64)(u32)(u32)t40 * (u64)(u64)(u32)0x48u);
            u32 v53 = At<u32>((void*)t39, 0x8);
            u32 v54 = At<u32>((void*)t42, 0x8);
            u64 t43 = (u64)((v53 > v54) ? t10 : t40);
            u64 t44 = (u64)(v50 + (u64)(u64)(u32)(u32)t13 * (u64)(u64)(u32)0x48u);
            u32 t45 = (u32)((v53 > v54) ? (u32)t10 : t41);
            u64 t46 = (u64)(v50 + (u64)(u64)(u32)(u32)t18 * (u64)(u64)(u32)0x48u);
            u64 t47 = (u64)(v50 + (u64)(u64)(u32)(u32)t43 * (u64)(u64)(u32)0x48u);
            u32 v55 = At<u32>((void*)t44, 0x8);
            u32 v56 = At<u32>((void*)t46, 0x8);
            u32 v57 = At<u32>((void*)t47, 0x8);
            u64 t48 = (u64)((v55 > v57) ? t13 : t43);
            u32 t49 = (u32)((v55 > v57) ? (u32)t13 : t45);
            u64 t50 = (u64)(v50 + (u64)(u64)(u32)(u32)t48 * (u64)(u64)(u32)0x48u);
            u32 v58 = At<u32>((void*)t50, 0x8);
            u64 t51 = (u64)(v50 + (u64)(u64)(u32)(u32)t23 * (u64)(u64)(u32)0x48u);
            u64 t52 = (u64)((v56 > v58) ? t18 : t48);
            u32 t53 = (u32)((v56 > v58) ? (u32)t18 : t49);
            u64 t54 = (u64)(v50 + (u64)(u64)(u32)(u32)t52 * (u64)(u64)(u32)0x48u);
            u32 v59 = At<u32>((void*)t51, 0x8);
            u32 v60 = At<u32>((void*)t54, 0x8);
            u64 t55 = (u64)(v50 + (u64)(u64)(u32)(u32)t28 * (u64)(u64)(u32)0x48u);
            u64 t56 = (u64)((v59 > v60) ? t23 : t52);
            u32 t57 = (u32)((v59 > v60) ? (u32)t23 : t53);
            u64 t58 = (u64)(v50 + (u64)(u64)(u32)(u32)t56 * (u64)(u64)(u32)0x48u);
            u32 v61 = At<u32>((void*)t55, 0x8);
            u32 v62 = At<u32>((void*)t58, 0x8);
            u64 t59 = (u64)(v50 + (u64)(u64)(u32)(u32)t33 * (u64)(u64)(u32)0x48u);
            u64 t60 = (u64)((v61 > v62) ? t28 : t56);
            u32 t61 = (u32)((v61 > v62) ? (u32)t28 : t57);
            u64 t62 = (u64)(v50 + t60 * 0x48ull);
            u32 v63 = At<u32>((void*)t59, 0x8);
            u32 v64 = At<u32>((void*)t62, 0x8);
            u64 t63 = (u64)((v63 > v64) ? t33 : t60);
            u64 v65 = At<u64>(a1, 0x0);
            u32 t64 = (u32)((v63 > v64) ? (u32)t33 : t61);
            u64 t65 = (u64)(v50 + t63 * 0x48ull);
            At<u64>((void*)t65, 0x0) = v65;
            At<u32>((void*)t65, 0x8) = 0x0;
            At<u32>((void*)t65, 0x38) = 0x0;
            At<u32>((void*)t65, 0x28) = 0x0;
            f32 v66 = At<f32>(a1, 0x0);
            f32 v67 = At<f32>(a1, 0x4);
            u64 v68 = self->mUnk00;
            f32 v69 = self->mUnk28;
            f32 v70 = self->mUnk34;
            f32 t66 = (f32)__builtin_bit_cast(s32, v67);
            u64 v71 = At<u64>((void*)v68, 0x38);
            f32 t67 = (f32)__builtin_bit_cast(s32, v66);
            f32 t68 = t67 + -0.5f;
            f32 t69 = t66 + -0.5f;
            f32 t70 = t67 + 0.5f;
            f32 t71 = t66 + 0.5f;
            f32 t72 = t68 * 5.0f;
            f32 t73 = t69 * 5.0f;
            f32 t74 = t70 * 5.0f;
            f32 t75 = t71 * 5.0f;
            At<f32>(loc8, 0x0) = t72;
            At<f32>(loc8, 0x4) = v69;
            At<f32>(loc8, 0x8) = t73;
            At<f32>(loc8, 0xC) = t74;
            At<f32>(loc8, 0x10) = v70;
            At<f32>(loc8, 0x14) = t75;
            ((void (*)(void*, void*, void*, void*, f32, f32, f32, f32, f32, f32, f32, f32))v71)(self, (loc8 + 0x0), (u8*)t65 + 0x28, (u8*)t65 + 0x38, t70, t75, t73, 5.0f, t72, v69, v70, t74);
            u64 v72 = At<u64>(G_71013C2E70, 0);
            u64 v73 = At<u64>(G_71013C2E70, 0x8);
            u64 v74 = At<u64>(G_71013C2E70, 0x10);
            At<u64>((void*)t65, 0xC) = v72;
            u64 v75 = (u64)(s32)At<u32>((void*)t65, 0x28);
            At<u64>((void*)t65, 0x14) = v73;
            At<u64>((void*)t65, 0x1C) = v74;
            if (!((u32)v75 == 0)) {
                u64 v76 = At<u64>((void*)t65, 0x30);
                u64 t76 = (u64)(v76 + (u64)(s64)(s32)(u32)v75 * (u64)(s64)(s32)0xCu);
                u64 t77 = (u64)(v50 + t63 * 0x48ull);
                f64 v77 = At<f64>((void*)t77, 0x18);
                u32 v78 = At<u32>((void*)t77, 0x20);
                f64 l0 = v77;
                u64 l1 = (u64)v78;
                u64 l2 = v76;
                for (;;) {
                    f64 t78 = __builtin_bit_cast(f64, (u64)(u32)l1);
                    u32 v79 = At<u32>((void*)l2, 0x8);
                    f64 t79 = __builtin_bit_cast(f64, (u64)v79);
                    v4f t80 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t78, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(l0, vdupq_n_f64(0), 0))), 1));
                    f64 v80 = At<f64>((void*)l2, 0x0);
                    v4f t81 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(l0, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v80, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t82 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t79, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v80, vdupq_n_f64(0), 0))), 1));
                    u64 v81 = At<u64>((void*)t65, 0xC);
                    u64 v82 = At<u64>((void*)t65, 0x14);
                    At<f64>((void*)t77, 0x18) = vgetq_lane_f64(vreinterpretq_f64_f32(t81), 0);
                    v4f t83 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v81), vcreate_u64(v82))), t82);
                    v4f t84 = vmaxq_f32(t80, t82);
                    At<f32>((void*)t65, 0x14) = vgetq_lane_f32(t83, 2);
                    f32 t85 = vgetq_lane_f32(t84, 2);
                    At<f64>((void*)t65, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t83), 0);
                    At<f32>((void*)t77, 0x20) = vgetq_lane_f32(t84, 2);
                    u32 t86 = __builtin_bit_cast(u32, t85);
                    if ((u64)(u64)((u8*)l2 + 0xC) != t76) {
                        f64 nl0 = vgetq_lane_f64(vreinterpretq_f64_f32(t81), 0);
                        u64 nl1 = (u64)t86;
                        u64 nl2 = (u64)(u64)(u8*)l2 + 0xC;
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m55 = t64;
        } else {
            m55 = m35;
        }
        m97 = m55;
    } else {
        u32 v83 = At<u32>((void*)t34, 0x4);
        u32 v84 = At<u32>(a1, 0x4);
        u32 m87;
        if (v83 == v84) {
            At<u32>((void*)t35, 0x0) = 0x0;
            m87 = (u32)t33;
        } else {
            u32 v85 = At<u32>((void*)t35, 0x0);
            u32 t87 = (u32)(v85 + 0x1u);
            At<u32>((void*)t35, 0x0) = t87;
            u32 m77;
            if (!m32) {
                u64 v86 = self->mUnk58;
                u64 t88 = (u64)(v86 + (u64)(u64)(u32)(u32)t7 * (u64)(u64)(u32)0x48u);
                u64 t89 = (u64)(v86 + (u64)(u64)(u32)t2 * (u64)(u64)(u32)0x48u);
                u32 v87 = At<u32>((void*)t88, 0x8);
                u32 v88 = At<u32>((void*)t89, 0x8);
                u64 t90 = (u64)(v86 + (u64)(u64)(u32)(u32)t10 * (u64)(u64)(u32)0x48u);
                u64 t91 = (u64)((v87 > v88) ? t7 : (u64)t2);
                u32 t92 = (u32)((v87 > v88) ? (u32)t7 : t2);
                u64 t93 = (u64)(v86 + (u64)(u64)(u32)(u32)t91 * (u64)(u64)(u32)0x48u);
                u32 v89 = At<u32>((void*)t90, 0x8);
                u32 v90 = At<u32>((void*)t93, 0x8);
                u64 t94 = (u64)((v89 > v90) ? t10 : t91);
                u64 t95 = (u64)(v86 + (u64)(u64)(u32)(u32)t13 * (u64)(u64)(u32)0x48u);
                u32 t96 = (u32)((v89 > v90) ? (u32)t10 : t92);
                u64 t97 = (u64)(v86 + (u64)(u64)(u32)(u32)t18 * (u64)(u64)(u32)0x48u);
                u64 t98 = (u64)(v86 + (u64)(u64)(u32)(u32)t94 * (u64)(u64)(u32)0x48u);
                u32 v91 = At<u32>((void*)t95, 0x8);
                u32 v92 = At<u32>((void*)t97, 0x8);
                u32 v93 = At<u32>((void*)t98, 0x8);
                u64 t99 = (u64)((v91 > v93) ? t13 : t94);
                u32 t100 = (u32)((v91 > v93) ? (u32)t13 : t96);
                u64 t101 = (u64)(v86 + (u64)(u64)(u32)(u32)t99 * (u64)(u64)(u32)0x48u);
                u32 v94 = At<u32>((void*)t101, 0x8);
                u64 t102 = (u64)(v86 + (u64)(u64)(u32)(u32)t23 * (u64)(u64)(u32)0x48u);
                u64 t103 = (u64)((v92 > v94) ? t18 : t99);
                u32 t104 = (u32)((v92 > v94) ? (u32)t18 : t100);
                u64 t105 = (u64)(v86 + (u64)(u64)(u32)(u32)t103 * (u64)(u64)(u32)0x48u);
                u32 v95 = At<u32>((void*)t102, 0x8);
                u32 v96 = At<u32>((void*)t105, 0x8);
                u64 t106 = (u64)(v86 + (u64)(u64)(u32)(u32)t28 * (u64)(u64)(u32)0x48u);
                u64 t107 = (u64)((v95 > v96) ? t23 : t103);
                u32 t108 = (u32)((v95 > v96) ? (u32)t23 : t104);
                u64 t109 = (u64)(v86 + (u64)(u64)(u32)(u32)t107 * (u64)(u64)(u32)0x48u);
                u32 v97 = At<u32>((void*)t106, 0x8);
                u32 v98 = At<u32>((void*)t109, 0x8);
                u64 t110 = (u64)(v86 + (u64)(u64)(u32)(u32)t33 * (u64)(u64)(u32)0x48u);
                u64 t111 = (u64)((v97 > v98) ? t28 : t107);
                u32 t112 = (u32)((v97 > v98) ? (u32)t28 : t108);
                u64 t113 = (u64)(v86 + t111 * 0x48ull);
                u32 v99 = At<u32>((void*)t110, 0x8);
                u32 v100 = At<u32>((void*)t113, 0x8);
                u64 t114 = (u64)((v99 > v100) ? t33 : t111);
                u64 v101 = At<u64>(a1, 0x0);
                u32 t115 = (u32)((v99 > v100) ? (u32)t33 : t112);
                u64 t116 = (u64)(v86 + t114 * 0x48ull);
                At<u64>((void*)t116, 0x0) = v101;
                At<u32>((void*)t116, 0x8) = 0x0;
                At<u32>((void*)t116, 0x38) = 0x0;
                At<u32>((void*)t116, 0x28) = 0x0;
                f32 v102 = At<f32>(a1, 0x0);
                f32 v103 = At<f32>(a1, 0x4);
                u64 v104 = self->mUnk00;
                f32 v105 = self->mUnk28;
                f32 v106 = self->mUnk34;
                f32 t117 = (f32)__builtin_bit_cast(s32, v103);
                u64 v107 = At<u64>((void*)v104, 0x38);
                f32 t118 = (f32)__builtin_bit_cast(s32, v102);
                f32 t119 = t118 + -0.5f;
                f32 t120 = t117 + -0.5f;
                f32 t121 = t118 + 0.5f;
                f32 t122 = t117 + 0.5f;
                f32 t123 = t119 * 5.0f;
                f32 t124 = t120 * 5.0f;
                f32 t125 = t121 * 5.0f;
                f32 t126 = t122 * 5.0f;
                At<f32>(loc8, 0x0) = t123;
                At<f32>(loc8, 0x4) = v105;
                At<f32>(loc8, 0x8) = t124;
                At<f32>(loc8, 0xC) = t125;
                At<f32>(loc8, 0x10) = v106;
                At<f32>(loc8, 0x14) = t126;
                ((void (*)(void*, void*, void*, void*, f32, f32, f32, f32, f32, f32, f32, f32))v107)(self, (loc8 + 0x0), (u8*)t116 + 0x28, (u8*)t116 + 0x38, t121, t126, t124, 5.0f, t123, v105, v106, t125);
                u64 v108 = At<u64>(G_71013C2E70, 0);
                u64 v109 = At<u64>(G_71013C2E70, 0x8);
                u64 v110 = At<u64>(G_71013C2E70, 0x10);
                At<u64>((void*)t116, 0xC) = v108;
                u64 v111 = (u64)(s32)At<u32>((void*)t116, 0x28);
                At<u64>((void*)t116, 0x14) = v109;
                At<u64>((void*)t116, 0x1C) = v110;
                if (!((u32)v111 == 0)) {
                    u64 v112 = At<u64>((void*)t116, 0x30);
                    u64 t127 = (u64)(v112 + (u64)(s64)(s32)(u32)v111 * (u64)(s64)(s32)0xCu);
                    u64 t128 = (u64)(v86 + t114 * 0x48ull);
                    f64 v113 = At<f64>((void*)t128, 0x18);
                    u32 v114 = At<u32>((void*)t128, 0x20);
                    f64 l3 = v113;
                    u64 l4 = (u64)v114;
                    u64 l5 = v112;
                    for (;;) {
                        f64 t129 = __builtin_bit_cast(f64, (u64)(u32)l4);
                        u32 v115 = At<u32>((void*)l5, 0x8);
                        f64 t130 = __builtin_bit_cast(f64, (u64)v115);
                        v4f t131 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t129, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(l3, vdupq_n_f64(0), 0))), 1));
                        f64 v116 = At<f64>((void*)l5, 0x0);
                        v4f t132 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(l3, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v116, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t133 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t130, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v116, vdupq_n_f64(0), 0))), 1));
                        u64 v117 = At<u64>((void*)t116, 0xC);
                        u64 v118 = At<u64>((void*)t116, 0x14);
                        At<f64>((void*)t128, 0x18) = vgetq_lane_f64(vreinterpretq_f64_f32(t132), 0);
                        v4f t134 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v117), vcreate_u64(v118))), t133);
                        v4f t135 = vmaxq_f32(t131, t133);
                        At<f32>((void*)t116, 0x14) = vgetq_lane_f32(t134, 2);
                        f32 t136 = vgetq_lane_f32(t135, 2);
                        At<f64>((void*)t116, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t134), 0);
                        At<f32>((void*)t128, 0x20) = vgetq_lane_f32(t135, 2);
                        u32 t137 = __builtin_bit_cast(u32, t136);
                        if ((u8*)((u8*)l5 + 0xC) != (u8*)t127) {
                            f64 nl3 = vgetq_lane_f64(vreinterpretq_f64_f32(t132), 0);
                            u64 nl4 = (u64)t137;
                            u64 nl5 = (u64)(u64)(u8*)l5 + 0xC;
                            l3 = nl3;
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                m77 = t115;
            } else {
                m77 = m35;
            }
            m87 = m77;
        }
        m97 = m87;
    }
    return m97;
}

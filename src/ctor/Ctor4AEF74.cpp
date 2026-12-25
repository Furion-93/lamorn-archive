// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE160[] __asm__("g_71013BE160") __attribute__((aligned(8)));
extern u8 G_71013BE2E0[] __asm__("g_71013BE2E0") __attribute__((aligned(8)));
extern u8 G_71013BE640[] __asm__("g_71013BE640") __attribute__((aligned(8)));
extern u8 G_71013BE8C0[] __asm__("g_71013BE8C0") __attribute__((aligned(8)));
extern u8 G_71013BEABC[] __asm__("g_71013BEABC") __attribute__((aligned(4)));
extern u8 G_71013BEC88[] __asm__("g_71013BEC88") __attribute__((aligned(8)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_710179FBD0[] __asm__("g_710179FBD0");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
void Fn_710017316C(u64) __asm__("Fn_710017316C");
void Fn_71001E1E60(void*, void*, void*, u64, void*) __asm__("Fn_71001E1E60");
u64 Fn_71004AF900(u64, void*, void*, void*, u64) __asm__("Fn_71004AF900");
void Fn_71004AFE90(void*, u64, void*, void*, void*, u64, f32) __asm__("Fn_71004AFE90");
void Fn_Init4AFB54(void*, void*, void*, void*) __asm__("_Z10Init4AFB54P9Obj4AFB54PhS1_S1_");
f32 Fn_NearPlaneCornerDistance(void*, u64) __asm__("_Z23NearPlaneCornerDistancePK9ViewWorldPK10ViewParams");
f32 Fn_Owner4AE348_NearCornerDistance(u64, void*, u64) __asm__("_ZNK11Owner4AE34818NearCornerDistanceEP11World4AE348PK12Camera4AE348");

struct Obj4AEF74 {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x8];
    u64 mUnk28;  // 0x28
};

Floats4f Init4AEF74(Obj4AEF74* self, u8* a1, u8* a2, u8* a3, u64 a4, u64 a5, f32 f0, f32 f1);

// 0x71004AEF74
Floats4f Init4AEF74(Obj4AEF74* self, u8* a1, u8* a2, u8* a3, u64 a4, u64 a5, f32 f0, f32 f1) {
    alignas(4) u8 loc4[0x44];
    alignas(8) u8 loc48[0xEF8];
    f32 r0 = Fn_NearPlaneCornerDistance(a1, a4);
    f32 v0 = At<f32>(a2, 0x0);
    f32 v1 = At<f32>(a2, 0x4);
    f32 v2 = At<f32>(a3, 0x0);
    f32 v3 = At<f32>(a3, 0x4);
    f32 v4 = At<f32>(a2, 0x8);
    At<u32>(loc48, 0xCB4) = 0x0;
    f32 t0 = f0 * 0.0f;
    At<void*>(loc4, 0x34) = (u8*)a1 + 0x6F0298;
    f32 t1 = v1 + f0;
    f32 t2 = v1 + v3;
    f32 v5 = At<f32>(a3, 0x8);
    f32 t3 = v1 - f0;
    f32 t4 = v0 + v2;
    f32 t5 = t0 + v0;
    f32 t6 = t0 + v4;
    f32 t7 = v0 - t0;
    f32 t8 = r0 + t1;
    f32 t9 = v4 + v5;
    f32 t10 = v4 - t0;
    f32 t11 = t3 - r0;
    At<f32>(loc48, 0xEDC) = t4;
    At<f32>(loc48, 0xEE0) = t2;
    f32 t12 = r0 + t5;
    f32 t13 = t7 - r0;
    f32 t14 = t10 - r0;
    At<f32>(loc48, 0xEE4) = t9;
    v4f t15 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t12, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    v4f t16 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t13, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    v4f t17 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t11, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t13, vdupq_n_f32(0), 0), 1);
    v4f t18 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t8, vdupq_n_f32(0), 0), 0), t15, 1);
    f32 t19 = r0 + t6;
    v4f t20 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t11, vdupq_n_f32(0), 0), 0), t16, 1);
    v4f t21 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t19, vdupq_n_f32(0), 0), 0), t18, 2);
    u64 v6 = At<u64>(G_71013BE160, 0);
    u64 v7 = At<u64>(G_71013BE160, 0x8);
    v4f t22 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t14, vdupq_n_f32(0), 0), 0), t20, 2);
    v4f t23 = vminq_f32(t21, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v6), vcreate_u64(v7))));
    u64 v8 = At<u64>(G_71013BE2E0, 0);
    u64 v9 = At<u64>(G_71013BE2E0, 0x8);
    u64 t24 = (u64)((u64)(u64)((loc48 + 0xEB8)) | 0x8ull);
    v4f t25 = vmaxq_f32(t21, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v8), vcreate_u64(v9))));
    At<f64>(loc48, 0xEB8) = vgetq_lane_f64(vreinterpretq_f64_f32(t23), 0);
    At<f32>((void*)t24, 0x0) = vgetq_lane_f32(t23, 2);
    v4f t26 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t14, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    f32 t27 = r0 + t2;
    f32 t28 = t2 - r0;
    At<f64>(loc48, 0xEC4) = vgetq_lane_f64(vreinterpretq_f64_f32(t25), 0);
    v4f t29 = vextq_f32(t25, t25, 2);
    v4f t30 = vcombine_f32(vget_low_f32(vmaxq_f32(t25, t17)), vdup_n_f32(0));
    u64 v10 = At<u64>(loc48, 0xEB8);
    u64 v11 = At<u64>(loc48, 0xEC0);
    At<f64>(loc48, 0xEC4) = vgetq_lane_f64(vreinterpretq_f64_f32(t30), 0);
    v4f t31 = vsetq_lane_f32(0.0f, t29, 1);
    v4f t32 = vcombine_f32(vget_low_f32(vmaxq_f32(t31, t26)), vdup_n_f32(0));
    v4f t33 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))), t22);
    At<f64>(loc48, 0xEB8) = vgetq_lane_f64(vreinterpretq_f64_f32(t33), 0);
    At<f32>((void*)t24, 0x0) = vgetq_lane_f32(t33, 2);
    f32 t34 = r0 + t4;
    f32 t35 = r0 + t9;
    f32 t36 = t4 - r0;
    f32 t37 = t9 - r0;
    u64 v12 = At<u64>(loc48, 0xEB8);
    u64 v13 = At<u64>(loc48, 0xEC0);
    v4f t38 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t34, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    v4f t39 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t27, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t34, vdupq_n_f32(0), 0), 1);
    v4f t40 = vcombine_f32(vget_low_f32(vmaxq_f32(t30, t39)), vdup_n_f32(0));
    v4f t41 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t27, vdupq_n_f32(0), 0), 0), t38, 1);
    At<f64>(loc48, 0xEC4) = vgetq_lane_f64(vreinterpretq_f64_f32(t40), 0);
    v4f t42 = vsetq_lane_f32(0.0f, t32, 1);
    v4f t43 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t35, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    v4f t44 = vcombine_f32(vget_low_f32(vmaxq_f32(t42, t43)), vdup_n_f32(0));
    v4f t45 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t36, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    v4f t46 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t28, vdupq_n_f32(0), 0), 0), t45, 1);
    v4f t47 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t28, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t36, vdupq_n_f32(0), 0), 1);
    v4f t48 = vcombine_f32(vget_low_f32(vmaxq_f32(t40, t47)), vdup_n_f32(0));
    v4f t49 = vsetq_lane_f32(0.0f, t44, 1);
    v4f t50 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t35, vdupq_n_f32(0), 0), 0), t41, 2);
    v4f t51 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t37, vdupq_n_f32(0), 0), 0), t46, 2);
    v4f t52 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t49), 0), vreinterpretq_u64_f32(t40), 1));
    v4f t53 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), t50);
    At<f64>(loc48, 0xEB8) = vgetq_lane_f64(vreinterpretq_f64_f32(t53), 0);
    At<f32>((void*)t24, 0x0) = vgetq_lane_f32(t53, 2);
    u64 v14 = At<u64>(loc48, 0xEB8);
    u64 v15 = At<u64>(loc48, 0xEC0);
    At<f64>(loc48, 0xEC4) = vgetq_lane_f64(vreinterpretq_f64_f32(t48), 0);
    v4f t54 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v14), vcreate_u64(v15))), t51);
    At<f32>((void*)t24, 0x0) = vgetq_lane_f32(t54, 2);
    v4f t55 = vmaxq_f32(t52, t51);
    u64 v16 = At<u64>(a1, 0x6F02B8);
    At<f64>(loc48, 0xEB8) = vgetq_lane_f64(vreinterpretq_f64_f32(t54), 0);
    At<f32>(loc48, 0xECC) = vgetq_lane_f32(t55, 2);
    u64 m6;
    if (v16 == 0) {
        Fn_710017316C((u64)(u64)a1);  // cold
        u64 v17 = At<u64>(loc4, 0x34);  // cold
        u64 v18 = At<u64>((void*)v17, 0x20);  // cold
        m6 = v18;  // cold
    } else {
        m6 = v16;
    }
    u64 v19 = self->mUnk18;
    At<u32>(loc48, 0x0) = 0xFFFFFFFF;
    Fn_71001E1E60((u8*)m6 + 0x1E190, (loc48 + 0xEB8), (loc48 + 0x0), v19, (loc48 + 0xCB4));
    f32 v20 = At<f32>(a2, 0x0);
    f32 v21 = At<f32>(a2, 0x4);
    f32 v22 = At<f32>(G_71013BE640, 0);
    f32 v23 = At<f32>(a2, 0x8);
    At<void*>(loc48, 0xC90) = a1;
    At<void*>(loc48, 0xC98) = (loc48 + 0xCB4);
    At<void*>(loc48, 0xCA0) = self;
    At<void*>(loc48, 0xCA8) = a2;
    f32 t56 = f0 + v22;
    f32 t57 = t56 * 0.0f;
    f32 t58 = t56 + v21;
    f32 t59 = v21 - t56;
    f32 t60 = t57 + v20;
    f32 t61 = t57 + v23;
    f32 t62 = v20 - t57;
    At<f32>(loc48, 0xC88) = t58;
    At<f32>(loc48, 0xC7C) = t59;
    At<f32>(loc48, 0xC84) = t60;
    f32 t63 = v23 - t57;
    At<f32>(loc48, 0xC8C) = t61;
    At<f32>(loc48, 0xC78) = t62;
    At<f32>(loc48, 0xC80) = t63;
    Fn_Init4AFB54((loc48 + 0xC68), (loc48 + 0xC90), (loc48 + 0xC84), (loc48 + 0xEDC));
    Fn_Init4AFB54((loc48 + 0xC58), (loc48 + 0xC90), a2, (loc48 + 0xEDC));
    Fn_Init4AFB54((loc48 + 0xC48), (loc48 + 0xC90), (loc48 + 0xC78), (loc48 + 0xEDC));
    u32 v24 = (u32)At<u8>(loc48, 0xC74);
    v4f t64 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    At<u64>(loc4, 0x1C) = vgetq_lane_u64(vreinterpretq_u64_f32(t64), 0);
    At<u64>(loc4, 0x24) = vgetq_lane_u64(vreinterpretq_u64_f32(t64), 1);
    f32 m68;
    f32 m65;
    if (v24 == 0) {
        u32 v25 = (u32)At<u8>(loc48, 0xC64);  // warm 1
        f32 t65 = (v25 == 0x0u) ? 0.5f : 1.0f;  // warm 1
        m68 = t65;  // warm 1
        m65 = 1.0f;  // warm 1
    } else {
        u32 v26 = (u32)At<u8>(loc48, 0xC54);
        f32 m61;
        f32 m58;
        if (v26 == 0) {
            u32 v27 = (u32)At<u8>(loc48, 0xC64);  // warm 1
            f32 t66 = (v27 == 0x0u) ? 0.5f : 1.0f;  // warm 1
            m61 = t66;  // warm 1
            m58 = -1.0f;  // warm 1
        } else {
            f32 v28 = At<f32>(loc48, 0xC68);
            f32 v29 = At<f32>(a2, 0x0);
            f32 v30 = At<f32>(a2, 0x4);
            f32 t67 = v28 - v29;
            f32 v31 = At<f32>(loc48, 0xC48);
            f32 v32 = At<f32>(loc48, 0xC4C);
            f32 v33 = At<f32>(loc48, 0xC6C);
            f32 v34 = At<f32>(loc48, 0xC70);
            f32 t68 = v31 - v29;
            f32 t69 = v32 - v30;
            f32 t70 = v33 - v30;
            f32 t71 = t70 * t70;
            f32 v35 = At<f32>(a2, 0x8);
            f32 v36 = At<f32>(loc48, 0xC50);
            f32 t72 = v34 - v35;
            f32 t73 = v36 - v35;
            f32 t74 = __builtin_elementwise_fma(t67, t67, t71);
            f32 t75 = t69 * t69;
            f32 t76 = __builtin_elementwise_fma(t68, t68, t75);
            u32 v37 = (u32)At<u8>(loc48, 0xC64);
            f32 t77 = __builtin_elementwise_fma(t72, t72, t74);
            f32 t78 = __builtin_elementwise_fma(t73, t73, t76);
            f32 m54;
            f32 m47;
            if (t77 > t78) {
                f32 m24;  // warm 1
                if (v37 == 0) {  // warm 1
                    m24 = 0.0f;  // warm 1
                } else {
                    f32 t79 = t67 * t67;  // warm 1
                    f32 t80 = __builtin_elementwise_fma(t70, t70, t79);  // warm 1
                    f32 t81 = __builtin_elementwise_fma(t72, t72, t80);  // warm 1
                    f32 m7;  // warm 1
                    if (!(t81 > 0.0f)) {  // warm 1
                        m7 = 0.0f;  // warm 1
                    } else {
                        f64 v38 = At<f64>(G_71013BF2E0, 0);  // warm 1
                        v4f t82 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t81, vdupq_n_f32(0), 0), 0), t64, 0);  // warm 1
                        v4f t83 = vcombine_f32(vget_low_f32(vmaxq_f32(t82, vreinterpretq_f32_f64(vsetq_lane_f64(v38, vdupq_n_f64(0), 0)))), vdup_n_f32(0));  // warm 1
                        v4f t84 = vcombine_f32(vrsqrte_f32(vget_low_f32(t83)), vdup_n_f32(0));  // warm 1
                        v4f t85 = vcombine_f32(vmul_f32(vget_low_f32(t84), vget_low_f32(t84)), vdup_n_f32(0));  // warm 1
                        v4f t86 = vcombine_f32(vrsqrts_f32(vget_low_f32(t83), vget_low_f32(t85)), vdup_n_f32(0));  // warm 1
                        v4f t87 = vcombine_f32(vmul_f32(vget_low_f32(t84), vget_low_f32(t86)), vdup_n_f32(0));  // warm 1
                        v4f t88 = vcombine_f32(vmul_f32(vget_low_f32(t87), vget_low_f32(t87)), vdup_n_f32(0));  // warm 1
                        v4f t89 = vcombine_f32(vrsqrts_f32(vget_low_f32(t83), vget_low_f32(t88)), vdup_n_f32(0));  // warm 1
                        v4f t90 = vcombine_f32(vmul_f32(vget_low_f32(t87), vget_low_f32(t89)), vdup_n_f32(0));  // warm 1
                        f32 t91 = t81 * vgetq_lane_f32(t90, 0);  // warm 1
                        m7 = t91;  // warm 1
                    }
                    f32 v39 = At<f32>(loc48, 0xC58);  // warm 1
                    f32 t92 = v39 - v29;  // warm 1
                    f32 v40 = At<f32>(loc48, 0xC5C);  // warm 1
                    f32 v41 = At<f32>(loc48, 0xC60);  // warm 1
                    f32 t93 = v40 - v30;  // warm 1
                    f32 t94 = v41 - v35;  // warm 1
                    f32 t95 = t92 * t92;  // warm 1
                    f32 t96 = __builtin_elementwise_fma(t93, t93, t95);  // warm 1
                    f32 t97 = __builtin_elementwise_fma(t94, t94, t96);  // warm 1
                    f32 m12;  // warm 1
                    if (!(t97 > 0.0f)) {  // warm 1
                        m12 = 0.0f;  // warm 1
                    } else {
                        f64 v42 = At<f64>(G_71013BF2E0, 0);  // warm 1
                        v4f t98 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t97, vdupq_n_f32(0), 0), 0), t64, 0);  // warm 1
                        v4f t99 = vcombine_f32(vget_low_f32(vmaxq_f32(t98, vreinterpretq_f32_f64(vsetq_lane_f64(v42, vdupq_n_f64(0), 0)))), vdup_n_f32(0));  // warm 1
                        v4f t100 = vcombine_f32(vrsqrte_f32(vget_low_f32(t99)), vdup_n_f32(0));  // warm 1
                        v4f t101 = vcombine_f32(vmul_f32(vget_low_f32(t100), vget_low_f32(t100)), vdup_n_f32(0));  // warm 1
                        v4f t102 = vcombine_f32(vrsqrts_f32(vget_low_f32(t99), vget_low_f32(t101)), vdup_n_f32(0));  // warm 1
                        v4f t103 = vcombine_f32(vmul_f32(vget_low_f32(t100), vget_low_f32(t102)), vdup_n_f32(0));  // warm 1
                        v4f t104 = vcombine_f32(vmul_f32(vget_low_f32(t103), vget_low_f32(t103)), vdup_n_f32(0));  // warm 1
                        v4f t105 = vcombine_f32(vrsqrts_f32(vget_low_f32(t99), vget_low_f32(t104)), vdup_n_f32(0));  // warm 1
                        v4f t106 = vcombine_f32(vmul_f32(vget_low_f32(t103), vget_low_f32(t105)), vdup_n_f32(0));  // warm 1
                        f32 t107 = t97 * vgetq_lane_f32(t106, 0);  // warm 1
                        m12 = t107;  // warm 1
                    }
                    f32 t108 = m7 - m12;  // warm 1
                    f32 v43 = At<f32>(G_71013BEEAC, 0);  // warm 1
                    f32 t109 = (t108 >= 0.0f) ? m7 : m12;  // warm 1
                    f32 t110 = __builtin_fabsf(t109);  // warm 1
                    f32 m15;  // warm 1
                    if (t110 < v43) {  // warm 1
                        m15 = 0.0f;  // warm 1
                    } else {
                        f32 t111 = (t108 >= 0.0f) ? m12 : m7;  // warm 1
                        f32 t112 = t111 / t109;  // warm 1
                        f32 t113 = 1.0f - t112;  // warm 1
                        f32 t114 = -(t113);  // warm 1
                        f32 t115 = (m7 > m12) ? t113 : t114;  // warm 1
                        f32 t116 = __builtin_elementwise_fma(t115, 0.5f, 0.5f);  // warm 1
                        m15 = t116;  // warm 1
                    }
                    m24 = m15;  // warm 1
                }
                m54 = m24;  // warm 1
                m47 = 1.0f;  // warm 1
            } else {
                f32 m43;
                if (v37 == 0) {
                    m43 = 0.0f;
                } else {
                    f32 t117 = t68 * t68;
                    f32 t118 = __builtin_elementwise_fma(t69, t69, t117);
                    f32 t119 = __builtin_elementwise_fma(t73, t73, t118);
                    f32 m26;
                    if (!(t119 > 0.0f)) {
                        m26 = 0.0f;
                    } else {
                        f64 v44 = At<f64>(G_71013BF2E0, 0);
                        v4f t120 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t119, vdupq_n_f32(0), 0), 0), t64, 0);
                        v4f t121 = vcombine_f32(vget_low_f32(vmaxq_f32(t120, vreinterpretq_f32_f64(vsetq_lane_f64(v44, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t122 = vcombine_f32(vrsqrte_f32(vget_low_f32(t121)), vdup_n_f32(0));
                        v4f t123 = vcombine_f32(vmul_f32(vget_low_f32(t122), vget_low_f32(t122)), vdup_n_f32(0));
                        v4f t124 = vcombine_f32(vrsqrts_f32(vget_low_f32(t121), vget_low_f32(t123)), vdup_n_f32(0));
                        v4f t125 = vcombine_f32(vmul_f32(vget_low_f32(t122), vget_low_f32(t124)), vdup_n_f32(0));
                        v4f t126 = vcombine_f32(vmul_f32(vget_low_f32(t125), vget_low_f32(t125)), vdup_n_f32(0));
                        v4f t127 = vcombine_f32(vrsqrts_f32(vget_low_f32(t121), vget_low_f32(t126)), vdup_n_f32(0));
                        v4f t128 = vcombine_f32(vmul_f32(vget_low_f32(t125), vget_low_f32(t127)), vdup_n_f32(0));
                        f32 t129 = t119 * vgetq_lane_f32(t128, 0);
                        m26 = t129;
                    }
                    f32 v45 = At<f32>(loc48, 0xC58);
                    f32 t130 = v45 - v29;
                    f32 v46 = At<f32>(loc48, 0xC5C);
                    f32 v47 = At<f32>(loc48, 0xC60);
                    f32 t131 = v46 - v30;
                    f32 t132 = v47 - v35;
                    f32 t133 = t130 * t130;
                    f32 t134 = __builtin_elementwise_fma(t131, t131, t133);
                    f32 t135 = __builtin_elementwise_fma(t132, t132, t134);
                    f32 m31;
                    if (!(t135 > 0.0f)) {
                        m31 = 0.0f;
                    } else {
                        f64 v48 = At<f64>(G_71013BF2E0, 0);
                        v4f t136 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t135, vdupq_n_f32(0), 0), 0), t64, 0);
                        v4f t137 = vcombine_f32(vget_low_f32(vmaxq_f32(t136, vreinterpretq_f32_f64(vsetq_lane_f64(v48, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t138 = vcombine_f32(vrsqrte_f32(vget_low_f32(t137)), vdup_n_f32(0));
                        v4f t139 = vcombine_f32(vmul_f32(vget_low_f32(t138), vget_low_f32(t138)), vdup_n_f32(0));
                        v4f t140 = vcombine_f32(vrsqrts_f32(vget_low_f32(t137), vget_low_f32(t139)), vdup_n_f32(0));
                        v4f t141 = vcombine_f32(vmul_f32(vget_low_f32(t138), vget_low_f32(t140)), vdup_n_f32(0));
                        v4f t142 = vcombine_f32(vmul_f32(vget_low_f32(t141), vget_low_f32(t141)), vdup_n_f32(0));
                        v4f t143 = vcombine_f32(vrsqrts_f32(vget_low_f32(t137), vget_low_f32(t142)), vdup_n_f32(0));
                        v4f t144 = vcombine_f32(vmul_f32(vget_low_f32(t141), vget_low_f32(t143)), vdup_n_f32(0));
                        f32 t145 = t135 * vgetq_lane_f32(t144, 0);
                        m31 = t145;
                    }
                    f32 t146 = m26 - m31;
                    f32 v49 = At<f32>(G_71013BEEAC, 0);
                    f32 t147 = (t146 >= 0.0f) ? m26 : m31;
                    f32 t148 = __builtin_fabsf(t147);
                    f32 m34;
                    if (t148 < v49) {
                        m34 = 0.0f;
                    } else {
                        f32 t149 = (t146 >= 0.0f) ? m31 : m26;
                        f32 t150 = t149 / t147;
                        f32 t151 = 1.0f - t150;
                        f32 t152 = -(t151);
                        f32 t153 = (m26 > m31) ? t151 : t152;
                        f32 t154 = __builtin_elementwise_fma(t153, 0.5f, 0.5f);
                        m34 = t154;
                    }
                    m43 = m34;
                }
                m54 = m43;
                m47 = -1.0f;
            }
            m61 = m54;
            m58 = m47;
        }
        m68 = m61;
        m65 = m58;
    }
    u64 v50 = At<u64>(loc4, 0x34);
    u64 v51 = At<u64>((void*)v50, 0x0);
    u64 v52 = At<u64>((void*)v51, 0x8);
    f32 r6 = Fn_Owner4AE348_NearCornerDistance(v52, a1, a4);
    f32 t155 = 0.5f - m68;
    f32 t156 = r6 * 0.5f;
    f32 v53 = At<f32>(G_71013BEC88, 0);
    At<f32>(loc4, 0x40) = r6;
    u64 v54 = self->mUnk28;
    f32 t157 = t156 * v53;
    f32 t158 = (t155 >= 0.0f) ? 0.5f : m68;
    f32 t159 = t158 + -0.5f;
    f32 t160 = t158 + -1.0f;
    f32 v55 = At<f32>(a2, 0x8);
    f32 t161 = t159 + t159;
    f32 t162 = t157 - t156;
    f32 t163 = (t160 >= 0.0f) ? 1.0f : t161;
    f32 t164 = __builtin_elementwise_fma(t162, t163, t156);
    f32 t165 = t156 - t164;
    f32 v56 = At<f32>(a2, 0x0);
    f32 v57 = At<f32>(a2, 0x4);
    f32 t166 = __builtin_elementwise_fma(m68, t165, t164);
    f32 t167 = m65 * t166;
    f32 t168 = t167 * 0.0f;
    f32 t169 = v57 + t167;
    f32 t170 = v56 + t168;
    f32 t171 = v55 + t168;
    At<f32>(loc48, 0xC40) = t169;
    At<f32>(loc48, 0xC3C) = t170;
    At<f32>(loc48, 0xC44) = t171;
    Fn_71004AFE90((loc48 + 0xC2C), (u64)(u64)a1, (loc48 + 0xC3C), (loc48 + 0xEDC), (loc48 + 0xCB4), v54, t164);
    u64 v58 = At<u64>(a2, 0x0);
    At<u64>(loc48, 0xC20) = v58;
    f32 v59 = At<f32>(loc48, 0xC2C);
    u32 v60 = At<u32>(a2, 0x8);
    u32 v61 = (u32)At<u8>(loc48, 0xC38);
    At<u32>(loc48, 0xC28) = v60;
    u64 m137;
    f32 m130;
    f32 m132;
    f32 m133;
    u64 m136;
    if (v61 == 0) {
        f32 v62 = At<f32>(loc48, 0xC34);  // warm 1
        f32 v63 = At<f32>(loc48, 0xC30);  // warm 1
        f32 v64 = At<f32>(loc48, 0xEE0);  // warm 1
        f32 v65 = At<f32>(loc48, 0xEE4);  // warm 1
        f32 v66 = At<f32>(loc48, 0xEDC);  // warm 1
        At<u64>(loc4, 0xC) = a5;  // warm 1
        At<void*>(loc4, 0x14) = a1;  // warm 1
        f32 t172 = (v61 == 0x0u) ? v65 : v62;  // warm 1
        f32 t173 = (v61 == 0x0u) ? v64 : v63;  // warm 1
        f32 t174 = (v61 == 0x0u) ? v66 : v59;  // warm 1
        f32 v67 = At<f32>(G_71013BE8C0, 0);  // warm 1
        f32 v68 = At<f32>(G_71013BEABC, 0);  // warm 1
        f32 t175 = t172 - t171;  // warm 1
        f32 t176 = t174 - t170;  // warm 1
        f32 t177 = t173 - t169;  // warm 1
        At<f32>(loc4, 0x4) = v64;  // warm 1
        At<f32>(loc4, 0x8) = v65;  // warm 1
        At<f32>(loc4, 0x0) = v66;  // warm 1
        At<f32>(loc4, 0x1C) = t176;  // warm 1
        f32 l0 = t176;  // warm 1
        f32 l1 = 1.0f;  // warm 1
        for (;;) {  // warm 1
            f32 v69 = At<f32>(loc4, 0x1C);  // warm 1
            f32 t178 = t177 * l1;  // warm 1
            f32 t179 = t175 * l1;  // warm 1
            At<u64>(loc48, 0xBFC) = 0xFFFFFFFFFFFFFFFF;  // warm 1
            u32 v70 = At<u32>(G_71013CB294, 0);  // warm 1
            f32 v71 = At<f32>(loc4, 0x40);  // warm 1
            At<u64>(loc48, 0xBE8) = 0xFFFFFFFFFFFFFFFF;  // warm 1
            At<void*>(loc48, 0xBE0) = G_710179FBD0;  // warm 1
            At<u32>(loc48, 0xC14) = 0x0;  // warm 1
            At<u8>(loc48, 0xC18) = 0x0;  // warm 1
            f32 t180 = v69 * l1;  // warm 1
            f32 t181 = t169 + t178;  // warm 1
            f32 t182 = t171 + t179;  // warm 1
            At<u32>(loc48, 0xBF0) = v70;  // warm 1
            At<u32>(loc48, 0xBF4) = v70;  // warm 1
            f32 t183 = t170 + t180;  // warm 1
            At<f32>(loc48, 0xC24) = t181;  // warm 1
            At<u32>(loc48, 0xBF8) = v70;  // warm 1
            At<f32>(loc48, 0xC28) = t182;  // warm 1
            At<f32>(loc48, 0xC10) = v71;  // warm 1
            At<u32>(loc48, 0x0) = 0x0;  // warm 1
            At<u8>(loc48, 0x4) = 0x0;  // warm 1
            At<u32>(loc48, 0x8) = 0x0;  // warm 1
            At<void*>(loc48, 0x40) = (loc48 + 0xC);  // warm 1
            At<u32>(loc48, 0x48) = 0x0;  // warm 1
            At<u8>(loc48, 0x4C) = 0x0;  // warm 1
            At<u32>(loc48, 0x50) = 0x0;  // warm 1
            At<void*>(loc48, 0x968) = (loc48 + 0x54);  // warm 1
            At<u32>(loc48, 0x970) = 0x0;  // warm 1
            At<u8>(loc48, 0x974) = 0x0;  // warm 1
            At<u32>(loc48, 0x978) = 0x0;  // warm 1
            At<void*>(loc48, 0xBD0) = (loc48 + 0x97C);  // warm 1
            At<f32>(loc48, 0xC20) = t183;  // warm 1
            u64 v72 = At<u64>(loc48, 0xC20);  // warm 1
            At<u64>(loc48, 0xC04) = v72;  // warm 1
            u32 v73 = At<u32>(loc48, 0xC28);  // warm 1
            At<u32>(loc48, 0xC0C) = v73;  // warm 1
            u64 v74 = At<u64>(loc4, 0x34);  // warm 1
            u64 v75 = At<u64>((void*)v74, 0x20);  // warm 1
            At<u64>(loc48, 0x30) = 0x0;  // warm 1
            At<u64>(loc48, 0x38) = 0x0;  // warm 1
            At<u32>(loc48, 0xBD8) = 0xFFFFFFFF;  // warm 1
            At<u64>(loc48, 0x958) = 0x0;  // warm 1
            At<u64>(loc48, 0x960) = 0x0;  // warm 1
            At<u64>(loc48, 0xBC0) = 0x0;  // warm 1
            At<u64>(loc48, 0xBC8) = 0x0;  // warm 1
            u64 m74;  // warm 1
            if (v75 == 0) {  // warm 1
                u64 v76 = At<u64>(loc4, 0x14);  // warm 1
                Fn_710017316C(v76);  // warm 1
                u64 v77 = At<u64>(loc4, 0x34);  // warm 1
                u64 v78 = At<u64>((void*)v77, 0x20);  // warm 1
                m74 = v78;  // warm 1
            } else {
                m74 = v75;  // warm 1
            }
            u64 v79 = self->mUnk28;  // warm 1
            u64 r9 = Fn_71004AF900(m74, (loc48 + 0xBE0), G_71013C0168, (loc48 + 0xCB4), v79);  // warm 1
            u64 v80 = At<u64>(loc48, 0xBC8);  // warm 1
            if (v80 != 0) {  // warm 1
                u64 v81 = At<u64>(G_710182C348, 0x10);  // warm 1
                u64 v82 = At<u64>(G_710182C348, 0);  // warm 1
                u64 t184 = (u64)(v80 - v82);  // warm 1
                u64 t185 = (u64)(t184 >> 17);  // warm 1
                u64 t186 = (u64)(t185 & 0x7FFFFFFFFFF8ull);  // warm 1
                u64 t187 = (u64)((u8*)v81) + t186;  // warm 1
                u64 v83 = At<u64>((void*)t187, 0x0);  // warm 1
                u64 v84 = At<u64>(G_710182C348, 0x20);  // warm 1
                u64 t188 = (u64)((v83 == 0x0ull) ? v84 : v83);  // warm 1
                if (!(t188 == 0)) {  // warm 1
                    u64 v85 = At<u64>((void*)t188, 0x0);  // warm 1
                    u64 v86 = At<u64>((void*)v85, 0x30);  // warm 1
                    ((void (*)(u64, u64))v86)(t188, v80);  // warm 1
                }
            }
            u64 v87 = At<u64>(loc48, 0x960);  // warm 1
            if (v87 != 0) {  // warm 1
                u64 v88 = At<u64>(G_710182C348, 0x10);  // warm 1
                u64 v89 = At<u64>(G_710182C348, 0);  // warm 1
                u64 t189 = (u64)(v87 - v89);  // warm 1
                u64 t190 = (u64)(t189 >> 17);  // warm 1
                u64 t191 = (u64)(t190 & 0x7FFFFFFFFFF8ull);  // warm 1
                u64 t192 = (u64)((u8*)v88) + t191;  // warm 1
                u64 v90 = At<u64>((void*)t192, 0x0);  // warm 1
                u64 v91 = At<u64>(G_710182C348, 0x20);  // warm 1
                u64 t193 = (u64)((v90 == 0x0ull) ? v91 : v90);  // warm 1
                if (!(t193 == 0)) {  // warm 1
                    u64 v92 = At<u64>((void*)t193, 0x0);  // warm 1
                    u64 v93 = At<u64>((void*)v92, 0x30);  // warm 1
                    ((void (*)(u64, u64))v93)(t193, v87);  // warm 1
                }
            }
            u64 v94 = At<u64>(loc48, 0x38);  // warm 1
            if (v94 != 0) {  // warm 1
                u64 v95 = At<u64>(G_710182C348, 0x10);  // warm 1
                u64 v96 = At<u64>(G_710182C348, 0);  // warm 1
                u64 t194 = (u64)(v94 - v96);  // warm 1
                u64 t195 = (u64)(t194 >> 17);  // warm 1
                u64 t196 = (u64)(t195 & 0x7FFFFFFFFFF8ull);  // warm 1
                u64 t197 = (u64)((u8*)v95) + t196;  // warm 1
                u64 v97 = At<u64>((void*)t197, 0x0);  // warm 1
                u64 v98 = At<u64>(G_710182C348, 0x20);  // warm 1
                u64 t198 = (u64)((v97 == 0x0ull) ? v98 : v97);  // warm 1
                if (!(t198 == 0)) {  // warm 1
                    u64 v99 = At<u64>((void*)t198, 0x0);  // warm 1
                    u64 v100 = At<u64>((void*)v99, 0x30);  // warm 1
                    ((void (*)(u64, u64))v100)(t198, v94);  // warm 1
                }
            }
            f32 t199 = l1 + v67;  // warm 1
            u32 t200 = (u32)((t199 >= v68) ? 1 : 0);  // warm 1
            u32 t201 = (u32)((u32)r9 & t200);  // warm 1
            if (((t201 >> 0) & 1) != 0) {  // warm 1
                l1 = t199;  // warm 1
                continue;
            } else {
                break;
            }
        }
        f32 v101 = At<f32>(loc4, 0x4);  // warm 1
        f32 v102 = At<f32>(loc4, 0x8);  // warm 1
        f32 v103 = At<f32>(loc4, 0x0);  // warm 1
        u64 v104 = At<u64>(loc4, 0xC);  // warm 1
        u64 v105 = At<u64>(loc4, 0x14);  // warm 1
        m137 = v105;  // warm 1
        m130 = v103;  // warm 1
        m132 = v102;  // warm 1
        m133 = v101;  // warm 1
        m136 = v104;  // warm 1
    } else {
        f32 v106 = At<f32>(loc48, 0xC30);
        f32 t202 = v59 - t170;
        f32 t203 = v106 - t169;
        f32 v107 = At<f32>(loc48, 0xC34);
        f32 t204 = v107 - t171;
        f32 t205 = t202 * t202;
        f32 t206 = __builtin_elementwise_fma(t203, t203, t205);
        f32 t207 = __builtin_elementwise_fma(t204, t204, t206);
        f32 m95;
        if (!(t207 > 0.0f)) {
            m95 = 0.0f;
        } else {
            u64 v108 = At<u64>(loc4, 0x1C);
            u64 v109 = At<u64>(loc4, 0x24);
            f64 v110 = At<f64>(G_71013BF2E0, 0);
            v4f t208 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t207, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v108), vcreate_u64(v109))), 0);
            v4f t209 = vcombine_f32(vget_low_f32(vmaxq_f32(t208, vreinterpretq_f32_f64(vsetq_lane_f64(v110, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t210 = vcombine_f32(vrsqrte_f32(vget_low_f32(t209)), vdup_n_f32(0));
            v4f t211 = vcombine_f32(vmul_f32(vget_low_f32(t210), vget_low_f32(t210)), vdup_n_f32(0));
            v4f t212 = vcombine_f32(vrsqrts_f32(vget_low_f32(t209), vget_low_f32(t211)), vdup_n_f32(0));
            v4f t213 = vcombine_f32(vmul_f32(vget_low_f32(t210), vget_low_f32(t212)), vdup_n_f32(0));
            v4f t214 = vcombine_f32(vmul_f32(vget_low_f32(t213), vget_low_f32(t213)), vdup_n_f32(0));
            v4f t215 = vcombine_f32(vrsqrts_f32(vget_low_f32(t209), vget_low_f32(t214)), vdup_n_f32(0));
            v4f t216 = vcombine_f32(vmul_f32(vget_low_f32(t213), vget_low_f32(t215)), vdup_n_f32(0));
            f32 t217 = t207 * vgetq_lane_f32(t216, 0);
            m95 = t217;
        }
        f32 v111 = At<f32>(loc4, 0x40);
        f32 t218 = v111 + f0;
        u64 m126;
        f32 m119;
        f32 m121;
        f32 m122;
        u64 m125;
        if (!(m95 >= t218)) {
            f32 v112 = At<f32>(loc48, 0xEE0);  // warm 1
            f32 v113 = At<f32>(loc48, 0xEE4);  // warm 1
            f32 v114 = At<f32>(loc48, 0xEDC);  // warm 1
            m126 = (u64)(u64)a1;  // warm 1
            m119 = v114;  // warm 1
            m121 = v113;  // warm 1
            m122 = v112;  // warm 1
            m125 = a5;  // warm 1
        } else {
            f32 v115 = At<f32>(loc48, 0xEE0);
            f32 v116 = At<f32>(loc48, 0xEE4);
            f32 v117 = At<f32>(loc48, 0xEDC);
            At<u64>(loc4, 0xC) = a5;
            At<void*>(loc4, 0x14) = a1;
            f32 t219 = (v61 == 0x0u) ? v116 : v107;
            f32 t220 = (v61 == 0x0u) ? v115 : v106;
            f32 t221 = (v61 == 0x0u) ? v117 : v59;
            f32 v118 = At<f32>(G_71013BE8C0, 0);
            f32 v119 = At<f32>(G_71013BEABC, 0);
            f32 t222 = t219 - t171;
            f32 t223 = t221 - t170;
            f32 t224 = t220 - t169;
            At<f32>(loc4, 0x4) = v115;
            At<f32>(loc4, 0x8) = v116;
            At<f32>(loc4, 0x0) = v117;
            At<f32>(loc4, 0x1C) = t223;
            f32 l2 = t223;
            f32 l3 = 1.0f;
            for (;;) {
                f32 v120 = At<f32>(loc4, 0x1C);
                f32 t225 = t224 * l3;
                f32 t226 = t222 * l3;
                At<u64>(loc48, 0xBFC) = 0xFFFFFFFFFFFFFFFF;
                u32 v121 = At<u32>(G_71013CB294, 0);
                f32 v122 = At<f32>(loc4, 0x40);
                At<u64>(loc48, 0xBE8) = 0xFFFFFFFFFFFFFFFF;
                At<void*>(loc48, 0xBE0) = G_710179FBD0;
                At<u32>(loc48, 0xC14) = 0x0;
                At<u8>(loc48, 0xC18) = 0x0;
                f32 t227 = v120 * l3;
                f32 t228 = t169 + t225;
                f32 t229 = t171 + t226;
                At<u32>(loc48, 0xBF0) = v121;
                At<u32>(loc48, 0xBF4) = v121;
                f32 t230 = t170 + t227;
                At<f32>(loc48, 0xC24) = t228;
                At<u32>(loc48, 0xBF8) = v121;
                At<f32>(loc48, 0xC28) = t229;
                At<f32>(loc48, 0xC10) = v122;
                At<u32>(loc48, 0x0) = 0x0;
                At<u8>(loc48, 0x4) = 0x0;
                At<u32>(loc48, 0x8) = 0x0;
                At<void*>(loc48, 0x40) = (loc48 + 0xC);
                At<u32>(loc48, 0x48) = 0x0;
                At<u8>(loc48, 0x4C) = 0x0;
                At<u32>(loc48, 0x50) = 0x0;
                At<void*>(loc48, 0x968) = (loc48 + 0x54);
                At<u32>(loc48, 0x970) = 0x0;
                At<u8>(loc48, 0x974) = 0x0;
                At<u32>(loc48, 0x978) = 0x0;
                At<void*>(loc48, 0xBD0) = (loc48 + 0x97C);
                At<f32>(loc48, 0xC20) = t230;
                u64 v123 = At<u64>(loc48, 0xC20);
                At<u64>(loc48, 0xC04) = v123;
                u32 v124 = At<u32>(loc48, 0xC28);
                At<u32>(loc48, 0xC0C) = v124;
                u64 v125 = At<u64>(loc4, 0x34);
                u64 v126 = At<u64>((void*)v125, 0x20);
                At<u64>(loc48, 0x30) = 0x0;
                At<u64>(loc48, 0x38) = 0x0;
                At<u32>(loc48, 0xBD8) = 0xFFFFFFFF;
                At<u64>(loc48, 0x958) = 0x0;
                At<u64>(loc48, 0x960) = 0x0;
                At<u64>(loc48, 0xBC0) = 0x0;
                At<u64>(loc48, 0xBC8) = 0x0;
                u64 m100;
                if (v126 == 0) {
                    u64 v127 = At<u64>(loc4, 0x14);  // warm 1
                    Fn_710017316C(v127);  // warm 1
                    u64 v128 = At<u64>(loc4, 0x34);  // warm 1
                    u64 v129 = At<u64>((void*)v128, 0x20);  // warm 1
                    m100 = v129;  // warm 1
                } else {
                    m100 = v126;
                }
                u64 v130 = self->mUnk28;
                u64 r14 = Fn_71004AF900(m100, (loc48 + 0xBE0), G_71013C0168, (loc48 + 0xCB4), v130);
                u64 v131 = At<u64>(loc48, 0xBC8);
                if (v131 != 0) {
                    u64 v132 = At<u64>(G_710182C348, 0x10);
                    u64 v133 = At<u64>(G_710182C348, 0);
                    u64 t231 = (u64)(v131 - v133);
                    u64 t232 = (u64)(t231 >> 17);
                    u64 t233 = (u64)(t232 & 0x7FFFFFFFFFF8ull);
                    u64 t234 = (u64)((u8*)v132) + t233;
                    u64 v134 = At<u64>((void*)t234, 0x0);
                    u64 v135 = At<u64>(G_710182C348, 0x20);
                    u64 t235 = (u64)((v134 == 0x0ull) ? v135 : v134);
                    if (!(t235 == 0)) {
                        u64 v136 = At<u64>((void*)t235, 0x0);
                        u64 v137 = At<u64>((void*)v136, 0x30);
                        ((void (*)(u64, u64))v137)(t235, v131);
                    }
                }
                u64 v138 = At<u64>(loc48, 0x960);
                if (v138 != 0) {
                    u64 v139 = At<u64>(G_710182C348, 0x10);
                    u64 v140 = At<u64>(G_710182C348, 0);
                    u64 t236 = (u64)(v138 - v140);
                    u64 t237 = (u64)(t236 >> 17);
                    u64 t238 = (u64)(t237 & 0x7FFFFFFFFFF8ull);
                    u64 t239 = (u64)((u8*)v139) + t238;
                    u64 v141 = At<u64>((void*)t239, 0x0);
                    u64 v142 = At<u64>(G_710182C348, 0x20);
                    u64 t240 = (u64)((v141 == 0x0ull) ? v142 : v141);
                    if (!(t240 == 0)) {
                        u64 v143 = At<u64>((void*)t240, 0x0);
                        u64 v144 = At<u64>((void*)v143, 0x30);
                        ((void (*)(u64, u64))v144)(t240, v138);
                    }
                }
                u64 v145 = At<u64>(loc48, 0x38);
                if (v145 != 0) {
                    u64 v146 = At<u64>(G_710182C348, 0x10);
                    u64 v147 = At<u64>(G_710182C348, 0);
                    u64 t241 = (u64)(v145 - v147);
                    u64 t242 = (u64)(t241 >> 17);
                    u64 t243 = (u64)(t242 & 0x7FFFFFFFFFF8ull);
                    u64 t244 = (u64)((u8*)v146) + t243;
                    u64 v148 = At<u64>((void*)t244, 0x0);
                    u64 v149 = At<u64>(G_710182C348, 0x20);
                    u64 t245 = (u64)((v148 == 0x0ull) ? v149 : v148);
                    if (!(t245 == 0)) {
                        u64 v150 = At<u64>((void*)t245, 0x0);
                        u64 v151 = At<u64>((void*)v150, 0x30);
                        ((void (*)(u64, u64))v151)(t245, v145);
                    }
                }
                f32 t246 = l3 + v118;
                u32 t247 = (u32)((t246 >= v119) ? 1 : 0);
                u32 t248 = (u32)((u32)r14 & t247);
                if (((t248 >> 0) & 1) != 0) {
                    l3 = t246;
                    continue;
                } else {
                    break;
                }
            }
            f32 v152 = At<f32>(loc4, 0x4);
            f32 v153 = At<f32>(loc4, 0x8);
            f32 v154 = At<f32>(loc4, 0x0);
            u64 v155 = At<u64>(loc4, 0xC);
            u64 v156 = At<u64>(loc4, 0x14);
            m126 = v156;
            m119 = v154;
            m121 = v153;
            m122 = v152;
            m125 = v155;
        }
        m137 = m126;
        m130 = m119;
        m132 = m121;
        m133 = m122;
        m136 = m125;
    }
    f32 v157 = At<f32>(loc4, 0x40);
    u64 v158 = self->mUnk28;
    Fn_71004AFE90((loc48 + 0x0), m137, (loc48 + 0xC20), (loc48 + 0xEDC), (loc48 + 0xCB4), v158, v157);
    u32 v159 = (u32)At<u8>(loc48, 0xC);
    f32 v160 = At<f32>(loc48, 0x0);
    f32 v161 = At<f32>(a2, 0x0);
    f32 v162 = At<f32>(a2, 0x4);
    f32 t249 = (v159 == 0x0u) ? m130 : v160;
    f32 v163 = At<f32>(loc48, 0x4);
    f32 v164 = At<f32>(loc48, 0x8);
    f32 t250 = (v159 == 0x0u) ? m132 : v164;
    f32 t251 = (v159 == 0x0u) ? m133 : v163;
    f32 t252 = t249 - v161;
    f32 v165 = At<f32>(a2, 0x8);
    f32 t253 = t251 - v162;
    f32 t254 = t250 - v165;
    At<f32>((void*)m136, 0x0) = t252;
    At<f32>((void*)m136, 0x4) = t253;
    At<f32>((void*)m136, 0x8) = t254;
    return {t254, t253, t252, v165};
}

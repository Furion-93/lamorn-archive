// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE320[] __asm__("g_71013BE320") __attribute__((aligned(8)));
extern u8 G_71013BE328[] __asm__("g_71013BE328");
extern u8 G_71019EF290[] __asm__("g_71019EF290") __attribute__((aligned(8)));
u64 Fn_NodeTreeNode_SetValue(u64, u64) __asm__("_ZN12NodeTreeNode8SetValueEs");
u64 Fn_Poster14F620_Post(u64, u64, f64, f32, f32, f32, f32, f32, f32, f32) __asm__("_ZN12Poster14F6204PostEhd");
Floats4f Fn_RotationToQuat(void*) __asm__("_Z14RotationToQuatRK8Matrix34");
f32 Fn_cosf(f32) __asm__("cosf");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");
f64 Fn_sinf(u64, f32) __asm__("sinf");

struct ObjCB68DC {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x50];
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x1C];
    f32 mUnkA8;  // 0xA8
};

void InitCB68DC(ObjCB68DC* self, u8* a1, u8* a2, f32 f0);

// 0x7100CB68DC
void InitCB68DC(ObjCB68DC* self, u8* a1, u8* a2, f32 f0) {
    alignas(16) u8 loc0[0x70];
    alignas(16) u8 loc70[0x70];
    u64 v0 = (u64)(s32)At<u32>(a2, 0x0);
    if (!((u32)v0 == 0)) {
        u64 v1 = At<u64>(a2, 0x8);
        u64 t0 = (u64)(v0 << 4);
        u64 l2 = v1;
        u64 l3 = t0;
        for (;;) {
            u64 v2 = At<u64>((void*)l2, 0x0);
            if (!(v2 == 0)) {
                u64 v3 = At<u64>((void*)v2, 0x0);
                Fn_NodeTreeNode_SetValue(v3, 0xE);
            }
            u64 t1 = (u64)(l3 - 0x10ull);
            if (l3 != 0x10ull) {
                u64 nl2 = (u64)((u64)l2 + 0x10);  // cold
                u64 nl3 = t1;  // cold
                l2 = nl2;  // cold
                l3 = nl3;  // cold
                continue;  // cold
            } else {
                break;
            }
        }
        u64 v4 = self->mUnk20;
        u64 v5 = At<u64>((void*)v4, 0x90);
        u64 v6 = At<u64>((void*)v4, 0x38);
        u64 t2 = (u64)(v5 + 0x3ECFull);
        u32 v7 = (u32)At<u8>((void*)t2, 0x0);
        u32 v8 = (u32)At<u8>((void*)t2, 0x1);
        u32 t3 = (u32)(((v7 != 0x0u) ? v8 == 0x0u : 0) ? 1 : 0);
        u64 t4 = (u64)(a1) + 0x6F0928ull;
        u32 v9 = (u32)At<u8>((void*)t4, 0x0);
        u32 t5 = (u32)(t3 & v9);
        Fn_memcpy((loc70 + 0x30), v6, 0x30);
        u64 v10 = At<u64>(a2, 0x8);
        u64 v11 = At<u64>((void*)v10, 0x0);
        if (!(v11 == 0)) {
            Floats4f r2 = Fn_RotationToQuat((loc70 + 0x30));
            u64 v12 = At<u64>((void*)v11, 0x0);
            f32 v13 = At<f32>((void*)v6, 0x30);
            f32 v14 = At<f32>((void*)v6, 0x34);
            f32 t6 = v13 + -0.0009765625f;
            u64 v15 = At<u64>((void*)v12, 0x18);
            u64 v16 = At<u64>((void*)v12, 0x38);
            f32 v17 = At<f32>((void*)v6, 0x38);
            f32 t7 = v14 + -0.0009765625f;
            u32 v18 = At<u32>((void*)v15, 0x28);
            f32 v19 = At<f32>(loc70, 0x3C);
            f32 v20 = At<f32>(loc70, 0x4C);
            u64 t8 = (u64)((u64)v18 & 0x7FFull);
            u64 t9 = (u64)&((f32*)(v16))[t8];
            f32 t10 = (t6 >= 0.0f) ? v13 : 0.0009765625f;
            f32 v21 = At<f32>(loc70, 0x5C);
            At<f32>((void*)t9, 0x0) = r2.f0;
            At<f32>((void*)t9, 0x4) = r2.f1;
            f32 t11 = v17 + -0.0009765625f;
            At<f32>((void*)t9, 0x8) = r2.f2;
            At<f32>((void*)t9, 0xC) = r2.f3;
            u32 v22 = At<u32>((void*)v15, 0x30);
            u64 v23 = At<u64>((void*)v12, 0x38);
            f32 t12 = (t7 >= 0.0f) ? v14 : 0.0009765625f;
            u64 t13 = (u64)((u64)v22 & 0x7FFull);
            u64 t14 = (u64)&((f32*)(v23))[t13];
            f32 t15 = (t11 >= 0.0f) ? v17 : 0.0009765625f;
            At<f32>((void*)t14, 0x0) = t10;
            At<f32>((void*)t14, 0x4) = t12;
            At<f32>((void*)t14, 0x8) = t15;
            f64 t16 = (f64)f0;
            u32 v24 = At<u32>((void*)v15, 0x2C);
            u64 v25 = At<u64>((void*)v12, 0x38);
            u64 t17 = (u64)((u64)v24 & 0x7FFull);
            u64 t18 = (u64)&((f32*)(v25))[t17];
            At<f32>((void*)t18, 0x0) = v19;
            At<f32>((void*)t18, 0x4) = v20;
            At<f32>((void*)t18, 0x8) = v21;
            Fn_Poster14F620_Post(v11, (u64)t5, t16, t12, r2.f2, r2.f3, t10, v14, -0.0009765625f, v19);
        }
        u32 v26 = self->mUnk88;
        u64 m42;
        u64 m34;
        EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, v26, 0xB692D28Bu);
        if (!ent0) {
            m34 = 0x0;  // cold
        } else {
            u64 m26;
            u64 m18;
            u64 m11;
            u64 v27 = (u64)ent0;
            m11 = v27;
            m18 = m11;
            m26 = m18;
            m34 = m26;
        }
        m42 = m34;
        u64 v32 = At<u64>((void*)m42, 0x878);
        f32 m50;
        f32 m49;
        f32 m51;
        f32 m54;
        u64 m55;
        if (v32 == 0) {
            m50 = 0.0f;  // cold
            m49 = 0.0f;  // cold
            m51 = 0.0f;  // cold
            m54 = 1.0f;  // cold
            m55 = v32;  // cold
        } else {
            u64 v33 = At<u64>((void*)v32, 0x0);
            u64 v34 = At<u64>((void*)v33, 0x10);
            u64 r5 = ((u64 (*)(u64))v34)(v32);
            f32 m45;
            f32 m44;
            f32 m46;
            f32 m47;
            if ((u32)r5 != 0xBA0B192Cu) {
                m45 = 0.0f;
                m44 = 0.0f;
                m46 = 0.0f;
                m47 = 1.0f;
            } else {
                u64 v35 = At<u64>((void*)m42, 0x878);
                f32 v36 = At<f32>((void*)v35, 0x38);
                f32 v37 = At<f32>((void*)v35, 0x3C);
                f32 v38 = At<f32>((void*)v35, 0x40);
                f32 v39 = At<f32>((void*)v35, 0x44);
                m45 = v38;
                m44 = v39;
                m46 = v37;
                m47 = v36;
            }
            m50 = m45;
            m49 = m44;
            m51 = m46;
            m54 = m47;
            m55 = r5;
        }
        u32 v40 = At<u32>(a2, 0x0);
        if (!((s32)v40 < (s32)0x2u)) {
            f32 t23 = m50 + m50;
            f32 t24 = m49 + m49;
            u64 v41 = self->mUnk30;
            f32 t25 = m51 + m51;
            f64 t26 = (f64)f0;
            f32 t27 = m50 * t23;
            f32 t28 = m54 * t24;
            f32 t29 = m49 * t24;
            f32 t30 = t25 * m50;
            f32 t31 = m51 * t25;
            f32 t32 = m54 * t23;
            f32 t33 = t25 * m49;
            f32 t34 = m54 * t25;
            f32 t35 = t23 * m49;
            f32 t36 = 1.0f - t27;
            f32 t37 = t30 + t28;
            f32 t38 = t30 - t28;
            f32 t39 = 1.0f - t31;
            f32 t40 = t33 - t32;
            f32 t41 = t36 - t29;
            v4f t42 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t37, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
            f32 t43 = t39 - t29;
            f32 v42 = At<f32>((void*)v41, 0x88);
            f32 t44 = v42 * 0.0f;
            v4f t45 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t41, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
            v4f t46 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t43, vdupq_n_f32(0), 0), 0), t42, 1);
            f32 t47 = t33 + t32;
            At<u64>(loc0, 0x20) = (u64)__builtin_bit_cast(u32, t44);
            At<u64>(loc0, 0x28) = 0x0;
            At<u64>(loc0, 0x30) = (u64)__builtin_bit_cast(u32, v42);
            At<u64>(loc0, 0x38) = 0x0;
            v4f t48 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t38, vdupq_n_f32(0), 0), 0), t45, 1);
            f32 t49 = t35 - t34;
            f32 t50 = t34 + t35;
            v4f t51 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t40, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
            v4f t52 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t49, vdupq_n_f32(0), 0), 0), t46, 2);
            f32 t53 = t39 - t27;
            v4f t54 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t47, vdupq_n_f32(0), 0), 0), t48, 2);
            v4f t55 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t50, vdupq_n_f32(0), 0), 0), t51, 1);
            u64 v43 = At<u64>(G_71013BE320, 0);
            u64 v44 = At<u64>(G_71013BE328, 0);
            v4f t56 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v43), vcreate_u64(v44))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
            At<u64>(loc0, 0x40) = vgetq_lane_u64(vreinterpretq_u64_f32(t52), 0);
            At<u64>(loc0, 0x48) = vgetq_lane_u64(vreinterpretq_u64_f32(t52), 1);
            At<u64>(loc0, 0x50) = vgetq_lane_u64(vreinterpretq_u64_f32(t54), 0);
            At<u64>(loc0, 0x58) = vgetq_lane_u64(vreinterpretq_u64_f32(t54), 1);
            v4f t57 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t53, vdupq_n_f32(0), 0), 0), t55, 2);
            At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t56), 0);
            At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t56), 1);
            At<u64>(loc0, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t57), 0);
            At<u64>(loc0, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t57), 1);
            v4f l4 = t56;
            u64 l5 = m55;
            u64 l6 = 0x1;
            u64 l7 = 0x10;
            u64 l8 = (u64)v40;
            for (;;) {
                u64 v45 = At<u64>(a2, 0x8);
                u64 t58 = (u64)((u8*)v45) + l7;
                u64 v46 = At<u64>((void*)t58, 0x0);
                u64 m60;
                u64 m59;
                if (v46 == 0) {
                    m60 = l8;
                    m59 = l5;
                } else {
                    u32 t59 = (u32)((u32)l6 - 0x1u);
                    f32 t60 = (f32)(s32)t59;
                    f32 v47 = At<f32>(G_71019EF290, 0);
                    f32 t61 = v47 * t60;
                    f32 v48 = self->mUnkA8;
                    f32 t62 = t61 + v48;
                    f64 r6 = Fn_sinf(l5, t62);
                    At<f64>(loc0, 0x60) = r6;
                    f32 r7 = Fn_cosf(t62);
                    u64 v49 = At<u64>(loc0, 0x50);
                    u64 v50 = At<u64>(loc0, 0x58);
                    u64 v51 = At<u64>(loc0, 0x60);
                    u64 v52 = At<u64>(loc0, 0x68);
                    u64 v53 = At<u64>(loc0, 0x10);
                    u64 v54 = At<u64>(loc0, 0x18);
                    u64 v55 = At<u64>(loc0, 0x20);
                    u64 v56 = At<u64>(loc0, 0x28);
                    f32 t63 = -(__builtin_bit_cast(f32, (u32)v51));
                    v4f t64 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r7, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v51), vcreate_u64(v52))), 1);
                    v4f t65 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t63, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(r7, vdupq_n_f32(0), 0), 1);
                    v4f t66 = vzip1q_f32(t64, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                    v4f t67 = vzip1q_f32(t65, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                    v4f t68 = vzip1q_f32(t67, t66);
                    v4f t69 = vzip2q_f32(t67, t66);
                    v4f t70 = vmulq_laneq_f32(t68, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v55), vcreate_u64(v56))), 0);
                    u64 v57 = At<u64>(loc0, 0x30);
                    u64 v58 = At<u64>(loc0, 0x38);
                    u64 v59 = At<u64>(loc0, 0x40);
                    u64 v60 = At<u64>(loc0, 0x48);
                    v4f t71 = vfmaq_laneq_f32(t70, t69, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v57), vcreate_u64(v58))), 0);
                    u64 v61 = At<u64>(loc0, 0x0);
                    u64 v62 = At<u64>(loc0, 0x8);
                    v4f t72 = vfmaq_laneq_f32(t71, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v61), vcreate_u64(v62))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v55), vcreate_u64(v56))), 0);
                    v4f t73 = vaddq_f32(t72, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                    u64 v63 = At<u64>(loc70, 0x30);
                    u64 v64 = At<u64>(loc70, 0x38);
                    u64 v65 = At<u64>(loc70, 0x40);
                    u64 v66 = At<u64>(loc70, 0x48);
                    u32 t74 = __builtin_bit_cast(u32, vgetq_lane_f32(t73, 2));
                    v4f t75 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v63), vcreate_u64(v64))), 3);
                    v4f t76 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v49), vcreate_u64(v50))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v63), vcreate_u64(v64))), 0);
                    v4f t77 = vfmaq_laneq_f32(t76, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v59), vcreate_u64(v60))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v63), vcreate_u64(v64))), 1);
                    v4f t78 = vsetq_lane_f32(vgetq_lane_f32(t75, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                    v4f t79 = vfmaq_laneq_f32(t77, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v53), vcreate_u64(v54))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v63), vcreate_u64(v64))), 2);
                    v4f t80 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v49), vcreate_u64(v50))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v65), vcreate_u64(v66))), 0);
                    v4f t81 = vfmaq_laneq_f32(t80, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v59), vcreate_u64(v60))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v65), vcreate_u64(v66))), 1);
                    v4f t82 = vfmaq_laneq_f32(t81, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v53), vcreate_u64(v54))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v65), vcreate_u64(v66))), 2);
                    v4f t83 = vaddq_f32(t78, t79);
                    v4f t84 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v65), vcreate_u64(v66))), 3);
                    u64 v67 = At<u64>(loc70, 0x50);
                    u64 v68 = At<u64>(loc70, 0x58);
                    v4f t85 = vsetq_lane_f32(vgetq_lane_f32(t84, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                    v4f t86 = vaddq_f32(t85, t82);
                    v4f t87 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v67), vcreate_u64(v68))), 3);
                    v4f t88 = vsetq_lane_f32(vgetq_lane_f32(t87, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                    v4f t89 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v49), vcreate_u64(v50))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v67), vcreate_u64(v68))), 0);
                    v4f t90 = vfmaq_laneq_f32(t89, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v59), vcreate_u64(v60))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v67), vcreate_u64(v68))), 1);
                    v4f t91 = vfmaq_laneq_f32(t90, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v53), vcreate_u64(v54))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v67), vcreate_u64(v68))), 2);
                    v4f t92 = vaddq_f32(t88, t91);
                    v4f t93 = vzip1q_f32(t83, t92);
                    v4f t94 = vzip2q_f32(t83, t92);
                    v4f t95 = vzip1q_f32(t86, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                    v4f t96 = vzip2q_f32(t86, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                    v4f t97 = vzip1q_f32(t93, t95);
                    v4f t98 = vzip2q_f32(t93, t95);
                    v4f t99 = vzip1q_f32(t94, t96);
                    v4f t100 = vzip2q_f32(t94, t96);
                    v4f t101 = vmulq_laneq_f32(t97, t73, 0);
                    v4f t102 = vfmaq_laneq_f32(t101, t98, t73, 1);
                    f64 t103 = __builtin_bit_cast(f64, (u64)t74);
                    v4f t104 = vfmaq_laneq_f32(t102, t99, vreinterpretq_f32_f64(vsetq_lane_f64(t103, vdupq_n_f64(0), 0)), 0);
                    v4f t105 = vaddq_f32(t100, t104);
                    At<u64>(loc0, 0x60) = vgetq_lane_u64(vreinterpretq_u64_f32(t105), 0);
                    At<u64>(loc0, 0x68) = vgetq_lane_u64(vreinterpretq_u64_f32(t105), 1);
                    Fn_memcpy((loc70 + 0x0), (u64)(u64)(loc70 + 0x30), 0x2C);
                    u64 v69 = At<u64>(loc0, 0x60);
                    u64 v70 = At<u64>(loc0, 0x68);
                    At<f32>(loc70, 0x1C) = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v69), vcreate_u64(v70))), 1);
                    At<u32>(loc70, 0xC) = (u32)v69;
                    At<f32>(loc70, 0x2C) = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v69), vcreate_u64(v70))), 2);
                    u64 v71 = self->mUnk20;
                    u64 v72 = At<u64>((void*)v71, 0x38);
                    Floats4f r9 = Fn_RotationToQuat((loc70 + 0x0));
                    u64 v73 = At<u64>((void*)v46, 0x0);
                    f32 v74 = At<f32>(loc70, 0xC);
                    f32 v75 = At<f32>(loc70, 0x1C);
                    f32 v76 = At<f32>(loc70, 0x2C);
                    f32 v77 = At<f32>((void*)v72, 0x30);
                    f32 v78 = At<f32>((void*)v72, 0x34);
                    f32 v79 = At<f32>((void*)v72, 0x38);
                    u64 v80 = At<u64>((void*)v73, 0x18);
                    u64 v81 = At<u64>((void*)v73, 0x38);
                    u32 v82 = At<u32>((void*)v80, 0x28);
                    u64 t106 = (u64)((u64)v82 & 0x7FFull);
                    u64 t107 = (u64)&((f32*)(v81))[t106];
                    At<f32>((void*)t107, 0x0) = r9.f0;
                    At<f32>((void*)t107, 0x4) = r9.f1;
                    At<f32>((void*)t107, 0x8) = r9.f2;
                    At<f32>((void*)t107, 0xC) = r9.f3;
                    u32 v83 = At<u32>((void*)v80, 0x30);
                    u64 v84 = At<u64>((void*)v73, 0x38);
                    f32 t108 = v77 + -0.0009765625f;
                    f32 t109 = v78 + -0.0009765625f;
                    f32 t110 = v79 + -0.0009765625f;
                    u64 t111 = (u64)((u64)v83 & 0x7FFull);
                    u64 t112 = (u64)&((f32*)(v84))[t111];
                    f32 t113 = (t108 >= 0.0f) ? v77 : 0.0009765625f;
                    f32 t114 = (t109 >= 0.0f) ? v78 : 0.0009765625f;
                    f32 t115 = (t110 >= 0.0f) ? v79 : 0.0009765625f;
                    At<f32>((void*)t112, 0x0) = t113;
                    At<f32>((void*)t112, 0x4) = t114;
                    At<f32>((void*)t112, 0x8) = t115;
                    u32 v85 = At<u32>((void*)v80, 0x2C);
                    u64 v86 = At<u64>((void*)v73, 0x38);
                    u64 t116 = (u64)((u64)v85 & 0x7FFull);
                    u64 t117 = (u64)&((f32*)(v86))[t116];
                    At<f32>((void*)t117, 0x0) = v74;
                    At<f32>((void*)t117, 0x4) = v75;
                    At<f32>((void*)t117, 0x8) = v76;
                    u64 r10 = Fn_Poster14F620_Post(v46, (u64)t5, t26, 0.0009765625f, t113, t114, v74, v75, v76, v77);
                    u32 v87 = At<u32>(a2, 0x0);
                    m60 = (u64)v87;
                    m59 = r10;
                }
                if ((s64)(u64)((u64)l6 + 0x1) < (s64)(u64)(s32)(u32)m60) {
                    u64 nl5 = m59;
                    u64 nl6 = (u64)((u64)l6 + 0x1);
                    u64 nl7 = (u64)((u64)l7 + 0x10);
                    u64 nl8 = m60;
                    l5 = nl5;
                    l6 = nl6;
                    l7 = nl7;
                    l8 = nl8;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
}

// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

extern const f32 G_71013BEA00 __asm__("g_71013BEA00");
extern const f32 G_71013BEBF4 __asm__("g_71013BEBF4");
u64 Fn_Init122924(u64, void*, u64, u64, u64) __asm__("_Z10Init122924P9Obj122924m") NOCAPTURE;
Result Fn_InvertMatrix34(u64) __asm__("_Z14InvertMatrix34RK8Matrix34") NOCAPTURE;
Result Fn_LookAt12CDEC(void*, void*, void*, f32, f32, f32, f32, f32, f32, f32) __asm__("_Z12LookAt12CDECPK9AudioVec3S1_S1_f") NOCAPTURE;
Result Fn_TransformBlocks(u64, void*) __asm__("_Z15TransformBlocksRK12PointBlocks4S1_") NOCAPTURE;

struct Obj122558 {
    u8 mPad0[0x28];
    u32 mUnk28;  // 0x28
    u8 mPad2C[0xC];
    f32 mUnk38;  // 0x38
    f32 mUnk3C;  // 0x3C
    f32 mUnk40;  // 0x40
    f32 mUnk44;  // 0x44
    f32 mUnk48;  // 0x48
    f32 mUnk4C;  // 0x4C
};

void Init122558(Obj122558* self, u64 a1, u8* a2, u8* a3, u64 a4);

// 0x7100122558
void Init122558(Obj122558* self, u64 a1, u8* a2, u8* a3, u64 a4) {
    alignas(16) u8 frame[0xE0];
    u64 v0 = At<u64>(a3, 0x3F8);
    u64 m56;
    if (v0 == 0) {
        m56 = (u64)(u64)self;
    } else {
        u32 v1 = self->mUnk28;
        u64 t0 = (u64)((u64)v1 << 32);
        u64 v2 = At<u64>((void*)v0, 0x28);
        u64 v3 = (u64)(s32)At<u32>((void*)v0, 0x20);
        u64 t1 = (u64)(v2 + (v3 << 3));
        u64 m6;
        if ((s32)(u32)v3 < (s32)0x1u) {
            m6 = v2;
        } else {
            u64 t2 = (u64)(v3 & 0x1FFFFFFFFFFFFFFFull);
            u64 m5;
            u64 l0 = t2;
            u64 l1 = v2;
            for (;;) {
                u64 t3 = (u64)(l0 >> 1);
                u64 t4 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l0 >> 1));
                u64 t5 = (u64)(l0 + t4);
                u64 t6 = (u64)&((u64*)(l1))[t3];
                u64 v4 = At<u64>((void*)t6, 0x0);
                u64 t7 = (u64)((v4 < t0) ? t5 : t3);
                u64 t8 = (u64)((v4 < t0) ? (u64)((u64)t6 + 0x8) : l1);
                if ((s64)t7 > (s64)0x0ull) {
                    u64 nl0 = t7;
                    u64 nl1 = t8;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m5 = t8;
                    break;
                }
            }
            m6 = m5;
        }
        if (!(t1 == m6)) {
            u64 v5 = At<u64>((void*)m6, 0x0);
            if (v5 <= t0) {
                u64 v6 = At<u64>((void*)v0, 0x38);
                if (!(v6 == 0)) {
                    f32 v7 = self->mUnk40;
                    f32 v8 = At<f32>(a3, 0x38);
                    f32 v9 = At<f32>(a3, 0x3C);
                    f32 v10 = At<f32>(a3, 0x48);
                    f32 v11 = At<f32>(a3, 0x4C);
                    f32 t9 = v7 - v9;
                    f32 v12 = self->mUnk44;
                    f32 v13 = self->mUnk48;
                    f32 t10 = v12 - v11;
                    f32 v14 = At<f32>(a3, 0x58);
                    f32 v15 = At<f32>(a3, 0x5C);
                    f32 t11 = v13 - v15;
                    f32 t12 = v10 * t10;
                    f32 t13 = __builtin_elementwise_fma(v8, t9, t12);
                    f32 t14 = __builtin_elementwise_fma(v14, t11, t13);
                    f32 m8;
                    if (!(t14 > 0.0f)) {
                        m8 = 0.0f;
                    } else {
                        u64 v16 = (u64)(s8)At<u8>(a2, 0xC);
                        u64 t15 = (u64)(m6 - v2);
                        u64 t16 = (u64)((s64)t15 >> 3);
                        u64 t17 = (u64)(v6 + t16 * 0x18ull);
                        u64 t18 = (u64)((u64)(u64)a2 + (u64)(s64)(s32)(u32)v16 * (u64)(s64)(s32)0x2CCu);
                        f32 v17 = At<f32>((void*)t18, 0x248);
                        f32 v18 = At<f32>((void*)t18, 0x258);
                        u64 v19 = At<u64>((void*)t17, 0x10);
                        u32 v20 = At<u32>((void*)t17, 0x8);
                        u32 v21 = At<u32>((void*)t17, 0xC);
                        f32 v22 = At<f32>((void*)t18, 0x240);
                        u32 v23 = At<u32>((void*)t17, 0x0);
                        u32 v24 = At<u32>((void*)t17, 0x4);
                        f32 v25 = At<f32>((void*)t18, 0x268);
                        u64 t19 = (u64)(t18 + 0x23Cull);
                        u64 t20 = (u64)(t18 + 0x170ull);
                        At<f32>(frame, 0x0) = v17;
                        At<f32>(frame, 0x4) = v18;
                        f32 v26 = At<f32>((void*)t18, 0x250);
                        At<f32>(frame, 0x8) = v25;
                        At<f32>(frame, 0x70) = v22;
                        At<f32>(frame, 0x74) = v26;
                        f32 v27 = At<f32>((void*)t18, 0x260);
                        At<f32>(frame, 0x78) = v27;
                        new ((frame + 0xA0)) Result(Fn_LookAt12CDEC((u8*)self + 0x40, (frame + 0x0), (frame + 0x70), 1.9073486328125e-06f, v18, v25, v22, v14, t11, v15));
                        new ((frame + 0x70)) Result(Fn_InvertMatrix34(t19));
                        u64 v28 = At<u64>(frame, 0x70);
                        u64 v29 = At<u64>(frame, 0x78);
                        u64 v30 = At<u64>(frame, 0x80);
                        u64 v31 = At<u64>(frame, 0x88);
                        u64 v32 = At<u64>(frame, 0xA0);
                        u64 v33 = At<u64>(frame, 0xA8);
                        u64 v34 = At<u64>(frame, 0xB0);
                        u64 v35 = At<u64>(frame, 0xB8);
                        u64 v36 = At<u64>(frame, 0x90);
                        u64 v37 = At<u64>(frame, 0x98);
                        v4f t21 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v32), vcreate_u64(v33))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v28), vcreate_u64(v29))), 0);
                        v4f t22 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v32), vcreate_u64(v33))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v30), vcreate_u64(v31))), 0);
                        v4f t23 = vfmaq_laneq_f32(t21, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v34), vcreate_u64(v35))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v28), vcreate_u64(v29))), 1);
                        v4f t24 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v32), vcreate_u64(v33))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v36), vcreate_u64(v37))), 0);
                        v4f t25 = vfmaq_laneq_f32(t22, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v34), vcreate_u64(v35))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v30), vcreate_u64(v31))), 1);
                        v4f t26 = vfmaq_laneq_f32(t24, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v34), vcreate_u64(v35))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v36), vcreate_u64(v37))), 1);
                        v4f t27 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v28), vcreate_u64(v29))), 3);
                        v4f t28 = vsetq_lane_f32(vgetq_lane_f32(t27, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                        v4f t29 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v30), vcreate_u64(v31))), 3);
                        v4f t30 = vsetq_lane_f32(vgetq_lane_f32(t29, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                        v4f t31 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v36), vcreate_u64(v37))), 3);
                        v4f t32 = vsetq_lane_f32(vgetq_lane_f32(t31, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                        u64 v38 = At<u64>(frame, 0xC0);
                        u64 v39 = At<u64>(frame, 0xC8);
                        v4f t33 = vfmaq_laneq_f32(t23, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v38), vcreate_u64(v39))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v28), vcreate_u64(v29))), 2);
                        v4f t34 = vfmaq_laneq_f32(t25, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v38), vcreate_u64(v39))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v30), vcreate_u64(v31))), 2);
                        v4f t35 = vfmaq_laneq_f32(t26, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v38), vcreate_u64(v39))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v36), vcreate_u64(v37))), 2);
                        v4f t36 = vaddq_f32(t28, t33);
                        v4f t37 = vaddq_f32(t30, t34);
                        At<u64>(frame, 0x40) = vgetq_lane_u64(vreinterpretq_u64_f32(t36), 0);
                        At<u64>(frame, 0x48) = vgetq_lane_u64(vreinterpretq_u64_f32(t36), 1);
                        At<u64>(frame, 0x50) = vgetq_lane_u64(vreinterpretq_u64_f32(t37), 0);
                        At<u64>(frame, 0x58) = vgetq_lane_u64(vreinterpretq_u64_f32(t37), 1);
                        v4f t38 = vaddq_f32(t32, t35);
                        At<u64>(frame, 0x60) = vgetq_lane_u64(vreinterpretq_u64_f32(t38), 0);
                        At<u64>(frame, 0x68) = vgetq_lane_u64(vreinterpretq_u64_f32(t38), 1);
                        new ((frame + 0x0)) Result(Fn_TransformBlocks(t20, (frame + 0x40)));
                        f32 v40 = self->mUnk38;
                        f32 v41 = self->mUnk3C;
                        f32 v42 = At<f32>(frame, 0x30);
                        f32 v43 = At<f32>(frame, 0x34);
                        f32 v44 = At<f32>(frame, 0x0);
                        f32 v45 = At<f32>(frame, 0x4);
                        u32 t39 = (u32)(v20 - v23);
                        f32 v46 = At<f32>(frame, 0x38);
                        f32 v47 = At<f32>(frame, 0x3C);
                        f32 t40 = v41 * 0.5f;
                        f32 v48 = At<f32>(frame, 0x8);
                        f32 v49 = At<f32>(frame, 0xC);
                        f32 t41 = v40 * 0.5f;
                        f32 v50 = At<f32>(frame, 0x10);
                        f32 v51 = At<f32>(frame, 0x14);
                        f32 t42 = -(t40 * v43);
                        f32 t43 = -(t40 * v45);
                        f32 v52 = At<f32>(frame, 0x18);
                        f32 v53 = At<f32>(frame, 0x1C);
                        f32 t44 = -(t40 * v51);
                        f32 t45 = (f32)(s32)v23;
                        f32 t46 = (f32)(s32)v24;
                        f32 t47 = t40 * v45;
                        f32 t48 = __builtin_elementwise_fma(-(t41), v42, t42);
                        f32 t49 = __builtin_elementwise_fma(-(t41), v44, t43);
                        f32 t50 = __builtin_elementwise_fma(-(t41), v50, t44);
                        f32 t51 = __builtin_elementwise_fma(v46, 0.0f, t48);
                        f32 t52 = __builtin_elementwise_fma(v48, 0.0f, t49);
                        f32 t53 = __builtin_elementwise_fma(v52, 0.0f, t50);
                        f32 t54 = v47 + t51;
                        f32 t55 = v49 + t52;
                        f32 t56 = v53 + t53;
                        f32 t57 = 1.0f / t54;
                        f32 t58 = t55 * t57;
                        f32 t59 = t56 * t57;
                        f32 t60 = (f32)(s32)t39;
                        u32 t61 = (u32)(v21 - v24);
                        f32 t62 = t58 + 1.0f;
                        f32 t63 = t59 + 1.0f;
                        f32 t64 = t62 * 0.5f;
                        f32 t65 = t63 * 0.5f;
                        f32 t66 = __builtin_elementwise_fma(t64, t60, t45);
                        f32 t67 = (f32)(s32)t61;
                        f32 t68 = t66 + 0.5f;
                        f32 t69 = __builtin_elementwise_fma(t65, t67, t46);
                        u32 t70 = (u32)(__builtin_floorf(t68) != __builtin_floorf(t68) ? 0 : __builtin_floorf(t68) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floorf(t68) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floorf(t68));
                        f32 t71 = t69 + 0.5f;
                        f32 t72 = __builtin_elementwise_fma(t41, v44, t47);
                        f32 t73 = __builtin_elementwise_fma(v48, 0.0f, t72);
                        f32 t74 = t40 * v43;
                        f32 t75 = __builtin_elementwise_fma(t41, v42, t74);
                        f32 t76 = __builtin_elementwise_fma(v46, 0.0f, t75);
                        u32 t77 = (u32)(__builtin_floorf(t71) != __builtin_floorf(t71) ? 0 : __builtin_floorf(t71) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floorf(t71) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floorf(t71));
                        f32 t78 = t40 * v51;
                        f32 t79 = __builtin_elementwise_fma(t41, v50, t78);
                        f32 t80 = __builtin_elementwise_fma(v52, 0.0f, t79);
                        f32 t81 = v49 + t73;
                        f32 t82 = v47 + t76;
                        f32 t83 = v53 + t80;
                        f32 t84 = 1.0f / t82;
                        f32 t85 = t81 * t84;
                        f32 t86 = t83 * t84;
                        f32 t87 = t85 + 1.0f;
                        f32 t88 = t86 + 1.0f;
                        f32 t89 = t87 * 0.5f;
                        f32 t90 = t88 * 0.5f;
                        f32 t91 = __builtin_elementwise_fma(t89, t60, t45);
                        f32 t92 = __builtin_elementwise_fma(t90, t67, t46);
                        f32 t93 = t91 + 0.5f;
                        f32 t94 = t92 + 0.5f;
                        u32 t95 = (u32)(__builtin_floorf(t93) != __builtin_floorf(t93) ? 0 : __builtin_floorf(t93) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floorf(t93) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floorf(t93));
                        u32 t96 = (u32)(__builtin_floorf(t94) != __builtin_floorf(t94) ? 0 : __builtin_floorf(t94) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floorf(t94) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floorf(t94));
                        u32 t97 = (u32)(t95 - t70);
                        u32 t98 = (u32)(((s32)(t95 - t70) < 0) ? -t97 : t97);
                        u32 t99 = (u32)(t96 - t77);
                        u32 t100 = (u32)(((s32)(t96 - t77) < 0) ? -t99 : t99);
                        u32 prod1 = t100 * t98;
                        u32 t101 = (u32)(prod1);
                        f32 m7;
                        if (t101 == 0) {
                            m7 = 0.0f;
                        } else {
                            f64 t102 = (f64)(s32)t101;
                            f64 t103 = (f64)(u64)v19;
                            f64 t104 = t103 / t102;
                            f32 t105 = (f32)t104;
                            m7 = t105;
                        }
                        m8 = m7;
                    }
                    f32 t106 = 0.0f - m8;
                    f32 t107 = (t106 >= 0.0f) ? 0.0f : m8;
                    f32 t108 = t107 + -1.0f;
                    f32 t109 = (t108 >= 0.0f) ? 1.0f : t107;
                    self->mUnk4C = t109;
                }
            }
        }
        f32 v54 = self->mUnk38;
        f32 v55 = self->mUnk3C;
        f32 v56 = self->mUnk40;
        f32 v57 = self->mUnk44;
        f32 v58 = G_71013BEBF4;
        At<u64>(frame, 0x18) = t0;
        f32 v59 = self->mUnk48;
        f32 t110 = v54 * 0.5f;
        f32 t111 = v55 * 0.5f;
        f32 t112 = v59 + v58;
        f32 t113 = v56 - t110;
        f32 t114 = v57 - t111;
        f32 t115 = t110 + v56;
        f32 t116 = t111 + v57;
        At<f32>(frame, 0x0) = t113;
        At<f32>(frame, 0x4) = t114;
        f32 v60 = G_71013BEA00;
        At<f32>(frame, 0x8) = t112;
        At<f32>(frame, 0xC) = t115;
        At<u8>(frame, 0x20) = 0x2;
        f32 t117 = v59 + v60;
        At<f32>(frame, 0x10) = t116;
        At<f32>(frame, 0x14) = t117;
        u64 r3 = Fn_Init122924(a4, (frame + 0x0), JUNK_X(2), JUNK_X(3), a4);
        m56 = r3;
    }

}

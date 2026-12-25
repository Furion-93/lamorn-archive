// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjDDBFF8 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x30];
    u64 mUnk38;  // 0x38
    u8 mPad40[0xC0];
    u64 mUnk100;  // 0x100
    u8 mPad108[0x110];
    u64 mUnk218;  // 0x218
    u64 mUnk220;  // 0x220
    u64 mUnk228;  // 0x228
    u64 mUnk230;  // 0x230
};

u64 GetDDBFF8(ObjDDBFF8* self, u8* a1, u8* a2);

// 0x7100DDBFF8
u64 GetDDBFF8(ObjDDBFF8* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0xA0];
    u64 v0 = self->mUnk38;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u32 v2 = (u32)At<u16>((void*)v1, 0x0);
    u64 m95;
    if (((v2 >> 10) & 1) != 0) {
        goto tail0;
    }
    {
        u64 v3 = self->mUnk100;
        if (v3 != 0) {
            u32 v4 = (u32)At<u8>((void*)v3, 0x508);
            if (!(((v4 >> 1) & 1) == 0)) {
                goto tail0;
            }
        }
        m95 = (u64)(u64)self;
        goto tail1;
    }
    tail0:;
    {
        u64 v5 = At<u64>(a1, 0x408);
        u64 m87;
        if (v5 == 0) {
            m87 = (u64)(u64)self;
        } else {
            u64 v6 = At<u64>((void*)v5, 0x0);
            u64 v7 = At<u64>((void*)v6, 0x10);
            bool r0 = ((bool (*)(u64, u32))v7)(v5, 0x4C464544);
            void* m71;
            u64 m69;
            u64 m79;
            if (!(!r0)) {
                u64 v143 = At<u64>((void*)v5, 0x38);
                void* m62;
                if (v143 == 0) {
                    m62 = a2;
                } else {
                    u32 v144 = At<u32>((void*)v143, 0xF0);
                    void* m59;
                    if (v144 == 0) {
                        m59 = a2;
                    } else {
                        u64 v145 = At<u64>((void*)v143, 0x428);
                        void* m56;
                        if (v145 == 0) {
                            m56 = a2;
                        } else {
                            u32 v146 = At<u32>(a2, 0x0);
                            if (!((u32)(v146 + 0x2u) != 0)) {
                                u32 v147 = At<u32>((void*)v145, 0x1C);
                                At<u32>(a2, 0x0) = v147;
                            }
                            u64 v148 = At<u64>((void*)v145, 0x8);
                            u64 v149 = At<u64>((void*)v145, 0x10);
                            u64 v150 = At<u64>(a2, 0x8);
                            u64 v151 = At<u64>(a2, 0x10);
                            u64 t188 = (u64)(v150 | v148);
                            u64 t189 = (u64)(v151 | v149);
                            u32 v152 = (u32)At<u16>(a2, 0x1C);
                            u64 t190 = (u64)((u64)(u64)a2 + ((u64)v152 << 4));
                            At<u64>(a2, 0x8) = t188;
                            At<u64>(a2, 0x10) = t189;
                            u32 v153 = At<u32>(a2, 0x18);
                            u32 v154 = At<u32>((void*)v145, 0x18);
                            u32 t191 = (u32)(v153 | v154);
                            At<u32>(a2, 0x18) = t191;
                            u64 v155 = At<u64>((void*)v145, 0x8);
                            u64 v156 = At<u64>((void*)v145, 0x10);
                            At<u64>((void*)t190, 0x20) = v155;
                            At<u64>((void*)t190, 0x28) = v156;
                            u64 t192 = (u64)((u64)(u64)a2 + ((u64)v152 << 3));
                            At<u64>((void*)t192, 0x160) = v145;
                            u32 t193 = (u32)(v152 + 0x1u);
                            At<u16>(a2, 0x1C) = (u16)t193;
                            m56 = a2;
                        }
                        m59 = m56;
                    }
                    m62 = m59;
                }
                u64 v157 = At<u64>((void*)v5, 0x40);
                u64 v158 = At<u64>((void*)v157, 0x0);
                u64 v159 = At<u64>((void*)v158, 0x30);
                u64 r8 = ((u64 (*)(u64, u32))v159)(v157, 0x28);
                u64 v160 = At<u64>((void*)r8, 0x0);
                At<u64>(frame, 0x30) = v160;
                u32 v161 = At<u32>((void*)r8, 0x8);
                u64 v162 = self->mUnk230;
                At<u32>(frame, 0x38) = v161;
                u64 v163 = self->mUnk38;
                u64 v164 = At<u64>((void*)v163, 0xF0);
                f32 v165 = At<f32>((void*)v164, 0x48);
                u64 v166 = At<u64>((void*)v162, 0x0);
                u64 v167 = At<u64>((void*)v166, 0x30);
                u64 r9 = ((u64 (*)(u64, u32))v167)(v162, 0x28);
                if (!(r9 == 0)) {
                    u64 v168 = At<u64>(frame, 0x30);
                    At<f32>((void*)r9, 0xC) = v165;
                    At<u64>((void*)r9, 0x0) = v168;
                    u32 v169 = At<u32>(frame, 0x38);
                    At<u32>((void*)r9, 0x8) = v169;
                }
                m71 = m62;
                m69 = r9;
                goto tail2;
            }
            {
                u64 v8 = At<u64>((void*)v5, 0x0);
                u64 v9 = At<u64>((void*)v8, 0x10);
                u64 r1 = ((u64 (*)(u64, u32))v9)(v5, 0x5F4C494B);
                if (!((((u32)r1 >> 0) & 1) == 0)) {
                    u64 v10 = self->mUnk38;
                    u64 v11 = At<u64>((void*)v10, 0xF0);
                    u64 v12 = At<u64>((void*)v11, 0x10);
                    if (v12 == 0) {
                        goto tail3;
                    } else {
                        u64 v13 = At<u64>((void*)v11, 0x18);
                        if (v13 != 0) {
                            u32 v14 = At<u32>((void*)v11, 0x4);
                            void* m30;
                            if (v14 == 0) {
                                u64 v15 = At<u64>(a1, 0x418);
                                void* m3;
                                if (v15 == 0) {
                                    m3 = a2;
                                } else {
                                    u32 v16 = At<u32>(a2, 0x0);
                                    if (!((u32)(v16 + 0x2u) != 0)) {
                                        u32 v17 = At<u32>((void*)v15, 0x1C);
                                        At<u32>(a2, 0x0) = v17;
                                    }
                                    u64 v18 = At<u64>((void*)v15, 0x8);
                                    u64 v19 = At<u64>((void*)v15, 0x10);
                                    u64 v20 = At<u64>(a2, 0x8);
                                    u64 v21 = At<u64>(a2, 0x10);
                                    u64 t0 = (u64)(v20 | v18);
                                    u64 t1 = (u64)(v21 | v19);
                                    u32 v22 = (u32)At<u16>(a2, 0x1C);
                                    u64 t2 = (u64)((u64)(u64)a2 + ((u64)v22 << 4));
                                    At<u64>(a2, 0x8) = t0;
                                    At<u64>(a2, 0x10) = t1;
                                    u32 v23 = At<u32>(a2, 0x18);
                                    u32 v24 = At<u32>((void*)v15, 0x18);
                                    u32 t3 = (u32)(v23 | v24);
                                    At<u32>(a2, 0x18) = t3;
                                    u64 v25 = At<u64>((void*)v15, 0x8);
                                    u64 v26 = At<u64>((void*)v15, 0x10);
                                    At<u64>((void*)t2, 0x20) = v25;
                                    At<u64>((void*)t2, 0x28) = v26;
                                    u64 t4 = (u64)((u64)(u64)a2 + ((u64)v22 << 3));
                                    At<u64>((void*)t4, 0x160) = v15;
                                    u32 t5 = (u32)(v22 + 0x1u);
                                    At<u16>(a2, 0x1C) = (u16)t5;
                                    m3 = a2;
                                }
                                m30 = m3;
                            } else {
                                u64 v27 = self->mUnk228;
                                u64 v28 = At<u64>((void*)v27, 0x0);
                                u64 v29 = At<u64>((void*)v28, 0x20);
                                u64 r2 = ((u64 (*)(u64, u32))v29)(v27, 0x65);
                                f32 v30 = At<f32>(a1, 0x30);
                                f32 v31 = At<f32>(a1, 0x34);
                                f32 v32 = At<f32>(a1, 0x40);
                                f32 v33 = At<f32>(a1, 0x44);
                                f32 v34 = At<f32>(a1, 0x38);
                                f32 v35 = At<f32>(a1, 0x3C);
                                f32 v36 = At<f32>(a1, 0x48);
                                f32 v37 = At<f32>(a1, 0x4C);
                                f32 t6 = v33 * v37;
                                f32 v38 = At<f32>(a1, 0x50);
                                f32 v39 = At<f32>(a1, 0x54);
                                f32 t7 = __builtin_elementwise_fma(v35, v31, t6);
                                f32 v40 = At<f32>(a1, 0x58);
                                f32 v41 = At<f32>(a1, 0x5C);
                                f32 t8 = -(v32 * v37);
                                f32 t9 = __builtin_elementwise_fma(-(v35), v30, t8);
                                f32 t10 = -(v36 * v37);
                                f32 t11 = __builtin_elementwise_fma(-(v35), v34, t10);
                                f32 t12 = v31 * v40;
                                f32 t13 = __builtin_elementwise_fma(-(v39), v34, t12);
                                f32 t14 = v32 * v39;
                                f32 t15 = __builtin_elementwise_fma(v41, v39, t7);
                                f32 t16 = v33 * v34;
                                f32 t17 = __builtin_elementwise_fma(-(v31), v36, t16);
                                f32 t18 = __builtin_elementwise_fma(-(v41), v40, t11);
                                f32 t19 = __builtin_elementwise_fma(-(v41), v38, t9);
                                f32 t20 = v39 * v36;
                                f32 t21 = __builtin_elementwise_fma(-(v33), v40, t20);
                                f32 t22 = v38 * v31;
                                f32 t23 = v38 * v34;
                                u64 v42 = self->mUnk00;
                                u64 v43 = At<u64>((void*)v42, 0xA8);
                                f32 t24 = -(v32 * t13);
                                f32 t25 = v32 * t15;
                                f32 t26 = v30 * t15;
                                f32 t27 = v33 * t19;
                                f32 t28 = __builtin_elementwise_fma(-(v30), t21, t24);
                                f32 t29 = -(t19 * v31);
                                f32 t30 = -(v40 * t25);
                                f32 t31 = __builtin_elementwise_fma(-(t14), t18, t30);
                                f32 t32 = -(v38 * v33);
                                f32 t33 = __builtin_elementwise_fma(-(v38), t17, t28);
                                f32 t34 = v40 * t26;
                                f32 t35 = -(v36 * t26);
                                f32 t36 = v34 * v32;
                                f32 t37 = __builtin_elementwise_fma(-(t32), t18, t31);
                                f32 t38 = __builtin_elementwise_fma(-(t27), v40, t37);
                                f32 t39 = v36 * v38;
                                f32 t40 = 1.0f / t33;
                                f32 t41 = __builtin_elementwise_fma(t39, t15, t38);
                                f32 t42 = v36 * t19;
                                f32 t43 = v34 * t19;
                                f32 t44 = __builtin_elementwise_fma(t42, v39, t41);
                                f32 t45 = -(v30 * v39);
                                f32 t46 = __builtin_elementwise_fma(-(t45), t18, t34);
                                f32 t47 = __builtin_elementwise_fma(-(t22), t18, t46);
                                f32 t48 = t40 * t44;
                                f32 t49 = __builtin_elementwise_fma(-(t29), v40, t47);
                                f32 t50 = __builtin_elementwise_fma(-(t23), t15, t49);
                                f32 t51 = __builtin_elementwise_fma(-(t43), v39, t50);
                                f32 t52 = t40 * t51;
                                f32 t53 = v30 * v33;
                                f32 t54 = __builtin_elementwise_fma(-(t53), t18, t35);
                                f32 t55 = -(v32 * v31);
                                f32 t56 = __builtin_elementwise_fma(-(t55), t18, t54);
                                f32 t57 = __builtin_elementwise_fma(-(v32), v39, -(t32));
                                f32 t58 = __builtin_elementwise_fma(t29, v36, t56);
                                f32 t59 = __builtin_elementwise_fma(t36, t15, t58);
                                f32 t60 = t13 * t40;
                                f32 t61 = t57 * t40;
                                f32 t62 = __builtin_elementwise_fma(-(v38), v31, -(t45));
                                f32 t63 = __builtin_elementwise_fma(t43, v33, t59);
                                f32 t64 = t21 * t40;
                                f32 t65 = -(v40 * v32);
                                f32 t66 = __builtin_elementwise_fma(v38, v36, t65);
                                f32 t67 = __builtin_elementwise_fma(v30, v40, -(t23));
                                f32 t68 = t17 * t40;
                                f32 t69 = t62 * t40;
                                f32 t70 = -(v36 * v30);
                                f32 t71 = __builtin_elementwise_fma(v32, v34, t70);
                                f32 t72 = __builtin_elementwise_fma(-(v30), v33, -(t55));
                                f32 t73 = t66 * t40;
                                f32 t74 = t67 * t40;
                                f32 t75 = t71 * t40;
                                v4f t76 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t73, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t64, vdupq_n_f32(0), 0), 1);
                                f32 t77 = t72 * t40;
                                v4f t78 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t74, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t60, vdupq_n_f32(0), 0), 1);
                                v4f t79 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t75, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t68, vdupq_n_f32(0), 0), 1);
                                v4f t80 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t61, vdupq_n_f32(0), 0), 0), t76, 2);
                                v4f t81 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t69, vdupq_n_f32(0), 0), 0), t78, 2);
                                v4f t82 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t77, vdupq_n_f32(0), 0), 0), t79, 2);
                                f32 t83 = t40 * t63;
                                v4f t84 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t48, vdupq_n_f32(0), 0), 0), t80, 3);
                                v4f t85 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t52, vdupq_n_f32(0), 0), 0), t81, 3);
                                v4f t86 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t83, vdupq_n_f32(0), 0), 0), t82, 3);
                                At<u64>(frame, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t85), 0);
                                At<u64>(frame, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t85), 1);
                                At<u64>(frame, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t84), 0);
                                At<u64>(frame, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t84), 1);
                                At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t86), 0);
                                At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t86), 1);
                                u64 r3 = ((u64 (*)(void*, f32, f32, f32, f32, f32, f32, f32, f32))v43)(self, t83, v33, t75, v34, v36, t40, t69, vgetq_lane_f32(t86, 0));
                                f32 v44 = At<f32>((void*)r3, 0x0);
                                f32 v45 = At<f32>((void*)r3, 0x4);
                                u64 v46 = self->mUnk00;
                                f32 v47 = At<f32>((void*)r3, 0x8);
                                f32 v48 = At<f32>((void*)r3, 0xC);
                                f32 t87 = v48 - v44;
                                f32 v49 = At<f32>((void*)r3, 0x10);
                                f32 v50 = At<f32>((void*)r3, 0x14);
                                u64 v51 = At<u64>((void*)v46, 0xA8);
                                f32 t88 = v50 - v47;
                                f32 t89 = v49 - v45;
                                u64 r4 = ((u64 (*)(void*, f32, f32, f32, f32))v51)(self, v49, v45, v50, v47);
                                f32 v52 = At<f32>((void*)r4, 0x0);
                                f32 v53 = At<f32>((void*)r4, 0x4);
                                f32 v54 = At<f32>((void*)r4, 0x8);
                                f32 t90 = t89 * t88;
                                f32 t91 = t87 * t89;
                                u64 v55 = At<u64>((void*)r2, 0x70);
                                f32 t92 = t88 * -0.0f;
                                f32 t93 = t89 * 0.0f;
                                f32 t94 = v53 * 0.0f;
                                f32 t95 = t92 + 0.0f;
                                f32 t96 = 0.0f - t93;
                                f32 t97 = t88 * t94;
                                f32 t98 = __builtin_elementwise_fma(v54, -0.0f, t97);
                                f32 t99 = -(t89 * v52);
                                f32 t100 = v52 * 0.0f;
                                f32 t101 = __builtin_elementwise_fma(t93, v54, t98);
                                f32 t102 = t95 * 0.0f;
                                f32 t103 = __builtin_elementwise_fma(t87, t90, t102);
                                f32 t104 = t87 * 0.0f;
                                f32 t105 = __builtin_elementwise_fma(t99, t88, t101);
                                f32 t106 = t87 * v53;
                                f32 t107 = __builtin_elementwise_fma(t96, 0.0f, t103);
                                f32 t108 = __builtin_elementwise_fma(v53, -0.0f, t105);
                                f32 t109 = -(t106 * t88);
                                f32 t110 = __builtin_elementwise_fma(t104, v54, t109);
                                f32 t111 = t106 * 0.0f;
                                f32 t112 = __builtin_elementwise_fma(t100, 0.0f, t108);
                                f32 t113 = __builtin_elementwise_fma(v54, -0.0f, t110);
                                f32 t114 = 1.0f / t107;
                                f32 t115 = __builtin_elementwise_fma(t100, t88, t113);
                                f32 t116 = __builtin_elementwise_fma(v53, 0.0f, t115);
                                f32 t117 = __builtin_elementwise_fma(t100, -0.0f, t116);
                                f32 t118 = t114 * t112;
                                f32 t119 = t114 * t117;
                                f32 t120 = -(t87 * t89);
                                f32 t121 = __builtin_elementwise_fma(t120, v54, t111);
                                f32 t122 = __builtin_elementwise_fma(v54, 0.0f, t121);
                                u64 v56 = At<u64>(frame, 0x10);
                                u64 v57 = At<u64>(frame, 0x18);
                                u64 v58 = At<u64>(frame, 0x20);
                                u64 v59 = At<u64>(frame, 0x28);
                                f32 t123 = __builtin_elementwise_fma(t100, -0.0f, t122);
                                f32 t124 = __builtin_elementwise_fma(v53, -0.0f, t123);
                                f32 t125 = t95 * t114;
                                f32 t126 = t87 * t88;
                                f32 t127 = t90 * t114;
                                f32 t128 = t96 * t114;
                                f32 t129 = __builtin_elementwise_fma(t100, t89, t124);
                                f32 t130 = t126 * t114;
                                f32 t131 = 0.0f - t104;
                                f32 t132 = t131 * t114;
                                v4f t133 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t118, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                                u64 v60 = At<u64>(frame, 0x0);
                                u64 v61 = At<u64>(frame, 0x8);
                                v4f t134 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v58), vcreate_u64(v59))), vsetq_lane_f32(t127, vdupq_n_f32(0), 0), 0);
                                v4f t135 = vfmaq_laneq_f32(t134, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v56), vcreate_u64(v57))), vsetq_lane_f32(t125, vdupq_n_f32(0), 0), 0);
                                v4f t136 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v58), vcreate_u64(v59))), vsetq_lane_f32(t125, vdupq_n_f32(0), 0), 0);
                                v4f t137 = vfmaq_laneq_f32(t136, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v56), vcreate_u64(v57))), vsetq_lane_f32(t130, vdupq_n_f32(0), 0), 0);
                                v4f t138 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t119, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                                v4f t139 = vfmaq_laneq_f32(t135, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v60), vcreate_u64(v61))), vsetq_lane_f32(t128, vdupq_n_f32(0), 0), 0);
                                v4f t140 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v58), vcreate_u64(v59))), vsetq_lane_f32(t128, vdupq_n_f32(0), 0), 0);
                                f32 t141 = t114 * t129;
                                v4f t142 = vfmaq_laneq_f32(t137, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v60), vcreate_u64(v61))), vsetq_lane_f32(t132, vdupq_n_f32(0), 0), 0);
                                v4f t143 = vfmaq_laneq_f32(t140, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v56), vcreate_u64(v57))), vsetq_lane_f32(t132, vdupq_n_f32(0), 0), 0);
                                v4f t144 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t141, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                                v4f t145 = vaddq_f32(t139, t133);
                                v4f t146 = vaddq_f32(t142, t138);
                                f32 t147 = t91 * t114;
                                v4f t148 = vfmaq_laneq_f32(t143, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v60), vcreate_u64(v61))), vsetq_lane_f32(t147, vdupq_n_f32(0), 0), 0);
                                v4f t149 = vaddq_f32(t148, t144);
                                At<u64>((void*)r2, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t145), 0);
                                At<u64>((void*)r2, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t145), 1);
                                At<u64>((void*)r2, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t146), 0);
                                At<u64>((void*)r2, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t146), 1);
                                At<u64>((void*)r2, 0x30) = vgetq_lane_u64(vreinterpretq_u64_f32(t149), 0);
                                At<u64>((void*)r2, 0x38) = vgetq_lane_u64(vreinterpretq_u64_f32(t149), 1);
                                u64 v62 = self->mUnk218;
                                if (!(v55 == v62)) {
                                    u64 v63 = At<u64>((void*)r2, 0x78);
                                    u32 m7;
                                    for (;;) {
                                        u32 t150 = __atomic_load_n((u32*)((u8*)v63 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t151 = (u32)(t150 - 0x1u);
                                        u32 t152 = t150;
                                        u32 t153 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v63 + 0x8), &t152, t151, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t153 != 0) {
                                            continue;
                                        } else {
                                            m7 = t151;
                                            break;
                                        }
                                    }
                                    if ((s32)m7 <= (s32)0x0u) {
                                        u64 v64 = At<u64>((void*)r2, 0x78);
                                        u64 v65 = At<u64>((void*)v64, 0x0);
                                        u64 v66 = At<u64>((void*)v65, 0x8);
                                        ((void (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v66)(v64, vgetq_lane_f32(t149, 0), vgetq_lane_f32(t145, 0), vgetq_lane_f32(t146, 0), vgetq_lane_f32(t148, 0), t147, t132, 0.0f, t114);
                                    }
                                    u64 v67 = self->mUnk218;
                                    At<u64>((void*)r2, 0x70) = v67;
                                    u64 v68 = self->mUnk220;
                                    At<u64>((void*)r2, 0x78) = v68;
                                    for (;;) {
                                        u32 t154 = __atomic_load_n((u32*)((u8*)v68 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t155 = (u32)(t154 + 0x1u);
                                        u32 t156 = t154;
                                        u32 t157 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v68 + 0x8), &t156, t155, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t157 != 0) {
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                                m30 = a2;
                            }
                            u64 v69 = At<u64>((void*)v5, 0x60);
                            u64 v70 = At<u64>((void*)v69, 0x0);
                            u64 v71 = At<u64>((void*)v70, 0x30);
                            u64 r6 = ((u64 (*)(u64, u32, f32, f32, f32, f32, f32, f32, f32, f32))v71)(v69, 0x28, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
                            u64 v72 = At<u64>((void*)r6, 0x0);
                            At<u64>(frame, 0x30) = v72;
                            u32 v73 = At<u32>((void*)r6, 0x8);
                            u64 v74 = self->mUnk230;
                            At<u32>(frame, 0x38) = v73;
                            u64 v75 = self->mUnk38;
                            u64 v76 = At<u64>((void*)v75, 0xF0);
                            f32 v77 = At<f32>((void*)v76, 0x48);
                            u64 v78 = At<u64>((void*)v74, 0x0);
                            u64 v79 = At<u64>((void*)v78, 0x30);
                            u64 r7 = ((u64 (*)(u64, u32))v79)(v74, 0x28);
                            if (!(r7 == 0)) {
                                u64 v80 = At<u64>(frame, 0x30);
                                At<f32>((void*)r7, 0xC) = v77;
                                At<u64>((void*)r7, 0x0) = v80;
                                u32 v81 = At<u32>(frame, 0x38);
                                At<u32>((void*)r7, 0x8) = v81;
                            }
                            u64 v82 = self->mUnk228;
                            if (!(v82 == 0)) {
                                u32 v83 = At<u32>((void*)m30, 0x0);
                                if (!((u32)(v83 + 0x2u) != 0)) {
                                    u32 v84 = At<u32>((void*)v82, 0x1C);
                                    At<u32>((void*)m30, 0x0) = v84;
                                }
                                u64 v85 = At<u64>((void*)v82, 0x8);
                                u64 v86 = At<u64>((void*)v82, 0x10);
                                u64 v87 = At<u64>((void*)m30, 0x8);
                                u64 v88 = At<u64>((void*)m30, 0x10);
                                u64 t158 = (u64)(v87 | v85);
                                u64 t159 = (u64)(v88 | v86);
                                u32 v89 = (u32)At<u16>((void*)m30, 0x1C);
                                u64 t160 = (u64)((u64)(u64)m30 + ((u64)v89 << 4));
                                At<u64>((void*)m30, 0x8) = t158;
                                At<u64>((void*)m30, 0x10) = t159;
                                u32 v90 = At<u32>((void*)m30, 0x18);
                                u32 v91 = At<u32>((void*)v82, 0x18);
                                u32 t161 = (u32)(v90 | v91);
                                At<u32>((void*)m30, 0x18) = t161;
                                u64 v92 = At<u64>((void*)v82, 0x8);
                                u64 v93 = At<u64>((void*)v82, 0x10);
                                At<u64>((void*)t160, 0x20) = v92;
                                At<u64>((void*)t160, 0x28) = v93;
                                u64 t162 = (u64)((u64)(u64)m30 + ((u64)v89 << 3));
                                At<u64>((void*)t162, 0x160) = v82;
                                u32 t163 = (u32)(v89 + 0x1u);
                                At<u16>((void*)m30, 0x1C) = (u16)t163;
                            }
                            u64 v94 = At<u64>((void*)v5, 0x50);
                            if (!(v94 == 0)) {
                                u32 v95 = At<u32>((void*)m30, 0x0);
                                if (!((u32)(v95 + 0x2u) != 0)) {
                                    u32 v96 = At<u32>((void*)v94, 0x1C);
                                    At<u32>((void*)m30, 0x0) = v96;
                                }
                                u64 v97 = At<u64>((void*)v94, 0x8);
                                u64 v98 = At<u64>((void*)v94, 0x10);
                                u64 v99 = At<u64>((void*)m30, 0x8);
                                u64 v100 = At<u64>((void*)m30, 0x10);
                                u64 t164 = (u64)(v99 | v97);
                                u64 t165 = (u64)(v100 | v98);
                                u32 v101 = (u32)At<u16>((void*)m30, 0x1C);
                                u64 t166 = (u64)((u64)(u64)m30 + ((u64)v101 << 4));
                                At<u64>((void*)m30, 0x8) = t164;
                                At<u64>((void*)m30, 0x10) = t165;
                                u32 v102 = At<u32>((void*)m30, 0x18);
                                u32 v103 = At<u32>((void*)v94, 0x18);
                                u32 t167 = (u32)(v102 | v103);
                                At<u32>((void*)m30, 0x18) = t167;
                                u64 v104 = At<u64>((void*)v94, 0x8);
                                u64 v105 = At<u64>((void*)v94, 0x10);
                                At<u64>((void*)t166, 0x20) = v104;
                                At<u64>((void*)t166, 0x28) = v105;
                                u64 t168 = (u64)((u64)(u64)m30 + ((u64)v101 << 3));
                                At<u64>((void*)t168, 0x160) = v94;
                                u32 t169 = (u32)(v101 + 0x1u);
                                At<u16>((void*)m30, 0x1C) = (u16)t169;
                            }
                            m71 = m30;
                            m69 = r7;
                            goto tail2;
                        } else {
                            goto tail3;
                        }
                    }
                    tail3:;
                    {
                        u32 v106 = At<u32>((void*)v11, 0x4);
                        if (!(v106 != 0)) {
                            u64 v107 = At<u64>(a1, 0x410);
                            void* m39;
                            if (v107 == 0) {
                                m39 = a2;
                            } else {
                                u32 v108 = At<u32>(a2, 0x0);
                                if (!((u32)(v108 + 0x2u) != 0)) {
                                    u32 v109 = At<u32>((void*)v107, 0x1C);
                                    At<u32>(a2, 0x0) = v109;
                                }
                                u64 v110 = At<u64>((void*)v107, 0x8);
                                u64 v111 = At<u64>((void*)v107, 0x10);
                                u64 v112 = At<u64>(a2, 0x8);
                                u64 v113 = At<u64>(a2, 0x10);
                                u64 t170 = (u64)(v112 | v110);
                                u64 t171 = (u64)(v113 | v111);
                                u32 v114 = (u32)At<u16>(a2, 0x1C);
                                u64 t172 = (u64)((u64)(u64)a2 + ((u64)v114 << 4));
                                At<u64>(a2, 0x8) = t170;
                                At<u64>(a2, 0x10) = t171;
                                u32 v115 = At<u32>(a2, 0x18);
                                u32 v116 = At<u32>((void*)v107, 0x18);
                                u32 t173 = (u32)(v115 | v116);
                                At<u32>(a2, 0x18) = t173;
                                u64 v117 = At<u64>((void*)v107, 0x8);
                                u64 v118 = At<u64>((void*)v107, 0x10);
                                At<u64>((void*)t172, 0x20) = v117;
                                At<u64>((void*)t172, 0x28) = v118;
                                u64 t174 = (u64)((u64)(u64)a2 + ((u64)v114 << 3));
                                At<u64>((void*)t174, 0x160) = v107;
                                u32 t175 = (u32)(v114 + 0x1u);
                                At<u16>(a2, 0x1C) = (u16)t175;
                                m39 = a2;
                            }
                            u64 v119 = At<u64>((void*)v5, 0x50);
                            if (!(v119 == 0)) {
                                u32 v120 = At<u32>((void*)m39, 0x0);
                                if (!((u32)(v120 + 0x2u) != 0)) {
                                    u32 v121 = At<u32>((void*)v119, 0x1C);
                                    At<u32>((void*)m39, 0x0) = v121;
                                }
                                u64 v122 = At<u64>((void*)v119, 0x8);
                                u64 v123 = At<u64>((void*)v119, 0x10);
                                u64 v124 = At<u64>((void*)m39, 0x8);
                                u64 v125 = At<u64>((void*)m39, 0x10);
                                u64 t176 = (u64)(v124 | v122);
                                u64 t177 = (u64)(v125 | v123);
                                u32 v126 = (u32)At<u16>((void*)m39, 0x1C);
                                u64 t178 = (u64)((u64)(u64)m39 + ((u64)v126 << 4));
                                At<u64>((void*)m39, 0x8) = t176;
                                At<u64>((void*)m39, 0x10) = t177;
                                u32 v127 = At<u32>((void*)m39, 0x18);
                                u32 v128 = At<u32>((void*)v119, 0x18);
                                u32 t179 = (u32)(v127 | v128);
                                At<u32>((void*)m39, 0x18) = t179;
                                u64 v129 = At<u64>((void*)v119, 0x8);
                                u64 v130 = At<u64>((void*)v119, 0x10);
                                At<u64>((void*)t178, 0x20) = v129;
                                At<u64>((void*)t178, 0x28) = v130;
                                u64 t180 = (u64)((u64)(u64)m39 + ((u64)v126 << 3));
                                At<u64>((void*)t180, 0x160) = v119;
                                u32 t181 = (u32)(v126 + 0x1u);
                                At<u16>((void*)m39, 0x1C) = (u16)t181;
                            }
                            u64 v131 = At<u64>((void*)v5, 0x60);
                            if (v131 != 0) {
                                u32 v132 = At<u32>((void*)m39, 0x0);
                                if (!((u32)(v132 + 0x2u) != 0)) {
                                    u32 v133 = At<u32>((void*)v131, 0x1C);
                                    At<u32>((void*)m39, 0x0) = v133;
                                }
                                u64 v134 = At<u64>((void*)v131, 0x8);
                                u64 v135 = At<u64>((void*)v131, 0x10);
                                u64 v136 = At<u64>((void*)m39, 0x8);
                                u64 v137 = At<u64>((void*)m39, 0x10);
                                u64 t182 = (u64)(v136 | v134);
                                u64 t183 = (u64)(v137 | v135);
                                At<u64>((void*)m39, 0x8) = t182;
                                At<u64>((void*)m39, 0x10) = t183;
                                u32 v138 = At<u32>((void*)m39, 0x18);
                                u32 v139 = At<u32>((void*)v131, 0x18);
                                u32 t184 = (u32)(v138 | v139);
                                u32 v140 = (u32)At<u16>((void*)m39, 0x1C);
                                At<u32>((void*)m39, 0x18) = t184;
                                u64 t185 = (u64)((u64)(u64)m39 + ((u64)v140 << 4));
                                u64 v141 = At<u64>((void*)v131, 0x8);
                                u64 v142 = At<u64>((void*)v131, 0x10);
                                At<u64>((void*)t185, 0x20) = v141;
                                At<u64>((void*)t185, 0x28) = v142;
                                u64 t186 = (u64)((u64)(u64)m39 + ((u64)v140 << 3));
                                At<u64>((void*)t186, 0x160) = v131;
                                u32 t187 = (u32)(v140 + 0x1u);
                                At<u16>((void*)m39, 0x1C) = (u16)t187;
                            }
                        }
                    }
                }
                m79 = r1;
                goto tail6;
            }
            tail2:;
            {
                u64 v170 = self->mUnk230;
                if (!(v170 == 0)) {
                    u32 v171 = At<u32>((void*)m71, 0x0);
                    if (!((u32)(v171 + 0x2u) != 0)) {
                        u32 v172 = At<u32>((void*)v170, 0x1C);
                        At<u32>((void*)m71, 0x0) = v172;
                    }
                    u64 v173 = At<u64>((void*)v170, 0x8);
                    u64 v174 = At<u64>((void*)v170, 0x10);
                    u64 v175 = At<u64>((void*)m71, 0x8);
                    u64 v176 = At<u64>((void*)m71, 0x10);
                    u64 t194 = (u64)(v175 | v173);
                    u64 t195 = (u64)(v176 | v174);
                    At<u64>((void*)m71, 0x8) = t194;
                    At<u64>((void*)m71, 0x10) = t195;
                    u32 v177 = At<u32>((void*)m71, 0x18);
                    u32 v178 = At<u32>((void*)v170, 0x18);
                    u32 t196 = (u32)(v177 | v178);
                    u32 v179 = (u32)At<u16>((void*)m71, 0x1C);
                    At<u32>((void*)m71, 0x18) = t196;
                    u64 t197 = (u64)((u64)(u64)m71 + ((u64)v179 << 4));
                    u64 v180 = At<u64>((void*)v170, 0x8);
                    u64 v181 = At<u64>((void*)v170, 0x10);
                    At<u64>((void*)t197, 0x20) = v180;
                    At<u64>((void*)t197, 0x28) = v181;
                    u64 t198 = (u64)((u64)(u64)m71 + ((u64)v179 << 3));
                    At<u64>((void*)t198, 0x160) = v170;
                    u32 t199 = (u32)(v179 + 0x1u);
                    At<u16>((void*)m71, 0x1C) = (u16)t199;
                }
                m79 = m69;
            }
            tail6:;
            m87 = m79;
        }
        m95 = m87;
    }
    tail1:;
    return m95;
}

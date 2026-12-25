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
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
Floats3f Fn_71000EE680(void*, void*) __asm__("Fn_71000EE680");
Result Fn_71000EE6BC(void*, void*) __asm__("Fn_71000EE6BC");

struct ObjEE210 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x30];
    f32 mUnk40;  // 0x40
    f32 mUnk44;  // 0x44
    f32 mUnk48;  // 0x48
    f32 mUnk4C;  // 0x4C
    f32 mUnk50;  // 0x50
    f32 mUnk54;  // 0x54
    f32 mUnk58;  // 0x58
    f32 mUnk5C;  // 0x5C
    f32 mUnk60;  // 0x60
    f32 mUnk64;  // 0x64
    u8 mPad68[0x28];
    f32 mUnk90;  // 0x90
    f32 mUnk94;  // 0x94
    f32 mUnk98;  // 0x98
};

void Fn_71000EE210(ObjEE210* self, u64 a1, u8* a2) __asm__("Fn_71000EE210");

// 0x71000EE210
void Fn_71000EE210(ObjEE210* self, u64 a1, u8* a2) {
    alignas(8) u8 frame[0xA8];
    new ((frame + 0x8)) Result(Fn_71000EE6BC((u8*)self + 0x40, a2));
    u64 v0 = self->mUnk08;
    f32 v1 = At<f32>(frame, 0x24);
    f32 v2 = At<f32>(frame, 0x28);
    f32 v3 = At<f32>(frame, 0x2C);
    u32 v4 = (u32)At<u8>((void*)v0, 0x78);
    void* m75;
    f32 m73;
    f32 m72;
    f32 m74;
    if (v4 == 0) {
        m75 = a2;
        m73 = v1;
        m72 = v2;
        m74 = v3;
    } else {
        f32 v5 = self->mUnk90;
        f32 t0 = __builtin_fabsf(v5);
        f32 v6 = At<f32>(G_71013BEE0C, 0);
        f32 m19;
        u64 m26;
        f32 m18;
        f32 m24;
        f32 m22;
        f32 m21;
        f32 m25;
        f32 m20;
        f32 m23;
        if (t0 < v6) {
            f32 v7 = self->mUnk94;
            f32 t1 = __builtin_fabsf(v7);
            f32 m10;
            u64 m17;
            f32 m9;
            f32 m15;
            f32 m13;
            f32 m12;
            f32 m16;
            f32 m11;
            f32 m14;
            if (!(t1 < v6)) {
                f32 v8 = self->mUnk40;
                f32 v9 = self->mUnk44;
                f32 v10 = self->mUnk48;
                At<f32>(frame, 0x88) = v8;
                At<f32>(frame, 0x8C) = v9;
                f32 v11 = self->mUnk4C;
                f32 v12 = self->mUnk50;
                f32 v13 = self->mUnk54;
                f32 v14 = self->mUnk58;
                Floats3f r1 = Fn_71000EE680((u8*)self + 0x40, a2);
                u64 v15 = self->mUnk08;
                m10 = r1.f1;
                m17 = v15;
                m9 = r1.f0;
                m15 = r1.f2;
                m13 = v10;
                m12 = v11;
                m16 = v12;
                m11 = v13;
                m14 = v14;
            } else {
                f32 v16 = self->mUnk98;
                f32 t2 = __builtin_fabsf(v16);
                f32 m1;
                u64 m8;
                f32 m0;
                f32 m6;
                f32 m4;
                f32 m3;
                f32 m7;
                f32 m2;
                f32 m5;
                if (!(t2 < v6)) {
                    f32 v17 = self->mUnk40;
                    f32 v18 = self->mUnk44;
                    f32 v19 = self->mUnk48;
                    At<f32>(frame, 0x88) = v17;
                    At<f32>(frame, 0x8C) = v18;
                    f32 v20 = self->mUnk4C;
                    f32 v21 = self->mUnk50;
                    f32 v22 = self->mUnk54;
                    f32 v23 = self->mUnk58;
                    Floats3f r2 = Fn_71000EE680((u8*)self + 0x40, a2);
                    u64 v24 = self->mUnk08;
                    m1 = r2.f1;
                    m8 = v24;
                    m0 = r2.f0;
                    m6 = r2.f2;
                    m4 = v19;
                    m3 = v20;
                    m7 = v21;
                    m2 = v22;
                    m5 = v23;
                } else {
                    f32 v25 = self->mUnk40;
                    f32 v26 = self->mUnk44;
                    f32 v27 = self->mUnk48;
                    At<f32>(frame, 0x88) = v25;
                    At<f32>(frame, 0x8C) = v26;
                    f32 v28 = self->mUnk4C;
                    f32 v29 = self->mUnk50;
                    f32 v30 = self->mUnk54;
                    f32 v31 = self->mUnk58;
                    f32 v32 = self->mUnk64;
                    f32 v33 = self->mUnk5C;
                    f32 v34 = self->mUnk60;
                    m1 = v34;
                    m8 = v0;
                    m0 = v33;
                    m6 = v32;
                    m4 = v27;
                    m3 = v28;
                    m7 = v29;
                    m2 = v30;
                    m5 = v31;
                }
                m10 = m1;
                m17 = m8;
                m9 = m0;
                m15 = m6;
                m13 = m4;
                m12 = m3;
                m16 = m7;
                m11 = m2;
                m14 = m5;
            }
            m19 = m10;
            m26 = m17;
            m18 = m9;
            m24 = m15;
            m22 = m13;
            m21 = m12;
            m25 = m16;
            m20 = m11;
            m23 = m14;
        } else {
            f32 v35 = self->mUnk40;
            f32 v36 = self->mUnk44;
            f32 v37 = self->mUnk48;
            At<f32>(frame, 0x88) = v35;
            At<f32>(frame, 0x8C) = v36;
            f32 v38 = self->mUnk4C;
            f32 v39 = self->mUnk50;
            f32 v40 = self->mUnk54;
            f32 v41 = self->mUnk58;
            Floats3f r3 = Fn_71000EE680((u8*)self + 0x40, a2);
            u64 v42 = self->mUnk08;
            m19 = r3.f1;
            m26 = v42;
            m18 = r3.f0;
            m24 = r3.f2;
            m22 = v37;
            m21 = v38;
            m25 = v39;
            m20 = v40;
            m23 = v41;
        }
        f32 v43 = At<f32>(a2, 0x1C);
        f32 v44 = At<f32>(a2, 0x20);
        f32 t3 = v44 - m19;
        f32 v45 = At<f32>(a2, 0x24);
        u32 v46 = (u32)At<u8>((void*)m26, 0x79);
        f32 t4 = v43 - m18;
        f32 t5 = v45 - m24;
        u64 m41;
        v4f m35;
        f32 m36;
        if (v46 != 0) {
            f32 v47 = At<f32>(frame, 0x8);
            f32 v48 = At<f32>(frame, 0xC);
            u32 v49 = (u32)At<u8>((void*)m26, 0x7A);
            f32 v50 = At<f32>(frame, 0x10);
            f32 v51 = At<f32>(frame, 0x14);
            f32 t6 = -(m22 * v50);
            f32 v52 = At<f32>(frame, 0x88);
            f32 v53 = At<f32>(frame, 0x8C);
            f32 t7 = __builtin_elementwise_fma(-(v48), v53, t6);
            f32 t8 = v52 * v48;
            f32 t9 = __builtin_elementwise_fma(-(v47), v53, t8);
            f32 t10 = v52 * v50;
            f32 t11 = __builtin_elementwise_fma(-(v47), m22, t10);
            f32 t12 = __builtin_elementwise_fma(-(v51), m21, t7);
            f32 t13 = __builtin_elementwise_fma(-(v50), m21, t9);
            f32 t14 = __builtin_elementwise_fma(-(v51), v53, t11);
            f32 t15 = __builtin_elementwise_fma(v47, v52, -(t12));
            f32 t16 = __builtin_elementwise_fma(m22, v51, t13);
            f32 t17 = v52 * v51;
            f32 t18 = __builtin_elementwise_fma(-(v47), m21, t17);
            f32 t19 = __builtin_elementwise_fma(m21, v48, t14);
            f32 t20 = __builtin_elementwise_fma(-(v48), m22, t18);
            f32 t21 = __builtin_elementwise_fma(v53, v50, t20);
            f32 t22 = t3 * t19;
            f32 t23 = __builtin_elementwise_fma(t16, t4, t22);
            f32 t24 = t5 * t19;
            f32 t25 = __builtin_elementwise_fma(t15, t4, t24);
            f32 t26 = t3 * t16;
            f32 t27 = t4 * t21;
            f32 t28 = __builtin_elementwise_fma(t15, t3, t27);
            f32 t29 = __builtin_elementwise_fma(t21, t5, t23);
            f32 t30 = __builtin_elementwise_fma(-(t3), t21, t25);
            f32 t31 = __builtin_elementwise_fma(-(t5), t16, t28);
            f32 t32 = __builtin_elementwise_fma(t15, t5, t26);
            f32 t33 = __builtin_elementwise_fma(-(t4), t19, t32);
            f32 t34 = t16 * t29;
            f32 t35 = __builtin_elementwise_fma(t30, t15, t34);
            f32 t36 = t19 * t29;
            f32 t37 = t21 * t29;
            f32 t38 = __builtin_elementwise_fma(t31, t15, t36);
            f32 t39 = __builtin_elementwise_fma(-(t31), t21, t35);
            f32 t40 = __builtin_elementwise_fma(-(t33), t16, t38);
            f32 t41 = __builtin_elementwise_fma(t19, t33, t39);
            f32 t42 = __builtin_elementwise_fma(t33, t15, t37);
            f32 t43 = __builtin_elementwise_fma(t21, t30, t40);
            f32 t44 = __builtin_elementwise_fma(-(t30), t19, t42);
            f32 t45 = __builtin_elementwise_fma(t16, t31, t44);
            v4f t46 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t43, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t41, vdupq_n_f32(0), 0), 1);
            u64 m34;
            if (v49 == 0) {
                m34 = m26;
            } else {
                f32 v54 = At<f32>(a2, 0x58);
                f32 v55 = At<f32>(a2, 0x5C);
                f32 v56 = At<f32>(a2, 0x50);
                f32 v57 = At<f32>(a2, 0x54);
                At<u8>(a2, 0x88) = 0x1;
                f32 t47 = t19 * v54;
                f32 t48 = __builtin_elementwise_fma(t16, v57, t47);
                f32 t49 = t16 * v56;
                f32 t50 = __builtin_elementwise_fma(t15, v57, t49);
                f32 t51 = t19 * v56;
                f32 t52 = __builtin_elementwise_fma(t15, v54, t51);
                f32 t53 = t21 * v56;
                f32 t54 = __builtin_elementwise_fma(t21, v55, t48);
                f32 t55 = __builtin_elementwise_fma(t19, v55, t50);
                f32 t56 = __builtin_elementwise_fma(t21, v57, t52);
                f32 t57 = __builtin_elementwise_fma(t15, v56, -(t54));
                f32 t58 = __builtin_elementwise_fma(t15, v55, t53);
                f32 t59 = __builtin_elementwise_fma(-(v54), t21, t55);
                f32 t60 = __builtin_elementwise_fma(-(v55), t16, t56);
                f32 t61 = __builtin_elementwise_fma(t16, v54, t58);
                f32 t62 = __builtin_elementwise_fma(-(v57), t19, t61);
                At<f32>(a2, 0x50) = t57;
                At<f32>(a2, 0x54) = t59;
                At<f32>(a2, 0x58) = t60;
                At<f32>(a2, 0x5C) = t62;
                u64 v58 = self->mUnk08;
                m34 = v58;
            }
            m41 = m34;
            m35 = t46;
            m36 = t45;
        } else {
            v4f t63 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t3, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t4, vdupq_n_f32(0), 0), 1);
            m41 = m26;
            m35 = t63;
            m36 = t5;
        }
        u32 v59 = (u32)At<u8>((void*)m41, 0x7B);
        v4f m64;
        f32 m65;
        if (v59 == 0) {
            m64 = m35;
            m65 = m36;
        } else {
            f32 t64 = __builtin_fabsf(m25);
            f32 v60 = At<f32>(G_71013BEEAC, 0);
            v4f m57;
            f32 m58;
            if (t64 < v60) {
                m57 = m35;
                m58 = m36;
            } else {
                f32 t65 = __builtin_fabsf(m20);
                v4f m50;
                f32 m51;
                if (t65 < v60) {
                    m50 = m35;
                    m51 = m36;
                } else {
                    f32 t66 = __builtin_fabsf(m23);
                    v4f m43;
                    f32 m44;
                    if (!(t66 < v60)) {
                        f32 v61 = At<f32>(frame, 0x18);
                        f32 v62 = At<f32>(frame, 0x1C);
                        f32 t67 = v62 / m20;
                        f32 v63 = At<f32>(frame, 0x10);
                        f32 v64 = At<f32>(frame, 0x14);
                        f32 t68 = v64 + v64;
                        f32 v65 = At<f32>(frame, 0x8);
                        f32 v66 = At<f32>(frame, 0xC);
                        f32 t69 = v63 + v63;
                        f32 t70 = v65 * t69;
                        f32 t71 = t69 * v64;
                        f32 t72 = v63 * t69;
                        f32 t73 = 1.0f - t72;
                        f32 t74 = v61 / m25;
                        f32 v67 = At<f32>(frame, 0x20);
                        f32 t75 = v65 * t68;
                        f32 t76 = v64 * t68;
                        f32 t77 = t73 - t76;
                        f32 t78 = v67 / m23;
                        f32 t79 = v66 + v66;
                        f32 t80 = v65 * t79;
                        f32 t81 = v66 * t79;
                        f32 t82 = t79 * v63;
                        f32 t83 = t79 * v64;
                        f32 t84 = t83 + t70;
                        f32 t85 = t83 - t70;
                        f32 t86 = t82 - t75;
                        f32 t87 = t82 + t75;
                        f32 t88 = t71 - t80;
                        f32 t89 = t80 + t71;
                        f32 t90 = 1.0f - t81;
                        f32 t91 = t90 - t76;
                        f32 t92 = t90 - t72;
                        v4f t93 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t74, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                        v4f t94 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t78, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 2);
                        v4f t95 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t67, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 1);
                        v4f t96 = vmulq_laneq_f32(t93, vsetq_lane_f32(t87, vdupq_n_f32(0), 0), 0);
                        v4f t97 = vmulq_laneq_f32(t93, vsetq_lane_f32(t77, vdupq_n_f32(0), 0), 0);
                        v4f t98 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)))), 1), vreinterpretq_u64_f32(t95), 1));
                        v4f t99 = vfmaq_laneq_f32(t96, t98, vsetq_lane_f32(t91, vdupq_n_f32(0), 0), 0);
                        v4f t100 = vmulq_laneq_f32(t93, vsetq_lane_f32(t85, vdupq_n_f32(0), 0), 0);
                        v4f t101 = vfmaq_laneq_f32(t100, t98, vsetq_lane_f32(t89, vdupq_n_f32(0), 0), 0);
                        v4f t102 = vfmaq_laneq_f32(t97, t98, vsetq_lane_f32(t86, vdupq_n_f32(0), 0), 0);
                        v4f t103 = vfmaq_laneq_f32(t101, t94, vsetq_lane_f32(t92, vdupq_n_f32(0), 0), 0);
                        v4f t104 = vfmaq_laneq_f32(t99, t94, vsetq_lane_f32(t88, vdupq_n_f32(0), 0), 0);
                        v4f t105 = vfmaq_laneq_f32(t102, t94, vsetq_lane_f32(t84, vdupq_n_f32(0), 0), 0);
                        v4f t106 = vaddq_f32(t103, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                        v4f t107 = vaddq_f32(t104, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                        v4f t108 = vaddq_f32(t105, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                        f32 t109 = v66 * -2.0f;
                        f32 t110 = v63 * -2.0f;
                        f32 t111 = v64 * -2.0f;
                        f32 t112 = -(v63 * t109);
                        f32 t113 = -(v63 * t110);
                        f32 t114 = v66 * t109;
                        f32 t115 = v65 * t109;
                        f32 t116 = v65 * t110;
                        f32 t117 = v65 * t111;
                        f32 t118 = -(v64 * t109);
                        f32 t119 = -(v64 * t110);
                        f32 t120 = -(v64 * t111);
                        f32 t121 = 1.0f - t113;
                        f32 t122 = t114 + 1.0f;
                        f32 t123 = t112 - t117;
                        f32 t124 = t112 + t117;
                        f32 t125 = t118 + t116;
                        f32 t126 = t121 - t120;
                        f32 t127 = t122 - t120;
                        f32 t128 = t122 - t113;
                        v4f t129 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t124, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                        f32 t130 = t119 - t115;
                        v4f t131 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t126, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                        v4f t132 = vdupq_laneq_f32(t107, 3);
                        v4f t133 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t127, vdupq_n_f32(0), 0), 0), t129, 1);
                        f32 t134 = t118 - t116;
                        v4f t135 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t123, vdupq_n_f32(0), 0), 0), t131, 1);
                        v4f t136 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t130, vdupq_n_f32(0), 0), 0), t133, 2);
                        v4f t137 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t125, vdupq_n_f32(0), 0), 0), t135, 2);
                        v4f t138 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t134, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                        f32 t139 = t115 + t119;
                        v4f t140 = vmulq_laneq_f32(t137, t107, 0);
                        v4f t141 = vfmaq_laneq_f32(t140, t136, t107, 1);
                        v4f t142 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t139, vdupq_n_f32(0), 0), 0), t138, 1);
                        v4f t143 = vdupq_laneq_f32(t108, 3);
                        v4f t144 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t128, vdupq_n_f32(0), 0), 0), t142, 2);
                        v4f t145 = vfmaq_laneq_f32(t141, t144, t107, 2);
                        v4f t146 = vmulq_laneq_f32(t137, t108, 0);
                        v4f t147 = vfmaq_laneq_f32(t146, t136, t108, 1);
                        v4f t148 = vfmaq_laneq_f32(t147, t144, t108, 2);
                        v4f t149 = vmulq_laneq_f32(t137, t106, 0);
                        v4f t150 = vfmaq_laneq_f32(t149, t136, t106, 1);
                        v4f t151 = vsetq_lane_f32(vgetq_lane_f32(t132, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                        v4f t152 = vfmaq_laneq_f32(t150, t144, t106, 2);
                        v4f t153 = vaddq_f32(t151, t145);
                        v4f t154 = vzip1q_f32(t153, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                        v4f t155 = vzip2q_f32(t153, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                        v4f t156 = vsetq_lane_f32(vgetq_lane_f32(t143, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                        v4f t157 = vaddq_f32(t156, t148);
                        v4f t158 = vdupq_laneq_f32(t106, 3);
                        v4f t159 = vsetq_lane_f32(vgetq_lane_f32(t158, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                        v4f t160 = vaddq_f32(t159, t152);
                        v4f t161 = vzip1q_f32(t157, t160);
                        v4f t162 = vzip2q_f32(t157, t160);
                        v4f t163 = vzip1q_f32(t161, t154);
                        v4f t164 = vzip2q_f32(t161, t154);
                        v4f t165 = vzip1q_f32(t162, t155);
                        v4f t166 = vzip2q_f32(t162, t155);
                        v4f t167 = vmulq_laneq_f32(t163, m35, 0);
                        v4f t168 = vfmaq_laneq_f32(t167, t164, m35, 1);
                        v4f t169 = vfmaq_laneq_f32(t168, t165, vsetq_lane_f32(m36, vdupq_n_f32(0), 0), 0);
                        v4f t170 = vaddq_f32(t166, t169);
                        f32 t171 = vgetq_lane_f32(t170, 2);
                        m43 = t170;
                        m44 = t171;
                    } else {
                        m43 = m35;
                        m44 = m36;
                    }
                    m50 = m43;
                    m51 = m44;
                }
                m57 = m50;
                m58 = m51;
            }
            m64 = m57;
            m65 = m58;
        }
        f32 t172 = vgetq_lane_f32(m64, 1);
        f32 t173 = v1 + vgetq_lane_f32(m64, 0);
        f32 t174 = v3 + m65;
        f32 t175 = v2 + t172;
        m75 = a2;
        m73 = t173;
        m72 = t175;
        m74 = t174;
    }
    At<f32>((void*)m75, 0x6C) = m73;
    At<f32>((void*)m75, 0x70) = m72;
    At<f32>((void*)m75, 0x74) = m74;
    At<u8>((void*)m75, 0x8A) = 0x1;
}

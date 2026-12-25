// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BE478 __asm__("g_71013BE478");
extern const f32 G_71013BE8B0 __asm__("g_71013BE8B0");
extern const f32 G_71013BE978 __asm__("g_71013BE978");
extern const f32 G_71013BEE04 __asm__("g_71013BEE04");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71018745F0[] __asm__("g_71018745F0");
extern u8 G_71019C3000[] __asm__("g_71019C3000");
extern u32 G_71019C343C __asm__("g_71019C343C");
extern u32 G_71019C3450 __asm__("g_71019C3450");
extern u32 G_71019C3464 __asm__("g_71019C3464");
extern u32 G_7101A742B8 __asm__("g_7101A742B8");
u64 Fn_71000A79A0(u64) __asm__("Fn_71000A79A0");
u64 Fn_CEntityComponent_SendState(void*, u64, void*) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
f32 Fn_atan2f(f32, f32) __asm__("atan2f");
f32 Fn_cosf(f32) __asm__("cosf");
f32 Fn_sinf(f32) __asm__("sinf");

struct ObjCFB144 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x58];
    u32 mUnk90;  // 0x90
    u8 mPad94[0x18];
    f32 mUnkAC;  // 0xAC
    u32 mUnkB0;  // 0xB0
};

void InitCFB144(ObjCFB144* self, u8* a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3);

// 0x7100CFB144
void InitCFB144(ObjCFB144* self, u8* a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3) {
    alignas(16) u8 frame[0xC0];
    alignas(8) u8 loc28[0x8];
    u64 v0 = At<u64>(a1, 0x6F02B8);
    if (v0 == 0) {
        goto tail0;
    } else {
        u32 v1 = At<u32>(a2, 0x140);
        u32* rec0 = FindRecord((RecordTable*)v0, v1);
        if (!rec0) {
            goto tail0;
        } else {
            u64 v2 = (u64)rec0;
            f32 v4 = At<f32>((void*)v2, 0x84);
            f32 v5 = At<f32>((void*)v2, 0x8C);
            f32 t2 = v4 * v4;
            f32 t3 = __builtin_elementwise_fma(v5, v5, t2);
            v4f t4 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            At<u64>(frame, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t4), 0);
            At<u64>(frame, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t4), 1);
            v4f m0;
            v4f m1;
            v4f m2;
            f32 m3;
            if (!(t3 > 0.0f)) {
                m0 = t4;
                m1 = vsetq_lane_f32(f2, vdupq_n_f32(0), 0);
                m2 = vsetq_lane_f32(f3, vdupq_n_f32(0), 0);
                m3 = 0.0f;
            } else {
                v4f t5 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t3, vdupq_n_f32(0), 0), 0), t4, 0);
                f64 v6 = G_71013BF2E0;
                v4f t6 = vcombine_f32(vget_low_f32(vmaxq_f32(t5, vreinterpretq_f32_f64(vsetq_lane_f64(v6, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t7 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t6)), vdup_n_f32(0));
                v4f t8 = vcombine_f32(vget_low_f32(vmulq_f32(t7, t7)), vdup_n_f32(0));
                v4f t9 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t6, t8)), vdup_n_f32(0));
                v4f t10 = vcombine_f32(vget_low_f32(vmulq_f32(t7, t9)), vdup_n_f32(0));
                v4f t11 = vcombine_f32(vget_low_f32(vmulq_f32(t10, t10)), vdup_n_f32(0));
                v4f t12 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t6, t11)), vdup_n_f32(0));
                v4f t13 = vcombine_f32(vget_low_f32(vmulq_f32(t10, t12)), vdup_n_f32(0));
                f32 t14 = t3 * vgetq_lane_f32(t13, 0);
                m0 = t13;
                m1 = t10;
                m2 = t11;
                m3 = t14;
            }
            u64 v7 = self->mUnk20;
            u64 v8 = At<u64>((void*)v7, 0xF0);
            u64 v9 = (u64)(s32)At<u32>((void*)v7, 0xE8);
            u64 m7;
            u64 m14;
            if ((u32)v9 == 0) {
                m7 = v8;
                goto tail4;
            }
            {
                u64 t15 = (u64)(v9 << 2);
                u64 l0 = v8;
                u64 l1 = t15;
                for (;;) {
                    u32 v10 = At<u32>((void*)l0, 0x0);
                    if (v10 == 0x97422C3Fu) {
                        m7 = l0;
                        goto tail4;
                    } else {
                        u64 t16 = (u64)(l1 - 0x4ull);
                        if (l1 != 0x4ull) {
                            u64 nl0 = (u64)((u64)l0 + 0x4);
                            u64 nl1 = t16;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                m14 = (u64)(u64)G_71013CE3C0;
                goto tail5;
            }
            tail4:;
            {
                u64 t17 = (u64)&((f32*)(v8))[v9];
                u64 m10;
                if ((u8*)m7 == (u8*)t17) {
                    m10 = (u64)(u64)G_71013CE3C0;
                } else {
                    u64 v11 = At<u64>((void*)v7, 0xB0);
                    u64 t18 = (u64)(m7 - v8);
                    u64 t19 = (u64)(v11 + t18);
                    m10 = t19;
                }
                m14 = m10;
            }
            tail5:;
            u32 v12 = At<u32>((void*)m14, 0x0);
            void* m66;
            if ((u32)(v12 + 0x1u) == 0) {
                goto tail6;
            }
            {
                u64 t20 = (u64)((u64)v12 & 0x1FFFFull);
                u64 t21 = (u64)((u64)(u64)a1 + (t20 << 4));
                u64 t22 = (u64)((u8*)t21) + 0x570160ull;
                u64 v13 = At<u64>((void*)t22, 0x0);
                if (v13 == 0) {
                    goto tail6;
                }
                u32 v14 = At<u32>((void*)v13, 0x18);
                if (v14 != v12) {
                    goto tail6;
                }
                u32 v15 = (u32)At<u8>((void*)v13, 0x1C);
                u32 t23 = (u32)(v15 & 0x6u);
                if (t23 != 0x2u) {
                    goto tail6;
                }
                u64 v16 = At<u64>((void*)v13, 0x0);
                u64 v17 = At<u64>((void*)v16, 0x10);
                u32 r0 = ((u32 (*)(u64, f32, f32, f32, f32))v17)(v13, t3, vgetq_lane_f32(m0, 0), vgetq_lane_f32(m1, 0), vgetq_lane_f32(m2, 0));
                if (r0 != 0x97422C3Fu) {
                    goto tail6;
                }
                u64 v18 = At<u64>((void*)v13, 0x0);
                u64 v19 = At<u64>((void*)v18, 0x10);
                u32 r1 = ((u32 (*)(u64))v19)(v13);
                if (r1 != 0x97422C3Fu) {
                    goto tail6;
                }
                u32 v20 = At<u32>((void*)v13, 0x88);
                if (v20 > 0x9u) {
                    goto tail6;
                }
                u32 t24 = (u32)(0x1u << (v20 & 31));
                if (!((u32)(t24 & 0x214u) != 0)) {
                    goto tail6;
                }
                u64 v21 = self->mUnk30;
                m66 = (u8*)v21 + 0xE0;
                goto tail8;
            }
            tail6:;
            {
                u64 v22 = self->mUnk30;
                m66 = (u8*)v22 + 0xE4;
            }
            tail8:;
            f32 v23 = At<f32>((void*)m66, 0x0);
            f32 v24 = self->mUnkAC;
            f32 t25 = m3 / v23;
            f32 t26 = t25 * f0;
            f32 t27 = v24 + t26;
            f32 v25 = G_71013BEE04;
            f32 v26 = G_71013BE478;
            u32 v27 = self->mUnk90;
            f32 t28 = t27 * v25;
            u64 t29 = (u64)((u64)v27 & 0x1FFFFull);
            u64 t30 = (u64)((u64)(u64)a1 + (t29 << 4));
            f32 t31 = __builtin_bit_cast(f32, (u32)(t28 != t28 ? 0 : t28 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t28 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t28));
            f32 t32 = (f32)__builtin_bit_cast(s32, t31);
            f32 t33 = __builtin_elementwise_fma(-(t32), v26, t27);
            f32 t34 = t33 + v26;
            f32 t35 = (t33 < 0.0f) ? t34 : t33;
            self->mUnkAC = t35;
            u64 t36 = (u64)((u8*)t30) + 0x570160ull;
            u64 v28 = At<u64>((void*)t36, 0x0);
            u64 v29 = At<u64>((void*)v28, 0x0);
            u64 v30 = At<u64>((void*)v29, 0x10);
            ((void (*)(u64, f32, f32, f32, f32))v30)(v28, t35, t34, v26, JUNK_S(3));
            u64 v31 = At<u64>((void*)v28, 0x260);
            u64 v32 = At<u64>((void*)v31, 0xF8);
            Fn_71000A79A0(v32);
            u32 v33 = self->mUnkB0;
            u64 m72;
            if ((u32)(v33 + 0x1u) == 0) {
                m72 = (u64)(u64)G_71018745F0;
            } else {
                u32 t37 = (u32)(v33 & 0xE00000u);
                u64 m69;
                if (t37 != (0x400u << 12)) {
                    m69 = (u64)(u64)G_71018745F0;
                } else {
                    u32 v34 = (u32)At<u16>((void*)v32, 0x16);
                    u64 t38 = (u64)((u64)v33 & 0x3Full);
                    u32 t39 = (u32)((v33 >> 6) & 0x3FF);
                    u64 t40 = (u64)(v32 + (u64)v34);
                    u64 v35 = At<u64>((void*)t40, 0x40);
                    u64 t41 = (u64)&((u64*)(v35))[t38];
                    u64 v36 = At<u64>((void*)t41, 0x0);
                    u64 t42 = (u64)&((u64*)(v36))[(u64)(u32)t39];
                    u64 t43 = (u64)(t42 + 0x4ull);
                    m69 = t43;
                }
                m72 = m69;
            }
            f32 v37 = At<f32>((void*)m72, 0x8);
            f32 v38 = At<f32>((void*)m72, 0xC);
            f32 v39 = At<f32>((void*)m72, 0x0);
            f32 v40 = At<f32>((void*)m72, 0x4);
            f32 t44 = v37 * v37;
            f32 t45 = __builtin_elementwise_fma(v40, v40, t44);
            f32 t46 = __builtin_elementwise_fma(v38, v38, t45);
            f32 t47 = __builtin_elementwise_fma(v39, v39, t46);
            f32 t48 = 2.0f / t47;
            f32 t49 = (t47 > 0.0f) ? t48 : 0.0f;
            f32 t50 = t49 * v37;
            f32 t51 = t49 * v38;
            f32 t52 = t49 * v40;
            f32 t53 = t50 * v37;
            f32 t54 = t51 * v37;
            f32 t55 = t51 * v38;
            f32 t56 = t51 * v39;
            f32 t57 = t50 * v40;
            f32 t58 = t52 * v39;
            f32 t59 = t52 * v40;
            f32 t60 = t53 + t55;
            f32 t61 = t57 + t56;
            f32 t62 = t54 + t58;
            f32 t63 = 1.0f - t60;
            f32 t64 = t61 * t61;
            f32 t65 = t63 * t63;
            f32 t66 = t64 + t65;
            f32 m75;
            if (!(t66 > 0.0f)) {
                m75 = 0.0f;
            } else {
                u64 v41 = At<u64>(frame, 0x10);
                u64 v42 = At<u64>(frame, 0x18);
                f64 v43 = G_71013BF2E0;
                v4f t67 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t66, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v41), vcreate_u64(v42))), 0);
                v4f t68 = vcombine_f32(vget_low_f32(vmaxq_f32(t67, vreinterpretq_f32_f64(vsetq_lane_f64(v43, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t69 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t68)), vdup_n_f32(0));
                v4f t70 = vcombine_f32(vget_low_f32(vmulq_f32(t69, t69)), vdup_n_f32(0));
                v4f t71 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t68, t70)), vdup_n_f32(0));
                v4f t72 = vcombine_f32(vget_low_f32(vmulq_f32(t69, t71)), vdup_n_f32(0));
                v4f t73 = vcombine_f32(vget_low_f32(vmulq_f32(t72, t72)), vdup_n_f32(0));
                v4f t74 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t68, t73)), vdup_n_f32(0));
                v4f t75 = vcombine_f32(vget_low_f32(vmulq_f32(t72, t74)), vdup_n_f32(0));
                f32 t76 = t66 * vgetq_lane_f32(t75, 0);
                m75 = t76;
            }
            f64 v44 = At<f64>((void*)m72, 0x10);
            f32 t77 = t54 - t58;
            f32 t78 = t51 * v40;
            f64 v45 = At<f64>((void*)m72, 0x18);
            f32 t79 = t50 * v39;
            At<f64>(frame, 0x8) = v45;
            At<f64>(frame, 0x10) = v44;
            f64 v46 = At<f64>((void*)m72, 0x20);
            f32 t80 = -(t77);
            f32 t81 = t78 - t79;
            f32 v47 = G_71013BEEAC;
            At<f64>(frame, 0x0) = v46;
            f32 t82 = __builtin_fabsf(m75);
            f32 t83 = -(t81);
            f32 t84 = (!(t82 < v47)) ? t53 : t55;
            f32 t85 = (!(t82 < v47)) ? t62 : t80;
            f32 t86 = (!(t82 < v47)) ? t61 : 0.0f;
            f32 t87 = (!(t82 < v47)) ? t63 : 1.0f;
            f32 t88 = t59 + t84;
            f32 t89 = 1.0f - t88;
            Fn_atan2f(t85, t89);
            f32 r5 = Fn_atan2f(t83, m75);
            f32 r6 = Fn_atan2f(t86, t87);
            f32 t90 = r6 * 0.5f;
            f32 r7 = Fn_cosf(t90);
            f32 r8 = Fn_sinf(t90);
            f32 t91 = r5 * 0.5f;
            f32 t92 = r8 * 0.0f;
            f32 r9 = Fn_cosf(t91);
            f32 r10 = Fn_sinf(t91);
            f32 t93 = r10 * 0.0f;
            f32 t94 = t92 * r10;
            f32 t95 = __builtin_elementwise_fma(t92, t93, t94);
            f32 t96 = __builtin_elementwise_fma(r8, t93, t95);
            f32 t97 = __builtin_elementwise_fma(r7, r9, -(t96));
            f32 t98 = t92 * r9;
            f32 t99 = __builtin_elementwise_fma(r7, t93, t98);
            f32 t100 = __builtin_elementwise_fma(r7, r10, t98);
            f32 t101 = __builtin_elementwise_fma(r8, t93, t100);
            f32 t102 = __builtin_elementwise_fma(t92, t93, t99);
            f32 t103 = __builtin_elementwise_fma(-(t93), t92, t101);
            f32 t104 = r8 * r9;
            f32 t105 = __builtin_elementwise_fma(r7, t93, t104);
            f32 t106 = __builtin_elementwise_fma(-(r10), r8, t102);
            f32 t107 = __builtin_elementwise_fma(t92, r10, t105);
            f32 t108 = __builtin_elementwise_fma(-(t93), t92, t107);
            f32 v48 = self->mUnkAC;
            f32 t109 = v48 * 0.5f;
            f32 r11 = Fn_cosf(t109);
            f32 r12 = Fn_sinf(t109);
            f32 t110 = r11 * t106;
            u32 v49 = self->mUnkB0;
            f32 t111 = r11 * t103;
            f32 t112 = __builtin_elementwise_fma(t97, r12, t110);
            f32 t113 = r12 * 0.0f;
            f32 t114 = r11 * t108;
            f32 t115 = t103 * t113;
            f32 t116 = __builtin_elementwise_fma(t106, r12, t115);
            f32 t117 = __builtin_elementwise_fma(t97, t113, t111);
            f32 t118 = __builtin_elementwise_fma(t97, t113, t114);
            f32 t119 = __builtin_elementwise_fma(t103, t113, t112);
            f32 t120 = __builtin_elementwise_fma(t108, t113, t116);
            f32 t121 = __builtin_elementwise_fma(t108, r12, t117);
            f32 t122 = __builtin_elementwise_fma(t106, t113, t118);
            f32 t123 = __builtin_elementwise_fma(-(t113), t108, t119);
            f32 t124 = __builtin_elementwise_fma(t97, r11, -(t120));
            f32 t125 = __builtin_elementwise_fma(-(t113), t106, t121);
            f32 t126 = __builtin_elementwise_fma(-(r12), t103, t122);
            At<f32>(frame, 0x88) = t124;
            At<f32>(frame, 0x8C) = t123;
            At<f32>(loc28, 0x0) = t125;
            At<f32>(loc28, 0x4) = t126;
            if (!((u32)(v49 + 0x1u) == 0)) {
                u32 t127 = (u32)(v49 & 0xE00000u);
                if (!(t127 != (0x400u << 12))) {
                    u32 v50 = (u32)At<u16>((void*)v32, 0x16);
                    u64 t128 = (u64)((u64)v49 & 0x3Full);
                    u32 t129 = (u32)((v49 >> 6) & 0x3FF);
                    f64 v51 = At<f64>(frame, 0x88);
                    u64 t130 = (u64)(v32 + (u64)v50);
                    u64 v52 = At<u64>((void*)t130, 0x40);
                    u64 t131 = (u64)&((u64*)(v52))[t128];
                    u64 v53 = At<u64>((void*)t131, 0x0);
                    u64 t132 = (u64)&((u64*)(v53))[(u64)(u32)t129];
                    At<f64>((void*)t132, 0x4) = v51;
                    f64 v54 = At<f64>(loc28, 0x0);
                    At<f64>((void*)t132, 0xC) = v54;
                    f64 v55 = At<f64>(frame, 0x10);
                    At<f64>((void*)t132, 0x14) = v55;
                    f64 v56 = At<f64>(frame, 0x8);
                    At<f64>((void*)t132, 0x1C) = v56;
                    f64 v57 = At<f64>(frame, 0x0);
                    At<f64>((void*)t132, 0x24) = v57;
                    u32 v58 = At<u32>((void*)t130, 0x4);
                    u32 t133 = (u32)(v58 | 0x80u);
                    At<u32>((void*)t130, 0x4) = t133;
                }
            }
            u64 r13 = Fn_71000A79A0(v32);
            u64 v59 = self->mUnk30;
            u32 v60 = (u32)At<u8>((void*)v59, 0xFC);
            if (v60 == 0) {
                goto tail0;
            } else {
                u64 v61 = At<u64>(a1, 0x6F02B8);
                if (v61 == 0) {
                    goto tail0;
                } else {
                    u32 v62 = At<u32>(a2, 0x140);
                    u32* rec1 = FindRecord((RecordTable*)v61, v62);
                    if (!rec1) {
                        goto tail0;
                    } else {
                        u64 v63 = (u64)rec1;
                        u64 v65 = (u64)(s32)At<u32>((void*)v63, 0x220);
                        if ((u32)v65 == 0) {
                            goto tail0;
                        } else {
                            u64 v66 = At<u64>((void*)v63, 0xB40);
                            f32 v67 = G_71013BE978;
                            f32 v68 = G_71013BE8B0;
                            u64 t136 = (u64)&((u64*)(v65))[v65];
                            u64 t137 = (u64)(t136 << 4);
                            u32 v69 = G_71019C3464;
                            u32 v70 = G_71019C343C;
                            u64 l2 = t137;
                            u64 l3 = v66;
                            for (;;) {
                                u32 v71 = At<u32>((void*)l3, 0x30);
                                u64 t138 = (u64)((v71 != v62) ? l3 : (u64)((u64)l3 + 0x48));
                                u32 v72 = (u32)At<u8>((void*)t138, 0x44);
                                u64 t139 = (u64)(t138 + 0x38ull);
                                u64 t140 = (u64)(t138 + 0x8ull);
                                u32 v73 = At<u32>((void*)t138, 0x1C);
                                u64 t141 = (u64)((v72 == 0x0u) ? t140 : t139);
                                if (v73 == v69) {
                                    u32 v74 = G_7101A742B8;
                                    Fn_CEntityComponent_SendState(self, (u64)v74, a1);
                                    return;
                                } else {
                                    f32 m85;
                                    if (v73 != v70) {
                                        u32 v75 = G_71019C3450;
                                        if (v73 == v75) {
                                            m85 = 0.0f;
                                            goto tail15;
                                        } else {
                                            f32 v76 = At<f32>((void*)t141, 0x4);
                                            if (!(v76 <= v67)) {
                                                m85 = v76;
                                                goto tail15;
                                            } else {
                                                if (!(v76 >= v68)) {
                                                    m85 = v76;
                                                    goto tail15;
                                                } else {
                                                    u32 v77 = G_7101A742B8;
                                                    Fn_CEntityComponent_SendState(self, (u64)v77, a1);
                                                    return;
                                                }
                                            }
                                        }
                                    } else {
                                        m85 = 0.0f;
                                        goto tail15;
                                    }
                                    tail15:;
                                    {
                                        u64 t142 = (u64)(l2 - 0x90ull);
                                        if (l2 != 0x90ull) {
                                            u64 nl2 = t142;
                                            u64 nl3 = (u64)((u64)l3 + 0x90);
                                            l2 = nl2;
                                            l3 = nl3;
                                            continue;
                                        } else {
                                            goto tail0;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    tail0:;
    {
        return;
    }
}

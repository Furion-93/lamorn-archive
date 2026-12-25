// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BE478 __asm__("g_71013BE478");
extern const f32 G_71013BE554 __asm__("g_71013BE554");
extern const f32 G_71013BEE04 __asm__("g_71013BEE04");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71013CE3CC[] __asm__("g_71013CE3CC");
u64 Fn_710014FAE4(u64, void*, void*, void*, void*) __asm__("Fn_710014FAE4");
f32 Fn_710022F59C(u64, void*) __asm__("Fn_710022F59C");
u64 Fn_710022F6C0(u64) __asm__("Fn_710022F6C0");
u64 Fn_710022FC98(u64, void*) __asm__("Fn_710022FC98");
u64 Fn_7100BCC690(u64, void*, void*, void*) __asm__("Fn_7100BCC690");
f32 Fn_acosf(f32) __asm__("acosf");
f32 Fn_atanf(f32) __asm__("atanf");
f32 Fn_tanf(f32) __asm__("tanf");

struct Obj22EF30 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x4];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x1C];
    u16 mUnk54;  // 0x54
    u8 mPad56[0x2];
    u32 mUnk58;  // 0x58
    u32 mUnk5C;  // 0x5C
    u8 mPad60[0x1C];
    f32 mUnk7C;  // 0x7C
    f32 mUnk80;  // 0x80
    f32 mUnk84;  // 0x84
    u8 mPad88[0x18];
    u64 mUnkA0;  // 0xA0
    u32 mUnkA8;  // 0xA8
    u8 mPadAC[0xC];
    u8 mUnkB8;  // 0xB8
    u8 mPadB9[0xF];
    u8 mUnkC8;  // 0xC8
};

u32 Get22EF30(Obj22EF30* self, u8* a1, u8* a2, f32 f0);

// 0x710022EF30
u32 Get22EF30(Obj22EF30* self, u8* a1, u8* a2, f32 f0) {
    alignas(16) u8 frame[0x90];
    u32 v0 = self->mUnk5C;
    u32 v1 = (u32)self->mUnk54;
    if (!(v0 == 0x3u)) {
        goto tail0;
    }
    {
        if (((v1 >> 6) & 1) == 0) {
            goto tail0;
        }
        goto tail1;
    }
    tail0:;
    {
        u32 t0 = (u32)(v1 | 0x40u);
        self->mUnk54 = (u16)t0;
        u32 v2 = self->mUnk58;
        f32 m110;
        if (!(v2 != 0x1u)) {
            f32 v81 = At<f32>(a2, 0xC);
            f32 v82 = At<f32>(a2, 0x1C);
            f32 v83 = At<f32>(a2, 0x2C);
            self->mUnk7C = v81;
            self->mUnk80 = v82;
            self->mUnk84 = v83;
            f32 v84 = At<f32>(a2, 0x0);
            f32 v85 = At<f32>(a2, 0x14);
            f32 v86 = At<f32>(a2, 0x28);
            f32 t78 = v84 + v85;
            f32 t79 = t78 + v86;
            f32 m103;
            f32 m104;
            f32 m105;
            f32 m106;
            if (!(t79 > 0.0f)) {
                u64 t80 = (u64)((v85 > v84) ? 0x14ull : 0x0ull);
                u32 t81 = (u32)((v85 > v84) ? 1 : 0);
                u64 t82 = (u64)(a2) + t80;
                f32 v87 = At<f32>((void*)t82, 0x0);
                u32 t83 = (u32)((v86 > v87) ? 0x2u : t81);
                u64 t84 = (u64)&((f32*)((u8*)G_71013CE3CC + 0x20))[(u64)(u32)t83];
                u64 v88 = (u64)(s32)At<u32>((void*)t84, 0x0);
                u32 t85 = (u32)(t83 | (t83 << 2));
                u64 t86 = (u64)&((f32*)(a2))[(u64)(u32)t85];
                f32 v89 = At<f32>((void*)t86, 0x0);
                u64 t87 = (u64)&((f32*)((u8*)G_71013CE3CC + 0x20))[v88];
                u64 v90 = (u64)(s32)At<u32>((void*)t87, 0x0);
                u32 t88 = (u32)((u32)v88 + ((u32)v88 << 2));
                u32 t89 = (u32)((t83 & ~((u32)0x3FFFFFFF << 2)) | (((u32)v88 & 0x3FFFFFFF) << 2));
                u64 t90 = (u64)&((f32*)(a2))[(u64)(s32)t88];
                f32 v91 = At<f32>((void*)t90, 0x0);
                u32 t91 = (u32)((u32)v90 + ((u32)v90 << 2));
                u64 t92 = (u64)&((f32*)(a2))[(u64)(s32)t91];
                f32 v92 = At<f32>((void*)t92, 0x0);
                f32 t93 = v91 + v92;
                f64 v93 = G_71013BF2E0;
                f32 t94 = v89 - t93;
                f32 t95 = t94 + 1.0f;
                v4f t96 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                v4f t97 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t95, vdupq_n_f32(0), 0), 0), t96, 0);
                v4f t98 = vcombine_f32(vget_low_f32(vmaxq_f32(t97, vreinterpretq_f32_f64(vsetq_lane_f64(v93, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t99 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t98)), vdup_n_f32(0));
                v4f t100 = vcombine_f32(vget_low_f32(vmulq_f32(t99, t99)), vdup_n_f32(0));
                v4f t101 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t98, t100)), vdup_n_f32(0));
                v4f t102 = vcombine_f32(vget_low_f32(vmulq_f32(t99, t101)), vdup_n_f32(0));
                v4f t103 = vcombine_f32(vget_low_f32(vmulq_f32(t102, t102)), vdup_n_f32(0));
                v4f t104 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t98, t103)), vdup_n_f32(0));
                v4f t105 = vcombine_f32(vget_low_f32(vmulq_f32(t102, t104)), vdup_n_f32(0));
                f32 t106 = t95 * vgetq_lane_f32(t105, 0);
                f32 t107 = 0.5f * vgetq_lane_f32(t105, 0);
                f32 t108 = t106 * 0.5f;
                u64 t109 = (u64)&((f32*)((frame + 0x4)))[(u64)(u32)t83];
                At<f32>((void*)t109, 0x0) = t108;
                u64 t110 = (u64)&((f32*)(a2))[(u64)(s32)t89];
                f32 v94 = At<f32>((void*)t110, 0x0);
                u32 t111 = (u32)((u32)v88 + (t83 << 2));
                u64 t112 = (u64)&((f32*)(a2))[(u64)(s32)t111];
                f32 v95 = At<f32>((void*)t112, 0x0);
                u32 t113 = (u32)((u32)v90 + (t83 << 2));
                u32 t114 = (u32)((t83 & ~((u32)0x3FFFFFFF << 2)) | (((u32)v90 & 0x3FFFFFFF) << 2));
                f32 t115 = v94 + v95;
                u64 t116 = (u64)&((f32*)(a2))[(u64)(s32)t113];
                f32 v96 = At<f32>((void*)t116, 0x0);
                f32 t117 = t107 * t115;
                u64 t118 = (u64)&((f32*)(a2))[(u64)(s32)t114];
                f32 v97 = At<f32>((void*)t118, 0x0);
                u32 t119 = (u32)((u32)v88 + ((u32)v90 << 2));
                f32 t120 = v97 + v96;
                u64 t121 = (u64)&((f32*)((frame + 0x4)))[v88];
                At<f32>((void*)t121, 0x0) = t117;
                f32 t122 = t107 * t120;
                u64 t123 = (u64)&((f32*)((frame + 0x4)))[v90];
                At<f32>((void*)t123, 0x0) = t122;
                u64 t124 = (u64)&((f32*)(a2))[(u64)(s32)t119];
                f32 v98 = At<f32>((void*)t124, 0x0);
                u32 t125 = (u32)((u32)v90 + ((u32)v88 << 2));
                f32 v99 = At<f32>(frame, 0xC);
                u64 t126 = (u64)&((f32*)(a2))[(u64)(s32)t125];
                f32 v100 = At<f32>((void*)t126, 0x0);
                f32 t127 = v98 - v100;
                f32 t128 = t107 * t127;
                f32 v101 = At<f32>(frame, 0x4);
                f32 v102 = At<f32>(frame, 0x8);
                m103 = t128;
                m104 = v101;
                m105 = v102;
                m106 = v99;
            } else {
                v4f t129 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                f64 v103 = G_71013BF2E0;
                f32 t130 = t79 + 1.0f;
                v4f t131 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t130, vdupq_n_f32(0), 0), 0), t129, 0);
                v4f t132 = vcombine_f32(vget_low_f32(vmaxq_f32(t131, vreinterpretq_f32_f64(vsetq_lane_f64(v103, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t133 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t132)), vdup_n_f32(0));
                v4f t134 = vcombine_f32(vget_low_f32(vmulq_f32(t133, t133)), vdup_n_f32(0));
                v4f t135 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t132, t134)), vdup_n_f32(0));
                v4f t136 = vcombine_f32(vget_low_f32(vmulq_f32(t133, t135)), vdup_n_f32(0));
                v4f t137 = vcombine_f32(vget_low_f32(vmulq_f32(t136, t136)), vdup_n_f32(0));
                v4f t138 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t132, t137)), vdup_n_f32(0));
                v4f t139 = vcombine_f32(vget_low_f32(vmulq_f32(t136, t138)), vdup_n_f32(0));
                f32 t140 = t130 * vgetq_lane_f32(t139, 0);
                f32 t141 = 0.5f * vgetq_lane_f32(t139, 0);
                f32 v104 = At<f32>(a2, 0x18);
                f32 t142 = t140 * 0.5f;
                f32 v105 = At<f32>(a2, 0x20);
                f32 v106 = At<f32>(a2, 0x24);
                f32 t143 = v106 - v104;
                f32 v107 = At<f32>(a2, 0x4);
                f32 v108 = At<f32>(a2, 0x8);
                f32 t144 = v108 - v105;
                f32 v109 = At<f32>(a2, 0x10);
                f32 t145 = t141 * t143;
                f32 t146 = v109 - v107;
                f32 t147 = t141 * t144;
                f32 t148 = t141 * t146;
                m103 = t142;
                m104 = t145;
                m105 = t147;
                m106 = t148;
            }
            At<f32>(self, 0x60) = m103;
            At<f32>(self, 0x64) = m104;
            At<f32>(self, 0x68) = m105;
            At<f32>(self, 0x6C) = m106;
            m110 = m103;
            goto tail2;
        }
        {
            if (v2 == 0x2u) {
                f32 v3 = At<f32>(a2, 0xC);
                f32 v4 = At<f32>(a2, 0x1C);
                f32 v5 = At<f32>(a2, 0x2C);
                self->mUnk7C = v3;
                u64 v6 = At<u64>(G_71013CE3CC, 0);
                u64 v7 = At<u64>(G_71013CE3CC, 0x8);
                self->mUnk80 = v4;
                self->mUnk84 = v5;
                At<u64>(self, 0x60) = v6;
                At<u64>(self, 0x68) = v7;
                m110 = v3;
                goto tail2;
            }
            {
                if (v2 != 0) {
                    goto tail3;
                }
                goto tail4;
            }
            tail3:;
            {
                f32 m13;
                u64 m18;
                if ((u32)(v1 & 0x300u) != 0) {
                    u64 t1 = (u64)(a1) + 0x6F0298ull;
                    u64 v8 = At<u64>((void*)t1, 0x0);
                    u64 v9 = At<u64>((void*)v8, 0x10);
                    f32 v10 = At<f32>((void*)v9, 0x98);
                    f32 r0 = Fn_710022F59C(v8, a1);
                    f32 t2 = r0 * 0.5f;
                    f32 r1 = Fn_tanf(t2);
                    f32 t3 = v10 * r1;
                    f32 r2 = Fn_atanf(t3);
                    u64 v11 = At<u64>(a1, 0x10);
                    u64 v12 = At<u64>((void*)v11, 0x8);
                    u64 t4 = (u64)((u8*)v12) + 0x7F5D0ull;
                    u64 v13 = At<u64>((void*)t4, 0x0);
                    u32 v14 = (u32)self->mUnk54;
                    u32 m7;
                    f32 m1;
                    f32 m0;
                    u64 m5;
                    if (((v14 >> 8) & 1) == 0) {
                        m7 = v14;
                        m1 = 0.0f;
                        m0 = 0.0f;
                        m5 = 0x0;
                    } else {
                        f32 t5 = r2 + r2;
                        f32 v15 = G_71013BEE04;
                        f32 v16 = G_71013BE478;
                        f32 t6 = t5 * v15;
                        f32 t7 = __builtin_bit_cast(f32, (u32)(t6 != t6 ? 0 : t6 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t6 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t6));
                        f32 t8 = (f32)__builtin_bit_cast(s32, t7);
                        f32 t9 = __builtin_elementwise_fma(-(t8), v16, t5);
                        f32 t10 = t9 + v16;
                        f32 v17 = At<f32>((void*)v13, 0xF8);
                        f32 t11 = (t9 < 0.0f) ? t10 : t9;
                        f32 v18 = At<f32>((void*)v13, 0xE8);
                        f32 v19 = At<f32>((void*)v13, 0xD8);
                        f32 t12 = v18 * 0.0f;
                        f32 t13 = v19 + t12;
                        f32 t14 = __builtin_elementwise_fma(v17, 0.0f, t13);
                        f32 v20 = At<f32>((void*)v13, 0xE0);
                        f32 v21 = At<f32>((void*)v13, 0xE4);
                        f32 v22 = At<f32>((void*)v13, 0xD0);
                        f32 v23 = At<f32>((void*)v13, 0xD4);
                        f32 t15 = v21 * 0.0f;
                        f32 t16 = __builtin_elementwise_fma(v23, 0.0f, t15);
                        f32 v24 = At<f32>((void*)v13, 0xF0);
                        f32 v25 = At<f32>((void*)v13, 0xF4);
                        f32 t17 = v20 * 0.0f;
                        f32 t18 = v22 + t17;
                        f32 t19 = v25 + t16;
                        f32 t20 = __builtin_elementwise_fma(v24, 0.0f, t18);
                        f32 t21 = -1.0f - t20;
                        f32 t22 = (t21 >= 0.0f) ? -1.0f : t20;
                        f32 t23 = t22 + -1.0f;
                        f32 t24 = (t23 >= 0.0f) ? 1.0f : t22;
                        f32 r3 = Fn_acosf(t24);
                        f32 v26 = At<f32>((void*)v13, 0xD4);
                        f32 v27 = At<f32>((void*)v13, 0xE4);
                        f32 t25 = __builtin_elementwise_fma(v26, 0.0f, v27);
                        f32 v28 = At<f32>((void*)v13, 0xF4);
                        f32 t26 = __builtin_elementwise_fma(v28, 0.0f, t25);
                        f32 t27 = -1.0f - t26;
                        f32 t28 = (t27 >= 0.0f) ? -1.0f : t26;
                        f32 t29 = t28 + -1.0f;
                        f32 t30 = (t29 >= 0.0f) ? 1.0f : t28;
                        f32 r4 = Fn_acosf(t30);
                        f32 t31 = r3 / t11;
                        f32 v29 = At<f32>(self, 0x70);
                        f32 v30 = At<f32>(self, 0x74);
                        f32 t32 = t31 * v29;
                        f32 t33 = r4 / r0;
                        f32 t34 = -(t31 * v29);
                        f32 v31 = G_71013BE554;
                        u32 v32 = (u32)self->mUnk54;
                        f32 t35 = (t14 < 0.0f) ? t34 : t32;
                        f32 t36 = t35 * v31;
                        f32 t37 = t33 * v30;
                        f32 t38 = -(t33 * v30);
                        f32 t39 = (t19 < 0.0f) ? t38 : t37;
                        m7 = v32;
                        m1 = t36;
                        m0 = t39;
                        m5 = 0x0;
                    }
                    f32 m8;
                    f32 m9;
                    f32 m12;
                    if (((m7 >> 9) & 1) != 0) {
                        f32 v33 = At<f32>((void*)v13, 0xDC);
                        f32 v34 = At<f32>(self, 0x70);
                        f32 v35 = At<f32>(self, 0x74);
                        f32 t40 = v33 * v34;
                        f32 v36 = At<f32>((void*)v13, 0xEC);
                        f32 v37 = At<f32>((void*)v13, 0xFC);
                        f32 v38 = At<f32>(self, 0x78);
                        f32 t41 = v36 * v35;
                        f32 t42 = v37 * v38;
                        f32 t43 = m1 + t40;
                        f32 t44 = m0 + t41;
                        f32 t45 = t42 + 0.0f;
                        m8 = t44;
                        m9 = t43;
                        m12 = t45;
                    } else {
                        m8 = m0;
                        m9 = m1;
                        m12 = 0.0f;
                    }
                    f32 v39 = self->mUnk7C;
                    f32 v40 = self->mUnk80;
                    f32 t46 = m8 + v40;
                    f32 t47 = m9 + v39;
                    self->mUnk7C = t47;
                    self->mUnk80 = t46;
                    f32 v41 = self->mUnk84;
                    f32 t48 = m12 + v41;
                    self->mUnk84 = t48;
                    m13 = t48;
                    m18 = m5;
                } else {
                    m13 = f0;
                    m18 = (u64)(u64)self;
                }
                u64 v42 = (u64)(s32)self->mUnk28;
                u64 m28;
                if ((u32)v42 == 0) {
                    m28 = m18;
                } else {
                    u64 v43 = self->mUnk30;
                    u64 t49 = (u64)(v42 << 3);
                    u64 m25;
                    f32 l0 = m13;
                    u64 l1 = m18;
                    u64 l2 = v43;
                    u64 l3 = t49;
                    for (;;) {
                        u64 v44 = At<u64>((void*)l2, 0x0);
                        u64 v45 = At<u64>((void*)v44, 0x0);
                        u8 t50 = __atomic_load_n((u8*)((u8*)v45 + 0x178), __ATOMIC_ACQUIRE);
                        u64 m23;
                        if ((((u32)t50 >> 0) & 1) != 0) {
                            u64 r5 = Fn_710022F6C0(v45);
                            m23 = r5;
                        } else {
                            m23 = v45;
                        }
                        u64 t51 = (u64)(l3 - 0x8ull);
                        if (l3 != 0x8ull) {
                            u64 nl1 = m23;
                            u64 nl2 = (u64)(u64)(u8*)l2 + 0x8;
                            u64 nl3 = t51;
                            l1 = nl1;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            m25 = m23;
                            break;
                        }
                    }
                    m28 = m25;
                }
                u32 v46 = self->mUnk5C;
                if (v46 == 0) {
                    u64 v47 = self->mUnk08;
                    if (!(v47 == 0)) {
                        Fn_710022FC98(v47, (u8*)self + 0x60);
                    }
                } else {
                    if (v46 == 0x1u) {
                        u32 v48 = self->mUnk18;
                        if (!((s32)v48 < (s32)0x1u)) {
                            u64 l4 = m28;
                            u64 l5 = 0x0;
                            for (;;) {
                                u64 v49 = self->mUnk20;
                                u64 t52 = (u64)&((Stride<16>*)(v49))[l5];
                                u64 v50 = At<u64>((void*)t52, 0x0);
                                u64 v51 = At<u64>((void*)t52, 0x8);
                                for (;;) {
                                    u32 t53 = __atomic_load_n((u32*)((u8*)v51 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t54 = (u32)(t53 + 0x1u);
                                    u32 t55 = t53;
                                    u32 t56 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v51 + 0x8), &t55, t54, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t56 != 0) {
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                u64 r7 = Fn_710022FC98(v50, (u8*)self + 0x60);
                                u32 m34;
                                for (;;) {
                                    u32 t57 = __atomic_load_n((u32*)((u8*)v51 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t58 = (u32)(t57 - 0x1u);
                                    u32 t59 = t57;
                                    u32 t60 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v51 + 0x8), &t59, t58, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t60 != 0) {
                                        continue;
                                    } else {
                                        m34 = t58;
                                        break;
                                    }
                                }
                                u64 m40;
                                if ((s32)m34 <= (s32)0x0u) {
                                    u64 v52 = At<u64>((void*)v51, 0x0);
                                    u64 v53 = At<u64>((void*)v52, 0x8);
                                    u64 r8 = ((u64 (*)(u64))v53)(v51);
                                    m40 = r8;
                                } else {
                                    m40 = r7;
                                }
                                u64 v54 = (u64)(s32)self->mUnk18;
                                if ((s64)(u64)(u64)((u8*)l5 + 0x1) < (s64)v54) {
                                    u64 nl4 = m40;
                                    u64 nl5 = (u64)(u64)(u8*)l5 + 0x1;
                                    l4 = nl4;
                                    l5 = nl5;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                    } else {
                        u32 v55 = self->mUnk28;
                        if (!((s32)v55 < (s32)0x1u)) {
                            u64 l6 = m28;
                            u64 l7 = 0x3A800000;
                            u64 l8 = 0x0;
                            u64 l9 = (u64)(u64)(u8*)self + 0x7C;
                            u64 l10 = 0xBA800000;
                            for (;;) {
                                u64 v56 = self->mUnk30;
                                f32 t61 = __builtin_bit_cast(f32, (u32)l10);
                                u64 t62 = (u64)&((u64*)(v56))[l8];
                                u64 v57 = At<u64>((void*)t62, 0x0);
                                u64 v58 = At<u64>((void*)v57, 0x0);
                                u64 v59 = At<u64>((void*)v58, 0x18);
                                u64 v60 = At<u64>((void*)v58, 0x38);
                                u32 v61 = At<u32>((void*)v59, 0x28);
                                u64 t63 = (u64)((u64)v61 & 0x7FFull);
                                u64 t64 = (u64)&((f32*)(v60))[t63];
                                u64 v62 = At<u64>(self, 0x60);
                                u64 v63 = At<u64>(self, 0x68);
                                At<u64>((void*)t64, 0x0) = v62;
                                At<u64>((void*)t64, 0x8) = v63;
                                u32 v64 = At<u32>((void*)v59, 0x30);
                                f32 v65 = At<f32>(self, 0x70);
                                f32 v66 = At<f32>(self, 0x74);
                                u64 v67 = At<u64>((void*)v58, 0x38);
                                f32 t65 = v66 + t61;
                                u64 t66 = (u64)((u64)v64 & 0x7FFull);
                                f32 t67 = v65 + t61;
                                u64 t68 = (u64)&((f32*)(v67))[t66];
                                f32 t69 = __builtin_bit_cast(f32, (u32)l7);
                                f32 t70 = (t67 >= 0.0f) ? v65 : t69;
                                f32 v68 = At<f32>(self, 0x78);
                                f32 t71 = (t65 >= 0.0f) ? v66 : t69;
                                f32 t72 = v68 + t61;
                                At<f32>((void*)t68, 0x0) = t70;
                                At<f32>((void*)t68, 0x4) = t71;
                                f32 t73 = (t72 >= 0.0f) ? v68 : t69;
                                At<f32>((void*)t68, 0x8) = t73;
                                u32 v69 = At<u32>((void*)v59, 0x2C);
                                u64 v70 = At<u64>((void*)v58, 0x38);
                                u32 v71 = At<u32>((void*)l9, 0x8);
                                u64 t74 = (u64)((u64)v69 & 0x7FFull);
                                u64 t75 = (u64)&((f32*)(v70))[t74];
                                u64 v72 = At<u64>((void*)l9, 0x0);
                                At<u32>((void*)t75, 0x8) = v71;
                                At<u64>((void*)t75, 0x0) = v72;
                                u32 v73 = self->mUnk58;
                                u64 m77;
                                u64 m78;
                                u64 m79;
                                if (v73 == 0x3u) {
                                    u64 v74 = At<u64>((void*)v57, 0x0);
                                    u64 v75 = At<u64>((void*)v74, 0x18);
                                    u32 v76 = At<u32>((void*)v75, 0x8);
                                    u64 m71;
                                    if (v76 != 0x2u) {
                                        u64 m65;
                                        if (v76 != 0) {
                                            m65 = v57;
                                        } else {
                                            u32 v77 = (u32)self->mUnkB8;
                                            u32 v78 = (u32)self->mUnkC8;
                                            u32 t76 = (u32)(v77 | v78);
                                            u64 m59;
                                            if (t76 == 0) {
                                                m59 = v57;
                                            } else {
                                                u64 r9 = Fn_7100BCC690(v57, (u8*)self + 0xAC, (u8*)self + 0xBC, (u8*)self + 0xF0);
                                                m59 = r9;
                                            }
                                            m65 = m59;
                                        }
                                        m71 = m65;
                                    } else {
                                        u64 r10 = Fn_710014FAE4(v57, (u8*)self + 0xAC, (u8*)self + 0xBC, (u8*)self + 0xCC, (u8*)self + 0xDC);
                                        m71 = r10;
                                    }
                                    m77 = m71;
                                    m78 = 0x3A800000;
                                    m79 = 0xBA800000;
                                } else {
                                    m77 = v57;
                                    m78 = l7;
                                    m79 = l10;
                                }
                                u64 v79 = (u64)(s32)self->mUnk28;
                                if ((s64)(u64)(u64)((u8*)l8 + 0x1) < (s64)v79) {
                                    u64 nl6 = m77;
                                    u64 nl7 = m78;
                                    u64 nl8 = (u64)(u64)(u8*)l8 + 0x1;
                                    u64 nl10 = m79;
                                    l6 = nl6;
                                    l7 = nl7;
                                    l8 = nl8;
                                    l10 = nl10;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                    }
                }
                u32 v80 = (u32)self->mUnk54;
                u32 t77 = (u32)(v80 | 0x80u);
                self->mUnk54 = (u16)t77;
            }
            tail4:;
            goto tail5;
        }
        tail2:;
        {
            u64 v110 = self->mUnkA0;
            At<u64>(self, 0x70) = v110;
            u32 v111 = self->mUnkA8;
            At<u32>(self, 0x78) = v111;
            f32 m130;
            u64 m135;
            if ((u32)(v1 & 0x300u) != 0) {
                u64 t149 = (u64)(a1) + 0x6F0298ull;
                u64 v112 = At<u64>((void*)t149, 0x0);
                u64 v113 = At<u64>((void*)v112, 0x10);
                f32 v114 = At<f32>((void*)v113, 0x98);
                f32 r11 = Fn_710022F59C(v112, a1);
                f32 t150 = r11 * 0.5f;
                f32 r12 = Fn_tanf(t150);
                f32 t151 = v114 * r12;
                f32 r13 = Fn_atanf(t151);
                u64 v115 = At<u64>(a1, 0x10);
                u64 v116 = At<u64>((void*)v115, 0x8);
                u64 t152 = (u64)((u8*)v116) + 0x7F5D0ull;
                u64 v117 = At<u64>((void*)t152, 0x0);
                u32 v118 = (u32)self->mUnk54;
                u32 m124;
                f32 m118;
                f32 m117;
                u64 m122;
                if (((v118 >> 8) & 1) == 0) {
                    m124 = v118;
                    m118 = 0.0f;
                    m117 = 0.0f;
                    m122 = 0x0;
                } else {
                    f32 t153 = r13 + r13;
                    f32 v119 = G_71013BEE04;
                    f32 v120 = G_71013BE478;
                    f32 t154 = t153 * v119;
                    f32 t155 = __builtin_bit_cast(f32, (u32)(t154 != t154 ? 0 : t154 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t154 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t154));
                    f32 t156 = (f32)__builtin_bit_cast(s32, t155);
                    f32 t157 = __builtin_elementwise_fma(-(t156), v120, t153);
                    f32 t158 = t157 + v120;
                    f32 v121 = At<f32>((void*)v117, 0xF8);
                    f32 t159 = (t157 < 0.0f) ? t158 : t157;
                    f32 v122 = At<f32>((void*)v117, 0xE8);
                    f32 v123 = At<f32>((void*)v117, 0xD8);
                    f32 t160 = v122 * 0.0f;
                    f32 t161 = v123 + t160;
                    f32 t162 = __builtin_elementwise_fma(v121, 0.0f, t161);
                    f32 v124 = At<f32>((void*)v117, 0xE0);
                    f32 v125 = At<f32>((void*)v117, 0xE4);
                    f32 v126 = At<f32>((void*)v117, 0xD0);
                    f32 v127 = At<f32>((void*)v117, 0xD4);
                    f32 t163 = v125 * 0.0f;
                    f32 t164 = __builtin_elementwise_fma(v127, 0.0f, t163);
                    f32 v128 = At<f32>((void*)v117, 0xF0);
                    f32 v129 = At<f32>((void*)v117, 0xF4);
                    f32 t165 = v124 * 0.0f;
                    f32 t166 = v126 + t165;
                    f32 t167 = v129 + t164;
                    f32 t168 = __builtin_elementwise_fma(v128, 0.0f, t166);
                    f32 t169 = -1.0f - t168;
                    f32 t170 = (t169 >= 0.0f) ? -1.0f : t168;
                    f32 t171 = t170 + -1.0f;
                    f32 t172 = (t171 >= 0.0f) ? 1.0f : t170;
                    f32 r14 = Fn_acosf(t172);
                    f32 v130 = At<f32>((void*)v117, 0xD4);
                    f32 v131 = At<f32>((void*)v117, 0xE4);
                    f32 t173 = __builtin_elementwise_fma(v130, 0.0f, v131);
                    f32 v132 = At<f32>((void*)v117, 0xF4);
                    f32 t174 = __builtin_elementwise_fma(v132, 0.0f, t173);
                    f32 t175 = -1.0f - t174;
                    f32 t176 = (t175 >= 0.0f) ? -1.0f : t174;
                    f32 t177 = t176 + -1.0f;
                    f32 t178 = (t177 >= 0.0f) ? 1.0f : t176;
                    f32 r15 = Fn_acosf(t178);
                    f32 t179 = r14 / t159;
                    f32 v133 = At<f32>(self, 0x70);
                    f32 v134 = At<f32>(self, 0x74);
                    f32 t180 = t179 * v133;
                    f32 t181 = r15 / r11;
                    f32 t182 = -(t179 * v133);
                    f32 v135 = G_71013BE554;
                    u32 v136 = (u32)self->mUnk54;
                    f32 t183 = (t162 < 0.0f) ? t182 : t180;
                    f32 t184 = t183 * v135;
                    f32 t185 = t181 * v134;
                    f32 t186 = -(t181 * v134);
                    f32 t187 = (t167 < 0.0f) ? t186 : t185;
                    m124 = v136;
                    m118 = t184;
                    m117 = t187;
                    m122 = 0x0;
                }
                f32 m125;
                f32 m126;
                f32 m129;
                if (((m124 >> 9) & 1) != 0) {
                    f32 v137 = At<f32>((void*)v117, 0xDC);
                    f32 v138 = At<f32>(self, 0x70);
                    f32 v139 = At<f32>(self, 0x74);
                    f32 t188 = v137 * v138;
                    f32 v140 = At<f32>((void*)v117, 0xEC);
                    f32 v141 = At<f32>((void*)v117, 0xFC);
                    f32 v142 = At<f32>(self, 0x78);
                    f32 t189 = v140 * v139;
                    f32 t190 = v141 * v142;
                    f32 t191 = m118 + t188;
                    f32 t192 = m117 + t189;
                    f32 t193 = t190 + 0.0f;
                    m125 = t192;
                    m126 = t191;
                    m129 = t193;
                } else {
                    m125 = m117;
                    m126 = m118;
                    m129 = 0.0f;
                }
                f32 v143 = self->mUnk7C;
                f32 v144 = self->mUnk80;
                f32 t194 = m125 + v144;
                f32 t195 = m126 + v143;
                self->mUnk7C = t195;
                self->mUnk80 = t194;
                f32 v145 = self->mUnk84;
                f32 t196 = m129 + v145;
                self->mUnk84 = t196;
                m130 = t196;
                m135 = m122;
            } else {
                m130 = m110;
                m135 = (u64)(u64)self;
            }
            u64 v146 = (u64)(s32)self->mUnk28;
            u64 m145;
            if ((u32)v146 == 0) {
                m145 = m135;
            } else {
                u64 v147 = self->mUnk30;
                u64 t197 = (u64)(v146 << 3);
                u64 m142;
                f32 l11 = m130;
                u64 l12 = m135;
                u64 l13 = v147;
                u64 l14 = t197;
                for (;;) {
                    u64 v148 = At<u64>((void*)l13, 0x0);
                    u64 v149 = At<u64>((void*)v148, 0x0);
                    u8 t198 = __atomic_load_n((u8*)((u8*)v149 + 0x178), __ATOMIC_ACQUIRE);
                    u64 m140;
                    if ((((u32)t198 >> 0) & 1) != 0) {
                        u64 r16 = Fn_710022F6C0(v149);
                        m140 = r16;
                    } else {
                        m140 = v149;
                    }
                    u64 t199 = (u64)(l14 - 0x8ull);
                    if (l14 != 0x8ull) {
                        u64 nl12 = m140;
                        u64 nl13 = (u64)(u64)(u8*)l13 + 0x8;
                        u64 nl14 = t199;
                        l12 = nl12;
                        l13 = nl13;
                        l14 = nl14;
                        continue;
                    } else {
                        m142 = m140;
                        break;
                    }
                }
                m145 = m142;
            }
            u32 v150 = self->mUnk5C;
            if (v150 == 0) {
                u64 v151 = self->mUnk08;
                if (!(v151 == 0)) {
                    Fn_710022FC98(v151, (u8*)self + 0x60);
                }
            } else {
                if (v150 == 0x1u) {
                    u32 v152 = self->mUnk18;
                    if (!((s32)v152 < (s32)0x1u)) {
                        u64 l15 = m145;
                        u64 l16 = 0x0;
                        for (;;) {
                            u64 v153 = self->mUnk20;
                            u64 t200 = (u64)&((Stride<16>*)(v153))[l16];
                            u64 v154 = At<u64>((void*)t200, 0x0);
                            u64 v155 = At<u64>((void*)t200, 0x8);
                            for (;;) {
                                u32 t201 = __atomic_load_n((u32*)((u8*)v155 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t202 = (u32)(t201 + 0x1u);
                                u32 t203 = t201;
                                u32 t204 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v155 + 0x8), &t203, t202, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t204 != 0) {
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u64 r18 = Fn_710022FC98(v154, (u8*)self + 0x60);
                            u32 m151;
                            for (;;) {
                                u32 t205 = __atomic_load_n((u32*)((u8*)v155 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t206 = (u32)(t205 - 0x1u);
                                u32 t207 = t205;
                                u32 t208 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v155 + 0x8), &t207, t206, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t208 != 0) {
                                    continue;
                                } else {
                                    m151 = t206;
                                    break;
                                }
                            }
                            u64 m157;
                            if ((s32)m151 <= (s32)0x0u) {
                                u64 v156 = At<u64>((void*)v155, 0x0);
                                u64 v157 = At<u64>((void*)v156, 0x8);
                                u64 r19 = ((u64 (*)(u64))v157)(v155);
                                m157 = r19;
                            } else {
                                m157 = r18;
                            }
                            u64 v158 = (u64)(s32)self->mUnk18;
                            if ((s64)(u64)(u64)((u8*)l16 + 0x1) < (s64)v158) {
                                u64 nl15 = m157;
                                u64 nl16 = (u64)(u64)(u8*)l16 + 0x1;
                                l15 = nl15;
                                l16 = nl16;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                } else {
                    u32 v159 = self->mUnk28;
                    if (!((s32)v159 < (s32)0x1u)) {
                        u64 l17 = m145;
                        u64 l18 = 0x3A800000;
                        u64 l19 = 0x0;
                        u64 l20 = (u64)(u64)(u8*)self + 0x7C;
                        u64 l21 = 0xBA800000;
                        for (;;) {
                            u64 v160 = self->mUnk30;
                            f32 t209 = __builtin_bit_cast(f32, (u32)l21);
                            u64 t210 = (u64)&((u64*)(v160))[l19];
                            u64 v161 = At<u64>((void*)t210, 0x0);
                            u64 v162 = At<u64>((void*)v161, 0x0);
                            u64 v163 = At<u64>((void*)v162, 0x18);
                            u64 v164 = At<u64>((void*)v162, 0x38);
                            u32 v165 = At<u32>((void*)v163, 0x28);
                            u64 t211 = (u64)((u64)v165 & 0x7FFull);
                            u64 t212 = (u64)&((f32*)(v164))[t211];
                            u64 v166 = At<u64>(self, 0x60);
                            u64 v167 = At<u64>(self, 0x68);
                            At<u64>((void*)t212, 0x0) = v166;
                            At<u64>((void*)t212, 0x8) = v167;
                            u32 v168 = At<u32>((void*)v163, 0x30);
                            f32 v169 = At<f32>(self, 0x70);
                            f32 v170 = At<f32>(self, 0x74);
                            u64 v171 = At<u64>((void*)v162, 0x38);
                            f32 t213 = v170 + t209;
                            u64 t214 = (u64)((u64)v168 & 0x7FFull);
                            f32 t215 = v169 + t209;
                            u64 t216 = (u64)&((f32*)(v171))[t214];
                            f32 t217 = __builtin_bit_cast(f32, (u32)l18);
                            f32 t218 = (t215 >= 0.0f) ? v169 : t217;
                            f32 v172 = At<f32>(self, 0x78);
                            f32 t219 = (t213 >= 0.0f) ? v170 : t217;
                            f32 t220 = v172 + t209;
                            At<f32>((void*)t216, 0x0) = t218;
                            At<f32>((void*)t216, 0x4) = t219;
                            f32 t221 = (t220 >= 0.0f) ? v172 : t217;
                            At<f32>((void*)t216, 0x8) = t221;
                            u32 v173 = At<u32>((void*)v163, 0x2C);
                            u64 v174 = At<u64>((void*)v162, 0x38);
                            u32 v175 = At<u32>((void*)l20, 0x8);
                            u64 t222 = (u64)((u64)v173 & 0x7FFull);
                            u64 t223 = (u64)&((f32*)(v174))[t222];
                            u64 v176 = At<u64>((void*)l20, 0x0);
                            At<u32>((void*)t223, 0x8) = v175;
                            At<u64>((void*)t223, 0x0) = v176;
                            u32 v177 = self->mUnk58;
                            u64 m194;
                            u64 m195;
                            u64 m196;
                            if (v177 == 0x3u) {
                                u64 v178 = At<u64>((void*)v161, 0x0);
                                u64 v179 = At<u64>((void*)v178, 0x18);
                                u32 v180 = At<u32>((void*)v179, 0x8);
                                u64 m188;
                                if (v180 != 0x2u) {
                                    u64 m182;
                                    if (v180 != 0) {
                                        m182 = v161;
                                    } else {
                                        u32 v181 = (u32)self->mUnkB8;
                                        u32 v182 = (u32)self->mUnkC8;
                                        u32 t224 = (u32)(v181 | v182);
                                        u64 m176;
                                        if (t224 == 0) {
                                            m176 = v161;
                                        } else {
                                            u64 r20 = Fn_7100BCC690(v161, (u8*)self + 0xAC, (u8*)self + 0xBC, (u8*)self + 0xF0);
                                            m176 = r20;
                                        }
                                        m182 = m176;
                                    }
                                    m188 = m182;
                                } else {
                                    u64 r21 = Fn_710014FAE4(v161, (u8*)self + 0xAC, (u8*)self + 0xBC, (u8*)self + 0xCC, (u8*)self + 0xDC);
                                    m188 = r21;
                                }
                                m194 = m188;
                                m195 = 0x3A800000;
                                m196 = 0xBA800000;
                            } else {
                                m194 = v161;
                                m195 = l18;
                                m196 = l21;
                            }
                            u64 v183 = (u64)(s32)self->mUnk28;
                            if ((s64)(u64)(u64)((u8*)l19 + 0x1) < (s64)v183) {
                                u64 nl17 = m194;
                                u64 nl18 = m195;
                                u64 nl19 = (u64)(u64)(u8*)l19 + 0x1;
                                u64 nl21 = m196;
                                l17 = nl17;
                                l18 = nl18;
                                l19 = nl19;
                                l21 = nl21;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                }
            }
            u32 v184 = (u32)self->mUnk54;
            u32 t225 = (u32)(v184 | 0x80u);
            self->mUnk54 = (u16)t225;
        }
        tail5:;
    }
    tail1:;
    return 0x1;
}

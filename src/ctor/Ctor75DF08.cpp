// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEA00[] __asm__("g_71013BEA00") __attribute__((aligned(8)));
extern u8 G_71013BED4C[] __asm__("g_71013BED4C") __attribute__((aligned(4)));
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern ENGINE_API u8 G_71013BF580[] __asm__("g_71013BF580");
extern u8 G_71019E0988[] __asm__("g_71019E0988") __attribute__((aligned(8)));
Floats3f Fn_7100642210(void*, u64) __asm__("Fn_7100642210");
u64 Fn_710071B9CC(void*, void*, void*) __asm__("Fn_710071B9CC");
u64 Fn_710075E5CC(void*, void*, f32) __asm__("Fn_710075E5CC");
void Fn_710075E6A0(u64, void*, f32, f32, f32, f32) __asm__("Fn_710075E6A0");
void Fn_710075F1A0(u64, void*) __asm__("Fn_710075F1A0");
void Fn_710075F1B0(void*, void*, void*) __asm__("Fn_710075F1B0");
void Fn_710075F250(void*, void*, void*, u64, u64) __asm__("Fn_710075F250");
void Fn_710075F8B8(void*, void*, void*, void*, f32) __asm__("Fn_710075F8B8");
void Fn_CEntityComponent_SendState(void*, u64, void*) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
u64 Fn_FindEntity1B7B20(u64, void*) __asm__("_Z16FindEntity1B7B20RK8ParamSetP11EntityWorld");
u64 Fn_FindEntity568B30(u64, void*) __asm__("_Z16FindEntity568B30RK8ParamSetP11EntityWorld");
void Fn_Get75E9DC(void*, void*) __asm__("_Z9Get75E9DCP9Obj75E9DCm");
u64 Fn_Get75F3A0(void*, u64) __asm__("_Z9Get75F3A0P9Obj75F3A0m");
void Fn_Init75E864(void*, void*) __asm__("_Z10Init75E864P9Obj75E864m");
Floats3f Fn_Init75EE34(void*, void*, f32) __asm__("_Z10Init75EE34P9Obj75EE34mf");
void Fn_NormalizeInPlace66BAEC(void*) __asm__("_Z22NormalizeInPlace66BAECP9AudioVec3");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj75DF08 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x94];
    u32 mUnkD0;  // 0xD0
    u32 mUnkD4;  // 0xD4
    u8 mPadD8[0xC];
    f32 mUnkE4;  // 0xE4
    f32 mUnkE8;  // 0xE8
    f32 mUnkEC;  // 0xEC
    u8 mPadF0[0x4];
    f32 mUnkF4;  // 0xF4
    f32 mUnkF8;  // 0xF8
    f32 mUnkFC;  // 0xFC
    u8 mPad100[0x4];
    f32 mUnk104;  // 0x104
    f32 mUnk108;  // 0x108
    f32 mUnk10C;  // 0x10C
    u8 mPad110[0x10];
    u64 mUnk120;  // 0x120
    u8 mUnk128;  // 0x128
    u8 mUnk129;  // 0x129
    u8 mPad12A[0x1A];
    f32 mUnk144;  // 0x144
    u8 mPad148[0x40];
    u8 mUnk188;  // 0x188
    u8 mUnk189;  // 0x189
    u8 mPad18A[0x8A];
    f32 mUnk214;  // 0x214
};

void Init75DF08(Obj75DF08* self, u8* a1, f32 f0, u8* a2);

// 0x710075DF08
void Init75DF08(Obj75DF08* self, u8* a1, f32 f0, u8* a2) {
    alignas(8) u8 loc28[0x18];
    alignas(16) u8 loc0[0x28];
    u64 v0 = self->mUnk20;
    At<u32>(a2, 0x3C) = 0x0;
    At<u8>(a2, 0x40) = 0x1;
    u64 r0 = Fn_FindEntity568B30(v0, a1);
    if (!(r0 == 0)) {
        u32 v1 = self->mUnkD0;
        u32 t0 = (u32)((v1 == 0x1u) ? 1 : 0);
        u64 t1 = (u64)(G_71013BF580) + ((u64)(u32)t0 << 2);
        f32 v2 = At<f32>((void*)t1, 0x0);
        u64 v3 = At<u64>((void*)v0, 0x38);
        f32 v4 = At<f32>((void*)v3, 0x8);
        f32 v5 = At<f32>((void*)v3, 0x18);
        At<f32>(loc28, 0xC) = v4;
        At<f32>(loc28, 0x10) = v5;
        f32 v6 = At<f32>((void*)v3, 0x28);
        At<f32>(loc28, 0x14) = v6;
        Fn_710075E6A0(r0, (loc28 + 0xC), v2, v6, v5, 0.0f);
    }
    u32 v7 = (u32)self->mUnk129;
    if (!(v7 != 0)) {
        u32 v8 = self->mUnkD0;
        u32 t2 = (u32)(v8 & 0xFFFFFFFEu);
        if (t2 == 0x2u) {
            self->mUnk129 = 0x1;  // cold
        }
    }
    u32 v9 = self->mUnkD4;
    Floats3f r2 = Fn_7100642210(a1, (u64)v9);
    u32 v10 = (u32)self->mUnk128;
    At<f32>(loc28, 0xC) = r2.f0;
    At<f32>(loc28, 0x10) = r2.f1;
    At<f32>(loc28, 0x14) = r2.f2;
    if (!(v10 != 0)) {
        u64 r3 = Fn_710071B9CC(self, a1, (u8*)self + 0x38);
        u32 t3 = (u32)((u32)r3 & 0x1u);
        self->mUnk128 = (u8)t3;
        if ((((u32)r3 >> 0) & 1) != 0) {
            u32 v11 = At<u32>(G_71019E0988, 0);  // warm 1
            Fn_CEntityComponent_SendState(self, (u64)v11, a1);  // warm 1
            u32 v12 = self->mUnkD4;  // warm 1
            u64 r5 = Fn_Get75F3A0(a1, (u64)v12);  // warm 1
            if (!(r5 == 0)) {  // warm 1
                Fn_710075F1A0(r5, a1);  // warm 1
            }
        }
    }
    u32 v13 = self->mUnkD0;
    if (v13 != 0x1u) {
        if (v13 != 0x2u) {  // warm 2
            if (!(v13 != 0x3u)) {  // warm 2
                Fn_710075F8B8(self, a1, a2, (loc28 + 0xC), f0);  // warm 2
            }
        } else {
            u32 v14 = (u32)self->mUnk128;  // warm 3
            if (v14 != 0) {  // warm 3
                u32 v15 = self->mUnk38;  // warm 3
                Fn_710075F250(self, a1, a2, 0x2, (u64)v15);  // warm 3
            } else {
                u64 r9 = Fn_710075E5CC(self, a1, f0);  // warm 4
                Fn_memcpy((u8*)a2 + 0xC, r9, 0x30);  // warm 4
                Floats3f r11 = Fn_Init75EE34(self, a1, f0);  // warm 4
                At<u64>(a2, 0x0) = 0x0;  // warm 4
                At<u32>(a2, 0x8) = 0x0;  // warm 4
                u64 v16 = At<u64>((void*)v0, 0x38);  // warm 4
                f32 t4 = 1.0f / f0;  // warm 4
                f32 v17 = At<f32>((void*)v16, 0x3C);  // warm 4
                f32 v18 = At<f32>((void*)v16, 0x40);  // warm 4
                f32 t5 = r11.f1 - v18;  // warm 4
                f32 t6 = r11.f0 - v17;  // warm 4
                f32 v19 = At<f32>((void*)v16, 0x44);  // warm 4
                f32 t7 = r11.f2 - v19;  // warm 4
                f32 t8 = t4 * t6;  // warm 4
                f32 t9 = t4 * t5;  // warm 4
                f32 t10 = t4 * t7;  // warm 4
                f32 t11 = t8 + 0.0f;  // warm 4
                f32 t12 = t9 + 0.0f;  // warm 4
                At<f32>(a2, 0x0) = t11;  // warm 4
                f32 t13 = t10 + 0.0f;  // warm 4
                At<f32>(a2, 0x4) = t12;  // warm 4
                At<f32>(a2, 0x8) = t13;  // warm 4
                Fn_Init75E864(self, a1);  // warm 4
            }
        }
    } else {
        u32 v20 = (u32)self->mUnk128;
        if (v20 != 0) {
            u32 v21 = self->mUnk38;  // warm 5
            Fn_710075F250(self, a1, a2, 0x1, (u64)v21);  // warm 5
        } else {
            Fn_Get75E9DC(self, a1);
            u64 v22 = At<u64>((void*)v0, 0x38);
            v4f t14 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            f32 t15 = r2.f1 + -10.0f;
            f32 t16 = r2.f0 + 0.0f;
            f32 t17 = r2.f2 + 0.0f;
            At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t14), 0);
            At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t14), 1);
            f32 v23 = At<f32>((void*)v22, 0x3C);
            f32 t18 = r2.f0 - v23;
            u32 t19 = __builtin_bit_cast(u32, t18);
            u32 m88;
            if ((u32)(0x7F800000u & (u32)~t19) == 0) {
                m88 = 0x1;
            } else {
                f32 v24 = At<f32>((void*)v22, 0x40);
                f32 t20 = r2.f1 - v24;
                u32 t21 = __builtin_bit_cast(u32, t20);
                u32 m81;
                if ((u32)(0x7F800000u & (u32)~t21) == 0) {
                    m81 = 0x1;
                } else {
                    f32 v25 = At<f32>((void*)v22, 0x44);
                    f32 t22 = r2.f2 - v25;
                    u32 t23 = __builtin_bit_cast(u32, t22);
                    u32 m74;
                    if ((u32)(0x7F800000u & (u32)~t23) == 0) {
                        m74 = 0x1;
                    } else {
                        f32 t24 = t20 * t20;
                        f32 t25 = __builtin_elementwise_fma(t18, t18, t24);
                        f32 t26 = __builtin_elementwise_fma(t22, t22, t25);
                        f32 v26 = At<f32>(G_71013BE960, 0);
                        u32 m67;
                        if (!(t26 >= v26)) {
                            m67 = 0x1;
                        } else {
                            f32 t27 = t16 - v23;
                            f32 t28 = t15 - v24;
                            f32 t29 = t17 - v25;
                            u32 t30 = __builtin_bit_cast(u32, t27);
                            At<f32>(loc28, 0x0) = t27;
                            At<f32>(loc28, 0x4) = t28;
                            At<f32>(loc28, 0x8) = t29;
                            u32 m60;
                            if ((u32)(0x7F800000u & (u32)~t30) == 0) {
                                m60 = 0x1;
                            } else {
                                u32 t31 = __builtin_bit_cast(u32, t28);
                                u32 m53;
                                if ((u32)(0x7F800000u & (u32)~t31) == 0) {
                                    m53 = 0x1;
                                } else {
                                    u32 t32 = __builtin_bit_cast(u32, t29);
                                    u32 t33 = (u32)(t32 & 0x7F800000u);
                                    u32 m46;
                                    if (t33 == 0x7F800000u) {
                                        m46 = 0x1;
                                    } else {
                                        f32 t34 = t28 * t28;
                                        f32 t35 = __builtin_elementwise_fma(t27, t27, t34);
                                        f32 t36 = __builtin_elementwise_fma(t29, t29, t35);
                                        u32 m39;
                                        if (!(t36 >= v26)) {
                                            m39 = 0x1;
                                        } else {
                                            f32 t37 = t27 * t27;
                                            f32 t38 = __builtin_elementwise_fma(t28, t28, t37);
                                            f32 t39 = __builtin_elementwise_fma(t29, t29, t38);
                                            u32 m24;
                                            if (!(t39 > 0.0f)) {
                                                m24 = 0x0;  // warm 6
                                            } else {
                                                u64 v27 = At<u64>(loc0, 0x0);
                                                u64 v28 = At<u64>(loc0, 0x8);
                                                f64 v29 = At<f64>(G_71013BF2E0, 0);
                                                v4f t40 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t39, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v27), vcreate_u64(v28))), 0);
                                                v4f t41 = vcombine_f32(vget_low_f32(vmaxq_f32(t40, vreinterpretq_f32_f64(vsetq_lane_f64(v29, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                v4f t42 = vcombine_f32(vrsqrte_f32(vget_low_f32(t41)), vdup_n_f32(0));
                                                v4f t43 = vcombine_f32(vmul_f32(vget_low_f32(t42), vget_low_f32(t42)), vdup_n_f32(0));
                                                v4f t44 = vcombine_f32(vrsqrts_f32(vget_low_f32(t41), vget_low_f32(t43)), vdup_n_f32(0));
                                                v4f t45 = vcombine_f32(vmul_f32(vget_low_f32(t42), vget_low_f32(t44)), vdup_n_f32(0));
                                                v4f t46 = vcombine_f32(vmul_f32(vget_low_f32(t45), vget_low_f32(t45)), vdup_n_f32(0));
                                                v4f t47 = vcombine_f32(vrsqrts_f32(vget_low_f32(t41), vget_low_f32(t46)), vdup_n_f32(0));
                                                v4f t48 = vcombine_f32(vmul_f32(vget_low_f32(t45), vget_low_f32(t47)), vdup_n_f32(0));
                                                f32 t49 = t39 * vgetq_lane_f32(t48, 0);
                                                u32 t50 = (u32)((!(t49 < 0.5f)) ? 1 : 0);
                                                m24 = t50;
                                            }
                                            Fn_NormalizeInPlace66BAEC((loc28 + 0x0));
                                            f32 v30 = self->mUnk144;
                                            f32 v31 = At<f32>(loc28, 0x0);
                                            f32 v32 = At<f32>(loc28, 0x4);
                                            f32 t51 = v30 * v31;
                                            f32 v33 = At<f32>(loc28, 0x8);
                                            f32 t52 = v30 * v32;
                                            f32 t53 = v30 * v33;
                                            At<f32>(a2, 0x0) = t51;
                                            At<f32>(a2, 0x4) = t52;
                                            At<f32>(a2, 0x8) = t53;
                                            u32 m32;
                                            if (((m24 >> 0) & 1) == 0) {
                                                u32 v34 = self->mUnkD0;  // warm 7
                                                if (!(v34 == 0x2u)) {  // warm 7
                                                    self->mUnkD0 = 0x2;  // warm 7
                                                }
                                                self->mUnk120 = 0xC00074CC00000000;  // warm 8
                                                u64 v35 = At<u64>((void*)v0, 0x38);  // warm 8
                                                f32 v36 = At<f32>((void*)v35, 0x8);  // warm 8
                                                f32 v37 = At<f32>((void*)v35, 0x18);  // warm 8
                                                f32 v38 = At<f32>((void*)v35, 0x28);  // warm 8
                                                f32 t54 = -(v36);  // warm 8
                                                f32 t55 = -(v37);  // warm 8
                                                At<f32>(loc0, 0x1C) = t54;  // warm 8
                                                At<f32>(loc0, 0x20) = t55;  // warm 8
                                                f32 t56 = -(v38);  // warm 8
                                                At<f32>(loc0, 0x24) = t56;  // warm 8
                                                Fn_710075F1B0(self, a1, (loc0 + 0x1C));  // warm 8
                                                m32 = 0x0;  // warm 8
                                            } else {
                                                m32 = 0x1;
                                            }
                                            m39 = m32;
                                        }
                                        m46 = m39;
                                    }
                                    m53 = m46;
                                }
                                m60 = m53;
                            }
                            m67 = m60;
                        }
                        m74 = m67;
                    }
                    m81 = m74;
                }
                m88 = m81;
            }
            u64 v39 = self->mUnk20;
            f32 v40 = At<f32>(a2, 0x0);
            f32 v41 = At<f32>(a2, 0x4);
            f32 t57 = v41 * f0;
            u64 v42 = At<u64>((void*)v39, 0x38);
            f32 v43 = At<f32>(a2, 0x8);
            f32 v44 = self->mUnk10C;
            f32 t58 = v40 * f0;
            f32 t59 = v43 * f0;
            f32 v45 = At<f32>((void*)v42, 0x3C);
            f32 v46 = At<f32>((void*)v42, 0x40);
            f32 t60 = t57 + v46;
            f32 v47 = self->mUnkFC;
            f32 t61 = t58 + v45;
            f32 v48 = At<f32>((void*)v42, 0x44);
            f32 t62 = t60 - v47;
            f32 t63 = t59 + v48;
            f32 v49 = self->mUnkEC;
            f32 t64 = t61 - v49;
            f32 t65 = t63 - v44;
            f32 v50 = self->mUnkF4;
            f32 v51 = self->mUnkF8;
            f32 t66 = -(v51 * t62);
            f32 v52 = self->mUnkE4;
            f32 v53 = self->mUnkE8;
            f32 t67 = __builtin_elementwise_fma(-(v53), t64, t66);
            f32 v54 = self->mUnk108;
            f32 t68 = -(v50 * t62);
            f32 t69 = __builtin_elementwise_fma(-(v52), t64, t68);
            f32 t70 = __builtin_elementwise_fma(-(v54), t65, t67);
            f32 v55 = self->mUnk104;
            f32 t71 = __builtin_elementwise_fma(-(v55), t65, t69);
            u64 r17 = Fn_710075E5CC(self, a1, f0);
            Fn_memcpy((u8*)a2 + 0xC, r17, 0x30);
            f32 v56 = At<f32>(a2, 0x10);
            f32 v57 = At<f32>(a2, 0x14);
            f32 v58 = At<f32>(a2, 0x20);
            f32 v59 = At<f32>(a2, 0x24);
            f32 v60 = At<f32>(a2, 0x30);
            f32 v61 = At<f32>(a2, 0x34);
            f32 v62 = self->mUnkEC;
            f32 t72 = t70 * v57;
            f32 v63 = self->mUnkFC;
            f32 t73 = t70 * v59;
            f32 t74 = t70 * v61;
            f32 t75 = t71 * v56;
            f32 t76 = t71 * v58;
            f32 t77 = t71 * v60;
            f32 t78 = 1.0f / f0;
            f32 v64 = self->mUnk10C;
            At<u64>(a2, 0x0) = 0x0;
            At<u32>(a2, 0x8) = 0x0;
            u64 v65 = At<u64>((void*)v0, 0x38);
            f32 t79 = v62 - t72;
            f32 t80 = v63 - t73;
            f32 t81 = v64 - t74;
            f32 v66 = At<f32>((void*)v65, 0x3C);
            f32 v67 = At<f32>((void*)v65, 0x40);
            f32 v68 = At<f32>((void*)v65, 0x44);
            f32 t82 = t79 - t75;
            f32 t83 = t80 - t76;
            f32 t84 = t81 - t77;
            f32 t85 = t82 - v66;
            f32 t86 = t83 - v67;
            f32 t87 = t84 - v68;
            f32 t88 = t78 * t85;
            f32 t89 = t78 * t86;
            f32 t90 = t78 * t87;
            f32 t91 = t88 + 0.0f;
            f32 t92 = t89 + 0.0f;
            At<f32>(a2, 0x0) = t91;
            At<f32>(a2, 0x4) = t92;
            f32 t93 = t90 + 0.0f;
            At<f32>(a2, 0x8) = t93;
            Fn_Init75E864(self, a1);
            u32 v69 = (u32)self->mUnk189;
            if (v69 != 0) {
                f32 t94 = f0 + f0;  // warm 9
                f32 v70 = At<f32>(a2, 0x8);  // warm 9
                f32 v71 = At<f32>(a2, 0x0);  // warm 9
                f32 v72 = At<f32>(a2, 0x4);  // warm 9
                f32 t95 = f0 * 0.0f;  // warm 9
                f32 t96 = t78 * t94;  // warm 9
                f32 t97 = t78 * t95;  // warm 9
                f32 t98 = t96 + v72;  // warm 9
                f32 t99 = t97 + v71;  // warm 9
                f32 t100 = t97 + v70;  // warm 9
                At<f32>(a2, 0x0) = t99;  // warm 9
                At<f32>(a2, 0x4) = t98;  // warm 9
                At<f32>(a2, 0x8) = t100;  // warm 9
                self->mUnk189 = 0x0;  // warm 9
            }
            if (!(m88 == 0)) {
                if (!(!(t70 > 3.0f))) {
                    u32 v73 = (u32)self->mUnk188;
                    if (!(v73 != 0)) {
                        u64 v74 = At<u64>((void*)v0, 0x38);
                        f32 v75 = At<f32>((void*)v74, 0x3C);
                        f32 v76 = At<f32>((void*)v74, 0x40);
                        f32 v77 = At<f32>((void*)v74, 0x44);
                        f32 t101 = t15 - v76;
                        f32 t102 = t16 - v75;
                        f32 t103 = t17 - v77;
                        f32 t104 = t102 * t102;
                        f32 t105 = __builtin_elementwise_fma(t101, t101, t104);
                        f32 t106 = __builtin_elementwise_fma(t103, t103, t105);
                        f32 m93;
                        if (!(t106 > 0.0f)) {
                            m93 = 0.0f;  // warm 10
                        } else {
                            u64 v78 = At<u64>(loc0, 0x0);
                            u64 v79 = At<u64>(loc0, 0x8);
                            f64 v80 = At<f64>(G_71013BF2E0, 0);
                            v4f t107 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t106, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v78), vcreate_u64(v79))), 0);
                            v4f t108 = vcombine_f32(vget_low_f32(vmaxq_f32(t107, vreinterpretq_f32_f64(vsetq_lane_f64(v80, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t109 = vcombine_f32(vrsqrte_f32(vget_low_f32(t108)), vdup_n_f32(0));
                            v4f t110 = vcombine_f32(vmul_f32(vget_low_f32(t109), vget_low_f32(t109)), vdup_n_f32(0));
                            v4f t111 = vcombine_f32(vrsqrts_f32(vget_low_f32(t108), vget_low_f32(t110)), vdup_n_f32(0));
                            v4f t112 = vcombine_f32(vmul_f32(vget_low_f32(t109), vget_low_f32(t111)), vdup_n_f32(0));
                            v4f t113 = vcombine_f32(vmul_f32(vget_low_f32(t112), vget_low_f32(t112)), vdup_n_f32(0));
                            v4f t114 = vcombine_f32(vrsqrts_f32(vget_low_f32(t108), vget_low_f32(t113)), vdup_n_f32(0));
                            v4f t115 = vcombine_f32(vmul_f32(vget_low_f32(t112), vget_low_f32(t114)), vdup_n_f32(0));
                            f32 t116 = t106 * vgetq_lane_f32(t115, 0);
                            m93 = t116;
                        }
                        f32 v81 = self->mUnk214;
                        f32 t117 = v81 - m93;
                        f32 v82 = At<f32>(G_71013BED4C, 0);
                        if (!(t117 > v82)) {
                            f32 v83 = At<f32>(self, 0x218);  // warm 11
                            f32 t118 = v83 + f0;  // warm 11
                            f32 v84 = At<f32>(G_71013BEA00, 0);  // warm 11
                            At<f32>(self, 0x218) = t118;  // warm 11
                            if (!(!(t118 > v84))) {  // warm 11
                                self->mUnk188 = 0x1;  // warm 11
                            }
                        } else {
                            At<u32>(self, 0x218) = 0x0;
                        }
                        self->mUnk214 = m93;
                    }
                }
            }
        }
    }
    u64 r20 = Fn_FindEntity1B7B20(v0, a1);
    if (!(r20 == 0)) {
        u64 t119 = (u64)(a1) + 0x6F02B8ull;
        u64 v85 = At<u64>((void*)t119, 0x0);
        u64 m132;
        if (v85 == 0) {
            m132 = v85;
        } else {
            u32 v86 = At<u32>((void*)r20, 0x140);
            u64 m131;
            if ((u32)(v86 + 0x1u) == 0) {
                m131 = 0x0;  // warm 12
            } else {
                u64 t120 = (u64)((u64)v86 & 0x7FFull);
                u64 t121 = (u64)&((u64*)(v85))[t120];
                u64 v87 = At<u64>((void*)t121, 0x10);
                u64 m130;
                if (v87 == 0) {
                    m130 = 0x0;  // warm 13
                } else {
                    u32 v88 = At<u32>((void*)v87, 0x0);
                    u64 m128;
                    if (v88 != v86) {
                        m128 = 0x0;  // warm 14
                    } else {
                        m128 = v87;
                    }
                    m130 = m128;
                }
                m131 = m130;
            }
            m132 = m131;
        }
        u32 v89 = At<u32>((void*)m132, 0xEC);
        u64 v90 = At<u64>((void*)m132, 0xE4);
        At<u64>(a2, 0x4C) = v90;
        u32 v91 = (u32)At<u8>(a2, 0x58);
        At<u32>(a2, 0x54) = v89;
        if (!(v91 != 0)) {
            At<u8>(a2, 0x58) = 0x1;
        }
    }
}

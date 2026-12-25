// Written by tools/gen_ctor.py from the original (loops and branches; options UNDEF=2 QSPILL FZC VMOV QJOIN VQZ
// TAILS=2 NANC SPPHI FSIG SIGS INTCALLS X8FIX DUP=8; made void by hand: the original's x0 at the return is the
// last vcall's result). Names are guesses.
// Status M: equiv REAL-EQUAL (91 % / 88 %) with tools/synth/Update121DA4C.py; break tests caught (memcpy size,
// time factor, the 100 clamp, the key, the first kind-7 shape value); the other two shape-value copies only feed
// a threshold whose effect the states do not show.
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
extern u8 G_71013BE478[] __asm__("g_71013BE478") __attribute__((aligned(8)));
extern u8 G_71013BE5A4[] __asm__("g_71013BE5A4") __attribute__((aligned(4)));
extern u8 G_71013BE5D0[] __asm__("g_71013BE5D0") __attribute__((aligned(8)));
extern u8 G_71013BE69C[] __asm__("g_71013BE69C") __attribute__((aligned(4)));
extern u8 G_71013BE6E4[] __asm__("g_71013BE6E4") __attribute__((aligned(4)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEA38[] __asm__("g_71013BEA38") __attribute__((aligned(8)));
extern u8 G_71013BEB2C[] __asm__("g_71013BEB2C") __attribute__((aligned(4)));
extern u8 G_71013BEC34[] __asm__("g_71013BEC34") __attribute__((aligned(4)));
extern u8 G_71013BED30[] __asm__("g_71013BED30") __attribute__((aligned(8)));
extern u8 G_71013BEE04[] __asm__("g_71013BEE04") __attribute__((aligned(4)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 G_71013BEF78[] __asm__("g_71013BEF78") __attribute__((aligned(8)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF300[] __asm__("g_71013BF300") __attribute__((aligned(8)));
extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Result Fn_7100099058(u64, void*) __asm__("Fn_7100099058") NOCAPTURE;
u64 Fn_LinkedRefCall1213CA0(void*) __asm__("_Z20LinkedRefCall1213CA0P11EntityWorld");
f32 Fn_cosf(f32) __asm__("cosf");
Floats3f Fn_fn_71000EA2A4(void*, void*, u64) __asm__("fn_71000EA2A4");
Result Fn_fn_7100CB81DC(void*, void*, void*, f32, f32) __asm__("fn_7100CB81DC") NOCAPTURE;
void Fn_memcpy(void*, void*, u64) __asm__("memcpy") NOCAPTURE;
f32 Fn_sinf(f32) __asm__("sinf");

struct Obj121DA4C {
    u8 mPad0[0xA4];
    f32 mUnkA4;  // 0xA4
    u8 mPadA8[0x18];
    u8 mUnkC0;  // 0xC0
    u8 mPadC1[0x23];
    f32 mUnkE4;  // 0xE4
    u8 mPadE8[0x18];
    u8 mUnk100;  // 0x100
};

void Fn_710121DA4C(Obj121DA4C* self, u8* a1, f32 f0) __asm__("Fn_710121DA4C");

// 0x710121DA4C
void Fn_710121DA4C(Obj121DA4C* self, u8* a1, f32 f0) {
    // frame: entry sp - 0x150
    alignas(16) u8 loc0[0x50];
    alignas(16) u8 loc50[0x60];
    u64 t0 = (u64)(a1) + 0x6F0178ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    u64 v1 = (u64)(s32)At<u32>((void*)v0, 0x20);
    void* m291;
    if ((u32)v1 == 0) {
        m291 = self;
    } else {
        u64 v2 = At<u64>((void*)v0, 0x28);
        u64 t1 = (u64)(v1 << 4);
        void* m253;
        u64 l0 = v2;
        u64 l1 = t1;
        for (;;) {
            u64 v3 = At<u64>((void*)l0, 0x0);
            if (v3 == 0) {
                goto tail0;
            } else {
                u64 v4 = At<u64>((void*)v3, 0x10);
                if (v4 != 0) {
                    u32 v5 = (u32)self->mUnkC0;
                    u64 t2 = (u64)((v5 == 0x0u) ? (u64)(u64)G_71013BFA88 : (u64)((u64)self + 0x9C));
                    f64 v6 = At<f64>((void*)t2, 0x0);
                    f32 v7 = At<f32>((void*)t2, 0x8);
                    u32 v8 = (u32)self->mUnk100;
                    u64 t3 = (u64)((v8 == 0x0u) ? (u64)(u64)G_71013BFA88 : (u64)((u64)self + 0xDC));
                    At<u64>(loc0, 0x10) = (u64)__builtin_bit_cast(u32, v7);
                    At<u64>(loc0, 0x18) = 0x0;
                    At<u64>(loc0, 0x20) = __builtin_bit_cast(u64, v6);
                    At<u64>(loc0, 0x28) = 0x0;
                    f64 v9 = At<f64>((void*)t3, 0x0);
                    f32 v10 = At<f32>((void*)t3, 0x8);
                    At<u64>(loc0, 0x30) = (u64)__builtin_bit_cast(u32, v10);
                    At<u64>(loc0, 0x38) = 0x0;
                    At<u64>(loc0, 0x40) = __builtin_bit_cast(u64, v9);
                    At<u64>(loc0, 0x48) = 0x0;
                    Floats3f r0 = Fn_fn_71000EA2A4(self, a1, 0x1);
                    At<f32>(loc50, 0x40) = r0.f0;
                    At<f32>(loc50, 0x44) = r0.f1;
                    At<f32>(loc50, 0x48) = r0.f2;
                    new ((loc50 + 0x0)) Result(Fn_fn_7100CB81DC(self, a1, (loc50 + 0x40), r0.f0, r0.f1));
                    u32 v11 = (u32)At<u8>(loc50, 0x3C);
                    if (v11 == 0) {
                        self->mUnkC0 = 0x0;
                    } else {
                        u32 v12 = (u32)self->mUnkC0;
                        if (v12 == 0) {
                            Fn_memcpy((u8*)self + 0x84, (loc50 + 0x0), 0x3C);
                            self->mUnkC0 = 0x1;
                        } else {
                            Fn_memcpy((u8*)self + 0x84, (loc50 + 0x0), 0x3A);
                        }
                    }
                    Floats3f r4 = Fn_fn_71000EA2A4(self, a1, 0x0);
                    At<f32>(loc50, 0x40) = r4.f0;
                    At<f32>(loc50, 0x44) = r4.f1;
                    At<f32>(loc50, 0x48) = r4.f2;
                    new ((loc50 + 0x0)) Result(Fn_fn_7100CB81DC(self, a1, (loc50 + 0x40), r4.f0, r4.f1));
                    u32 v13 = (u32)At<u8>(loc50, 0x3C);
                    v4f m91;
                    v4f m92;
                    f64 m90;
                    f32 m89;
                    u32 m96;
                    v4f m86;
                    v4f m88;
                    if (v13 == 0) {
                        u64 v14 = At<u64>(loc0, 0x30);
                        u64 v15 = At<u64>(loc0, 0x38);
                        u64 v16 = At<u64>(loc0, 0x40);
                        u64 v17 = At<u64>(loc0, 0x48);
                        self->mUnk100 = 0x0;
                        u32 v18 = (u32)self->mUnkC0;
                        if (v18 == 0) {
                            m253 = self;
                            break;
                        } else {
                            u64 v19 = At<u64>(loc0, 0x10);
                            u64 v20 = At<u64>(loc0, 0x18);
                            u64 v21 = At<u64>(loc0, 0x20);
                            u64 v22 = At<u64>(loc0, 0x28);
                            f64 v23 = At<f64>(G_71013BF300, 0);
                            m91 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v21), vcreate_u64(v22)));
                            m92 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v19), vcreate_u64(v20)));
                            m90 = v23;
                            m89 = 0.0f;
                            m96 = 0x0;
                            m86 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v16), vcreate_u64(v17)));
                            m88 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v14), vcreate_u64(v15)));
                            goto tail1;
                        }
                    } else {
                        u32 v24 = (u32)self->mUnk100;
                        if (v24 == 0) {
                            Fn_memcpy((u8*)self + 0xC4, (loc50 + 0x0), 0x3C);
                            self->mUnk100 = 0x1;
                        } else {
                            Fn_memcpy((u8*)self + 0xC4, (loc50 + 0x0), 0x3A);
                        }
                        u64 v25 = At<u64>(loc0, 0x30);
                        u64 v26 = At<u64>(loc0, 0x38);
                        u64 v27 = At<u64>(loc0, 0x40);
                        u64 v28 = At<u64>(loc0, 0x48);
                        f64 v29 = At<f64>(self, 0xDC);
                        f32 v30 = self->mUnkE4;
                        u32 v31 = (u32)self->mUnkC0;
                        u64 v32 = At<u64>(loc0, 0x10);
                        u64 v33 = At<u64>(loc0, 0x18);
                        u64 v34 = At<u64>(loc0, 0x20);
                        u64 v35 = At<u64>(loc0, 0x28);
                        f32 m23;
                        if (v31 == 0) {
                            f32 v36 = At<f32>(G_71013BEF24, 0);
                            f32 t4 = f0 * 20.0f;
                            f32 t5 = t4 * v36;
                            m23 = t5;
                            goto tail2;
                        } else {
                            m91 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v34), vcreate_u64(v35)));
                            m92 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v32), vcreate_u64(v33)));
                            m90 = v29;
                            m89 = v30;
                            m96 = 0x1;
                            m86 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v27), vcreate_u64(v28)));
                            m88 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v25), vcreate_u64(v26)));
                            goto tail1;
                        }
                        tail2:;
                        {
                            u32 t6 = __builtin_bit_cast(u32, __builtin_bit_cast(f32, (u32)v27));
                            v4f m77;
                            f32 m65;
                            f32 m73;
                            if ((u32)(0x7F800000u & (u32)~t6) == 0) {
                                goto tail4;
                            }
                            {
                                f32 t7 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v27), vcreate_u64(v28))), 1);
                                u32 t8 = __builtin_bit_cast(u32, t7);
                                if ((u32)(0x7F800000u & (u32)~t8) == 0) {
                                    goto tail4;
                                }
                                u32 t9 = __builtin_bit_cast(u32, __builtin_bit_cast(f32, (u32)v25));
                                if ((u32)(0x7F800000u & (u32)~t9) == 0) {
                                    goto tail4;
                                }
                                f32 t10 = t7 * t7;
                                f32 t11 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v27), __builtin_bit_cast(f32, (u32)v27), t10);
                                f32 v37 = At<f32>(G_71013BE960, 0);
                                f32 t12 = vgetq_lane_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v29, vdupq_n_f64(0), 0)), 1);
                                f32 t13 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v25), __builtin_bit_cast(f32, (u32)v25), t11);
                                u32 t14 = __builtin_bit_cast(u32, __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, v29)));
                                u32 t15 = (u32)(0x7F800000u & ~ t14);
                                u32 t16 = __builtin_bit_cast(u32, t12);
                                u32 t17 = (u32)(0x7F800000u & ~ t16);
                                u32 t18 = __builtin_bit_cast(u32, v30);
                                u32 t19 = (u32)(0x7F800000u & ~ t18);
                                if ((((t13 >= v37) ? t15 != 0x0u : 0) ? t17 != 0x0u : 0) ? t19 == 0x0u : 1) {
                                    goto tail4;
                                }
                                f32 v38 = At<f32>(G_71013BED30, 0);
                                if (m23 > v38) {
                                    goto tail4;
                                }
                                f32 t20 = t12 * t12;
                                f32 t21 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, v29)), __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, v29)), t20);
                                f32 t22 = __builtin_elementwise_fma(v30, v30, t21);
                                if (!(t22 >= v37)) {
                                    goto tail4;
                                }
                                f32 t23 = t7 * t12;
                                f32 t24 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v27), __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, v29)), t23);
                                f32 t25 = __builtin_fabsf(m23);
                                f32 t26 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v25), v30, t24);
                                f32 m25;
                                if (t25 <= v38) {
                                    m25 = m23;
                                } else {
                                    f32 v39 = At<f32>(G_71013BEE04, 0);
                                    f32 v40 = At<f32>(G_71013BEC34, 0);
                                    f32 v41 = At<f32>(G_71013BE478, 0);
                                    f32 v42 = At<f32>(G_71013BEB2C, 0);
                                    f32 t27 = m23 * v39;
                                    f32 t28 = __builtin_bit_cast(f32, (u32)(t27 != t27 ? 0 : t27 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t27 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t27));
                                    f32 t29 = (f32)__builtin_bit_cast(s32, t28);
                                    f32 t30 = __builtin_elementwise_fma(t29, v40, m23);
                                    f32 t31 = t30 + v42;
                                    f32 t32 = v42 - t30;
                                    f32 t33 = t30 + v41;
                                    f32 t34 = t30 + v40;
                                    f32 t35 = (t32 >= 0.0f) ? t33 : t30;
                                    f32 t36 = (t31 >= 0.0f) ? t34 : t35;
                                    m25 = t36;
                                }
                                f32 t37 = m25 * m25;
                                f32 v43 = At<f32>(G_71013BE5A4, 0);
                                f32 v44 = At<f32>(G_71013BE69C, 0);
                                f32 t38 = t37 * t37;
                                f32 t39 = __builtin_elementwise_fma(t37, v43, 1.0f);
                                f32 t40 = __builtin_elementwise_fma(t38, v44, t39);
                                f32 t41 = t37 * t38;
                                f32 v45 = At<f32>(G_71013BE6E4, 0);
                                f32 t42 = __builtin_elementwise_fma(t41, v45, t40);
                                f32 t43 = t37 * t41;
                                f32 v46 = At<f32>(G_71013BEF78, 0);
                                f32 t44 = -(t26 * t26);
                                f32 t45 = __builtin_elementwise_fma(t43, v46, t42);
                                f32 t46 = t26 * t26;
                                f32 t47 = (t26 >= 0.0f) ? t46 : t44;
                                f32 t48 = t45 * t45;
                                f32 t49 = -(t45 * t45);
                                f32 t50 = (t45 >= 0.0f) ? t48 : t49;
                                f32 t51 = t13 * t50;
                                f32 t52 = t22 * t51;
                                if (t47 > t52) {
                                    goto tail4;
                                }
                                v4f t53 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v27), vcreate_u64(v28)))), vget_low_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v27), vcreate_u64(v28))))), vdup_n_f32(0));
                                v4f t54 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v25), vcreate_u64(v26))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                v4f t55 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t54), 0), vreinterpretq_u64_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v27), vcreate_u64(v28)))), 1));
                                v4f t56 = vcombine_f32(vmul_f32(vget_low_f32(t54), vget_low_f32(t54)), vdup_n_f32(0));
                                v4f t57 = vcombine_f32(vget_low_f32(vaddq_f32(t56, t53)), vdup_n_f32(0));
                                v4f t58 = vcombine_f32(vpadd_f32(vget_low_f32(t57), vget_low_f32(t57)), vdup_n_f32(0));
                                v4f t59 = vcombine_f32(vrsqrte_f32(vget_low_f32(t58)), vdup_n_f32(0));
                                v4f t60 = vcombine_f32(vmul_f32(vget_low_f32(t59), vget_low_f32(t59)), vdup_n_f32(0));
                                v4f t61 = vcombine_f32(vrsqrts_f32(vget_low_f32(t58), vget_low_f32(t60)), vdup_n_f32(0));
                                v4f t62 = vcombine_f32(vmul_f32(vget_low_f32(t59), vget_low_f32(t61)), vdup_n_f32(0));
                                v4f t63 = vcombine_f32(vmul_f32(vget_low_f32(t62), vget_low_f32(t62)), vdup_n_f32(0));
                                v4f t64 = vcombine_f32(vrsqrts_f32(vget_low_f32(t58), vget_low_f32(t63)), vdup_n_f32(0));
                                v4f t65 = vcombine_f32(vmul_f32(vget_low_f32(t62), vget_low_f32(t64)), vdup_n_f32(0));
                                v4f t66 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v29, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v29, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                v4f t67 = vmulxq_laneq_f32(t55, t65, 0);
                                v4f t68 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v30, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                f32 t69 = vgetq_lane_f32(t67, 2);
                                f32 t70 = vgetq_lane_f32(t67, 1);
                                v4f t71 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t68), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v29, vdupq_n_f64(0), 0))), 1));
                                v4f t72 = vcombine_f32(vmul_f32(vget_low_f32(t68), vget_low_f32(t68)), vdup_n_f32(0));
                                v4f t73 = vcombine_f32(vget_low_f32(vaddq_f32(t72, t66)), vdup_n_f32(0));
                                v4f t74 = vcombine_f32(vpadd_f32(vget_low_f32(t73), vget_low_f32(t73)), vdup_n_f32(0));
                                v4f t75 = vcombine_f32(vrsqrte_f32(vget_low_f32(t74)), vdup_n_f32(0));
                                v4f t76 = vcombine_f32(vmul_f32(vget_low_f32(t75), vget_low_f32(t75)), vdup_n_f32(0));
                                v4f t77 = vcombine_f32(vrsqrts_f32(vget_low_f32(t74), vget_low_f32(t76)), vdup_n_f32(0));
                                v4f t78 = vcombine_f32(vmul_f32(vget_low_f32(t75), vget_low_f32(t77)), vdup_n_f32(0));
                                v4f t79 = vcombine_f32(vmul_f32(vget_low_f32(t78), vget_low_f32(t78)), vdup_n_f32(0));
                                v4f t80 = vcombine_f32(vrsqrts_f32(vget_low_f32(t74), vget_low_f32(t79)), vdup_n_f32(0));
                                v4f t81 = vcombine_f32(vmul_f32(vget_low_f32(t78), vget_low_f32(t80)), vdup_n_f32(0));
                                v4f t82 = vmulxq_laneq_f32(t71, t81, 0);
                                f32 t83 = vgetq_lane_f32(t82, 1);
                                f32 t84 = -(t83);
                                f32 t85 = vgetq_lane_f32(t82, 2);
                                f32 t86 = t84 * vgetq_lane_f32(t67, 2);
                                f32 t87 = __builtin_elementwise_fma(t85, vgetq_lane_f32(t67, 1), t86);
                                f32 t88 = -(t85);
                                f32 t89 = t88 * vgetq_lane_f32(t67, 0);
                                f32 t90 = __builtin_elementwise_fma(vgetq_lane_f32(t82, 0), vgetq_lane_f32(t67, 2), t89);
                                f32 t91 = -(vgetq_lane_f32(t82, 0));
                                u32 t92 = __builtin_bit_cast(u32, t87);
                                f32 t93 = t91 * vgetq_lane_f32(t67, 1);
                                f32 t94 = __builtin_elementwise_fma(t83, vgetq_lane_f32(t67, 0), t93);
                                u32 t95 = (u32)(0x7F800000u & ~ t92);
                                u32 t96 = __builtin_bit_cast(u32, t90);
                                u32 t97 = (u32)(0x7F800000u & ~ t96);
                                u32 t98 = __builtin_bit_cast(u32, t94);
                                u32 t99 = (u32)(0x7F800000u & ~ t98);
                                v4f m45;
                                f32 m33;
                                f32 m41;
                                if (((t95 != 0x0u) ? t97 != 0x0u : 0) ? t99 == 0x0u : 1) {
                                    goto tail7;
                                }
                                {
                                    f32 t100 = t90 * t90;
                                    f32 t101 = __builtin_elementwise_fma(t87, t87, t100);
                                    f32 t102 = __builtin_elementwise_fma(t94, t94, t101);
                                    if (!(t102 >= v37)) {
                                        goto tail7;
                                    }
                                    v4f t103 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t90, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t87, vdupq_n_f32(0), 0), 1);
                                    v4f t104 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t94, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                    v4f t105 = vcombine_f32(vmul_f32(vget_low_f32(t104), vget_low_f32(t104)), vdup_n_f32(0));
                                    v4f t106 = vcombine_f32(vmul_f32(vget_low_f32(t103), vget_low_f32(t103)), vdup_n_f32(0));
                                    v4f t107 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t104), 0), vreinterpretq_u64_f32(t103), 1));
                                    At<u64>(loc0, 0x40) = vgetq_lane_u64(vreinterpretq_u64_f32(t67), 0);
                                    At<u64>(loc0, 0x48) = vgetq_lane_u64(vreinterpretq_u64_f32(t67), 1);
                                    v4f t108 = vcombine_f32(vget_low_f32(vaddq_f32(t105, t106)), vdup_n_f32(0));
                                    v4f t109 = vcombine_f32(vpadd_f32(vget_low_f32(t108), vget_low_f32(t108)), vdup_n_f32(0));
                                    v4f t110 = vcombine_f32(vrsqrte_f32(vget_low_f32(t109)), vdup_n_f32(0));
                                    v4f t111 = vcombine_f32(vmul_f32(vget_low_f32(t110), vget_low_f32(t110)), vdup_n_f32(0));
                                    v4f t112 = vcombine_f32(vrsqrts_f32(vget_low_f32(t109), vget_low_f32(t111)), vdup_n_f32(0));
                                    v4f t113 = vcombine_f32(vmul_f32(vget_low_f32(t110), vget_low_f32(t112)), vdup_n_f32(0));
                                    v4f t114 = vcombine_f32(vmul_f32(vget_low_f32(t113), vget_low_f32(t113)), vdup_n_f32(0));
                                    v4f t115 = vcombine_f32(vrsqrts_f32(vget_low_f32(t109), vget_low_f32(t114)), vdup_n_f32(0));
                                    v4f t116 = vcombine_f32(vmul_f32(vget_low_f32(t113), vget_low_f32(t115)), vdup_n_f32(0));
                                    v4f t117 = vmulxq_laneq_f32(t107, t116, 0);
                                    f32 t118 = -(t70);
                                    f32 t119 = t118 * vgetq_lane_f32(t117, 2);
                                    f32 t120 = -(t69);
                                    f32 t121 = __builtin_elementwise_fma(t69, vgetq_lane_f32(t117, 1), t119);
                                    f32 t122 = t120 * vgetq_lane_f32(t117, 0);
                                    f32 t123 = -(vgetq_lane_f32(t67, 0));
                                    f32 t124 = t123 * vgetq_lane_f32(t117, 1);
                                    f32 t125 = __builtin_elementwise_fma(t70, vgetq_lane_f32(t117, 0), t124);
                                    f32 t126 = __builtin_elementwise_fma(vgetq_lane_f32(t67, 0), vgetq_lane_f32(t117, 2), t122);
                                    f32 r8 = Fn_cosf(m23);
                                    u64 v47 = At<u64>(loc0, 0x40);
                                    u64 v48 = At<u64>(loc0, 0x48);
                                    f32 t127 = t70 * r8;
                                    f32 t128 = t69 * r8;
                                    f32 t129 = __builtin_bit_cast(f32, (u32)v47) * r8;
                                    f32 r9 = Fn_sinf(m23);
                                    f32 t130 = r9 * t121;
                                    f32 t131 = r9 * t126;
                                    f32 t132 = r9 * t125;
                                    f32 t133 = t129 + t130;
                                    f32 t134 = t127 + t131;
                                    f32 t135 = t128 + t132;
                                    m45 = vsetq_lane_f32(t133, vdupq_n_f32(0), 0);
                                    m33 = t134;
                                    m41 = t135;
                                    goto tail8;
                                }
                                tail7:;
                                {
                                    m45 = t67;
                                    m33 = t70;
                                    m41 = t69;
                                }
                                tail8:;
                                m77 = m45;
                                m65 = m33;
                                m73 = m41;
                                goto tail9;
                            }
                            tail4:;
                            {
                                f32 t136 = vgetq_lane_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v29, vdupq_n_f64(0), 0)), 1);
                                m77 = vreinterpretq_f32_f64(vsetq_lane_f64(v29, vdupq_n_f64(0), 0));
                                m65 = t136;
                                m73 = v30;
                            }
                            tail9:;
                            At<f32>(self, 0xDC) = vgetq_lane_f32(m77, 0);
                            At<f32>(self, 0xE0) = m65;
                            self->mUnkE4 = m73;
                            m253 = self;
                            break;
                        }
                    }
                    tail1:;
                    {
                        u32 t137 = __builtin_bit_cast(u32, vgetq_lane_f32(m91, 0));
                        f32 v49 = At<f32>(G_71013BEF24, 0);
                        f32 t138 = f0 * 20.0f;
                        f32 v50 = self->mUnkA4;
                        f64 v51 = At<f64>(self, 0x9C);
                        f32 t139 = t138 * v49;
                        v4f m156;
                        f32 m142;
                        f32 m140;
                        u32 m162;
                        v4f m150;
                        v4f m151;
                        f64 m153;
                        f32 m152;
                        if ((u32)(0x7F800000u & (u32)~t137) == 0) {
                            goto tail11;
                        }
                        {
                            f32 t140 = vgetq_lane_f32(m91, 1);
                            u32 t141 = __builtin_bit_cast(u32, t140);
                            if ((u32)(0x7F800000u & (u32)~t141) == 0) {
                                goto tail11;
                            }
                            u32 t142 = __builtin_bit_cast(u32, vgetq_lane_f32(m92, 0));
                            if ((u32)(0x7F800000u & (u32)~t142) == 0) {
                                goto tail11;
                            }
                            f32 t143 = t140 * t140;
                            f32 t144 = __builtin_elementwise_fma(vgetq_lane_f32(m91, 0), vgetq_lane_f32(m91, 0), t143);
                            u32 t145 = __builtin_bit_cast(u32, __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, v51)));
                            f32 t146 = vgetq_lane_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v51, vdupq_n_f64(0), 0)), 1);
                            f32 t147 = __builtin_elementwise_fma(vgetq_lane_f32(m92, 0), vgetq_lane_f32(m92, 0), t144);
                            f32 v52 = At<f32>(G_71013BE960, 0);
                            u32 t148 = (u32)(0x7F800000u & ~ t145);
                            u32 t149 = __builtin_bit_cast(u32, t146);
                            u32 t150 = (u32)(0x7F800000u & ~ t149);
                            u32 t151 = __builtin_bit_cast(u32, v50);
                            u32 t152 = (u32)(0x7F800000u & ~ t151);
                            if ((((t147 >= v52) ? t148 != 0x0u : 0) ? t150 != 0x0u : 0) ? t152 == 0x0u : 1) {
                                goto tail11;
                            }
                            f32 v53 = At<f32>(G_71013BED30, 0);
                            if (t139 > v53) {
                                goto tail11;
                            }
                            f32 t153 = t146 * t146;
                            f32 t154 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, v51)), __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, v51)), t153);
                            f32 t155 = __builtin_elementwise_fma(v50, v50, t154);
                            if (!(t155 >= v52)) {
                                goto tail11;
                            }
                            f32 t156 = t140 * t146;
                            f32 t157 = __builtin_elementwise_fma(vgetq_lane_f32(m91, 0), __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, v51)), t156);
                            f32 t158 = __builtin_fabsf(t139);
                            f32 t159 = __builtin_elementwise_fma(vgetq_lane_f32(m92, 0), v50, t157);
                            f32 m101;
                            if (t158 <= v53) {
                                m101 = t139;
                            } else {
                                f32 v54 = At<f32>(G_71013BEE04, 0);
                                f32 v55 = At<f32>(G_71013BEC34, 0);
                                f32 v56 = At<f32>(G_71013BE478, 0);
                                f32 v57 = At<f32>(G_71013BEB2C, 0);
                                f32 t160 = t139 * v54;
                                f32 t161 = __builtin_bit_cast(f32, (u32)(t160 != t160 ? 0 : t160 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t160 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t160));
                                f32 t162 = (f32)__builtin_bit_cast(s32, t161);
                                f32 t163 = __builtin_elementwise_fma(t162, v55, t139);
                                f32 t164 = t163 + v57;
                                f32 t165 = v57 - t163;
                                f32 t166 = t163 + v56;
                                f32 t167 = t163 + v55;
                                f32 t168 = (t165 >= 0.0f) ? t166 : t163;
                                f32 t169 = (t164 >= 0.0f) ? t167 : t168;
                                m101 = t169;
                            }
                            f32 t170 = m101 * m101;
                            f32 v58 = At<f32>(G_71013BE5A4, 0);
                            f32 v59 = At<f32>(G_71013BE69C, 0);
                            f32 t171 = t170 * t170;
                            f32 t172 = __builtin_elementwise_fma(t170, v58, 1.0f);
                            f32 t173 = __builtin_elementwise_fma(t171, v59, t172);
                            f32 t174 = t170 * t171;
                            f32 v60 = At<f32>(G_71013BE6E4, 0);
                            f32 t175 = __builtin_elementwise_fma(t174, v60, t173);
                            f32 t176 = t170 * t174;
                            f32 v61 = At<f32>(G_71013BEF78, 0);
                            f32 t177 = -(t159 * t159);
                            f32 t178 = __builtin_elementwise_fma(t176, v61, t175);
                            f32 t179 = t159 * t159;
                            f32 t180 = (t159 >= 0.0f) ? t179 : t177;
                            f32 t181 = t178 * t178;
                            f32 t182 = -(t178 * t178);
                            f32 t183 = (t178 >= 0.0f) ? t181 : t182;
                            f32 t184 = t147 * t183;
                            f32 t185 = t155 * t184;
                            if (t180 > t185) {
                                goto tail11;
                            }
                            v4f t186 = vcombine_f32(vmul_f32(vget_low_f32(m91), vget_low_f32(m91)), vdup_n_f32(0));
                            v4f t187 = vsetq_lane_f32(vgetq_lane_f32(m92, 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                            v4f t188 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t187), 0), vreinterpretq_u64_f32(m91), 1));
                            v4f t189 = vcombine_f32(vmul_f32(vget_low_f32(t187), vget_low_f32(t187)), vdup_n_f32(0));
                            v4f t190 = vcombine_f32(vget_low_f32(vaddq_f32(t189, t186)), vdup_n_f32(0));
                            v4f t191 = vcombine_f32(vpadd_f32(vget_low_f32(t190), vget_low_f32(t190)), vdup_n_f32(0));
                            v4f t192 = vcombine_f32(vrsqrte_f32(vget_low_f32(t191)), vdup_n_f32(0));
                            v4f t193 = vcombine_f32(vmul_f32(vget_low_f32(t192), vget_low_f32(t192)), vdup_n_f32(0));
                            v4f t194 = vcombine_f32(vrsqrts_f32(vget_low_f32(t191), vget_low_f32(t193)), vdup_n_f32(0));
                            v4f t195 = vcombine_f32(vmul_f32(vget_low_f32(t192), vget_low_f32(t194)), vdup_n_f32(0));
                            v4f t196 = vcombine_f32(vmul_f32(vget_low_f32(t195), vget_low_f32(t195)), vdup_n_f32(0));
                            v4f t197 = vcombine_f32(vrsqrts_f32(vget_low_f32(t191), vget_low_f32(t196)), vdup_n_f32(0));
                            v4f t198 = vcombine_f32(vmul_f32(vget_low_f32(t195), vget_low_f32(t197)), vdup_n_f32(0));
                            v4f t199 = vmulxq_laneq_f32(t188, t198, 0);
                            v4f t200 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v50, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                            v4f t201 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v51, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v51, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            f32 t202 = vgetq_lane_f32(t199, 2);
                            f32 t203 = vgetq_lane_f32(t199, 1);
                            v4f t204 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t200), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v51, vdupq_n_f64(0), 0))), 1));
                            v4f t205 = vcombine_f32(vmul_f32(vget_low_f32(t200), vget_low_f32(t200)), vdup_n_f32(0));
                            v4f t206 = vcombine_f32(vget_low_f32(vaddq_f32(t205, t201)), vdup_n_f32(0));
                            v4f t207 = vcombine_f32(vpadd_f32(vget_low_f32(t206), vget_low_f32(t206)), vdup_n_f32(0));
                            v4f t208 = vcombine_f32(vrsqrte_f32(vget_low_f32(t207)), vdup_n_f32(0));
                            v4f t209 = vcombine_f32(vmul_f32(vget_low_f32(t208), vget_low_f32(t208)), vdup_n_f32(0));
                            v4f t210 = vcombine_f32(vrsqrts_f32(vget_low_f32(t207), vget_low_f32(t209)), vdup_n_f32(0));
                            v4f t211 = vcombine_f32(vmul_f32(vget_low_f32(t208), vget_low_f32(t210)), vdup_n_f32(0));
                            v4f t212 = vcombine_f32(vmul_f32(vget_low_f32(t211), vget_low_f32(t211)), vdup_n_f32(0));
                            v4f t213 = vcombine_f32(vrsqrts_f32(vget_low_f32(t207), vget_low_f32(t212)), vdup_n_f32(0));
                            v4f t214 = vcombine_f32(vmul_f32(vget_low_f32(t211), vget_low_f32(t213)), vdup_n_f32(0));
                            v4f t215 = vmulxq_laneq_f32(t204, t214, 0);
                            f32 t216 = vgetq_lane_f32(t215, 1);
                            f32 t217 = -(t216);
                            f32 t218 = vgetq_lane_f32(t215, 2);
                            f32 t219 = t217 * vgetq_lane_f32(t199, 2);
                            f32 t220 = __builtin_elementwise_fma(t218, vgetq_lane_f32(t199, 1), t219);
                            f32 t221 = -(t218);
                            f32 t222 = t221 * vgetq_lane_f32(t199, 0);
                            f32 t223 = __builtin_elementwise_fma(vgetq_lane_f32(t215, 0), vgetq_lane_f32(t199, 2), t222);
                            f32 t224 = -(vgetq_lane_f32(t215, 0));
                            u32 t225 = __builtin_bit_cast(u32, t220);
                            f32 t226 = t224 * vgetq_lane_f32(t199, 1);
                            f32 t227 = __builtin_elementwise_fma(t216, vgetq_lane_f32(t199, 0), t226);
                            u32 t228 = (u32)(0x7F800000u & ~ t225);
                            u32 t229 = __builtin_bit_cast(u32, t223);
                            u32 t230 = (u32)(0x7F800000u & ~ t229);
                            u32 t231 = __builtin_bit_cast(u32, t227);
                            u32 t232 = (u32)(0x7F800000u & ~ t231);
                            v4f m122;
                            f32 m107;
                            f32 m105;
                            u32 m127;
                            v4f m115;
                            v4f m117;
                            f64 m119;
                            f32 m118;
                            if (((t228 != 0x0u) ? t230 != 0x0u : 0) ? t232 == 0x0u : 1) {
                                goto tail14;
                            }
                            {
                                f32 t233 = t223 * t223;
                                f32 t234 = __builtin_elementwise_fma(t220, t220, t233);
                                f32 t235 = __builtin_elementwise_fma(t227, t227, t234);
                                if (!(t235 >= v52)) {
                                    goto tail14;
                                }
                                v4f t236 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t223, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t220, vdupq_n_f32(0), 0), 1);
                                At<u64>(loc0, 0x10) = __builtin_bit_cast(u64, m90);
                                At<u64>(loc0, 0x18) = 0x0;
                                At<u64>(loc0, 0x20) = (u64)__builtin_bit_cast(u32, m89);
                                At<u64>(loc0, 0x28) = 0x0;
                                v4f t237 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t227, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                v4f t238 = vcombine_f32(vmul_f32(vget_low_f32(t236), vget_low_f32(t236)), vdup_n_f32(0));
                                v4f t239 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t237), 0), vreinterpretq_u64_f32(t236), 1));
                                v4f t240 = vcombine_f32(vmul_f32(vget_low_f32(t237), vget_low_f32(t237)), vdup_n_f32(0));
                                v4f t241 = vcombine_f32(vget_low_f32(vaddq_f32(t240, t238)), vdup_n_f32(0));
                                v4f t242 = vcombine_f32(vpadd_f32(vget_low_f32(t241), vget_low_f32(t241)), vdup_n_f32(0));
                                At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t199), 0);
                                At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t199), 1);
                                v4f t243 = vcombine_f32(vrsqrte_f32(vget_low_f32(t242)), vdup_n_f32(0));
                                v4f t244 = vcombine_f32(vmul_f32(vget_low_f32(t243), vget_low_f32(t243)), vdup_n_f32(0));
                                v4f t245 = vcombine_f32(vrsqrts_f32(vget_low_f32(t242), vget_low_f32(t244)), vdup_n_f32(0));
                                v4f t246 = vcombine_f32(vmul_f32(vget_low_f32(t243), vget_low_f32(t245)), vdup_n_f32(0));
                                v4f t247 = vcombine_f32(vmul_f32(vget_low_f32(t246), vget_low_f32(t246)), vdup_n_f32(0));
                                v4f t248 = vcombine_f32(vrsqrts_f32(vget_low_f32(t242), vget_low_f32(t247)), vdup_n_f32(0));
                                v4f t249 = vcombine_f32(vmul_f32(vget_low_f32(t246), vget_low_f32(t248)), vdup_n_f32(0));
                                f32 t250 = -(t203);
                                v4f t251 = vmulxq_laneq_f32(t239, t249, 0);
                                f32 t252 = t250 * vgetq_lane_f32(t251, 2);
                                f32 t253 = -(t202);
                                f32 t254 = __builtin_elementwise_fma(t202, vgetq_lane_f32(t251, 1), t252);
                                f32 t255 = t253 * vgetq_lane_f32(t251, 0);
                                f32 t256 = -(vgetq_lane_f32(t199, 0));
                                f32 t257 = t256 * vgetq_lane_f32(t251, 1);
                                f32 t258 = __builtin_elementwise_fma(t203, vgetq_lane_f32(t251, 0), t257);
                                f32 t259 = __builtin_elementwise_fma(vgetq_lane_f32(t199, 0), vgetq_lane_f32(t251, 2), t255);
                                f32 r10 = Fn_cosf(t139);
                                u64 v62 = At<u64>(loc0, 0x0);
                                u64 v63 = At<u64>(loc0, 0x8);
                                f32 t260 = t203 * r10;
                                f32 t261 = t202 * r10;
                                f32 t262 = __builtin_bit_cast(f32, (u32)v62) * r10;
                                f32 r11 = Fn_sinf(t139);
                                u64 v64 = At<u64>(loc0, 0x10);
                                u64 v65 = At<u64>(loc0, 0x18);
                                u64 v66 = At<u64>(loc0, 0x20);
                                u64 v67 = At<u64>(loc0, 0x28);
                                f32 t263 = r11 * t254;
                                f32 t264 = r11 * t259;
                                f32 t265 = r11 * t258;
                                u64 v68 = At<u64>(loc0, 0x30);
                                u64 v69 = At<u64>(loc0, 0x38);
                                u64 v70 = At<u64>(loc0, 0x40);
                                u64 v71 = At<u64>(loc0, 0x48);
                                f32 t266 = t262 + t263;
                                u32 v72 = (u32)self->mUnk100;
                                f32 t267 = t260 + t264;
                                f32 t268 = t261 + t265;
                                m122 = vsetq_lane_f32(t266, vdupq_n_f32(0), 0);
                                m107 = t267;
                                m105 = t268;
                                m127 = v72;
                                m115 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v70), vcreate_u64(v71)));
                                m117 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v68), vcreate_u64(v69)));
                                m119 = __builtin_bit_cast(f64, (u64)v64);
                                m118 = __builtin_bit_cast(f32, (u32)v66);
                                goto tail15;
                            }
                            tail14:;
                            {
                                m122 = t199;
                                m107 = t203;
                                m105 = t202;
                                m127 = m96;
                                m115 = m86;
                                m117 = m88;
                                m119 = m90;
                                m118 = m89;
                            }
                            tail15:;
                            m156 = m122;
                            m142 = m107;
                            m140 = m105;
                            m162 = m127;
                            m150 = m115;
                            m151 = m117;
                            m153 = m119;
                            m152 = m118;
                            goto tail16;
                        }
                        tail11:;
                        {
                            f32 t269 = vgetq_lane_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v51, vdupq_n_f64(0), 0)), 1);
                            m156 = vreinterpretq_f32_f64(vsetq_lane_f64(v51, vdupq_n_f64(0), 0));
                            m142 = t269;
                            m140 = v50;
                            m162 = m96;
                            m150 = m86;
                            m151 = m88;
                            m153 = m90;
                            m152 = m89;
                        }
                        tail16:;
                        At<f32>(self, 0x9C) = vgetq_lane_f32(m156, 0);
                        At<f32>(self, 0xA0) = m142;
                        self->mUnkA4 = m140;
                        if (m162 != 0) {
                            u32 t270 = __builtin_bit_cast(u32, vgetq_lane_f32(m150, 0));
                            v4f m222;
                            f32 m208;
                            f32 m218;
                            if ((u32)(0x7F800000u & (u32)~t270) == 0) {
                                goto tail17;
                            }
                            {
                                f32 t271 = vgetq_lane_f32(m150, 1);
                                u32 t272 = __builtin_bit_cast(u32, t271);
                                if ((u32)(0x7F800000u & (u32)~t272) == 0) {
                                    goto tail17;
                                }
                                u32 t273 = __builtin_bit_cast(u32, vgetq_lane_f32(m151, 0));
                                if ((u32)(0x7F800000u & (u32)~t273) == 0) {
                                    goto tail17;
                                }
                                f32 t274 = t271 * t271;
                                f32 t275 = __builtin_elementwise_fma(vgetq_lane_f32(m150, 0), vgetq_lane_f32(m150, 0), t274);
                                f32 v73 = At<f32>(G_71013BE960, 0);
                                f32 t276 = vgetq_lane_f32(vreinterpretq_f32_f64(vsetq_lane_f64(m153, vdupq_n_f64(0), 0)), 1);
                                f32 t277 = __builtin_elementwise_fma(vgetq_lane_f32(m151, 0), vgetq_lane_f32(m151, 0), t275);
                                u32 t278 = __builtin_bit_cast(u32, __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, m153)));
                                u32 t279 = (u32)(0x7F800000u & ~ t278);
                                u32 t280 = __builtin_bit_cast(u32, t276);
                                u32 t281 = (u32)(0x7F800000u & ~ t280);
                                u32 t282 = __builtin_bit_cast(u32, m152);
                                u32 t283 = (u32)(0x7F800000u & ~ t282);
                                if ((((t277 >= v73) ? t279 != 0x0u : 0) ? t281 != 0x0u : 0) ? t283 == 0x0u : 1) {
                                    goto tail17;
                                }
                                f32 v74 = At<f32>(G_71013BED30, 0);
                                if (t139 > v74) {
                                    goto tail17;
                                }
                                f32 t284 = t276 * t276;
                                f32 t285 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, m153)), __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, m153)), t284);
                                f32 t286 = __builtin_elementwise_fma(m152, m152, t285);
                                if (!(t286 >= v73)) {
                                    goto tail17;
                                }
                                f32 t287 = t271 * t276;
                                f32 t288 = __builtin_elementwise_fma(vgetq_lane_f32(m150, 0), __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, m153)), t287);
                                f32 t289 = __builtin_fabsf(t139);
                                f32 t290 = __builtin_elementwise_fma(vgetq_lane_f32(m151, 0), m152, t288);
                                f32 m165;
                                if (t289 <= v74) {
                                    m165 = t139;
                                } else {
                                    f32 v75 = At<f32>(G_71013BEE04, 0);
                                    f32 v76 = At<f32>(G_71013BEC34, 0);
                                    f32 v77 = At<f32>(G_71013BE478, 0);
                                    f32 v78 = At<f32>(G_71013BEB2C, 0);
                                    f32 t291 = t139 * v75;
                                    f32 t292 = __builtin_bit_cast(f32, (u32)(t291 != t291 ? 0 : t291 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t291 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t291));
                                    f32 t293 = (f32)__builtin_bit_cast(s32, t292);
                                    f32 t294 = __builtin_elementwise_fma(t293, v76, t139);
                                    f32 t295 = t294 + v78;
                                    f32 t296 = v78 - t294;
                                    f32 t297 = t294 + v77;
                                    f32 t298 = t294 + v76;
                                    f32 t299 = (t296 >= 0.0f) ? t297 : t294;
                                    f32 t300 = (t295 >= 0.0f) ? t298 : t299;
                                    m165 = t300;
                                }
                                f32 t301 = m165 * m165;
                                f32 v79 = At<f32>(G_71013BE5A4, 0);
                                f32 v80 = At<f32>(G_71013BE69C, 0);
                                f32 t302 = t301 * t301;
                                f32 t303 = __builtin_elementwise_fma(t301, v79, 1.0f);
                                f32 t304 = __builtin_elementwise_fma(t302, v80, t303);
                                f32 t305 = t301 * t302;
                                f32 v81 = At<f32>(G_71013BE6E4, 0);
                                f32 t306 = __builtin_elementwise_fma(t305, v81, t304);
                                f32 t307 = t301 * t305;
                                f32 v82 = At<f32>(G_71013BEF78, 0);
                                f32 t308 = -(t290 * t290);
                                f32 t309 = __builtin_elementwise_fma(t307, v82, t306);
                                f32 t310 = t290 * t290;
                                f32 t311 = (t290 >= 0.0f) ? t310 : t308;
                                f32 t312 = t309 * t309;
                                f32 t313 = -(t309 * t309);
                                f32 t314 = (t309 >= 0.0f) ? t312 : t313;
                                f32 t315 = t277 * t314;
                                f32 t316 = t286 * t315;
                                if (t311 > t316) {
                                    goto tail17;
                                }
                                v4f t317 = vcombine_f32(vmul_f32(vget_low_f32(m150), vget_low_f32(m150)), vdup_n_f32(0));
                                v4f t318 = vsetq_lane_f32(vgetq_lane_f32(m151, 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                v4f t319 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t318), 0), vreinterpretq_u64_f32(m150), 1));
                                v4f t320 = vcombine_f32(vmul_f32(vget_low_f32(t318), vget_low_f32(t318)), vdup_n_f32(0));
                                v4f t321 = vcombine_f32(vget_low_f32(vaddq_f32(t320, t317)), vdup_n_f32(0));
                                v4f t322 = vcombine_f32(vpadd_f32(vget_low_f32(t321), vget_low_f32(t321)), vdup_n_f32(0));
                                v4f t323 = vcombine_f32(vrsqrte_f32(vget_low_f32(t322)), vdup_n_f32(0));
                                v4f t324 = vcombine_f32(vmul_f32(vget_low_f32(t323), vget_low_f32(t323)), vdup_n_f32(0));
                                v4f t325 = vcombine_f32(vrsqrts_f32(vget_low_f32(t322), vget_low_f32(t324)), vdup_n_f32(0));
                                v4f t326 = vcombine_f32(vmul_f32(vget_low_f32(t323), vget_low_f32(t325)), vdup_n_f32(0));
                                v4f t327 = vcombine_f32(vmul_f32(vget_low_f32(t326), vget_low_f32(t326)), vdup_n_f32(0));
                                v4f t328 = vcombine_f32(vrsqrts_f32(vget_low_f32(t322), vget_low_f32(t327)), vdup_n_f32(0));
                                v4f t329 = vcombine_f32(vmul_f32(vget_low_f32(t326), vget_low_f32(t328)), vdup_n_f32(0));
                                v4f t330 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(m153, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(m153, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                v4f t331 = vmulxq_laneq_f32(t319, t329, 0);
                                v4f t332 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m152, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                f32 t333 = vgetq_lane_f32(t331, 2);
                                f32 t334 = vgetq_lane_f32(t331, 1);
                                v4f t335 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t332), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(m153, vdupq_n_f64(0), 0))), 1));
                                v4f t336 = vcombine_f32(vmul_f32(vget_low_f32(t332), vget_low_f32(t332)), vdup_n_f32(0));
                                v4f t337 = vcombine_f32(vget_low_f32(vaddq_f32(t336, t330)), vdup_n_f32(0));
                                v4f t338 = vcombine_f32(vpadd_f32(vget_low_f32(t337), vget_low_f32(t337)), vdup_n_f32(0));
                                v4f t339 = vcombine_f32(vrsqrte_f32(vget_low_f32(t338)), vdup_n_f32(0));
                                v4f t340 = vcombine_f32(vmul_f32(vget_low_f32(t339), vget_low_f32(t339)), vdup_n_f32(0));
                                v4f t341 = vcombine_f32(vrsqrts_f32(vget_low_f32(t338), vget_low_f32(t340)), vdup_n_f32(0));
                                v4f t342 = vcombine_f32(vmul_f32(vget_low_f32(t339), vget_low_f32(t341)), vdup_n_f32(0));
                                v4f t343 = vcombine_f32(vmul_f32(vget_low_f32(t342), vget_low_f32(t342)), vdup_n_f32(0));
                                v4f t344 = vcombine_f32(vrsqrts_f32(vget_low_f32(t338), vget_low_f32(t343)), vdup_n_f32(0));
                                v4f t345 = vcombine_f32(vmul_f32(vget_low_f32(t342), vget_low_f32(t344)), vdup_n_f32(0));
                                v4f t346 = vmulxq_laneq_f32(t335, t345, 0);
                                f32 t347 = vgetq_lane_f32(t346, 1);
                                f32 t348 = -(t347);
                                f32 t349 = vgetq_lane_f32(t346, 2);
                                f32 t350 = t348 * vgetq_lane_f32(t331, 2);
                                f32 t351 = __builtin_elementwise_fma(t349, vgetq_lane_f32(t331, 1), t350);
                                f32 t352 = -(t349);
                                f32 t353 = t352 * vgetq_lane_f32(t331, 0);
                                f32 t354 = __builtin_elementwise_fma(vgetq_lane_f32(t346, 0), vgetq_lane_f32(t331, 2), t353);
                                f32 t355 = -(vgetq_lane_f32(t346, 0));
                                u32 t356 = __builtin_bit_cast(u32, t351);
                                f32 t357 = t355 * vgetq_lane_f32(t331, 1);
                                f32 t358 = __builtin_elementwise_fma(t347, vgetq_lane_f32(t331, 0), t357);
                                u32 t359 = (u32)(0x7F800000u & ~ t356);
                                u32 t360 = __builtin_bit_cast(u32, t354);
                                u32 t361 = (u32)(0x7F800000u & ~ t360);
                                u32 t362 = __builtin_bit_cast(u32, t358);
                                u32 t363 = (u32)(0x7F800000u & ~ t362);
                                v4f m187;
                                f32 m173;
                                f32 m183;
                                if (((t359 != 0x0u) ? t361 != 0x0u : 0) ? t363 == 0x0u : 1) {
                                    goto tail20;
                                }
                                {
                                    f32 t364 = t354 * t354;
                                    f32 t365 = __builtin_elementwise_fma(t351, t351, t364);
                                    f32 t366 = __builtin_elementwise_fma(t358, t358, t365);
                                    if (!(t366 >= v73)) {
                                        goto tail20;
                                    }
                                    v4f t367 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t354, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t351, vdupq_n_f32(0), 0), 1);
                                    v4f t368 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t358, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                    v4f t369 = vcombine_f32(vmul_f32(vget_low_f32(t368), vget_low_f32(t368)), vdup_n_f32(0));
                                    v4f t370 = vcombine_f32(vmul_f32(vget_low_f32(t367), vget_low_f32(t367)), vdup_n_f32(0));
                                    v4f t371 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t368), 0), vreinterpretq_u64_f32(t367), 1));
                                    At<u64>(loc0, 0x40) = vgetq_lane_u64(vreinterpretq_u64_f32(t331), 0);
                                    At<u64>(loc0, 0x48) = vgetq_lane_u64(vreinterpretq_u64_f32(t331), 1);
                                    v4f t372 = vcombine_f32(vget_low_f32(vaddq_f32(t369, t370)), vdup_n_f32(0));
                                    v4f t373 = vcombine_f32(vpadd_f32(vget_low_f32(t372), vget_low_f32(t372)), vdup_n_f32(0));
                                    v4f t374 = vcombine_f32(vrsqrte_f32(vget_low_f32(t373)), vdup_n_f32(0));
                                    v4f t375 = vcombine_f32(vmul_f32(vget_low_f32(t374), vget_low_f32(t374)), vdup_n_f32(0));
                                    v4f t376 = vcombine_f32(vrsqrts_f32(vget_low_f32(t373), vget_low_f32(t375)), vdup_n_f32(0));
                                    v4f t377 = vcombine_f32(vmul_f32(vget_low_f32(t374), vget_low_f32(t376)), vdup_n_f32(0));
                                    v4f t378 = vcombine_f32(vmul_f32(vget_low_f32(t377), vget_low_f32(t377)), vdup_n_f32(0));
                                    v4f t379 = vcombine_f32(vrsqrts_f32(vget_low_f32(t373), vget_low_f32(t378)), vdup_n_f32(0));
                                    v4f t380 = vcombine_f32(vmul_f32(vget_low_f32(t377), vget_low_f32(t379)), vdup_n_f32(0));
                                    v4f t381 = vmulxq_laneq_f32(t371, t380, 0);
                                    f32 t382 = -(t334);
                                    f32 t383 = t382 * vgetq_lane_f32(t381, 2);
                                    f32 t384 = -(t333);
                                    f32 t385 = __builtin_elementwise_fma(t333, vgetq_lane_f32(t381, 1), t383);
                                    f32 t386 = t384 * vgetq_lane_f32(t381, 0);
                                    f32 t387 = -(vgetq_lane_f32(t331, 0));
                                    f32 t388 = t387 * vgetq_lane_f32(t381, 1);
                                    f32 t389 = __builtin_elementwise_fma(t334, vgetq_lane_f32(t381, 0), t388);
                                    f32 t390 = __builtin_elementwise_fma(vgetq_lane_f32(t331, 0), vgetq_lane_f32(t381, 2), t386);
                                    f32 r12 = Fn_cosf(t139);
                                    u64 v83 = At<u64>(loc0, 0x40);
                                    u64 v84 = At<u64>(loc0, 0x48);
                                    f32 t391 = t334 * r12;
                                    f32 t392 = t333 * r12;
                                    f32 t393 = __builtin_bit_cast(f32, (u32)v83) * r12;
                                    f32 r13 = Fn_sinf(t139);
                                    f32 t394 = r13 * t385;
                                    f32 t395 = r13 * t390;
                                    f32 t396 = r13 * t389;
                                    f32 t397 = t393 + t394;
                                    f32 t398 = t391 + t395;
                                    f32 t399 = t392 + t396;
                                    m187 = vsetq_lane_f32(t397, vdupq_n_f32(0), 0);
                                    m173 = t398;
                                    m183 = t399;
                                    goto tail21;
                                }
                                tail20:;
                                {
                                    m187 = t331;
                                    m173 = t334;
                                    m183 = t333;
                                }
                                tail21:;
                                m222 = m187;
                                m208 = m173;
                                m218 = m183;
                                goto tail22;
                            }
                            tail17:;
                            {
                                f32 t400 = vgetq_lane_f32(vreinterpretq_f32_f64(vsetq_lane_f64(m153, vdupq_n_f64(0), 0)), 1);
                                m222 = vreinterpretq_f32_f64(vsetq_lane_f64(m153, vdupq_n_f64(0), 0));
                                m208 = t400;
                                m218 = m152;
                            }
                            tail22:;
                            At<f32>(self, 0xDC) = vgetq_lane_f32(m222, 0);
                            At<f32>(self, 0xE0) = m208;
                            self->mUnkE4 = m218;
                            m253 = self;
                            break;
                        } else {
                            m253 = self;
                            break;
                        }
                    }
                } else {
                    goto tail0;
                }
            }
            tail0:;
            {
                u64 t401 = (u64)(l1 - 0x10ull);
                if (l1 != 0x10ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x10);
                    u64 nl1 = t401;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m253 = self;
                    break;
                }
            }
        }
        m291 = m253;
    }
    f32 v85 = At<f32>((void*)m291, 0x12C);
    f32 t402 = v85 + f0;
    f32 t403 = 100.0f - t402;
    f32 t404 = (t403 >= 0.0f) ? t402 : 100.0f;
    At<f32>((void*)m291, 0x12C) = t404;
    u64 r14 = Fn_LinkedRefCall1213CA0(a1);
    u64 m1139;
    u64 m1159;
    u64 m1119;
    if ((u32)r14 != 0x7u) {
        u64 v86 = At<u64>((void*)m291, 0x20);
        u64 v87 = At<u64>((void*)v86, 0x38);
        u64 v88 = At<u64>((void*)v86, 0xF0);
        u64 v89 = (u64)(s32)At<u32>((void*)v86, 0xE8);
        u64 m309;
        u64 m317;
        if ((u32)v89 == 0) {
            m309 = v88;
            goto tail25;
        }
        {
            u64 t405 = (u64)(v89 << 2);
            u64 l2 = v88;
            u64 l3 = t405;
            for (;;) {
                u32 v90 = At<u32>((void*)l2, 0x0);
                if (v90 == 0xAB8E103u) {
                    m309 = l2;
                    goto tail25;
                } else {
                    u64 t406 = (u64)(l3 - 0x4ull);
                    if (l3 != 0x4ull) {
                        u64 nl2 = (u64)((u64)l2 + 0x4);
                        u64 nl3 = t406;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m317 = (u64)(u64)G_71013CE3C0;
            goto tail26;
        }
        tail25:;
        {
            u64 t407 = (u64)&((f32*)(v88))[v89];
            u64 m313;
            if (m309 == t407) {
                m313 = (u64)(u64)G_71013CE3C0;  // cold
            } else {
                u64 v91 = At<u64>((void*)v86, 0xB0);
                u64 t408 = (u64)(m309 - v88);
                u64 t409 = (u64)(v91 + t408);
                m313 = t409;
            }
            m317 = m313;
        }
        tail26:;
        f32 v92 = At<f32>((void*)v87, 0xC);
        f32 v93 = At<f32>((void*)v87, 0x1C);
        f32 v94 = At<f32>((void*)v87, 0x2C);
        u32 v95 = At<u32>((void*)m317, 0x0);
        f32 m396;
        f32 m397;
        f32 m393;
        if ((u32)(v95 + 0x1u) == 0) {
            m396 = v92;
            m397 = v93;
            m393 = v94;
        } else {
            u64 t410 = (u64)((u64)v95 & 0x1FFFFull);
            u64 t411 = (u64)((u64)(u64)a1 + (t410 << 4));
            u64 t412 = (u64)((u8*)t411) + 0x570160ull;
            u64 v96 = At<u64>((void*)t412, 0x0);
            f32 m379;
            f32 m380;
            f32 m376;
            if (v96 == 0) {
                m379 = v92;
                m380 = v93;
                m376 = v94;
            } else {
                u32 v97 = At<u32>((void*)v96, 0x18);
                f32 m362;
                f32 m363;
                f32 m359;
                if (v97 != v95) {
                    m362 = v92;
                    m363 = v93;
                    m359 = v94;
                } else {
                    u32 v98 = (u32)At<u8>((void*)v96, 0x1C);
                    u32 t413 = (u32)(v98 & 0x6u);
                    f32 m345;
                    f32 m346;
                    f32 m342;
                    if (t413 != 0x2u) {
                        m345 = v92;
                        m346 = v93;
                        m342 = v94;
                    } else {
                        u64 v99 = At<u64>((void*)v96, 0x0);
                        u64 v100 = At<u64>((void*)v99, 0x10);
                        u64 r15 = ((u64 (*)(u64))v100)(v96);
                        f32 m335;
                        f32 m336;
                        f32 m332;
                        if ((u32)r15 != 0xAB8E103u) {
                            m335 = v92;
                            m336 = v93;
                            m332 = v94;
                        } else {
                            u64 v101 = At<u64>((void*)v96, 0x0);
                            u64 v102 = At<u64>((void*)v101, 0x10);
                            u64 r16 = ((u64 (*)(u64))v102)(v96);
                            f32 m327;
                            f32 m328;
                            f32 m324;
                            if ((u32)r16 != 0xAB8E103u) {
                                m327 = v92;
                                m328 = v93;
                                m324 = v94;
                            } else {
                                f32 v103 = At<f32>((void*)v96, 0x6C);
                                f32 v104 = At<f32>((void*)v96, 0x7C);
                                f32 t414 = v103 + 0.0f;
                                f32 v105 = At<f32>((void*)v96, 0x8C);
                                f32 v106 = At<f32>(G_71013BEA38, 0);
                                f32 t415 = v105 + 0.0f;
                                f32 t416 = v104 + v106;
                                m327 = t414;
                                m328 = t416;
                                m324 = t415;
                            }
                            m335 = m327;
                            m336 = m328;
                            m332 = m324;
                        }
                        m345 = m335;
                        m346 = m336;
                        m342 = m332;
                    }
                    m362 = m345;
                    m363 = m346;
                    m359 = m342;
                }
                m379 = m362;
                m380 = m363;
                m376 = m359;
            }
            m396 = m379;
            m397 = m380;
            m393 = m376;
        }
        At<f32>(loc50, 0x40) = m396;
        At<f32>(loc50, 0x44) = m397;
        At<f32>(loc50, 0x48) = m393;
        new ((loc50 + 0x0)) Result(Fn_fn_7100CB81DC(m291, a1, (loc50 + 0x40), 0.0f, 0.0f));
        u32 v107 = (u32)At<u8>(loc50, 0x3C);
        u64 m581;
        if (v107 == 0) {
            m581 = 0x0;
        } else {
            u32 v108 = (u32)At<u8>(loc50, 0x38);
            if (v108 != 0) {
                m1139 = 0x0;
                goto tail24;
            }
            u32 v109 = (u32)At<u8>((void*)m291, 0x110);
            u64 m563;
            if (v109 == 0) {
                m563 = 0x0;
            } else {
                u64 v110 = At<u64>((void*)m291, 0x20);
                u64 v111 = At<u64>((void*)v110, 0xF0);
                u64 v112 = (u64)(s32)At<u32>((void*)v110, 0xE8);
                u64 m412;
                u64 m420;
                if ((u32)v112 == 0) {
                    m412 = v111;  // cold
                    goto tail27;  // cold
                }
                {
                    u64 t417 = (u64)(v112 << 2);
                    u64 l4 = v111;
                    u64 l5 = t417;
                    for (;;) {
                        u32 v113 = At<u32>((void*)l4, 0x0);
                        if (v113 == 0x21C57D2Bu) {
                            m412 = l4;  // cold
                            goto tail27;  // cold
                        } else {
                            u64 t418 = (u64)(l5 - 0x4ull);
                            if (l5 != 0x4ull) {
                                u64 nl4 = (u64)((u64)l4 + 0x4);
                                u64 nl5 = t418;
                                l4 = nl4;
                                l5 = nl5;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    m420 = (u64)(u64)G_71013CE3C0;
                    goto tail28;
                }
                tail27:;
                {
                    u64 t419 = (u64)&((f32*)(v111))[v112];
                    u64 m417;
                    if (m412 == t419) {
                        m417 = (u64)(u64)G_71013CE3C0;
                    } else {
                        u64 v114 = At<u64>((void*)v110, 0xB0);
                        u64 t420 = (u64)(m412 - v111);
                        u64 t421 = (u64)(v114 + t420);
                        m417 = t421;
                    }
                    m420 = m417;
                }
                tail28:;
                u32 v115 = At<u32>((void*)m420, 0x0);
                u32 m448;
                f32 m545;
                u64 m546;
                if ((u32)(v115 + 0x1u) != 0) {
                    m448 = v115;
                    goto tail29;
                }
                {
                    u64 v116 = At<u64>((void*)v110, 0xD0);
                    u64 v117 = (u64)(s32)At<u32>((void*)v110, 0xC8);
                    u64 m429;
                    u64 m436;
                    if ((u32)v117 == 0) {
                        m429 = v116;
                        goto tail30;
                    }
                    {
                        u64 t422 = (u64)(v117 << 2);
                        u64 l6 = v116;
                        u64 l7 = t422;
                        for (;;) {
                            u32 v118 = At<u32>((void*)l6, 0x0);
                            if (v118 == 0xFBBDACDu) {
                                m429 = l6;
                                goto tail30;
                            } else {
                                u64 t423 = (u64)(l7 - 0x4ull);
                                if (l7 != 0x4ull) {
                                    u64 nl6 = (u64)((u64)l6 + 0x4);
                                    u64 nl7 = t423;
                                    l6 = nl6;
                                    l7 = nl7;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        m436 = (u64)(u64)G_71013CE3C0;
                        goto tail31;
                    }
                    tail30:;
                    {
                        u64 t424 = (u64)&((f32*)(v116))[v117];
                        u64 m432;
                        if (m429 != t424) {
                            u64 v119 = At<u64>((void*)v110, 0xB0);
                            u64 t425 = (u64)(m429 - v116);
                            u64 t426 = (u64)(v119 + t425);
                            m432 = t426;
                        } else {
                            m432 = (u64)(u64)G_71013CE3C0;
                        }
                        m436 = m432;
                    }
                    tail31:;
                    u32 v120 = At<u32>((void*)m436, 0x0);
                    if (!((u32)(v120 + 0x1u) == 0)) {
                        m448 = v120;
                        goto tail29;
                    }
                    m545 = 0.0f;
                    m546 = 0x0;
                    goto tail32;
                }
                tail29:;
                {
                    u32 t427 = (u32)(m448 & 0x1FFFFu);
                    u64 t428 = (u64)((u64)(u64)a1 + ((u64)(u32)t427 << 4));
                    u64 t429 = (u64)((u8*)t428) + 0x570160ull;
                    u64 v121 = At<u64>((void*)t429, 0x0);
                    f32 m529;
                    u64 m530;
                    if (v121 == 0) {
                        m529 = 0.0f;
                        m530 = 0x0;
                    } else {
                        u32 v122 = At<u32>((void*)v121, 0x18);
                        f32 m513;
                        u64 m514;
                        if (v122 != m448) {
                            m513 = 0.0f;
                            m514 = 0x0;
                        } else {
                            u32 v123 = (u32)At<u8>((void*)v121, 0x1C);
                            u32 t430 = (u32)(v123 & 0x6u);
                            f32 m497;
                            u64 m498;
                            if (t430 != 0x2u) {
                                m497 = 0.0f;
                                m498 = 0x0;
                            } else {
                                u64 v124 = At<u64>((void*)v121, 0x0);
                                u64 v125 = At<u64>((void*)v124, 0x18);
                                u64 r18 = ((u64 (*)(u64))v125)(v121);
                                f32 m489;
                                u64 m490;
                                if ((u32)r18 != 0xFBBDACDu) {
                                    m489 = 0.0f;
                                    m490 = r18;
                                } else {
                                    u64 v126 = At<u64>((void*)v121, 0x0);
                                    u64 v127 = At<u64>((void*)v126, 0x80);
                                    u64 r19 = ((u64 (*)(u64, void*))v127)(v121, a1);
                                    f32 m481;
                                    u64 m482;
                                    if (r19 == 0) {
                                        m481 = 0.0f;
                                        m482 = r19;
                                    } else {
                                        u64 v128 = At<u64>((void*)r19, 0x168);
                                        f32 m474;
                                        u64 m475;
                                        if (v128 == 0) {
                                            m474 = 0.0f;
                                            m475 = r19;
                                        } else {
                                            u64 v129 = At<u64>((void*)v128, 0x0);
                                            u64 v130 = At<u64>((void*)v129, 0x20);
                                            u64 r20 = ((u64 (*)(u64))v130)(v128);
                                            f32 m467;
                                            u64 m468;
                                            if ((u32)r20 != 0x5u) {
                                                f32 m460;
                                                u64 m461;
                                                if ((u32)r20 != 0x7u) {
                                                    f32 m453;
                                                    u64 m454;
                                                    if ((u32)r20 != 0x8u) {
                                                        m453 = 0.0f;
                                                        m454 = r20;
                                                    } else {
                                                        new ((loc50 + 0x40)) Result(Fn_7100099058(v128, G_71013C0168));
                                                        f32 v131 = At<f32>(loc50, 0x5C);
                                                        m453 = v131;
                                                        m454 = 0x0;
                                                    }
                                                    m460 = m453;
                                                    m461 = m454;
                                                } else {
                                                    f32 v132 = At<f32>((void*)v128, 0x3C);
                                                    m460 = v132;
                                                    m461 = r20;
                                                }
                                                m467 = m460;
                                                m468 = m461;
                                            } else {
                                                f32 v133 = At<f32>((void*)v128, 0x30);
                                                m467 = v133;
                                                m468 = r20;
                                            }
                                            m474 = m467;
                                            m475 = m468;
                                        }
                                        m481 = m474;
                                        m482 = m475;
                                    }
                                    m489 = m481;
                                    m490 = m482;
                                }
                                m497 = m489;
                                m498 = m490;
                            }
                            m513 = m497;
                            m514 = m498;
                        }
                        m529 = m513;
                        m530 = m514;
                    }
                    m545 = m529;
                    m546 = m530;
                }
                tail32:;
                f32 v134 = At<f32>(loc50, 0x4);
                f32 t431 = v134 - m545;
                f32 v135 = At<f32>(G_71013BE5D0, 0);
                f32 v136 = At<f32>((void*)m291, 0x108);
                f32 t432 = t431 + v135;
                if (v136 >= t432) {
                    m1139 = m546;
                    goto tail24;
                }
                m563 = m546;
            }
            m581 = m563;
        }
        m1119 = m581;
    } else {
        u32 v137 = (u32)At<u8>((void*)m291, 0xC0);
        f32 m776;
        f32 m793;
        f32 m777;
        f32 m794;
        f32 m778;
        f32 m795;
        u64 m781;
        u64 m798;
        f32 m759;
        f32 m760;
        f32 m761;
        u64 m764;
        if (v137 == 0) {
            u32 v138 = (u32)At<u8>((void*)m291, 0x110);
            if (!(v138 == 0)) {
                m776 = 0.0f;
                m777 = 0.0f;
                m778 = 0.0f;
                m781 = r14;
                goto tail33;
            }
            m759 = 0.0f;
            m760 = 0.0f;
            m761 = 0.0f;
            m764 = r14;
        } else {
            u32 v139 = (u32)At<u8>((void*)m291, 0xBC);
            if (v139 != 0) {
                m776 = 0.0f;
                m777 = 0.0f;
                m778 = 0.0f;
                m781 = r14;
                goto tail33;
            }
            u32 v140 = (u32)At<u8>((void*)m291, 0x110);
            f32 m742;
            f32 m743;
            f32 m744;
            u64 m747;
            if (v140 == 0) {
                m742 = 0.0f;
                m743 = 0.0f;
                m744 = 0.0f;
                m747 = r14;
            } else {
                u64 v141 = At<u64>((void*)m291, 0x20);
                u64 v142 = At<u64>((void*)v141, 0xF0);
                u64 v143 = (u64)(s32)At<u32>((void*)v141, 0xE8);
                u64 m597;
                u64 m605;
                if ((u32)v143 == 0) {
                    m597 = v142;
                    goto tail34;
                }
                {
                    u64 t433 = (u64)(v143 << 2);
                    u64 l8 = v142;
                    u64 l9 = t433;
                    for (;;) {
                        u32 v144 = At<u32>((void*)l8, 0x0);
                        if (v144 == 0x21C57D2Bu) {
                            m597 = l8;
                            goto tail34;
                        } else {
                            u64 t434 = (u64)(l9 - 0x4ull);
                            if (l9 != 0x4ull) {
                                u64 nl8 = (u64)((u64)l8 + 0x4);
                                u64 nl9 = t434;
                                l8 = nl8;
                                l9 = nl9;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    m605 = (u64)(u64)G_71013CE3C0;
                    goto tail35;
                }
                tail34:;
                {
                    u64 t435 = (u64)&((f32*)(v142))[v143];
                    u64 m602;
                    if (m597 == t435) {
                        m602 = (u64)(u64)G_71013CE3C0;  // cold
                    } else {
                        u64 v145 = At<u64>((void*)v141, 0xB0);
                        u64 t436 = (u64)(m597 - v142);
                        u64 t437 = (u64)(v145 + t436);
                        m602 = t437;
                    }
                    m605 = m602;
                }
                tail35:;
                u32 v146 = At<u32>((void*)m605, 0x0);
                u32 m633;
                f32 m730;
                u64 m731;
                if ((u32)(v146 + 0x1u) != 0) {
                    m633 = v146;
                    goto tail36;
                }
                {
                    u64 v147 = At<u64>((void*)v141, 0xD0);
                    u64 v148 = (u64)(s32)At<u32>((void*)v141, 0xC8);
                    u64 m614;
                    u64 m621;
                    if ((u32)v148 == 0) {
                        m614 = v147;
                        goto tail37;
                    }
                    {
                        u64 t438 = (u64)(v148 << 2);
                        u64 l10 = v147;
                        u64 l11 = t438;
                        for (;;) {
                            u32 v149 = At<u32>((void*)l10, 0x0);
                            if (v149 == 0xFBBDACDu) {
                                m614 = l10;
                                goto tail37;
                            } else {
                                u64 t439 = (u64)(l11 - 0x4ull);
                                if (l11 != 0x4ull) {
                                    u64 nl10 = (u64)((u64)l10 + 0x4);
                                    u64 nl11 = t439;
                                    l10 = nl10;
                                    l11 = nl11;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        m621 = (u64)(u64)G_71013CE3C0;
                        goto tail38;
                    }
                    tail37:;
                    {
                        u64 t440 = (u64)&((f32*)(v147))[v148];
                        u64 m617;
                        if (m614 != t440) {
                            u64 v150 = At<u64>((void*)v141, 0xB0);
                            u64 t441 = (u64)(m614 - v147);
                            u64 t442 = (u64)(v150 + t441);
                            m617 = t442;
                        } else {
                            m617 = (u64)(u64)G_71013CE3C0;
                        }
                        m621 = m617;
                    }
                    tail38:;
                    u32 v151 = At<u32>((void*)m621, 0x0);
                    if (!((u32)(v151 + 0x1u) == 0)) {
                        m633 = v151;
                        goto tail36;
                    }
                    m730 = 0.0f;
                    m731 = r14;
                    goto tail39;
                }
                tail36:;
                {
                    u32 t443 = (u32)(m633 & 0x1FFFFu);
                    u64 t444 = (u64)((u64)(u64)a1 + ((u64)(u32)t443 << 4));
                    u64 t445 = (u64)((u8*)t444) + 0x570160ull;
                    u64 v152 = At<u64>((void*)t445, 0x0);
                    f32 m714;
                    u64 m715;
                    if (v152 == 0) {
                        m714 = 0.0f;
                        m715 = r14;
                    } else {
                        u32 v153 = At<u32>((void*)v152, 0x18);
                        f32 m698;
                        u64 m699;
                        if (v153 != m633) {
                            m698 = 0.0f;
                            m699 = r14;
                        } else {
                            u32 v154 = (u32)At<u8>((void*)v152, 0x1C);
                            u32 t446 = (u32)(v154 & 0x6u);
                            f32 m682;
                            u64 m683;
                            if (t446 != 0x2u) {
                                m682 = 0.0f;
                                m683 = r14;
                            } else {
                                u64 v155 = At<u64>((void*)v152, 0x0);
                                u64 v156 = At<u64>((void*)v155, 0x18);
                                u64 r22 = ((u64 (*)(u64))v156)(v152);
                                f32 m674;
                                u64 m675;
                                if ((u32)r22 != 0xFBBDACDu) {
                                    m674 = 0.0f;
                                    m675 = r22;
                                } else {
                                    u64 v157 = At<u64>((void*)v152, 0x0);
                                    u64 v158 = At<u64>((void*)v157, 0x80);
                                    u64 r23 = ((u64 (*)(u64, void*))v158)(v152, a1);
                                    f32 m666;
                                    u64 m667;
                                    if (r23 == 0) {
                                        m666 = 0.0f;
                                        m667 = r23;
                                    } else {
                                        u64 v159 = At<u64>((void*)r23, 0x168);
                                        f32 m659;
                                        u64 m660;
                                        if (v159 == 0) {
                                            m659 = 0.0f;
                                            m660 = r23;
                                        } else {
                                            u64 v160 = At<u64>((void*)v159, 0x0);
                                            u64 v161 = At<u64>((void*)v160, 0x20);
                                            u64 r24 = ((u64 (*)(u64))v161)(v159);
                                            f32 m652;
                                            u64 m653;
                                            if ((u32)r24 != 0x5u) {
                                                f32 m645;
                                                u64 m646;
                                                if ((u32)r24 != 0x7u) {
                                                    f32 m638;
                                                    u64 m639;
                                                    if ((u32)r24 != 0x8u) {
                                                        m638 = 0.0f;
                                                        m639 = r24;
                                                    } else {
                                                        new ((loc50 + 0x0)) Result(Fn_7100099058(v159, G_71013C0168));
                                                        f32 v162 = At<f32>(loc50, 0x1C);
                                                        m638 = v162;
                                                        m639 = 0x0;
                                                    }
                                                    m645 = m638;
                                                    m646 = m639;
                                                } else {
                                                    f32 v163 = At<f32>((void*)v159, 0x3C);
                                                    m645 = v163;
                                                    m646 = r24;
                                                }
                                                m652 = m645;
                                                m653 = m646;
                                            } else {
                                                f32 v164 = At<f32>((void*)v159, 0x30);
                                                m652 = v164;
                                                m653 = r24;
                                            }
                                            m659 = m652;
                                            m660 = m653;
                                        }
                                        m666 = m659;
                                        m667 = m660;
                                    }
                                    m674 = m666;
                                    m675 = m667;
                                }
                                m682 = m674;
                                m683 = m675;
                            }
                            m698 = m682;
                            m699 = m683;
                        }
                        m714 = m698;
                        m715 = m699;
                    }
                    m730 = m714;
                    m731 = m715;
                }
                tail39:;
                f32 v165 = At<f32>((void*)m291, 0x88);
                f32 t447 = v165 - m730;
                f32 v166 = At<f32>(G_71013BE5D0, 0);
                f32 v167 = At<f32>((void*)m291, 0x108);
                f32 t448 = t447 + v166;
                if (v167 >= t448) {
                    m776 = v167;
                    m777 = t448;
                    m778 = v166;
                    m781 = m731;
                    goto tail33;
                }
                m742 = v167;
                m743 = t448;
                m744 = v166;
                m747 = m731;
            }
            m759 = m742;
            m760 = m743;
            m761 = m744;
            m764 = m747;
        }
        m793 = m759;
        m794 = m760;
        m795 = m761;
        m798 = m764;
        goto tail40;
        tail33:;
        {
            At<u32>((void*)m291, 0x12C) = 0x0;
            m793 = m776;
            m794 = m777;
            m795 = m778;
            m798 = m781;
        }
        tail40:;
        u32 v168 = (u32)At<u8>((void*)m291, 0x100);
        f32 m992;
        f32 m1009;
        f32 m993;
        f32 m1010;
        f32 m994;
        f32 m1011;
        u64 m997;
        u64 m1014;
        f32 m975;
        f32 m976;
        f32 m977;
        u64 m980;
        if (v168 == 0) {
            u32 v169 = (u32)At<u8>((void*)m291, 0x110);
            if (!(v169 == 0)) {
                m992 = m793;
                m993 = m794;
                m994 = m795;
                m997 = m798;
                goto tail41;
            }
            m975 = m793;
            m976 = m794;
            m977 = m795;
            m980 = m798;
        } else {
            u32 v170 = (u32)At<u8>((void*)m291, 0xFC);
            if (v170 != 0) {
                m992 = m793;
                m993 = m794;
                m994 = m795;
                m997 = m798;
                goto tail41;
            }
            u32 v171 = (u32)At<u8>((void*)m291, 0x110);
            f32 m958;
            f32 m959;
            f32 m960;
            u64 m963;
            if (v171 == 0) {
                m958 = m793;
                m959 = m794;
                m960 = m795;
                m963 = m798;
            } else {
                u64 v172 = At<u64>((void*)m291, 0x20);
                u64 v173 = At<u64>((void*)v172, 0xF0);
                u64 v174 = (u64)(s32)At<u32>((void*)v172, 0xE8);
                u64 m813;
                u64 m821;
                if ((u32)v174 == 0) {
                    m813 = v173;
                    goto tail42;
                }
                {
                    u64 t449 = (u64)(v174 << 2);
                    u64 l12 = v173;
                    u64 l13 = t449;
                    for (;;) {
                        u32 v175 = At<u32>((void*)l12, 0x0);
                        if (v175 == 0x21C57D2Bu) {
                            m813 = l12;
                            goto tail42;
                        } else {
                            u64 t450 = (u64)(l13 - 0x4ull);
                            if (l13 != 0x4ull) {
                                u64 nl12 = (u64)((u64)l12 + 0x4);
                                u64 nl13 = t450;
                                l12 = nl12;
                                l13 = nl13;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    m821 = (u64)(u64)G_71013CE3C0;
                    goto tail43;
                }
                tail42:;
                {
                    u64 t451 = (u64)&((f32*)(v173))[v174];
                    u64 m818;
                    if (m813 == t451) {
                        m818 = (u64)(u64)G_71013CE3C0;  // cold
                    } else {
                        u64 v176 = At<u64>((void*)v172, 0xB0);
                        u64 t452 = (u64)(m813 - v173);
                        u64 t453 = (u64)(v176 + t452);
                        m818 = t453;
                    }
                    m821 = m818;
                }
                tail43:;
                u32 v177 = At<u32>((void*)m821, 0x0);
                u32 m849;
                f32 m946;
                u64 m947;
                if ((u32)(v177 + 0x1u) != 0) {
                    m849 = v177;
                    goto tail44;
                }
                {
                    u64 v178 = At<u64>((void*)v172, 0xD0);
                    u64 v179 = (u64)(s32)At<u32>((void*)v172, 0xC8);
                    u64 m830;
                    u64 m837;
                    if ((u32)v179 == 0) {
                        m830 = v178;
                        goto tail45;
                    }
                    {
                        u64 t454 = (u64)(v179 << 2);
                        u64 l14 = v178;
                        u64 l15 = t454;
                        for (;;) {
                            u32 v180 = At<u32>((void*)l14, 0x0);
                            if (v180 == 0xFBBDACDu) {
                                m830 = l14;
                                goto tail45;
                            } else {
                                u64 t455 = (u64)(l15 - 0x4ull);
                                if (l15 != 0x4ull) {
                                    u64 nl14 = (u64)((u64)l14 + 0x4);
                                    u64 nl15 = t455;
                                    l14 = nl14;
                                    l15 = nl15;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        m837 = (u64)(u64)G_71013CE3C0;
                        goto tail46;
                    }
                    tail45:;
                    {
                        u64 t456 = (u64)&((f32*)(v178))[v179];
                        u64 m833;
                        if (m830 != t456) {
                            u64 v181 = At<u64>((void*)v172, 0xB0);
                            u64 t457 = (u64)(m830 - v178);
                            u64 t458 = (u64)(v181 + t457);
                            m833 = t458;
                        } else {
                            m833 = (u64)(u64)G_71013CE3C0;
                        }
                        m837 = m833;
                    }
                    tail46:;
                    u32 v182 = At<u32>((void*)m837, 0x0);
                    if (!((u32)(v182 + 0x1u) == 0)) {
                        m849 = v182;
                        goto tail44;
                    }
                    m946 = 0.0f;
                    m947 = m798;
                    goto tail47;
                }
                tail44:;
                {
                    u32 t459 = (u32)(m849 & 0x1FFFFu);
                    u64 t460 = (u64)((u64)(u64)a1 + ((u64)(u32)t459 << 4));
                    u64 t461 = (u64)((u8*)t460) + 0x570160ull;
                    u64 v183 = At<u64>((void*)t461, 0x0);
                    f32 m930;
                    u64 m931;
                    if (v183 == 0) {
                        m930 = 0.0f;
                        m931 = m798;
                    } else {
                        u32 v184 = At<u32>((void*)v183, 0x18);
                        f32 m914;
                        u64 m915;
                        if (v184 != m849) {
                            m914 = 0.0f;
                            m915 = m798;
                        } else {
                            u32 v185 = (u32)At<u8>((void*)v183, 0x1C);
                            u32 t462 = (u32)(v185 & 0x6u);
                            f32 m898;
                            u64 m899;
                            if (t462 != 0x2u) {
                                m898 = 0.0f;
                                m899 = m798;
                            } else {
                                u64 v186 = At<u64>((void*)v183, 0x0);
                                u64 v187 = At<u64>((void*)v186, 0x18);
                                u64 r26 = ((u64 (*)(u64, f32, f32, f32))v187)(v183, m793, m794, m795);
                                f32 m890;
                                u64 m891;
                                if ((u32)r26 != 0xFBBDACDu) {
                                    m890 = 0.0f;
                                    m891 = r26;
                                } else {
                                    u64 v188 = At<u64>((void*)v183, 0x0);
                                    u64 v189 = At<u64>((void*)v188, 0x80);
                                    u64 r27 = ((u64 (*)(u64, void*))v189)(v183, a1);
                                    f32 m882;
                                    u64 m883;
                                    if (r27 == 0) {
                                        m882 = 0.0f;
                                        m883 = r27;
                                    } else {
                                        u64 v190 = At<u64>((void*)r27, 0x168);
                                        f32 m875;
                                        u64 m876;
                                        if (v190 == 0) {
                                            m875 = 0.0f;
                                            m876 = r27;
                                        } else {
                                            u64 v191 = At<u64>((void*)v190, 0x0);
                                            u64 v192 = At<u64>((void*)v191, 0x20);
                                            u64 r28 = ((u64 (*)(u64))v192)(v190);
                                            f32 m868;
                                            u64 m869;
                                            if ((u32)r28 != 0x5u) {
                                                f32 m861;
                                                u64 m862;
                                                if ((u32)r28 != 0x7u) {
                                                    f32 m854;
                                                    u64 m855;
                                                    if ((u32)r28 != 0x8u) {
                                                        m854 = 0.0f;
                                                        m855 = r28;
                                                    } else {
                                                        new ((loc50 + 0x0)) Result(Fn_7100099058(v190, G_71013C0168));
                                                        f32 v193 = At<f32>(loc50, 0x1C);
                                                        m854 = v193;
                                                        m855 = 0x0;
                                                    }
                                                    m861 = m854;
                                                    m862 = m855;
                                                } else {
                                                    f32 v194 = At<f32>((void*)v190, 0x3C);
                                                    m861 = v194;
                                                    m862 = r28;
                                                }
                                                m868 = m861;
                                                m869 = m862;
                                            } else {
                                                f32 v195 = At<f32>((void*)v190, 0x30);
                                                m868 = v195;
                                                m869 = r28;
                                            }
                                            m875 = m868;
                                            m876 = m869;
                                        }
                                        m882 = m875;
                                        m883 = m876;
                                    }
                                    m890 = m882;
                                    m891 = m883;
                                }
                                m898 = m890;
                                m899 = m891;
                            }
                            m914 = m898;
                            m915 = m899;
                        }
                        m930 = m914;
                        m931 = m915;
                    }
                    m946 = m930;
                    m947 = m931;
                }
                tail47:;
                f32 v196 = At<f32>((void*)m291, 0xC8);
                f32 t463 = v196 - m946;
                f32 v197 = At<f32>(G_71013BE5D0, 0);
                f32 v198 = At<f32>((void*)m291, 0x108);
                f32 t464 = t463 + v197;
                if (v198 >= t464) {
                    m992 = v198;
                    m993 = t464;
                    m994 = v197;
                    m997 = m947;
                    goto tail41;
                }
                m958 = v198;
                m959 = t464;
                m960 = v197;
                m963 = m947;
            }
            m975 = m958;
            m976 = m959;
            m977 = m960;
            m980 = m963;
        }
        m1009 = m975;
        m1010 = m976;
        m1011 = m977;
        m1014 = m980;
        goto tail48;
        tail41:;
        {
            At<u32>((void*)m291, 0x12C) = 0x0;
            m1009 = m992;
            m1010 = m993;
            m1011 = m994;
            m1014 = m997;
        }
        tail48:;
        u64 v199 = At<u64>((void*)m291, 0x20);
        u64 v200 = At<u64>((void*)v199, 0xF0);
        u64 v201 = (u64)(s32)At<u32>((void*)v199, 0xE8);
        u64 m1029;
        u64 m1036;
        if ((u32)v201 == 0) {
            m1029 = v200;
            goto tail49;
        }
        {
            u64 t465 = (u64)(v201 << 2);
            u64 l16 = v200;
            u64 l17 = t465;
            for (;;) {
                u32 v202 = At<u32>((void*)l16, 0x0);
                if (v202 == 0x647EFCCAu) {
                    m1029 = l16;
                    goto tail49;
                } else {
                    u64 t466 = (u64)(l17 - 0x4ull);
                    if (l17 != 0x4ull) {
                        u64 nl16 = (u64)((u64)l16 + 0x4);
                        u64 nl17 = t466;
                        l16 = nl16;
                        l17 = nl17;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m1036 = (u64)(u64)G_71013CE3C0;
            goto tail50;
        }
        tail49:;
        {
            u64 t467 = (u64)&((f32*)(v200))[v201];
            u64 m1032;
            if (m1029 == t467) {
                m1032 = (u64)(u64)G_71013CE3C0;  // cold
            } else {
                u64 v203 = At<u64>((void*)v199, 0xB0);
                u64 t468 = (u64)(m1029 - v200);
                u64 t469 = (u64)(v203 + t468);
                m1032 = t469;
            }
            m1036 = m1032;
        }
        tail50:;
        u32 v204 = At<u32>((void*)m1036, 0x0);
        u64 m1101;
        if ((u32)(v204 + 0x1u) == 0) {
            m1101 = m1014;
        } else {
            u64 t470 = (u64)((u64)v204 & 0x1FFFFull);
            u64 t471 = (u64)((u64)(u64)a1 + (t470 << 4));
            u64 t472 = (u64)((u8*)t471) + 0x570160ull;
            u64 v205 = At<u64>((void*)t472, 0x0);
            u64 m1087;
            if (v205 == 0) {
                m1087 = m1014;
            } else {
                u32 v206 = At<u32>((void*)v205, 0x18);
                u64 m1073;
                if (v206 != v204) {
                    m1073 = m1014;
                } else {
                    u32 v207 = (u32)At<u8>((void*)v205, 0x1C);
                    u32 t473 = (u32)(v207 & 0x6u);
                    u64 m1059;
                    if (t473 != 0x2u) {
                        m1059 = m1014;
                    } else {
                        u64 v208 = At<u64>((void*)v205, 0x0);
                        u64 v209 = At<u64>((void*)v208, 0x10);
                        u64 r30 = ((u64 (*)(u64, f32, f32, f32))v209)(v205, m1009, m1010, m1011);
                        u64 m1051;
                        if ((u32)r30 != 0x647EFCCAu) {
                            m1051 = r30;
                        } else {
                            u64 v210 = At<u64>((void*)v205, 0x0);
                            u64 v211 = At<u64>((void*)v210, 0x10);
                            u64 r31 = ((u64 (*)(u64))v211)(v205);
                            if (!((u32)r31 != 0x647EFCCAu)) {
                                u32 v212 = (u32)At<u8>((void*)v205, 0x1A0);
                                u32 v213 = At<u32>((void*)m291, 0x80);
                                if (!(v212 == 0)) {
                                    u32 v214 = At<u32>((void*)v205, 0x180);
                                    u32 t474 = (u32)(v214 & v213);
                                    if (!(t474 == 0)) {
                                        At<u32>((void*)m291, 0x12C) = 0x0;
                                    }
                                }
                                u32 v215 = (u32)At<u8>((void*)v205, 0x2EC);
                                if (!(v215 == 0)) {
                                    u32 v216 = At<u32>((void*)v205, 0x2CC);
                                    u32 t475 = (u32)(v216 & v213);
                                    if (!(t475 == 0)) {
                                        m1139 = r31;
                                        goto tail24;
                                    }
                                }
                            }
                            m1051 = r31;
                        }
                        m1059 = m1051;
                    }
                    m1073 = m1059;
                }
                m1087 = m1073;
            }
            m1101 = m1087;
        }
        m1119 = m1101;
    }
    m1159 = m1119;
    goto tail51;
    tail24:;
    {
        At<u32>((void*)m291, 0x12C) = 0x0;
        m1159 = m1139;
    }
    tail51:;
    (void)m1159;
}

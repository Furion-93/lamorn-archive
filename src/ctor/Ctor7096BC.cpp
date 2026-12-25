// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

struct Floats4f {
    f32 f0, f1, f2, f3;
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
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BFAA0[] __asm__("g_71013BFAA0") __attribute__((aligned(8)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
void Fn_710031CCC4(u64, void*) __asm__("Fn_710031CCC4");
Result Fn_71006B87BC(void*, void*, void*, void*, f32) __asm__("Fn_71006B87BC");
u64 Fn_7100709CE4(u64, void*, void*, void*, void*, void*, f32) __asm__("Fn_7100709CE4");
u64 Fn_FindLinkedRecord(u64, void*) __asm__("_Z16FindLinkedRecordPK9ParamUserP11EntityWorld");
f32 Fn_Grid547A6C_Resize(u64, s32, s32) __asm__("_ZN10Grid547A6C6ResizeEii");
Floats4f Fn_Init709DA8(u64, void*) __asm__("_Z10Init709DA8P9Obj709DA8Phmmmmmmffffffff");
Floats4f Fn_Obj6B91E8_BoundsCenter(u64) __asm__("_ZNK9Obj6B91E812BoundsCenterEv");

struct Obj7096BC {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x80];
    u32 mUnkB8;  // 0xB8
    u32 mUnkBC;  // 0xBC
    f32 mUnkC0;  // 0xC0
    u8 mPadC4[0x134];
    u64 mUnk1F8;  // 0x1F8
};

u64 Fn_71007096BC(Obj7096BC* self, u8* a1, f32 f0) __asm__("Fn_71007096BC");

// 0x71007096BC
u64 Fn_71007096BC(Obj7096BC* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0xF0];
    u64 v0 = self->mUnk1F8;
    u64 m462;
    if (v0 == 0) {
        m462 = (u64)(u64)self;
    } else {
        u64 v1 = self->mUnk20;
        u64 v2 = At<u64>((void*)v1, 0xF0);
        u64 v3 = (u64)(s32)At<u32>((void*)v1, 0xE8);
        u64 m3;
        u64 m10;
        if ((u32)v3 == 0) {
            m3 = v2;
            goto tail0;
        }
        {
            u64 t0 = (u64)(v3 << 2);
            u64 l0 = v2;
            u64 l1 = t0;
            for (;;) {
                u32 v4 = At<u32>((void*)l0, 0x0);
                if (v4 == 0x9007569Fu) {
                    m3 = l0;
                    goto tail0;
                } else {
                    u64 t1 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)((u64)l0 + 0x4);
                        u64 nl1 = t1;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m10 = (u64)(u64)G_71013CE3C0;
            goto tail1;
        }
        tail0:;
        {
            u64 t2 = (u64)&((f32*)(v2))[v3];
            u64 m6;
            if ((u8*)m3 == (u8*)t2) {
                m6 = (u64)(u64)G_71013CE3C0;  // cold
            } else {
                u64 v5 = At<u64>((void*)v1, 0xB0);
                u64 t3 = (u64)(m3 - v2);
                u64 t4 = (u64)(v5 + t3);
                m6 = t4;
            }
            m10 = m6;
        }
        tail1:;
        u32 v6 = At<u32>((void*)m10, 0x0);
        u64 m433;
        if ((u32)(v6 + 0x1u) == 0) {
            m433 = (u64)(u64)self;
        } else {
            u64 t5 = (u64)((u64)v6 & 0x1FFFFull);
            u64 t7 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t5];
            u64 v7 = At<u64>((void*)t7, 0x0);
            u64 m398;
            if (v7 == 0) {
                m398 = (u64)(u64)self;
            } else {
                u32 v8 = At<u32>((void*)v7, 0x18);
                u64 m363;
                if (v8 != v6) {
                    m363 = (u64)(u64)self;
                } else {
                    u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                    u32 t8 = (u32)(v9 & 0x6u);
                    u64 m328;
                    if (t8 != 0x2u) {
                        m328 = (u64)(u64)self;
                    } else {
                        u64 v10 = At<u64>((void*)v7, 0x0);
                        u64 v11 = At<u64>((void*)v10, 0x10);
                        u64 r0 = ((u64 (*)(u64))v11)(v7);
                        u64 m306;
                        if ((u32)r0 != 0x9007569Fu) {
                            m306 = r0;
                        } else {
                            u64 v12 = At<u64>((void*)v7, 0x0);
                            u64 v13 = At<u64>((void*)v12, 0x10);
                            u64 r1 = ((u64 (*)(u64))v13)(v7);
                            u64 m288;
                            if ((u32)r1 != 0x9007569Fu) {
                                m288 = r1;
                            } else {
                                u64 r2 = Fn_FindLinkedRecord(v7, a1);
                                u64 m274;
                                if (r2 == 0) {
                                    m274 = r2;
                                } else {
                                    u32 v14 = self->mUnkBC;
                                    f32 m251;
                                    f32 m252;
                                    if ((u32)(v14 + 0x1u) == 0) {
                                        goto tail2;  // cold
                                    }
                                    {
                                        u64 t9 = (u64)((u64)v14 & 0x1FFFFull);
                                        u64 t11 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t9];
                                        u64 v15 = At<u64>((void*)t11, 0x0);
                                        if (v15 == 0) {
                                            goto tail2;  // cold
                                        }
                                        u32 v16 = At<u32>((void*)v15, 0x18);
                                        if (v16 != v14) {
                                            goto tail2;  // cold
                                        }
                                        u32 v17 = (u32)At<u8>((void*)v15, 0x1C);
                                        u32 t12 = (u32)(v17 & 0x6u);
                                        if (t12 != 0x2u) {
                                            goto tail2;  // cold
                                        }
                                        u64 v18 = At<u64>((void*)v15, 0x0);
                                        u64 v19 = At<u64>((void*)v18, 0x10);
                                        u64 r3 = ((u64 (*)(u64))v19)(v15);
                                        if ((u32)r3 != 0x3F341A94u) {
                                            goto tail2;  // cold
                                        }
                                        u32 v20 = At<u32>((void*)v15, 0x90);
                                        if ((u32)(v20 + 0x1u) == 0) {
                                            goto tail2;  // cold
                                        }
                                        u64 t13 = (u64)((u64)v20 & 0x1FFFFull);
                                        u64 t15 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t13];
                                        u64 v21 = At<u64>((void*)t15, 0x0);
                                        if (v21 == 0) {
                                            goto tail2;  // cold
                                        }
                                        u32 v22 = At<u32>((void*)v21, 0x18);
                                        if (v22 != v20) {
                                            goto tail2;  // cold
                                        }
                                        u32 v23 = (u32)At<u8>((void*)v21, 0x1C);
                                        u32 t16 = (u32)(v23 & 0x6u);
                                        if (t16 != 0x2u) {
                                            goto tail2;  // cold
                                        }
                                        u64 v24 = At<u64>((void*)v21, 0x0);
                                        u64 v25 = At<u64>((void*)v24, 0x10);
                                        u64 r4 = ((u64 (*)(u64))v25)(v21);
                                        if ((u32)r4 != 0xF0240D23u) {
                                            goto tail2;  // cold
                                        }
                                        u64 v26 = At<u64>((void*)r2, 0x168);
                                        u64 v27 = At<u64>((void*)v26, 0x0);
                                        u64 v28 = At<u64>((void*)v27, 0x18);
                                        new ((frame + 0x20)) Result(((Result (*)(u64))v28)(v26));
                                        f64 v29 = At<f64>((void*)r2, 0x28);
                                        f64 v30 = At<f64>((void*)r2, 0x30);
                                        f64 v31 = At<f64>((void*)r2, 0x120);
                                        f64 v32 = At<f64>((void*)r2, 0x128);
                                        f64 v33 = At<f64>((void*)r2, 0x38);
                                        f64 v34 = At<f64>((void*)r2, 0x130);
                                        f64 t17 = v30 - v32;
                                        f64 t18 = v29 - v31;
                                        f64 t19 = v33 - v34;
                                        f32 t20 = (f32)t17;
                                        f32 v35 = At<f32>(frame, 0x20);
                                        f32 v36 = At<f32>(frame, 0x24);
                                        f32 t21 = (f32)t18;
                                        f32 v37 = At<f32>(frame, 0x28);
                                        f32 v38 = At<f32>(frame, 0x2C);
                                        f32 t22 = (f32)t19;
                                        f32 t23 = v36 + t20;
                                        f32 t24 = v35 + t21;
                                        f32 t25 = v38 + t21;
                                        f32 v39 = At<f32>(frame, 0x30);
                                        f32 v40 = At<f32>(frame, 0x34);
                                        f32 t26 = v37 + t22;
                                        f32 t27 = v40 + t22;
                                        f32 t28 = v39 + t20;
                                        f32 t29 = t24 + t25;
                                        f32 t30 = t26 + t27;
                                        f32 t31 = t23 + t28;
                                        f32 t32 = t29 * 0.5f;
                                        f32 v41 = self->mUnkC0;
                                        f32 t33 = t30 * 0.5f;
                                        f32 t34 = t31 * 0.5f;
                                        At<f32>(frame, 0x58) = t33;
                                        At<f32>(frame, 0x50) = t32;
                                        At<f32>(frame, 0x54) = t34;
                                        new ((frame + 0x20)) Result(Fn_71006B87BC(self, a1, (frame + 0x50), (u8*)self + 0xBC, v41));
                                        f32 v42 = At<f32>(frame, 0x2C);
                                        f32 v43 = At<f32>(frame, 0x3C);
                                        f32 t35 = v42 - t32;
                                        f32 v44 = At<f32>(frame, 0x4C);
                                        u32 t36 = __builtin_bit_cast(u32, t35);
                                        v4f m28;
                                        f32 m25;
                                        f32 m29;
                                        f32 m30;
                                        if ((u32)(0x7F800000u & (u32)~t36) == 0) {
                                            goto tail11;  // cold
                                        }
                                        {
                                            f32 t37 = v43 - t34;
                                            u32 t38 = __builtin_bit_cast(u32, t37);
                                            if ((u32)(0x7F800000u & (u32)~t38) == 0) {
                                                goto tail11;  // cold
                                            }
                                            f32 t39 = v44 - t33;
                                            u32 t40 = __builtin_bit_cast(u32, t39);
                                            if ((u32)(0x7F800000u & (u32)~t40) == 0) {
                                                goto tail11;  // cold
                                            }
                                            f32 t41 = t37 * t37;
                                            f32 t42 = __builtin_elementwise_fma(t35, t35, t41);
                                            f32 v45 = At<f32>(G_71013BE960, 0);
                                            f32 t43 = __builtin_elementwise_fma(t39, t39, t42);
                                            v4f m19;
                                            f32 m16;
                                            f32 m20;
                                            if (!(t43 >= v45)) {
                                                m19 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                m16 = 0.0f;
                                                m20 = 0.0f;
                                            } else {
                                                v4f t44 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t37, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t35, vdupq_n_f32(0), 0), 1);
                                                f64 t45 = __builtin_bit_cast(f64, (u64)t40);
                                                v4f t46 = vcombine_f32(vmul_f32(vget_low_f32(t44), vget_low_f32(t44)), vdup_n_f32(0));
                                                v4f t47 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t45, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t44), 1));
                                                v4f t48 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t45, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t45, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                v4f t49 = vcombine_f32(vget_low_f32(vaddq_f32(t48, t46)), vdup_n_f32(0));
                                                v4f t50 = vcombine_f32(vpadd_f32(vget_low_f32(t49), vget_low_f32(t49)), vdup_n_f32(0));
                                                v4f t51 = vcombine_f32(vrsqrte_f32(vget_low_f32(t50)), vdup_n_f32(0));
                                                v4f t52 = vcombine_f32(vmul_f32(vget_low_f32(t51), vget_low_f32(t51)), vdup_n_f32(0));
                                                v4f t53 = vcombine_f32(vrsqrts_f32(vget_low_f32(t50), vget_low_f32(t52)), vdup_n_f32(0));
                                                v4f t54 = vcombine_f32(vmul_f32(vget_low_f32(t51), vget_low_f32(t53)), vdup_n_f32(0));
                                                v4f t55 = vcombine_f32(vmul_f32(vget_low_f32(t54), vget_low_f32(t54)), vdup_n_f32(0));
                                                v4f t56 = vcombine_f32(vrsqrts_f32(vget_low_f32(t50), vget_low_f32(t55)), vdup_n_f32(0));
                                                v4f t57 = vcombine_f32(vmul_f32(vget_low_f32(t54), vget_low_f32(t56)), vdup_n_f32(0));
                                                v4f t58 = vmulxq_laneq_f32(t47, t57, 0);
                                                f32 t59 = vgetq_lane_f32(t58, 2);
                                                f32 t60 = vgetq_lane_f32(t58, 1);
                                                m19 = t58;
                                                m16 = t60;
                                                m20 = t59;
                                            }
                                            m28 = m19;
                                            m25 = m16;
                                            m29 = m20;
                                            m30 = t42;
                                            goto tail13;
                                        }
                                        tail11:;
                                        {
                                            m28 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                            m25 = 0.0f;
                                            m29 = 0.0f;
                                            m30 = 0.0f;
                                        }
                                        tail13:;
                                        u64 v46 = At<u64>((void*)v7, 0x30);
                                        u64 v47 = self->mUnk1F8;
                                        f32 v48 = At<f32>((void*)v46, 0xDA8);
                                        u32 v49 = (u32)At<u8>((void*)v47, 0x204);
                                        f32 t61 = vgetq_lane_f32(m28, 0) * v48;
                                        f32 t62 = m25 * v48;
                                        f32 t63 = m29 * v48;
                                        f32 t64 = t32 + t61;
                                        f32 t65 = t34 + t62;
                                        f32 t66 = t33 + t63;
                                        u64 m102;
                                        f32 m100;
                                        f32 m101;
                                        if (v49 == 0) {
                                            u64 v50 = At<u64>((void*)v47, 0x1A0);  // cold
                                            u32 v51 = (u32)At<u8>((void*)v50, 0x282);  // cold
                                            u64 m88;  // cold
                                            f32 m86;  // cold
                                            f32 m87;  // cold
                                            if (v51 != 0x1u) {  // cold
                                                m88 = 0x0;  // cold
                                                m86 = m29;  // cold
                                                m87 = m30;  // cold
                                            } else {
                                                u32 v52 = (u32)At<u16>((void*)v47, 0x558);  // cold
                                                u64 m75;  // cold
                                                f32 m73;  // cold
                                                f32 m74;  // cold
                                                if (((v52 >> 9) & 1) != 0) {  // cold
                                                    m75 = 0x0;  // cold
                                                    m73 = m29;  // cold
                                                    m74 = m30;  // cold
                                                } else {
                                                    u32 t67 = (u32)(v52 | 0x200u);  // cold
                                                    At<u16>((void*)v47, 0x558) = (u16)t67;  // cold
                                                    u64 v53 = (u64)(s32)At<u32>((void*)v50, 0x1E8);  // cold
                                                    f32 m38;  // cold
                                                    u64 m43;  // cold
                                                    u32 m45;  // cold
                                                    f32 m41;  // cold
                                                    f32 m42;  // cold
                                                    if ((u32)v53 == 0) {  // cold
                                                        m38 = t62;  // cold
                                                        m43 = 0x0;  // cold
                                                        m45 = 0x0;  // cold
                                                        m41 = m29;  // cold
                                                        m42 = m30;  // cold
                                                    } else {
                                                        u64 v54 = At<u64>((void*)v50, 0x1F0);  // cold
                                                        u64 t68 = (u64)(v53 << 3);  // cold
                                                        u64 m33;  // cold
                                                        u32 m35;  // cold
                                                        f32 l2 = t62;  // cold
                                                        u64 l3 = 0x0;  // cold
                                                        u64 l4 = v54;  // cold
                                                        u64 l5 = t68;  // cold
                                                        for (;;) {  // cold
                                                            u64 v55 = At<u64>((void*)l4, 0x0);  // cold
                                                            u64 v56 = At<u64>((void*)v55, 0x0);  // cold
                                                            u64 v57 = At<u64>((void*)v56, 0x180);  // cold
                                                            u64 r7 = ((u64 (*)(u64))v57)(v55);  // cold
                                                            u32 t69 = (u32)((u32)r7 & 0x1u);  // cold
                                                            u64 t70 = (u64)(l5 - 0x8ull);  // cold
                                                            u32 t71 = (u32)((u32)l3 + t69);  // cold
                                                            if (l5 != 0x8ull) {  // cold
                                                                f32 nl2 = 0.0f;  // cold
                                                                u64 nl3 = (u64)t71;  // cold
                                                                u64 nl4 = (u64)((u64)l4 + 0x8);  // cold
                                                                u64 nl5 = t70;  // cold
                                                                l2 = nl2;  // cold
                                                                l3 = nl3;  // cold
                                                                l4 = nl4;  // cold
                                                                l5 = nl5;  // cold
                                                                continue;
                                                            } else {
                                                                m33 = r7;  // cold
                                                                m35 = t71;  // cold
                                                                break;
                                                            }
                                                        }
                                                        m38 = 0.0f;  // cold
                                                        m43 = m33;  // cold
                                                        m45 = m35;  // cold
                                                        m41 = 0.0f;  // cold
                                                        m42 = 0.0f;  // cold
                                                    }
                                                    u64 v58 = (u64)(s32)At<u32>((void*)v47, 0x280);  // cold
                                                    u64 m63;  // cold
                                                    f32 m61;  // cold
                                                    f32 m62;  // cold
                                                    if ((u32)v58 == 0) {  // cold
                                                        m63 = m43;  // cold
                                                        m61 = m41;  // cold
                                                        m62 = m42;  // cold
                                                    } else {
                                                        u64 v59 = At<u64>((void*)v47, 0x4A0);  // cold
                                                        u64 t72 = (u64)(v58 << 4);  // cold
                                                        u64 m54;  // cold
                                                        f32 l6 = m38;  // cold
                                                        u64 l7 = m43;  // cold
                                                        u64 l8 = t72;  // cold
                                                        u64 l9 = (u64)((u64)v59 + 0x8);  // cold
                                                        for (;;) {  // cold
                                                            u64 v60 = At<u64>((void*)l9, 0x0);  // cold
                                                            u32 v61 = At<u32>((void*)v47, 0x1BC);  // cold
                                                            f32 r8 = Fn_Grid547A6C_Resize(v60, (u64)v61, (u64)m45);  // cold
                                                            u64 xj8_0 = JUNK_X(0);  // cold
                                                            u64 t73 = (u64)(l8 - 0x10ull);  // cold
                                                            if (l8 != 0x10ull) {  // cold
                                                                f32 nl6 = r8;  // cold
                                                                u64 nl7 = xj8_0;  // cold
                                                                u64 nl8 = t73;  // cold
                                                                u64 nl9 = (u64)((u64)l9 + 0x10);  // cold
                                                                l6 = nl6;  // cold
                                                                l7 = nl7;  // cold
                                                                l8 = nl8;  // cold
                                                                l9 = nl9;  // cold
                                                                continue;
                                                            } else {
                                                                m54 = xj8_0;  // cold
                                                                break;
                                                            }
                                                        }
                                                        m63 = m54;  // cold
                                                        m61 = 0.0f;  // cold
                                                        m62 = 0.0f;  // cold
                                                    }
                                                    m75 = m63;  // cold
                                                    m73 = m61;  // cold
                                                    m74 = m62;  // cold
                                                }
                                                m88 = m75;  // cold
                                                m86 = m73;  // cold
                                                m87 = m74;  // cold
                                            }
                                            u32 v62 = (u32)At<u8>((void*)v47, 0x204);  // cold
                                            At<f32>((void*)v47, 0x1F8) = t64;  // cold
                                            At<f32>((void*)v47, 0x1FC) = t65;  // cold
                                            At<f32>((void*)v47, 0x200) = t66;  // cold
                                            if (!(v62 != 0)) {  // cold
                                                At<u8>((void*)v47, 0x204) = 0x1;  // cold
                                            }
                                            m102 = m88;  // cold
                                            m100 = m86;  // cold
                                            m101 = m87;  // cold
                                        } else {
                                            At<f32>((void*)v47, 0x1F8) = t64;
                                            At<f32>((void*)v47, 0x1FC) = t65;
                                            At<f32>((void*)v47, 0x200) = t66;
                                            m102 = 0x0;
                                            m100 = m29;
                                            m101 = m30;
                                        }
                                        u64 v63 = self->mUnk1F8;
                                        u32 v64 = (u32)At<u8>((void*)v63, 0x224);
                                        f32 m181;
                                        f32 m182;
                                        if (v64 == 0) {
                                            u64 v65 = At<u64>((void*)v63, 0x1A0);  // cold
                                            u32 v66 = (u32)At<u8>((void*)v65, 0x283);  // cold
                                            f32 m167;  // cold
                                            f32 m168;  // cold
                                            if (v66 != 0x1u) {  // cold
                                                m167 = m100;  // cold
                                                m168 = m101;  // cold
                                            } else {
                                                u32 v67 = (u32)At<u16>((void*)v63, 0x558);  // cold
                                                f32 m154;  // cold
                                                f32 m155;  // cold
                                                if (((v67 >> 9) & 1) != 0) {  // cold
                                                    m154 = m100;  // cold
                                                    m155 = m101;  // cold
                                                } else {
                                                    u32 t74 = (u32)(v67 | 0x200u);  // cold
                                                    At<u16>((void*)v63, 0x558) = (u16)t74;  // cold
                                                    u64 v68 = (u64)(s32)At<u32>((void*)v65, 0x1E8);  // cold
                                                    u64 m124;  // cold
                                                    u32 m126;  // cold
                                                    f32 m122;  // cold
                                                    f32 m123;  // cold
                                                    if ((u32)v68 == 0) {  // cold
                                                        m124 = m102;  // cold
                                                        m126 = 0x0;  // cold
                                                        m122 = m100;  // cold
                                                        m123 = m101;  // cold
                                                    } else {
                                                        u64 v69 = At<u64>((void*)v65, 0x1F0);  // cold
                                                        u64 t75 = (u64)(v68 << 3);  // cold
                                                        u64 m113;  // cold
                                                        u32 m115;  // cold
                                                        u64 l10 = m102;  // cold
                                                        u64 l11 = 0x0;  // cold
                                                        u64 l12 = v69;  // cold
                                                        u64 l13 = t75;  // cold
                                                        for (;;) {  // cold
                                                            u64 v70 = At<u64>((void*)l12, 0x0);  // cold
                                                            u64 v71 = At<u64>((void*)v70, 0x0);  // cold
                                                            u64 v72 = At<u64>((void*)v71, 0x180);  // cold
                                                            u64 r9 = ((u64 (*)(u64))v72)(v70);  // cold
                                                            u32 t76 = (u32)((u32)r9 & 0x1u);  // cold
                                                            u64 t77 = (u64)(l13 - 0x8ull);  // cold
                                                            u32 t78 = (u32)((u32)l11 + t76);  // cold
                                                            if (l13 != 0x8ull) {  // cold
                                                                u64 nl10 = r9;  // cold
                                                                u64 nl11 = (u64)t78;  // cold
                                                                u64 nl12 = (u64)((u64)l12 + 0x8);  // cold
                                                                u64 nl13 = t77;  // cold
                                                                l10 = nl10;  // cold
                                                                l11 = nl11;  // cold
                                                                l12 = nl12;  // cold
                                                                l13 = nl13;  // cold
                                                                continue;
                                                            } else {
                                                                m113 = r9;  // cold
                                                                m115 = t78;  // cold
                                                                break;
                                                            }
                                                        }
                                                        m124 = m113;  // cold
                                                        m126 = m115;  // cold
                                                        m122 = 0.0f;  // cold
                                                        m123 = 0.0f;  // cold
                                                    }
                                                    u64 v73 = (u64)(s32)At<u32>((void*)v63, 0x280);  // cold
                                                    f32 m142;  // cold
                                                    f32 m143;  // cold
                                                    if ((u32)v73 == 0) {  // cold
                                                        m142 = m122;  // cold
                                                        m143 = m123;  // cold
                                                    } else {
                                                        u64 v74 = At<u64>((void*)v63, 0x4A0);  // cold
                                                        u64 t79 = (u64)(v73 << 4);  // cold
                                                        u64 l14 = m124;  // cold
                                                        u64 l15 = t79;  // cold
                                                        u64 l16 = (u64)((u64)v74 + 0x8);  // cold
                                                        for (;;) {  // cold
                                                            u64 v75 = At<u64>((void*)l16, 0x0);  // cold
                                                            u32 v76 = At<u32>((void*)v63, 0x1BC);  // cold
                                                            u64 r10 = ((u64 (*)(u64, u32, u32))Fn_Grid547A6C_Resize)(v75, (u64)v76, (u64)m126);  // cold
                                                            u64 t80 = (u64)(l15 - 0x10ull);  // cold
                                                            if (l15 != 0x10ull) {  // cold
                                                                u64 nl14 = r10;  // cold
                                                                u64 nl15 = t80;  // cold
                                                                u64 nl16 = (u64)((u64)l16 + 0x10);  // cold
                                                                l14 = nl14;  // cold
                                                                l15 = nl15;  // cold
                                                                l16 = nl16;  // cold
                                                                continue;
                                                            } else {
                                                                break;
                                                            }
                                                        }
                                                        m142 = 0.0f;  // cold
                                                        m143 = 0.0f;  // cold
                                                    }
                                                    m154 = m142;  // cold
                                                    m155 = m143;  // cold
                                                }
                                                m167 = m154;  // cold
                                                m168 = m155;  // cold
                                            }
                                            u32 v77 = (u32)At<u8>((void*)v63, 0x224);  // cold
                                            At<f32>((void*)v63, 0x218) = v42;  // cold
                                            At<f32>((void*)v63, 0x21C) = v43;  // cold
                                            At<f32>((void*)v63, 0x220) = v44;  // cold
                                            if (!(v77 != 0)) {  // cold
                                                At<u8>((void*)v63, 0x224) = 0x1;  // cold
                                            }
                                            m181 = m167;  // cold
                                            m182 = m168;  // cold
                                        } else {
                                            At<f32>((void*)v63, 0x218) = v42;
                                            At<f32>((void*)v63, 0x21C) = v43;
                                            At<f32>((void*)v63, 0x220) = v44;
                                            m181 = m100;
                                            m182 = m101;
                                        }
                                        m251 = m181;
                                        m252 = m182;
                                        goto tail14;
                                    }
                                    tail2:;
                                    {
                                        u32 v78 = self->mUnkB8;
                                        if (!((u32)(v78 + 0x1u) == 0)) {
                                            u64 t81 = (u64)((u64)v78 & 0x1FFFFull);
                                            u64 t83 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t81];
                                            u64 v79 = At<u64>((void*)t83, 0x0);
                                            if (!(v79 == 0)) {
                                                u32 v80 = At<u32>((void*)v79, 0x18);
                                                if (!(v80 != v78)) {
                                                    u32 v81 = (u32)At<u8>((void*)v79, 0x1C);
                                                    u32 t84 = (u32)(v81 & 0x6u);
                                                    if (!(t84 != 0x2u)) {
                                                        u64 v82 = At<u64>((void*)v79, 0x0);
                                                        u64 v83 = At<u64>((void*)v82, 0x10);
                                                        u64 r11 = ((u64 (*)(u64))v83)(v79);
                                                        if (!((u32)r11 != 0x2803C40Bu)) {
                                                            At<u32>(frame, 0x28) = 0x0;
                                                            u64 v84 = At<u64>(G_71013BFAA0, 0);
                                                            u32 v85 = At<u32>(G_71013BFAA0, 0x8);
                                                            At<u64>(frame, 0x20) = 0x0;
                                                            At<u64>(frame, 0x50) = v84;
                                                            At<u32>(frame, 0x58) = v85;
                                                            Floats4f r12 = Fn_Obj6B91E8_BoundsCenter(r2);
                                                            u64 v86 = self->mUnk30;
                                                            At<f32>(frame, 0x14) = r12.f0;
                                                            At<f32>(frame, 0x18) = r12.f1;
                                                            At<f32>(frame, 0x1C) = r12.f2;
                                                            f32 v87 = At<f32>((void*)v86, 0xB0);
                                                            u64 r13 = Fn_7100709CE4(v79, a1, (frame + 0x14), (frame + 0x20), (frame + 0x50), (frame + 0xBC), v87);
                                                            if (!((((u32)r13 >> 0) & 1) == 0)) {
                                                                u64 v88 = At<u64>((void*)v7, 0x30);
                                                                f32 v89 = At<f32>(frame, 0x58);
                                                                f32 v90 = At<f32>(frame, 0x50);
                                                                f32 v91 = At<f32>(frame, 0x54);
                                                                u64 v92 = self->mUnk1F8;
                                                                f32 v93 = At<f32>((void*)v88, 0xDA8);
                                                                f32 t85 = v93 * v90;
                                                                f32 t86 = v93 * v91;
                                                                f32 t87 = v93 * v89;
                                                                f32 v94 = At<f32>(frame, 0x14);
                                                                f32 v95 = At<f32>(frame, 0x18);
                                                                f32 t88 = v94 - t85;
                                                                f32 v96 = At<f32>(frame, 0x1C);
                                                                f32 t89 = v95 - t86;
                                                                f32 t90 = v96 - t87;
                                                                At<f32>(frame, 0x8) = t88;
                                                                At<f32>(frame, 0xC) = t89;
                                                                At<f32>(frame, 0x10) = t90;
                                                                Floats4f r14 = Fn_Init709DA8(v92, (frame + 0x8));
                                                                u64 v97 = self->mUnk1F8;
                                                                Fn_710031CCC4(v97, (frame + 0x20));
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        m251 = 0.0f;
                                        m252 = 0.0f;
                                    }
                                    tail14:;
                                    u64 v98 = self->mUnk1F8;
                                    f64 t91 = (f64)f0;
                                    u64 v99 = At<u64>((void*)v98, 0x0);
                                    u64 v100 = At<u64>((void*)v99, 0x30);
                                    u64 r16 = ((u64 (*)(u64, u32, f64, f32, f32, f32, f32, f32))v100)(v98, 0x1, t91, JUNK_S(1), JUNK_S(2), JUNK_S(3), m251, m252);
                                    m274 = r16;
                                }
                                m288 = m274;
                            }
                            m306 = m288;
                        }
                        m328 = m306;
                    }
                    m363 = m328;
                }
                m398 = m363;
            }
            m433 = m398;
        }
        m462 = m433;
    }
    return m462;
}

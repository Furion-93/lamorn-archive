// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern const u32 G_71013CB294 __asm__("g_71013CB294");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
void Fn_71008E2BA0(u64, void*, u64) __asm__("Fn_71008E2BA0");

struct Obj7F3584 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

u32 Init7F3584(Obj7F3584* self, u8* a1, u8* a2, u8* a3, u8* a4, u64 a5, u64 a6, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71007F3584
u32 Init7F3584(Obj7F3584* self, u8* a1, u8* a2, u8* a3, u8* a4, u64 a5, u64 a6, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    f32 m217;
    f32 m218;
    f32 m219;
    f32 m220;
    if (!(f0 > 0.0f)) {
        m217 = f0;
        m218 = f1;
        m219 = f2;
        m220 = f3;
    } else {
        f32 v0 = At<f32>(a4, 0x0);
        f32 v1 = At<f32>(a2, 0x84);
        f32 v2 = At<f32>(a2, 0x88);
        f32 m10;
        f32 m8;
        f32 m7;
        f32 m9;
        f32 m12;
        f32 m13;
        f32 m14;
        if ((((u32)a5 >> 0) & 1) == 0) {
            f32 v3 = At<f32>(a2, 0x8C);
            m10 = v0;
            m8 = v1;
            m7 = v2;
            m9 = v3;
            m12 = f5;
            m13 = f6;
            m14 = f7;
        } else {
            f32 v4 = At<f32>(a4, 0x4);
            f32 v5 = At<f32>(a4, 0x8);
            f32 v6 = At<f32>(a2, 0x8C);
            [[gnu::nodebug]] f32 t0 = v2 * v4;
            [[gnu::nodebug]] f32 t1 = __builtin_elementwise_fma(v1, v0, t0);
            f32 t2 = __builtin_elementwise_fma(v6, v5, t1);
            f32 m0;
            f32 m1;
            f32 m2;
            if (t2 < 0.0f) {
                f32 t3 = v0 * t2;  // warm 1
                f32 t4 = v4 * t2;  // warm 1
                f32 t5 = v5 * t2;  // warm 1
                f32 t6 = v1 - t3;  // warm 1
                f32 t7 = v2 - t4;  // warm 1
                f32 t8 = v6 - t5;  // warm 1
                m0 = t6;  // warm 1
                m1 = t7;  // warm 1
                m2 = t8;  // warm 1
            } else {
                m0 = v1;
                m1 = v2;
                m2 = v6;
            }
            f32 t9 = __builtin_fabsf(v1 - m0);
            f32 t10 = __builtin_fabsf(v2 - m1);
            f32 t11 = __builtin_fabsf(v6 - m2);
            f32 m6;
            f32 m4;
            f32 m3;
            f32 m5;
            if (((t9 < 1.1920928955078125e-07f) ? t10 < 1.1920928955078125e-07f : 0) ? t11 < 1.1920928955078125e-07f : 0) {
                m6 = v0;
                m4 = v1;
                m3 = v2;
                m5 = v6;
            } else {
                u64 v7 = At<u64>(a2, 0x18);
                At<f32>(a2, 0x84) = m0;
                At<f32>(a2, 0x88) = m1;
                At<f32>(a2, 0x8C) = m2;
                u64 t12 = (u64)(v7 | 0x40ull);
                At<u64>(a2, 0x18) = t12;
                f32 v8 = At<f32>(a4, 0x0);
                m6 = v8;
                m4 = m0;
                m3 = m1;
                m5 = m2;
            }
            m10 = m6;
            m8 = m4;
            m7 = m3;
            m9 = m5;
            m12 = m1;
            m13 = m2;
            m14 = t11;
        }
        f32 t13 = m10 * f0;
        f32 v9 = At<f32>(a4, 0x4);
        f32 v10 = At<f32>(a4, 0x8);
        u64 v11 = self->mUnk20;
        f32 t14 = v10 * f0;
        u64 v12 = At<u64>((void*)v11, 0xF0);
        u64 v13 = (u64)(s32)At<u32>((void*)v11, 0xE8);
        f32 t15 = v9 * f0;
        u64 m17;
        u64 m22;
        if ((u32)v13 == 0) {
            m17 = v12;
            goto tail0;
        }
        {
            u64 t16 = (u64)(v13 << 2);
            u64 l0 = v12;
            u64 l1 = t16;
            for (;;) {
                u32 v14 = At<u32>((void*)l0, 0x0);
                if (v14 == 0xE9D3DC6Eu) {
                    m17 = l0;
                    goto tail0;
                } else {
                    u64 t17 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                        u64 nl1 = t17;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m22 = (u64)(u64)G_71013CE3C0;
            goto tail1;
        }
        tail0:;
        {
            u64 t18 = (u64)&((f32*)(v12))[v13];
            u64 m18;
            if (m17 == t18) {
                m18 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v15 = At<u64>((void*)v11, 0xB0);
                u64 t19 = (u64)(m17 - v12);
                u64 t20 = (u64)(v15 + t19);
                m18 = t20;
            }
            m22 = m18;
        }
        tail1:;
        f32 t21 = t13 + m8;
        f32 t22 = t15 + m7;
        u32 v16 = At<u32>((void*)m22, 0x0);
        f32 t23 = t14 + m9;
        EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v16);
        if (ent0) {
            u64 v17 = (u64)ent0;
            u64 v20 = At<u64>((void*)v17, 0x0);
            u64 v21 = At<u64>((void*)v20, 0x10);
            u64 r0 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v21)(v17, m7, m8, m9, v9, v10, m12, m13, m14);
            if (!(((u32)r0 == 0xE9D3DC6Eu) ? (u32)((u32)a6 + 0x1u) == 0 : 1)) {
                EntityBase* ent1 = FindAliveEntityRare((EntityWorld*)a1, a6);
                if (ent1) {
                    u64 v22 = (u64)ent1;
                    u64 v25 = At<u64>((void*)v22, 0x20);
                    if (!(v25 == 0)) {
                        u64 v26 = At<u64>((void*)v25, 0xF0);
                        u64 v27 = (u64)(s32)At<u32>((void*)v25, 0xE8);
                        u64 m28;
                        u64 m33;
                        if ((u32)v27 == 0) {
                            m28 = v26;
                            goto tail2;
                        }
                        {
                            u64 t32 = (u64)(v27 << 2);
                            u64 l2 = v26;
                            u64 l3 = t32;
                            for (;;) {
                                u32 v28 = At<u32>((void*)l2, 0x0);
                                if (v28 == 0x556AF09Au) {
                                    m28 = l2;
                                    goto tail2;
                                } else {
                                    u64 t33 = (u64)(l3 - 0x4ull);
                                    if (l3 != 0x4ull) {
                                        u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                                        u64 nl3 = t33;
                                        l2 = nl2;
                                        l3 = nl3;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            m33 = (u64)(u64)G_71013CE3C0;
                            goto tail3;
                        }
                        tail2:;
                        {
                            u64 t34 = (u64)&((f32*)(v26))[v27];
                            u64 m29;
                            if (m28 == t34) {
                                m29 = (u64)(u64)G_71013CE3C0;
                            } else {
                                u64 v29 = At<u64>((void*)v25, 0xB0);
                                u64 t35 = (u64)(m28 - v26);
                                u64 t36 = (u64)(v29 + t35);
                                m29 = t36;
                            }
                            m33 = m29;
                        }
                        tail3:;
                        u32 v30 = At<u32>((void*)m33, 0x0);
                        if (!((u32)(v30 + 0x1u) != 0)) {
                            u64 t37 = (u64)((u64)a6 & 0xFFFFFFFFull);
                            Fn_71008E2BA0(v17, a1, t37);
                        }
                    }
                }
            }
        }
        f32 t38 = t21 * t21;
        f32 t39 = __builtin_elementwise_fma(t22, t22, t38);
        f32 t40 = __builtin_elementwise_fma(t23, t23, t39);
        v4f t41 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        f32 m98;
        if (!(t40 > 0.0f)) {
            m98 = 0.0f;
        } else {
            f64 v31 = G_71013BF2E0;
            v4f t42 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t40, vdupq_n_f32(0), 0), 0), t41, 0);
            v4f t43 = vcombine_f32(vget_low_f32(vmaxq_f32(t42, vreinterpretq_f32_f64(vsetq_lane_f64(v31, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t44 = vcombine_f32(vrsqrte_f32(vget_low_f32(t43)), vdup_n_f32(0));
            v4f t45 = vcombine_f32(vmul_f32(vget_low_f32(t44), vget_low_f32(t44)), vdup_n_f32(0));
            v4f t46 = vcombine_f32(vrsqrts_f32(vget_low_f32(t43), vget_low_f32(t45)), vdup_n_f32(0));
            v4f t47 = vcombine_f32(vmul_f32(vget_low_f32(t44), vget_low_f32(t46)), vdup_n_f32(0));
            v4f t48 = vcombine_f32(vmul_f32(vget_low_f32(t47), vget_low_f32(t47)), vdup_n_f32(0));
            v4f t49 = vcombine_f32(vrsqrts_f32(vget_low_f32(t43), vget_low_f32(t48)), vdup_n_f32(0));
            v4f t50 = vcombine_f32(vmul_f32(vget_low_f32(t47), vget_low_f32(t49)), vdup_n_f32(0));
            f32 t51 = t40 * vgetq_lane_f32(t50, 0);
            m98 = t51;
        }
        u32 v32 = At<u32>(a3, 0x0);
        u32 v33 = G_71013CB294;
        f32 m210;
        f32 m211;
        f32 m212;
        f32 m213;
        if (v32 == v33) {
            goto tail4;
        }
        {
            u64 v34 = self->mUnk30;
            u64 v35 = (u64)(s32)At<u32>((void*)v34, 0x18);
            u64 v36 = At<u64>((void*)v34, 0x20);
            u64 t52 = (u64)(v36 + (u64)(s64)(s32)(u32)v35 * (u64)(s64)(s32)0x38u);
            u64 t53 = (u64)(v35 << 6);
            u64 m133;
            f32 m186;
            f32 m187;
            f32 m189;
            f32 m190;
            if ((u32)v35 == 0) {
                m133 = v36;
                goto tail5;
            }
            {
                u64 t54 = (u64)(t53 - (v35 << 3));
                f32 m116;
                f32 m117;
                f32 m119;
                f32 m120;
                u64 l4 = v36;
                u64 l5 = t54;
                for (;;) {
                    u32 v37 = At<u32>((void*)l4, 0x0);
                    if (v37 == v32) {
                        m133 = l4;
                        goto tail5;
                    } else {
                        u64 t55 = (u64)(l5 - 0x38ull);
                        if (l5 != 0x38ull) {
                            u64 nl4 = (u64)(u64)(u8*)l4 + 0x38;
                            u64 nl5 = t55;
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        } else {
                            u64 m101;
                            if ((u32)v35 == 0) {
                                m101 = v36;
                                goto tail6;
                            } else {
                                u32 v38 = At<u32>((void*)v34, 0x28);
                                u64 t56 = (u64)(t53 - (v35 << 3));
                                u64 l6 = v36;
                                u64 l7 = t56;
                                for (;;) {
                                    u32 v39 = At<u32>((void*)l6, 0x0);
                                    if (v39 == v38) {
                                        m101 = l6;
                                        goto tail6;
                                    } else {
                                        u64 t57 = (u64)(l7 - 0x38ull);
                                        if (l7 != 0x38ull) {
                                            u64 nl6 = (u64)(u64)(u8*)l6 + 0x38;
                                            u64 nl7 = t57;
                                            l6 = nl6;
                                            l7 = nl7;
                                            continue;
                                        } else {
                                            goto tail4;
                                        }
                                    }
                                }
                            }
                            tail6:;
                            {
                                if (m101 == t52) {
                                    goto tail4;
                                } else {
                                    f32 v40 = At<f32>((void*)m101, 0x34);
                                    f32 m106;
                                    f32 m107;
                                    f32 m109;
                                    if (!(m98 > v40)) {
                                        goto tail4;
                                    } else {
                                        f32 v41 = At<f32>(a2, 0x84);
                                        f32 v42 = At<f32>(a2, 0x88);
                                        f32 t58 = v41 * v41;
                                        f32 t59 = __builtin_elementwise_fma(v42, v42, t58);
                                        f32 v43 = At<f32>(a2, 0x8C);
                                        f32 t60 = __builtin_elementwise_fma(v43, v43, t59);
                                        f32 m105;
                                        if (!(t60 > 0.0f)) {
                                            m105 = 0.0f;
                                        } else {
                                            v4f t61 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t60, vdupq_n_f32(0), 0), 0), t41, 0);
                                            f64 v44 = G_71013BF2E0;
                                            v4f t62 = vcombine_f32(vget_low_f32(vmaxq_f32(t61, vreinterpretq_f32_f64(vsetq_lane_f64(v44, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                            v4f t63 = vcombine_f32(vrsqrte_f32(vget_low_f32(t62)), vdup_n_f32(0));
                                            v4f t64 = vcombine_f32(vmul_f32(vget_low_f32(t63), vget_low_f32(t63)), vdup_n_f32(0));
                                            v4f t65 = vcombine_f32(vrsqrts_f32(vget_low_f32(t62), vget_low_f32(t64)), vdup_n_f32(0));
                                            v4f t66 = vcombine_f32(vmul_f32(vget_low_f32(t63), vget_low_f32(t65)), vdup_n_f32(0));
                                            v4f t67 = vcombine_f32(vmul_f32(vget_low_f32(t66), vget_low_f32(t66)), vdup_n_f32(0));
                                            v4f t68 = vcombine_f32(vrsqrts_f32(vget_low_f32(t62), vget_low_f32(t67)), vdup_n_f32(0));
                                            v4f t69 = vcombine_f32(vmul_f32(vget_low_f32(t66), vget_low_f32(t68)), vdup_n_f32(0));
                                            f32 t70 = t60 * vgetq_lane_f32(t69, 0);
                                            m105 = t70;
                                        }
                                        f32 t71 = m105 - v40;
                                        f32 t72 = 1.0f / m98;
                                        f32 t73 = (t71 >= 0.0f) ? m105 : v40;
                                        f32 t74 = t21 * t72;
                                        f32 t75 = t22 * t72;
                                        f32 t76 = t23 * t72;
                                        f32 t77 = t74 * t73;
                                        f32 t78 = t75 * t73;
                                        f32 t79 = t76 * t73;
                                        f32 t80 = t77 - v41;
                                        f32 t81 = t78 - v42;
                                        f32 t82 = t79 - v43;
                                        if (!(t80 == 0.0f)) {
                                            goto tail10;
                                        } else {
                                            if (!(t81 == 0.0f)) {
                                                goto tail10;
                                            } else {
                                                if (t82 == 0.0f) {
                                                    m116 = t80;
                                                    m117 = t81;
                                                    m119 = t82;
                                                    m120 = v41;
                                                    break;
                                                } else {
                                                    goto tail10;
                                                }
                                            }
                                        }
                                        tail10:;
                                        {
                                            f32 v45 = At<f32>(a2, 0x24);
                                            f32 t83 = t80 * v45;
                                            f32 t84 = t81 * v45;
                                            f32 t85 = t82 * v45;
                                            m106 = t83;
                                            m107 = t84;
                                            m109 = t85;
                                            goto tail9;
                                        }
                                    }
                                    tail9:;
                                    {
                                        f32 t86 = __builtin_fabsf(m106);
                                        f32 v46 = G_71013BEE0C;
                                        if (!(t86 < v46)) {
                                            goto tail14;
                                        } else {
                                            f32 t87 = __builtin_fabsf(m107);
                                            if (!(t87 < v46)) {
                                                goto tail14;
                                            } else {
                                                f32 t88 = __builtin_fabsf(m109);
                                                if (t88 < v46) {
                                                    m116 = m106;
                                                    m117 = m107;
                                                    m119 = m109;
                                                    m120 = v46;
                                                    break;
                                                } else {
                                                    goto tail14;
                                                }
                                            }
                                        }
                                        tail14:;
                                        {
                                            f32 v47 = At<f32>(a2, 0x9C);
                                            f32 v48 = At<f32>(a2, 0xA0);
                                            f32 t89 = m107 + v48;
                                            f32 v49 = At<f32>(a2, 0xA4);
                                            u64 v50 = At<u64>(a2, 0x18);
                                            u64 t90 = (u64)(v50 | 0x100ull);
                                            f32 t91 = m106 + v47;
                                            f32 t92 = m109 + v49;
                                            At<u64>(a2, 0x18) = t90;
                                            At<f32>(a2, 0x9C) = t91;
                                            At<f32>(a2, 0xA0) = t89;
                                            At<f32>(a2, 0xA4) = t92;
                                            m116 = t91;
                                            m117 = t89;
                                            m119 = t92;
                                            m120 = v47;
                                            break;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                m186 = m116;
                m187 = m117;
                m189 = m119;
                m190 = m120;
                goto tail17;
            }
            tail5:;
            {
                u64 m142;
                f32 m171;
                f32 m172;
                f32 m174;
                f32 m175;
                if (m133 != t52) {
                    m142 = m133;
                    goto tail18;
                } else {
                    u64 m134;
                    if ((u32)v35 == 0) {
                        m134 = v36;
                        goto tail19;
                    } else {
                        u32 v51 = At<u32>((void*)v34, 0x28);
                        u64 t93 = (u64)(t53 - (v35 << 3));
                        u64 l8 = v36;
                        u64 l9 = t93;
                        for (;;) {
                            u32 v52 = At<u32>((void*)l8, 0x0);
                            if (v52 == v51) {
                                m134 = l8;
                                goto tail19;
                            } else {
                                u64 t94 = (u64)(l9 - 0x38ull);
                                if (l9 != 0x38ull) {
                                    u64 nl8 = (u64)(u64)(u8*)l8 + 0x38;
                                    u64 nl9 = t94;
                                    l8 = nl8;
                                    l9 = nl9;
                                    continue;
                                } else {
                                    goto tail4;
                                }
                            }
                        }
                    }
                    tail19:;
                    {
                        m142 = m134;
                        goto tail18;
                    }
                }
                tail18:;
                {
                    if (m142 == t52) {
                        goto tail4;
                    }
                    f32 v53 = At<f32>((void*)m142, 0x34);
                    f32 m144;
                    f32 m145;
                    f32 m147;
                    f32 m161;
                    f32 m162;
                    f32 m164;
                    f32 m165;
                    if (!(m98 > v53)) {
                        goto tail4;
                    }
                    {
                        f32 v54 = At<f32>(a2, 0x84);
                        f32 v55 = At<f32>(a2, 0x88);
                        f32 t95 = v54 * v54;
                        f32 t96 = __builtin_elementwise_fma(v55, v55, t95);
                        f32 v56 = At<f32>(a2, 0x8C);
                        f32 t97 = __builtin_elementwise_fma(v56, v56, t96);
                        f32 m143;
                        if (!(t97 > 0.0f)) {
                            m143 = 0.0f;
                        } else {
                            v4f t98 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t97, vdupq_n_f32(0), 0), 0), t41, 0);
                            f64 v57 = G_71013BF2E0;
                            v4f t99 = vcombine_f32(vget_low_f32(vmaxq_f32(t98, vreinterpretq_f32_f64(vsetq_lane_f64(v57, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t100 = vcombine_f32(vrsqrte_f32(vget_low_f32(t99)), vdup_n_f32(0));
                            v4f t101 = vcombine_f32(vmul_f32(vget_low_f32(t100), vget_low_f32(t100)), vdup_n_f32(0));
                            v4f t102 = vcombine_f32(vrsqrts_f32(vget_low_f32(t99), vget_low_f32(t101)), vdup_n_f32(0));
                            v4f t103 = vcombine_f32(vmul_f32(vget_low_f32(t100), vget_low_f32(t102)), vdup_n_f32(0));
                            v4f t104 = vcombine_f32(vmul_f32(vget_low_f32(t103), vget_low_f32(t103)), vdup_n_f32(0));
                            v4f t105 = vcombine_f32(vrsqrts_f32(vget_low_f32(t99), vget_low_f32(t104)), vdup_n_f32(0));
                            v4f t106 = vcombine_f32(vmul_f32(vget_low_f32(t103), vget_low_f32(t105)), vdup_n_f32(0));
                            f32 t107 = t97 * vgetq_lane_f32(t106, 0);
                            m143 = t107;
                        }
                        f32 t108 = m143 - v53;
                        f32 t109 = 1.0f / m98;
                        f32 t110 = (t108 >= 0.0f) ? m143 : v53;
                        f32 t111 = t21 * t109;
                        f32 t112 = t22 * t109;
                        f32 t113 = t23 * t109;
                        f32 t114 = t111 * t110;
                        f32 t115 = t112 * t110;
                        f32 t116 = t113 * t110;
                        f32 t117 = t114 - v54;
                        f32 t118 = t115 - v55;
                        f32 t119 = t116 - v56;
                        if (!(t117 == 0.0f)) {
                            goto tail24;
                        }
                        {
                            if (!(t118 == 0.0f)) {
                                goto tail24;
                            }
                            if (!(t119 == 0.0f)) {
                                goto tail24;
                            }
                            goto tail26;
                        }
                        tail24:;
                        {
                            f32 v58 = At<f32>(a2, 0x24);
                            f32 t120 = t117 * v58;
                            f32 t121 = t118 * v58;
                            f32 t122 = t119 * v58;
                            m144 = t120;
                            m145 = t121;
                            m147 = t122;
                            goto tail23;
                        }
                        tail26:;
                        m161 = t117;
                        m162 = t118;
                        m164 = t119;
                        m165 = v54;
                        goto tail27;
                    }
                    tail23:;
                    {
                        f32 t123 = __builtin_fabsf(m144);
                        f32 v59 = G_71013BEE0C;
                        f32 m154;
                        f32 m155;
                        f32 m156;
                        f32 m157;
                        if (!(t123 < v59)) {
                            goto tail28;
                        }
                        {
                            f32 t124 = __builtin_fabsf(m145);
                            if (!(t124 < v59)) {
                                goto tail28;
                            }
                            f32 t125 = __builtin_fabsf(m147);
                            if (!(t125 < v59)) {
                                goto tail28;
                            }
                            m154 = m144;
                            m155 = m145;
                            m156 = m147;
                            m157 = v59;
                            goto tail30;
                        }
                        tail28:;
                        {
                            f32 v60 = At<f32>(a2, 0x9C);
                            f32 v61 = At<f32>(a2, 0xA0);
                            f32 t126 = m145 + v61;
                            f32 v62 = At<f32>(a2, 0xA4);
                            u64 v63 = At<u64>(a2, 0x18);
                            u64 t127 = (u64)(v63 | 0x100ull);
                            f32 t128 = m144 + v60;
                            f32 t129 = m147 + v62;
                            At<u64>(a2, 0x18) = t127;
                            At<f32>(a2, 0x9C) = t128;
                            At<f32>(a2, 0xA0) = t126;
                            At<f32>(a2, 0xA4) = t129;
                            m154 = t128;
                            m155 = t126;
                            m156 = t129;
                            m157 = v60;
                        }
                        tail30:;
                        m161 = m154;
                        m162 = m155;
                        m164 = m156;
                        m165 = m157;
                    }
                    tail27:;
                    m171 = m161;
                    m172 = m162;
                    m174 = m164;
                    m175 = m165;
                }
                m186 = m171;
                m187 = m172;
                m189 = m174;
                m190 = m175;
            }
            tail17:;
            m210 = m186;
            m211 = m187;
            m212 = m189;
            m213 = m190;
            goto tail31;
        }
        tail4:;
        {
            f32 v64 = At<f32>(a2, 0x24);
            f32 t130 = t13 * v64;
            f32 t131 = t15 * v64;
            f32 t132 = t14 * v64;
            f32 t133 = __builtin_fabsf(t130);
            f32 v65 = G_71013BEE0C;
            f32 m204;
            f32 m205;
            f32 m206;
            f32 m207;
            if (!(t133 < v65)) {
                goto tail32;
            }
            {
                f32 t134 = __builtin_fabsf(t131);
                if (!(t134 < v65)) {
                    goto tail32;
                }
                f32 t135 = __builtin_fabsf(t132);
                if (!(t135 < v65)) {
                    goto tail32;
                }
                m204 = t130;
                m205 = t131;
                m206 = t132;
                m207 = v65;
                goto tail34;
            }
            tail32:;
            {
                f32 v66 = At<f32>(a2, 0x9C);
                f32 v67 = At<f32>(a2, 0xA0);
                f32 t136 = t131 + v67;
                f32 v68 = At<f32>(a2, 0xA4);
                u64 v69 = At<u64>(a2, 0x18);
                u64 t137 = (u64)(v69 | 0x100ull);
                f32 t138 = t130 + v66;
                f32 t139 = t132 + v68;
                At<u64>(a2, 0x18) = t137;
                At<f32>(a2, 0x9C) = t138;
                At<f32>(a2, 0xA0) = t136;
                At<f32>(a2, 0xA4) = t139;
                m204 = t138;
                m205 = t136;
                m206 = t139;
                m207 = v66;
            }
            tail34:;
            m210 = m204;
            m211 = m205;
            m212 = m206;
            m213 = m207;
        }
        tail31:;
        m217 = m210;
        m218 = m211;
        m219 = m212;
        m220 = m213;
    }
    u32 t140 = (u32)((f0 > 0.0f) ? 1 : 0);
    return t140;
}

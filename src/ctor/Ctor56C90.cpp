// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_7100056C90(u64, u64, void*) __asm__("Fn_7100056C90");

struct Obj56C90 {
    u8 mData[1];
};

void Init56C90(Obj56C90* self, u8* a1, u8* a2, f32 f0);

// 0x7100056C90
void Init56C90(Obj56C90* self, u8* a1, u8* a2, f32 f0) {
    alignas(16) u8 frame[0x20];
    u64 t0 = (u64)((u64)a1 - (u64)(u64)self);
    u64 m288;
    if ((s64)t0 < (s64)0x10ull) {
        m288 = (u64)(u64)self;  // cold
    } else {
        u64 m266;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = t0;
        for (;;) {
            if (l2 <= 0xA7ull) {
                if ((u64)((u64)l1 + 0x8) >= (u64)(u64)a1) {  // cold
                    m266 = l1;  // cold
                    break;
                } else {
                    f32 l3 = l0;  // cold
                    u64 l4 = (u64)((u64)l1 + 0x8);  // cold
                    for (;;) {  // cold
                        u64 v0 = At<u64>((void*)l4, 0x0);  // cold
                        u64 m32;  // cold
                        f32 m24;  // cold
                        if (l4 <= l1) {  // cold
                            m32 = l4;  // cold
                            m24 = l3;  // cold
                        } else {
                            u64 m18;  // cold
                            f32 m10;  // cold
                            f32 l5 = l3;  // cold
                            u64 l6 = l4;  // cold
                            for (;;) {  // cold
                                u64 v1 = At<u64>(a2, 0x0);  // cold
                                u64 v2 = At<u64>((void*)l6, -0x8);  // cold
                                u64 v3 = At<u64>((void*)v1, 0x8);  // cold
                                u64 t1 = (u64)(v3 + (v0 << 5));  // cold
                                u64 t2 = (u64)(v3 + (v2 << 5));  // cold
                                u32 v4 = At<u32>((void*)t1, 0x4);  // cold
                                u32 v5 = At<u32>((void*)t2, 0x4);  // cold
                                u64 m8;  // cold
                                f32 m0;  // cold
                                if (v4 != v5) {  // cold
                                    if ((s32)v4 < (s32)v5) {  // cold
                                        m8 = v2;  // cold
                                        m0 = l5;  // cold
                                        goto tail0;  // cold
                                    } else {
                                        m18 = l6;  // cold
                                        m10 = l5;  // cold
                                        break;
                                    }
                                } else {
                                    f32 v6 = At<f32>((void*)t1, 0xC);  // cold
                                    f32 v7 = At<f32>((void*)t2, 0xC);  // cold
                                    f32 t3 = __builtin_fabsf(v6 - v7);  // cold
                                    f32 v8 = At<f32>((void*)t1, 0x18);  // cold
                                    f32 v9 = At<f32>((void*)t2, 0x18);  // cold
                                    f32 t4 = v8 - v6;  // cold
                                    f32 t5 = v9 - v7;  // cold
                                    f32 t6 = t4 - t5;  // cold
                                    f32 t7 = (t6 >= 0.0f) ? t4 : t5;  // cold
                                    f32 t8 = t7 * 0.5f;  // cold
                                    if (!(t3 < t8)) {  // cold
                                        if (!(v6 < v7)) {  // cold
                                            m18 = l6;  // cold
                                            m10 = v7;  // cold
                                            break;
                                        } else {
                                            m8 = v2;  // cold
                                            m0 = v7;  // cold
                                            goto tail0;  // cold
                                        }
                                    } else {
                                        u64 t9 = (u64)(t1 + 0x8ull);  // cold
                                        f32 v10 = At<f32>((void*)t1, 0x14);  // cold
                                        f32 t10 = v6 + v8;  // cold
                                        f32 v11 = At<f32>((void*)t9, 0x0);  // cold
                                        u64 t11 = (u64)(t2 + 0x8ull);  // cold
                                        f32 t12 = v7 + v9;  // cold
                                        f32 v12 = At<f32>((void*)t9, 0x8);  // cold
                                        f32 t13 = t10 * 0.5f;  // cold
                                        f32 v13 = At<f32>((void*)t11, 0x8);  // cold
                                        f32 t14 = t12 * 0.5f;  // cold
                                        u64 v14 = (u64)(s32)At<u32>(a2, 0x8);  // cold
                                        f32 t15 = v11 + v10;  // cold
                                        f32 v15 = At<f32>((void*)t1, 0x1C);  // cold
                                        f32 t16 = v12 + v15;  // cold
                                        f32 t17 = t15 * 0.5f;  // cold
                                        f32 t18 = t16 * 0.5f;  // cold
                                        At<f32>(frame, 0x14) = t17;  // cold
                                        At<f32>(frame, 0x18) = t13;  // cold
                                        f32 v16 = At<f32>((void*)t2, 0x14);  // cold
                                        At<f32>(frame, 0x1C) = t18;  // cold
                                        f32 v17 = At<f32>((void*)t11, 0x0);  // cold
                                        u64 t19 = (u64)&((f32*)((frame + 0x14)))[v14];  // cold
                                        f32 v18 = At<f32>((void*)t19, 0x0);  // cold
                                        f32 t20 = v17 + v16;  // cold
                                        f32 v19 = At<f32>((void*)t2, 0x1C);  // cold
                                        f32 t21 = v13 + v19;  // cold
                                        f32 t22 = t20 * 0.5f;  // cold
                                        f32 t23 = t21 * 0.5f;  // cold
                                        At<f32>(frame, 0x8) = t22;  // cold
                                        At<f32>(frame, 0xC) = t14;  // cold
                                        At<f32>(frame, 0x10) = t23;  // cold
                                        u64 t24 = (u64)&((f32*)((frame + 0x8)))[v14];  // cold
                                        f32 v20 = At<f32>((void*)t24, 0x0);  // cold
                                        if (!(v18 < v20)) {  // cold
                                            m18 = l6;  // cold
                                            m10 = v20;  // cold
                                            break;
                                        } else {
                                            u64 v21 = At<u64>((void*)l6, -0x8);  // cold
                                            m8 = v21;  // cold
                                            m0 = v20;  // cold
                                            goto tail0;  // cold
                                        }
                                    }
                                }
                                tail0:;
                                {
                                    At<u64>((void*)l6, 0x0) = m8;  // cold
                                    if ((u64)((u64)l6 - 0x8) > l1) {  // cold
                                        f32 nl5 = m0;  // cold
                                        u64 nl6 = (u64)((u64)l6 - 0x8);  // cold
                                        l5 = nl5;  // cold
                                        l6 = nl6;  // cold
                                        continue;
                                    } else {
                                        m18 = (u64)((u64)l6 - 0x8);  // cold
                                        m10 = m0;  // cold
                                        break;
                                    }
                                }
                            }
                            m32 = m18;  // cold
                            m24 = m10;  // cold
                        }
                        At<u64>((void*)m32, 0x0) = v0;  // cold
                        if ((u64)((u64)l4 + 0x8) < (u64)(u64)a1) {  // cold
                            f32 nl3 = m24;  // cold
                            u64 nl4 = (u64)((u64)l4 + 0x8);  // cold
                            l3 = nl3;  // cold
                            l4 = nl4;  // cold
                            continue;
                        } else {
                            break;
                        }
                    }
                    m266 = l1;  // cold
                    break;
                }
            } else {
                u64 v22 = At<u64>(a2, 0x0);
                u64 t25 = (u64)(l2 >> 4);
                u64 t26 = (u64)&((u64*)(l1))[t25];
                u64 v23 = At<u64>((void*)l1, 0x0);
                u64 v24 = At<u64>((void*)t26, 0x0);
                u64 v25 = At<u64>((void*)v22, 0x8);
                u64 t27 = (u64)(v25 + (v24 << 5));
                u64 t28 = (u64)(v25 + (v23 << 5));
                u32 v26 = At<u32>((void*)t27, 0x4);
                u32 v27 = At<u32>((void*)t28, 0x4);
                u64 m94;
                u32 m95;
                u64 m99;
                f32 m75;
                f32 m86;
                f32 m64;
                if (v26 != v27) {
                    if (!((s32)v26 >= (s32)v27)) {
                        m75 = l0;
                        goto tail3;
                    }
                    m64 = l0;
                } else {
                    f32 v28 = At<f32>((void*)t27, 0xC);
                    f32 v29 = At<f32>((void*)t28, 0xC);
                    f32 t29 = __builtin_fabsf(v28 - v29);
                    f32 v30 = At<f32>((void*)t27, 0x18);
                    f32 v31 = At<f32>((void*)t28, 0x18);
                    f32 t30 = v30 - v28;
                    f32 t31 = v31 - v29;
                    f32 t32 = t30 - t31;
                    f32 t33 = (t32 >= 0.0f) ? t30 : t31;
                    f32 t34 = t33 * 0.5f;
                    f32 m57;
                    f32 m55;
                    if (!(t29 < t34)) {
                        m57 = v28;
                        m55 = v29;
                    } else {
                        u64 t35 = (u64)(t27 + 0x8ull);
                        f32 v32 = At<f32>((void*)t27, 0x14);
                        f32 t36 = v28 + v30;
                        f32 v33 = At<f32>((void*)t35, 0x0);
                        u64 t37 = (u64)(t28 + 0x8ull);
                        f32 t38 = v29 + v31;
                        f32 v34 = At<f32>((void*)t35, 0x8);
                        f32 t39 = t36 * 0.5f;
                        f32 v35 = At<f32>((void*)t37, 0x8);
                        f32 t40 = t38 * 0.5f;
                        f32 t41 = v33 + v32;
                        f32 v36 = At<f32>((void*)t27, 0x1C);
                        u64 v37 = (u64)(s32)At<u32>(a2, 0x8);
                        f32 t42 = v34 + v36;
                        f32 t43 = t41 * 0.5f;
                        f32 t44 = t42 * 0.5f;
                        At<f32>(frame, 0x14) = t43;
                        At<f32>(frame, 0x18) = t39;
                        f32 v38 = At<f32>((void*)t28, 0x14);
                        At<f32>(frame, 0x1C) = t44;
                        f32 v39 = At<f32>((void*)t37, 0x0);
                        u64 t45 = (u64)&((f32*)((frame + 0x14)))[v37];
                        f32 v40 = At<f32>((void*)t45, 0x0);
                        f32 t46 = v39 + v38;
                        f32 v41 = At<f32>((void*)t28, 0x1C);
                        f32 t47 = v35 + v41;
                        f32 t48 = t46 * 0.5f;
                        f32 t49 = t47 * 0.5f;
                        At<f32>(frame, 0x8) = t48;
                        At<f32>(frame, 0xC) = t40;
                        At<f32>(frame, 0x10) = t49;
                        u64 t50 = (u64)&((f32*)((frame + 0x8)))[v37];
                        f32 v42 = At<f32>((void*)t50, 0x0);
                        m57 = v40;
                        m55 = v42;
                    }
                    if (m57 < m55) {
                        m75 = m55;
                        goto tail3;
                    }
                    m64 = m55;
                }
                m94 = v25;
                m95 = v26;
                m99 = v24;
                m86 = m64;
                goto tail4;
                tail3:;
                {
                    At<u64>((void*)l1, 0x0) = v24;
                    At<u64>((void*)t26, 0x0) = v23;
                    u64 v43 = At<u64>(a2, 0x0);
                    u64 v44 = At<u64>((void*)v43, 0x8);
                    u64 t51 = (u64)(v44 + (v23 << 5));
                    u32 v45 = At<u32>((void*)t51, 0x4);
                    m94 = v44;
                    m95 = v45;
                    m99 = v23;
                    m86 = m75;
                }
                tail4:;
                u64 v46 = At<u64>(a1, -0x8);
                u64 t52 = (u64)(m94 + (v46 << 5));
                u32 v47 = At<u32>((void*)t52, 0x4);
                f32 m119;
                f32 m173;
                u64 m185;
                f32 m108;
                if (v47 != m95) {
                    if (!((s32)v47 >= (s32)m95)) {
                        m119 = m86;
                        goto tail5;
                    }
                    m108 = m86;
                } else {
                    u64 t53 = (u64)(m94 + (m99 << 5));
                    f32 v48 = At<f32>((void*)t52, 0xC);
                    f32 v49 = At<f32>((void*)t52, 0x18);
                    f32 t54 = v49 - v48;
                    f32 v50 = At<f32>((void*)t53, 0xC);
                    f32 v51 = At<f32>((void*)t53, 0x18);
                    f32 t55 = v51 - v50;
                    f32 t56 = __builtin_fabsf(v48 - v50);
                    f32 t57 = t54 - t55;
                    f32 t58 = (t57 >= 0.0f) ? t54 : t55;
                    f32 t59 = t58 * 0.5f;
                    f32 m102;
                    f32 m100;
                    if (!(t56 < t59)) {
                        m102 = v48;
                        m100 = v50;
                    } else {
                        u64 t60 = (u64)(t52 + 0x8ull);
                        f32 v52 = At<f32>((void*)t52, 0x14);
                        f32 t61 = v48 + v49;
                        f32 v53 = At<f32>((void*)t60, 0x0);
                        u64 t62 = (u64)(t53 + 0x8ull);
                        f32 t63 = v50 + v51;
                        f32 v54 = At<f32>((void*)t60, 0x8);
                        f32 t64 = t61 * 0.5f;
                        f32 v55 = At<f32>((void*)t62, 0x8);
                        f32 t65 = t63 * 0.5f;
                        u64 v56 = (u64)(s32)At<u32>(a2, 0x8);
                        f32 t66 = v53 + v52;
                        f32 v57 = At<f32>((void*)t52, 0x1C);
                        f32 t67 = v54 + v57;
                        f32 t68 = t66 * 0.5f;
                        f32 t69 = t67 * 0.5f;
                        At<f32>(frame, 0x14) = t68;
                        At<f32>(frame, 0x18) = t64;
                        f32 v58 = At<f32>((void*)t53, 0x14);
                        At<f32>(frame, 0x1C) = t69;
                        f32 v59 = At<f32>((void*)t62, 0x0);
                        u64 t70 = (u64)&((f32*)((frame + 0x14)))[v56];
                        f32 v60 = At<f32>((void*)t70, 0x0);
                        f32 t71 = v59 + v58;
                        f32 v61 = At<f32>((void*)t53, 0x1C);
                        f32 t72 = v55 + v61;
                        f32 t73 = t71 * 0.5f;
                        f32 t74 = t72 * 0.5f;
                        At<f32>(frame, 0x8) = t73;
                        At<f32>(frame, 0xC) = t65;
                        At<f32>(frame, 0x10) = t74;
                        u64 t75 = (u64)&((f32*)((frame + 0x8)))[v56];
                        f32 v62 = At<f32>((void*)t75, 0x0);
                        m102 = v60;
                        m100 = v62;
                    }
                    if (m102 < m100) {
                        m119 = m100;
                        goto tail5;
                    }
                    m108 = m100;
                }
                m173 = m108;
                m185 = m99;
                goto tail6;
                tail5:;
                {
                    At<u64>(a1, -0x8) = m99;
                    u64 v63 = At<u64>(a2, 0x0);
                    u64 v64 = At<u64>((void*)l1, 0x0);
                    u64 v65 = At<u64>((void*)v63, 0x8);
                    u64 t76 = (u64)(v65 + (v46 << 5));
                    u64 t77 = (u64)(v65 + (v64 << 5));
                    u32 v66 = At<u32>((void*)t76, 0x4);
                    u32 v67 = At<u32>((void*)t77, 0x4);
                    u64 m169;
                    f32 m150;
                    f32 m161;
                    f32 m139;
                    if (v66 != v67) {
                        if (!((s32)v66 >= (s32)v67)) {
                            m150 = m119;
                            goto tail7;
                        }
                        m139 = m119;
                    } else {
                        f32 v68 = At<f32>((void*)t76, 0xC);
                        f32 v69 = At<f32>((void*)t77, 0xC);
                        f32 t78 = __builtin_fabsf(v68 - v69);
                        f32 v70 = At<f32>((void*)t76, 0x18);
                        f32 v71 = At<f32>((void*)t77, 0x18);
                        f32 t79 = v70 - v68;
                        f32 t80 = v71 - v69;
                        f32 t81 = t79 - t80;
                        f32 t82 = (t81 >= 0.0f) ? t79 : t80;
                        f32 t83 = t82 * 0.5f;
                        f32 m132;
                        f32 m130;
                        if (!(t78 < t83)) {
                            m132 = v68;
                            m130 = v69;
                        } else {
                            u64 t84 = (u64)(t76 + 0x8ull);
                            f32 v72 = At<f32>((void*)t76, 0x14);
                            f32 t85 = v68 + v70;
                            f32 v73 = At<f32>((void*)t84, 0x0);
                            u64 t86 = (u64)(t77 + 0x8ull);
                            f32 t87 = v69 + v71;
                            f32 v74 = At<f32>((void*)t84, 0x8);
                            f32 t88 = t85 * 0.5f;
                            f32 v75 = At<f32>((void*)t86, 0x8);
                            f32 t89 = t87 * 0.5f;
                            f32 t90 = v73 + v72;
                            f32 v76 = At<f32>((void*)t76, 0x1C);
                            u64 v77 = (u64)(s32)At<u32>(a2, 0x8);
                            f32 t91 = v74 + v76;
                            f32 t92 = t90 * 0.5f;
                            f32 t93 = t91 * 0.5f;
                            At<f32>(frame, 0x14) = t92;
                            At<f32>(frame, 0x18) = t88;
                            f32 v78 = At<f32>((void*)t77, 0x14);
                            At<f32>(frame, 0x1C) = t93;
                            f32 v79 = At<f32>((void*)t86, 0x0);
                            u64 t94 = (u64)&((f32*)((frame + 0x14)))[v77];
                            f32 v80 = At<f32>((void*)t94, 0x0);
                            f32 t95 = v79 + v78;
                            f32 v81 = At<f32>((void*)t77, 0x1C);
                            f32 t96 = v75 + v81;
                            f32 t97 = t95 * 0.5f;
                            f32 t98 = t96 * 0.5f;
                            At<f32>(frame, 0x8) = t97;
                            At<f32>(frame, 0xC) = t89;
                            At<f32>(frame, 0x10) = t98;
                            u64 t99 = (u64)&((f32*)((frame + 0x8)))[v77];
                            f32 v82 = At<f32>((void*)t99, 0x0);
                            m132 = v80;
                            m130 = v82;
                        }
                        if (m132 < m130) {
                            m150 = m130;
                            goto tail7;
                        }
                        m139 = m130;
                    }
                    m169 = t26;
                    m161 = m139;
                    goto tail8;
                    tail7:;
                    {
                        At<u64>((void*)t26, 0x0) = v64;
                        m169 = l1;
                        m161 = m150;
                    }
                    tail8:;
                    At<u64>((void*)m169, 0x0) = v46;
                    u64 v83 = At<u64>((void*)t26, 0x0);
                    m173 = m161;
                    m185 = v83;
                }
                tail6:;
                u64 m256;
                f32 l7 = m173;
                u64 l8 = l1;
                u64 l9 = (u64)((u64)a1 - 0x10);
                for (;;) {
                    u64 v84 = At<u64>(a2, 0x0);
                    u64 v85 = (u64)(s32)At<u32>(a2, 0x8);
                    u64 v86 = At<u64>((void*)v84, 0x8);
                    u64 t100 = (u64)(v86 + (m185 << 5));
                    u32 v87 = At<u32>((void*)t100, 0x4);
                    u64 t101 = (u64)(t100 + 0x8ull);
                    u64 t102 = (u64)(t100 + 0x18ull);
                    u64 t103 = (u64)(t100 + 0x14ull);
                    u64 t104 = (u64)(t100 + 0x1Cull);
                    f32 m202;
                    f32 l10 = l7;
                    u64 l11 = (u64)((u64)l8 + 0x8);
                    u64 l12 = (u64)((u64)l8 + 0x8);
                    for (;;) {
                        u64 v88 = At<u64>((void*)l11, 0x0);
                        u64 t105 = (u64)(v86 + (v88 << 5));
                        u32 v89 = At<u32>((void*)t105, 0x4);
                        f32 m193;
                        if (v89 != v87) {
                            if ((s32)v89 >= (s32)v87) {
                                m202 = l10;
                                break;
                            } else {
                                m193 = l10;
                                goto tail9;
                            }
                        } else {
                            f32 v90 = At<f32>((void*)t105, 0xC);
                            f32 v91 = At<f32>((void*)t101, 0x4);
                            f32 t106 = __builtin_fabsf(v90 - v91);
                            f32 v92 = At<f32>((void*)t105, 0x18);
                            f32 v93 = At<f32>((void*)t102, 0x0);
                            f32 t107 = v92 - v90;
                            f32 t108 = v93 - v91;
                            f32 t109 = t107 - t108;
                            f32 t110 = (t109 >= 0.0f) ? t107 : t108;
                            f32 t111 = t110 * 0.5f;
                            f32 m188;
                            f32 m186;
                            if (!(t106 < t111)) {
                                m188 = v90;
                                m186 = v91;
                            } else {
                                u64 t112 = (u64)(t105 + 0x8ull);
                                f32 v94 = At<f32>((void*)t105, 0x14);
                                f32 t113 = v90 + v92;
                                f32 v95 = At<f32>((void*)t112, 0x0);
                                f32 t114 = v91 + v93;
                                f32 t115 = t113 * 0.5f;
                                f32 v96 = At<f32>((void*)t112, 0x8);
                                f32 v97 = At<f32>((void*)t101, 0x8);
                                f32 t116 = t114 * 0.5f;
                                f32 t117 = v95 + v94;
                                f32 v98 = At<f32>((void*)t105, 0x1C);
                                f32 t118 = v96 + v98;
                                f32 t119 = t117 * 0.5f;
                                f32 t120 = t118 * 0.5f;
                                At<f32>(frame, 0x14) = t119;
                                At<f32>(frame, 0x18) = t115;
                                f32 v99 = At<f32>((void*)t103, 0x0);
                                At<f32>(frame, 0x1C) = t120;
                                f32 v100 = At<f32>((void*)t101, 0x0);
                                u64 t121 = (u64)&((f32*)((frame + 0x14)))[v85];
                                f32 v101 = At<f32>((void*)t121, 0x0);
                                f32 t122 = v100 + v99;
                                f32 v102 = At<f32>((void*)t104, 0x0);
                                f32 t123 = v97 + v102;
                                f32 t124 = t122 * 0.5f;
                                f32 t125 = t123 * 0.5f;
                                At<f32>(frame, 0x8) = t124;
                                At<f32>(frame, 0xC) = t116;
                                At<f32>(frame, 0x10) = t125;
                                u64 t126 = (u64)&((f32*)((frame + 0x8)))[v85];
                                f32 v103 = At<f32>((void*)t126, 0x0);
                                m188 = v101;
                                m186 = v103;
                            }
                            if (m188 < m186) {
                                m193 = m186;
                                goto tail9;
                            } else {
                                m202 = m186;
                                break;
                            }
                        }
                        tail9:;
                        {
                            f32 nl10 = m193;
                            u64 nl11 = (u64)((u64)l11 + 0x8);
                            u64 nl12 = (u64)((u64)l12 + 0x8);
                            l10 = nl10;
                            l11 = nl11;
                            l12 = nl12;
                            continue;
                        }
                    }
                    f32 m228;
                    f32 l13 = m202;
                    u64 l14 = l9;
                    for (;;) {
                        u64 v104 = At<u64>((void*)l14, 0x0);
                        u64 t127 = (u64)(v86 + (v104 << 5));
                        u32 v105 = At<u32>((void*)t127, 0x4);
                        f32 m219;
                        if (v87 != v105) {
                            if ((s32)v87 >= (s32)v105) {
                                m228 = l13;
                                break;
                            } else {
                                m219 = l13;
                                goto tail11;
                            }
                        } else {
                            f32 v106 = At<f32>((void*)t101, 0x4);
                            f32 v107 = At<f32>((void*)t127, 0xC);
                            f32 t128 = __builtin_fabsf(v106 - v107);
                            f32 v108 = At<f32>((void*)t102, 0x0);
                            f32 v109 = At<f32>((void*)t127, 0x18);
                            f32 t129 = v108 - v106;
                            f32 t130 = v109 - v107;
                            f32 t131 = t129 - t130;
                            f32 t132 = (t131 >= 0.0f) ? t129 : t130;
                            f32 t133 = t132 * 0.5f;
                            f32 m214;
                            f32 m212;
                            if (!(t128 < t133)) {
                                m214 = v106;
                                m212 = v107;
                            } else {
                                f32 v110 = At<f32>((void*)t101, 0x0);
                                f32 t134 = v106 + v108;
                                u64 t135 = (u64)(t127 + 0x8ull);
                                f32 v111 = At<f32>((void*)t103, 0x0);
                                f32 t136 = v107 + v109;
                                f32 t137 = v110 + v111;
                                f32 v112 = At<f32>((void*)t101, 0x8);
                                f32 v113 = At<f32>((void*)t104, 0x0);
                                f32 t138 = t134 * 0.5f;
                                f32 v114 = At<f32>((void*)t135, 0x8);
                                f32 t139 = t136 * 0.5f;
                                f32 t140 = v112 + v113;
                                f32 t141 = t137 * 0.5f;
                                f32 t142 = t140 * 0.5f;
                                At<f32>(frame, 0x14) = t141;
                                At<f32>(frame, 0x18) = t138;
                                f32 v115 = At<f32>((void*)t127, 0x14);
                                At<f32>(frame, 0x1C) = t142;
                                f32 v116 = At<f32>((void*)t135, 0x0);
                                u64 t143 = (u64)&((f32*)((frame + 0x14)))[v85];
                                f32 v117 = At<f32>((void*)t143, 0x0);
                                f32 t144 = v116 + v115;
                                f32 v118 = At<f32>((void*)t127, 0x1C);
                                f32 t145 = v114 + v118;
                                f32 t146 = t144 * 0.5f;
                                f32 t147 = t145 * 0.5f;
                                At<f32>(frame, 0x8) = t146;
                                At<f32>(frame, 0xC) = t139;
                                At<f32>(frame, 0x10) = t147;
                                u64 t148 = (u64)&((f32*)((frame + 0x8)))[v85];
                                f32 v119 = At<f32>((void*)t148, 0x0);
                                m214 = v117;
                                m212 = v119;
                            }
                            if (m214 < m212) {
                                m219 = m212;
                                goto tail11;
                            } else {
                                m228 = m212;
                                break;
                            }
                        }
                        tail11:;
                        {
                            f32 nl13 = m219;
                            u64 nl14 = (u64)((u64)l14 - 0x8);
                            l13 = nl13;
                            l14 = nl14;
                            continue;
                        }
                    }
                    if (l11 >= l14) {
                        m256 = l12;  // cold
                        break;
                    } else {
                        u64 v120 = At<u64>((void*)l11, 0x0);
                        u64 v121 = At<u64>((void*)l14, 0x0);
                        At<u64>((void*)l11, 0x0) = v121;
                        At<u64>((void*)l14, 0x0) = v120;
                        f32 nl7 = m228;
                        u64 nl8 = l11;
                        u64 nl9 = (u64)((u64)l14 - 0x8);
                        l7 = nl7;
                        l8 = nl8;
                        l9 = nl9;
                        continue;
                    }
                }
                f32 r0 = Fn_7100056C90(l1, m256, a2);
                u64 t149 = (u64)((u64)(u64)a1 - m256);
                if ((s64)t149 > (s64)0xFull) {
                    f32 nl0 = r0;
                    u64 nl1 = m256;
                    u64 nl2 = t149;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    m266 = m256;
                    break;
                }
            }
        }
        m288 = m266;
    }
}

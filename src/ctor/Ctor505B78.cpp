// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71005065CC(void*, void*) __asm__("Fn_71005065CC");
u64 Fn_EraseRecord506F94(u64, u64) __asm__("_Z17EraseRecord506F94P17RecordOwner506F94j");
void Fn_Init506474(void*, void*) __asm__("_Z10Init506474P9Obj506474m");

struct Obj505B78 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    u32 mUnk80;  // 0x80
    u32 mUnk84;  // 0x84
    u8 mPad88[0x8];
    u32 mUnk90;  // 0x90
    u32 mUnk94;  // 0x94
    u32 mUnk98;  // 0x98
    u32 mUnk9C;  // 0x9C
    u8 mPadA0[0x8];
    u32 mUnkA8;  // 0xA8
    u32 mUnkAC;  // 0xAC
    u8 mPadB0[0x30];
    u32 mUnkE0;  // 0xE0
    u8 mUnkE4;  // 0xE4
    u8 mPadE5[0x3];
    f32 mUnkE8;  // 0xE8
    f32 mUnkEC;  // 0xEC
    f32 mUnkF0;  // 0xF0
    u8 mUnkF4;  // 0xF4
    u8 mPadF5[0x3];
    f32 mUnkF8;  // 0xF8
    f32 mUnkFC;  // 0xFC
    f32 mUnk100;  // 0x100
    u8 mUnk104;  // 0x104
    u8 mPad105[0xF];
    u8 mUnk114;  // 0x114
    u8 mPad115[0xF];
    u8 mUnk124;  // 0x124
    u8 mPad125[0x3];
    u8 mUnk128;  // 0x128
    u8 mUnk129;  // 0x129
    u8 mUnk12A;  // 0x12A
};

void Init505B78(Obj505B78* self, u8* a1);

// 0x7100505B78
void Init505B78(Obj505B78* self, u8* a1) {
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    u64 m484;
    if (t0 != 0xD8u) {
        m484 = (u64)(u64)self;
    } else {
        u32 v1 = self->mUnk94;
        u32 v2 = self->mUnk9C;
        u32 v3 = (u32)self->mUnkE4;
        u32 t1 = (u32)((((u32)(v1 + 0x1u) != 0) ? (u32)(v2 + 0x1u) == 0 : 1) ? 1 : 0);
        void* m2;
        u32 m1;
        if (v3 == 0) {
            m2 = a1;
            m1 = 0x1;
        } else {
            u32 v4 = self->mUnkE0;
            u64 t2 = (u64)(a1) + 0x6F0260ull;
            u64 v5 = At<u64>((void*)t2, 0x0);
            u32 v6 = At<u32>((void*)v5, 0x1064);
            u32 t3 = (u32)((v6 != v4) ? 1 : 0);
            m2 = a1;
            m1 = t3;
        }
        u32 v7 = self->mUnk80;
        u64 m10;
        if ((u32)(v7 + 0x1u) == 0) {
            m10 = 0x0;
        } else {
            u64 t4 = (u64)((u64)v7 & 0x1FFFFull);
            u64 t5 = (u64)((u64)(u64)m2 + (t4 << 4));
            u64 t6 = (u64)((u8*)t5) + 0x570160ull;
            u64 v8 = At<u64>((void*)t6, 0x0);
            u64 m8;
            if (v8 == 0) {
                m8 = 0x0;
            } else {
                u32 v9 = At<u32>((void*)v8, 0x18);
                u64 m5;
                if (v9 != v7) {
                    m5 = 0x0;
                } else {
                    u32 v10 = (u32)At<u8>((void*)v8, 0x1C);
                    u32 t7 = (u32)(v10 & 0x6u);
                    u64 m3;
                    if (t7 != 0x2u) {
                        m3 = 0x0;
                    } else {
                        u64 v11 = At<u64>((void*)v8, 0x20);
                        m3 = v11;
                    }
                    m5 = m3;
                }
                m8 = m5;
            }
            m10 = m8;
        }
        u32 v12 = self->mUnk84;
        u64 m18;
        if ((u32)(v12 + 0x1u) == 0) {
            m18 = 0x0;
        } else {
            u64 t8 = (u64)((u64)v12 & 0x1FFFFull);
            u64 t9 = (u64)((u64)(u64)m2 + (t8 << 4));
            u64 t10 = (u64)((u8*)t9) + 0x570160ull;
            u64 v13 = At<u64>((void*)t10, 0x0);
            u64 m16;
            if (v13 == 0) {
                m16 = 0x0;
            } else {
                u32 v14 = At<u32>((void*)v13, 0x18);
                u64 m13;
                if (v14 != v12) {
                    m13 = 0x0;
                } else {
                    u32 v15 = (u32)At<u8>((void*)v13, 0x1C);
                    u32 t11 = (u32)(v15 & 0x6u);
                    u64 m11;
                    if (t11 != 0x2u) {
                        m11 = 0x0;
                    } else {
                        u64 v16 = At<u64>((void*)v13, 0x20);
                        m11 = v16;
                    }
                    m13 = m11;
                }
                m16 = m13;
            }
            m18 = m16;
        }
        u64 v17 = At<u64>((void*)m2, 0x6F0260);
        u32 m72;
        if (m10 == 0) {
            m72 = 0x0;
        } else {
            u32 v18 = self->mUnk90;
            u32 m62;
            if ((u32)(v18 + 0x1u) == 0) {
                u32 v19 = (u32)self->mUnk114;
                u32 m24;
                if (v19 == 0) {
                    m24 = v19;
                } else {
                    u64 v20 = At<u64>((void*)m10, 0x38);
                    f32 v21 = At<f32>(self, 0x108);
                    f32 v22 = At<f32>(self, 0x110);
                    f32 v23 = At<f32>((void*)v20, 0x3C);
                    f32 v24 = At<f32>((void*)v20, 0x40);
                    f32 t12 = v23 - v21;
                    f32 v25 = At<f32>(self, 0x10C);
                    f32 t13 = v24 - v25;
                    f32 v26 = At<f32>((void*)v20, 0x44);
                    f32 t14 = v26 - v22;
                    f32 t15 = t13 * t13;
                    f32 t16 = __builtin_elementwise_fma(t12, t12, t15);
                    f32 t17 = __builtin_elementwise_fma(t14, t14, t16);
                    u64 v27 = self->mUnk30;
                    f32 v28 = At<f32>((void*)v27, 0x24);
                    f32 t18 = v28 * v28;
                    u32 t19 = (u32)((t17 > t18) ? 1 : 0);
                    m24 = t19;
                }
                m62 = m24;
            } else {
                u64 v29 = (u64)(s32)At<u32>((void*)v17, 0x1068);
                u32 m52;
                if ((u32)v29 == 0) {
                    u32 v30 = (u32)self->mUnk114;
                    u32 m30;
                    if (v30 == 0) {
                        m30 = v30;
                    } else {
                        u64 v31 = At<u64>((void*)m10, 0x38);
                        f32 v32 = At<f32>(self, 0x108);
                        f32 v33 = At<f32>(self, 0x110);
                        f32 v34 = At<f32>((void*)v31, 0x3C);
                        f32 v35 = At<f32>((void*)v31, 0x40);
                        f32 t20 = v34 - v32;
                        f32 v36 = At<f32>(self, 0x10C);
                        f32 t21 = v35 - v36;
                        f32 v37 = At<f32>((void*)v31, 0x44);
                        f32 t22 = v37 - v33;
                        f32 t23 = t21 * t21;
                        f32 t24 = __builtin_elementwise_fma(t20, t20, t23);
                        f32 t25 = __builtin_elementwise_fma(t22, t22, t24);
                        u64 v38 = self->mUnk30;
                        f32 v39 = At<f32>((void*)v38, 0x24);
                        f32 t26 = v39 * v39;
                        u32 t27 = (u32)((t25 > t26) ? 1 : 0);
                        m30 = t27;
                    }
                    m52 = m30;
                } else {
                    u64 v40 = At<u64>((void*)v17, 0x1070);
                    u64 t28 = (u64)(v29 << 3);
                    u32 m39;
                    u64 l0 = v40;
                    u64 l1 = t28;
                    for (;;) {
                        u64 v41 = At<u64>((void*)l0, 0x0);
                        u64 t29 = (u64)(v41 + 0x235F0ull);
                        u32 v42 = At<u32>((void*)t29, 0x34);
                        if (v42 == v18) {
                            u32 v43 = (u32)self->mUnkF4;
                            if (v43 != 0) {
                                u64 v44 = At<u64>((void*)m10, 0x38);
                                f32 v45 = At<f32>((void*)t29, 0x8);
                                f32 v46 = At<f32>((void*)t29, 0xC);
                                f32 v47 = At<f32>((void*)t29, 0x28);
                                f32 v48 = At<f32>((void*)t29, 0x2C);
                                f32 v49 = At<f32>((void*)t29, 0x0);
                                f32 v50 = At<f32>((void*)t29, 0x4);
                                f32 v51 = At<f32>((void*)v44, 0x3C);
                                f32 v52 = At<f32>((void*)v44, 0x40);
                                f32 t30 = v51 - v46;
                                f32 v53 = At<f32>((void*)t29, 0x18);
                                f32 v54 = At<f32>((void*)t29, 0x1C);
                                f32 t31 = v52 - v54;
                                f32 v55 = At<f32>((void*)v44, 0x44);
                                f32 t32 = v55 - v48;
                                f32 v56 = At<f32>((void*)t29, 0x10);
                                f32 v57 = At<f32>((void*)t29, 0x14);
                                f32 t33 = t31 * v57;
                                f32 t34 = __builtin_elementwise_fma(v50, t30, t33);
                                f32 t35 = t31 * v56;
                                f32 t36 = __builtin_elementwise_fma(v49, t30, t35);
                                f32 v58 = At<f32>((void*)t29, 0x20);
                                f32 v59 = At<f32>((void*)t29, 0x24);
                                f32 t37 = __builtin_elementwise_fma(v59, t32, t34);
                                f32 t38 = __builtin_elementwise_fma(v58, t32, t36);
                                f32 t39 = t31 * v53;
                                f32 t40 = __builtin_elementwise_fma(v45, t30, t39);
                                f32 v60 = self->mUnkF0;
                                f32 t41 = __builtin_elementwise_fma(v47, t32, t40);
                                f32 t42 = t41 - v60;
                                f32 v61 = self->mUnkE8;
                                f32 v62 = self->mUnkEC;
                                f32 t43 = t38 - v61;
                                f32 t44 = t37 - v62;
                                f32 t45 = t44 * t44;
                                f32 t46 = __builtin_elementwise_fma(t43, t43, t45);
                                f32 t47 = __builtin_elementwise_fma(t42, t42, t46);
                                u64 v63 = self->mUnk30;
                                f32 v64 = At<f32>((void*)v63, 0x24);
                                f32 t48 = v64 * v64;
                                u32 t49 = (u32)((t47 > t48) ? 1 : 0);
                                m39 = t49;
                                break;
                            } else {
                                u32 v65 = (u32)self->mUnk114;
                                if (v65 == 0) {
                                    m39 = v65;
                                    break;
                                } else {
                                    u64 v66 = At<u64>((void*)m10, 0x38);
                                    f32 v67 = At<f32>(self, 0x108);
                                    f32 v68 = At<f32>(self, 0x110);
                                    f32 v69 = At<f32>((void*)v66, 0x3C);
                                    f32 v70 = At<f32>((void*)v66, 0x40);
                                    f32 t50 = v69 - v67;
                                    f32 v71 = At<f32>(self, 0x10C);
                                    f32 t51 = v70 - v71;
                                    f32 v72 = At<f32>((void*)v66, 0x44);
                                    f32 t52 = v72 - v68;
                                    f32 t53 = t51 * t51;
                                    f32 t54 = __builtin_elementwise_fma(t50, t50, t53);
                                    f32 t55 = __builtin_elementwise_fma(t52, t52, t54);
                                    u64 v73 = self->mUnk30;
                                    f32 v74 = At<f32>((void*)v73, 0x24);
                                    f32 t56 = v74 * v74;
                                    u32 t57 = (u32)((t55 > t56) ? 1 : 0);
                                    m39 = t57;
                                    break;
                                }
                            }
                        } else {
                            u64 t58 = (u64)(l1 - 0x8ull);
                            if (l1 != 0x8ull) {
                                u64 nl0 = (u64)((u64)l0 + 0x8);
                                u64 nl1 = t58;
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            } else {
                                u32 v75 = (u32)self->mUnk114;
                                if (v75 == 0) {
                                    m39 = v75;
                                    break;
                                } else {
                                    u64 v76 = At<u64>((void*)m10, 0x38);
                                    f32 v77 = At<f32>(self, 0x108);
                                    f32 v78 = At<f32>(self, 0x110);
                                    f32 v79 = At<f32>((void*)v76, 0x3C);
                                    f32 v80 = At<f32>((void*)v76, 0x40);
                                    f32 t59 = v79 - v77;
                                    f32 v81 = At<f32>(self, 0x10C);
                                    f32 t60 = v80 - v81;
                                    f32 v82 = At<f32>((void*)v76, 0x44);
                                    f32 t61 = v82 - v78;
                                    f32 t62 = t60 * t60;
                                    f32 t63 = __builtin_elementwise_fma(t59, t59, t62);
                                    f32 t64 = __builtin_elementwise_fma(t61, t61, t63);
                                    u64 v83 = self->mUnk30;
                                    f32 v84 = At<f32>((void*)v83, 0x24);
                                    f32 t65 = v84 * v84;
                                    u32 t66 = (u32)((t64 > t65) ? 1 : 0);
                                    m39 = t66;
                                    break;
                                }
                            }
                        }
                    }
                    m52 = m39;
                }
                m62 = m52;
            }
            m72 = m62;
        }
        u32 m140;
        if (m18 == 0) {
            m140 = m72;
        } else {
            u32 m131;
            if (m72 != 0) {
                m131 = m72;
            } else {
                u32 v85 = self->mUnk98;
                u32 m120;
                if ((u32)(v85 + 0x1u) == 0) {
                    u32 v86 = (u32)self->mUnk124;
                    u32 m78;
                    if (v86 == 0) {
                        m78 = m72;
                    } else {
                        u64 v87 = At<u64>((void*)m18, 0x38);
                        f32 v88 = At<f32>(self, 0x118);
                        f32 v89 = At<f32>(self, 0x120);
                        f32 v90 = At<f32>((void*)v87, 0x3C);
                        f32 v91 = At<f32>((void*)v87, 0x40);
                        f32 t67 = v90 - v88;
                        f32 v92 = At<f32>(self, 0x11C);
                        f32 t68 = v91 - v92;
                        f32 v93 = At<f32>((void*)v87, 0x44);
                        f32 t69 = v93 - v89;
                        f32 t70 = t68 * t68;
                        f32 t71 = __builtin_elementwise_fma(t67, t67, t70);
                        f32 t72 = __builtin_elementwise_fma(t69, t69, t71);
                        u64 v94 = self->mUnk30;
                        f32 v95 = At<f32>((void*)v94, 0x24);
                        f32 t73 = v95 * v95;
                        u32 t74 = (u32)((!(t72 > t73)) ? m72 : 0x0u + 1);
                        m78 = t74;
                    }
                    m120 = m78;
                } else {
                    u64 v96 = (u64)(s32)At<u32>((void*)v17, 0x1068);
                    u32 m109;
                    if ((u32)v96 == 0) {
                        u32 v97 = (u32)self->mUnk124;
                        u32 m85;
                        if (v97 == 0) {
                            m85 = m72;
                        } else {
                            u64 v98 = At<u64>((void*)m18, 0x38);
                            f32 v99 = At<f32>(self, 0x118);
                            f32 v100 = At<f32>(self, 0x120);
                            f32 v101 = At<f32>((void*)v98, 0x3C);
                            f32 v102 = At<f32>((void*)v98, 0x40);
                            f32 t75 = v101 - v99;
                            f32 v103 = At<f32>(self, 0x11C);
                            f32 t76 = v102 - v103;
                            f32 v104 = At<f32>((void*)v98, 0x44);
                            f32 t77 = v104 - v100;
                            f32 t78 = t76 * t76;
                            f32 t79 = __builtin_elementwise_fma(t75, t75, t78);
                            f32 t80 = __builtin_elementwise_fma(t77, t77, t79);
                            u64 v105 = self->mUnk30;
                            f32 v106 = At<f32>((void*)v105, 0x24);
                            f32 t81 = v106 * v106;
                            u32 t82 = (u32)((!(t80 > t81)) ? m72 : 0x0u + 1);
                            m85 = t82;
                        }
                        m109 = m85;
                    } else {
                        u64 v107 = At<u64>((void*)v17, 0x1070);
                        u64 t83 = (u64)(v96 << 3);
                        u32 m95;
                        u64 l2 = v107;
                        u64 l3 = t83;
                        for (;;) {
                            u64 v108 = At<u64>((void*)l2, 0x0);
                            u64 t84 = (u64)(v108 + 0x235F0ull);
                            u32 v109 = At<u32>((void*)t84, 0x34);
                            if (v109 == v85) {
                                u32 v110 = (u32)self->mUnk104;
                                if (v110 != 0) {
                                    u64 v111 = At<u64>((void*)m18, 0x38);
                                    f32 v112 = At<f32>((void*)t84, 0x8);
                                    f32 v113 = At<f32>((void*)t84, 0xC);
                                    f32 v114 = At<f32>((void*)t84, 0x28);
                                    f32 v115 = At<f32>((void*)t84, 0x2C);
                                    f32 v116 = At<f32>((void*)t84, 0x0);
                                    f32 v117 = At<f32>((void*)t84, 0x4);
                                    f32 v118 = At<f32>((void*)v111, 0x3C);
                                    f32 v119 = At<f32>((void*)v111, 0x40);
                                    f32 t85 = v118 - v113;
                                    f32 v120 = At<f32>((void*)t84, 0x18);
                                    f32 v121 = At<f32>((void*)t84, 0x1C);
                                    f32 t86 = v119 - v121;
                                    f32 v122 = At<f32>((void*)v111, 0x44);
                                    f32 t87 = v122 - v115;
                                    f32 v123 = At<f32>((void*)t84, 0x10);
                                    f32 v124 = At<f32>((void*)t84, 0x14);
                                    f32 t88 = t86 * v124;
                                    f32 t89 = __builtin_elementwise_fma(v117, t85, t88);
                                    f32 t90 = t86 * v123;
                                    f32 t91 = __builtin_elementwise_fma(v116, t85, t90);
                                    f32 v125 = At<f32>((void*)t84, 0x20);
                                    f32 v126 = At<f32>((void*)t84, 0x24);
                                    f32 t92 = __builtin_elementwise_fma(v126, t87, t89);
                                    f32 t93 = __builtin_elementwise_fma(v125, t87, t91);
                                    f32 t94 = t86 * v120;
                                    f32 t95 = __builtin_elementwise_fma(v112, t85, t94);
                                    f32 v127 = self->mUnk100;
                                    f32 t96 = __builtin_elementwise_fma(v114, t87, t95);
                                    f32 t97 = t96 - v127;
                                    f32 v128 = self->mUnkF8;
                                    f32 v129 = self->mUnkFC;
                                    f32 t98 = t93 - v128;
                                    f32 t99 = t92 - v129;
                                    f32 t100 = t99 * t99;
                                    f32 t101 = __builtin_elementwise_fma(t98, t98, t100);
                                    f32 t102 = __builtin_elementwise_fma(t97, t97, t101);
                                    u64 v130 = self->mUnk30;
                                    f32 v131 = At<f32>((void*)v130, 0x24);
                                    f32 t103 = v131 * v131;
                                    u32 t104 = (u32)((!(t102 > t103)) ? m72 : 0x0u + 1);
                                    m95 = t104;
                                    break;
                                } else {
                                    u32 v132 = (u32)self->mUnk124;
                                    if (v132 == 0) {
                                        m95 = m72;
                                        break;
                                    } else {
                                        u64 v133 = At<u64>((void*)m18, 0x38);
                                        f32 v134 = At<f32>(self, 0x118);
                                        f32 v135 = At<f32>(self, 0x120);
                                        f32 v136 = At<f32>((void*)v133, 0x3C);
                                        f32 v137 = At<f32>((void*)v133, 0x40);
                                        f32 t105 = v136 - v134;
                                        f32 v138 = At<f32>(self, 0x11C);
                                        f32 t106 = v137 - v138;
                                        f32 v139 = At<f32>((void*)v133, 0x44);
                                        f32 t107 = v139 - v135;
                                        f32 t108 = t106 * t106;
                                        f32 t109 = __builtin_elementwise_fma(t105, t105, t108);
                                        f32 t110 = __builtin_elementwise_fma(t107, t107, t109);
                                        u64 v140 = self->mUnk30;
                                        f32 v141 = At<f32>((void*)v140, 0x24);
                                        f32 t111 = v141 * v141;
                                        u32 t112 = (u32)((!(t110 > t111)) ? m72 : 0x0u + 1);
                                        m95 = t112;
                                        break;
                                    }
                                }
                            } else {
                                u64 t113 = (u64)(l3 - 0x8ull);
                                if (l3 != 0x8ull) {
                                    u64 nl2 = (u64)((u64)l2 + 0x8);
                                    u64 nl3 = t113;
                                    l2 = nl2;
                                    l3 = nl3;
                                    continue;
                                } else {
                                    u32 v142 = (u32)self->mUnk124;
                                    if (v142 == 0) {
                                        m95 = m72;
                                        break;
                                    } else {
                                        u64 v143 = At<u64>((void*)m18, 0x38);
                                        f32 v144 = At<f32>(self, 0x118);
                                        f32 v145 = At<f32>(self, 0x120);
                                        f32 v146 = At<f32>((void*)v143, 0x3C);
                                        f32 v147 = At<f32>((void*)v143, 0x40);
                                        f32 t114 = v146 - v144;
                                        f32 v148 = At<f32>(self, 0x11C);
                                        f32 t115 = v147 - v148;
                                        f32 v149 = At<f32>((void*)v143, 0x44);
                                        f32 t116 = v149 - v145;
                                        f32 t117 = t115 * t115;
                                        f32 t118 = __builtin_elementwise_fma(t114, t114, t117);
                                        f32 t119 = __builtin_elementwise_fma(t116, t116, t118);
                                        u64 v150 = self->mUnk30;
                                        f32 v151 = At<f32>((void*)v150, 0x24);
                                        f32 t120 = v151 * v151;
                                        u32 t121 = (u32)((!(t119 > t120)) ? m72 : 0x0u + 1);
                                        m95 = t121;
                                        break;
                                    }
                                }
                            }
                        }
                        m109 = m95;
                    }
                    m120 = m109;
                }
                m131 = m120;
            }
            m140 = m131;
        }
        u32 t122 = (u32)(t1 & m1);
        u64 m351;
        if (((t122 >> 0) & 1) != 0) {
            if (!(m140 == 0)) {
                u32 v152 = (u32)self->mUnk12A;
                if (v152 != 0) {
                    u64 m157;
                    if ((u32)(v1 + 0x1u) == 0) {
                        m157 = (u64)(u64)self;
                    } else {
                        u64 v153 = (u64)(s32)At<u32>((void*)v17, 0x1068);
                        u64 m151;
                        if ((u32)v153 == 0) {
                            m151 = (u64)(u64)self;
                        } else {
                            u64 v154 = At<u64>((void*)v17, 0x1070);
                            u64 t123 = (u64)(v153 << 3);
                            u64 m145;
                            u64 l4 = (u64)(u64)self;
                            u64 l5 = t123;
                            u64 l6 = v154;
                            for (;;) {
                                u64 v155 = At<u64>((void*)l6, 0x0);
                                u64 t124 = (u64)((u8*)v155) + 0x23624ull;
                                u32 v156 = At<u32>((void*)t124, 0x0);
                                if (v156 == v1) {
                                    u32 v157 = self->mUnkA8;
                                    u64 r0 = Fn_EraseRecord506F94(v155, (u64)v157);
                                    m145 = r0;
                                    break;
                                } else {
                                    u64 t125 = (u64)(l5 - 0x8ull);
                                    if (l5 != 0x8ull) {
                                        u64 nl4 = v155;
                                        u64 nl5 = t125;
                                        u64 nl6 = (u64)((u64)l6 + 0x8);
                                        l4 = nl4;
                                        l5 = nl5;
                                        l6 = nl6;
                                        continue;
                                    } else {
                                        m145 = v155;
                                        break;
                                    }
                                }
                            }
                            m151 = m145;
                        }
                        m157 = m151;
                    }
                    u64 v158 = self->mUnk30;
                    u32 v159 = (u32)At<u8>((void*)v158, 0x32);
                    if (!(v159 == 0)) {
                        u32 v160 = self->mUnk9C;
                        if (!((u32)(v160 + 0x1u) == 0)) {
                            u64 v161 = (u64)(s32)At<u32>((void*)v17, 0x1068);
                            if (!((u32)v161 == 0)) {
                                u64 v162 = At<u64>((void*)v17, 0x1070);
                                u64 t126 = (u64)(v161 << 3);
                                u64 l7 = m157;
                                u64 l8 = t126;
                                u64 l9 = v162;
                                for (;;) {
                                    u64 v163 = At<u64>((void*)l9, 0x0);
                                    u64 t127 = (u64)((u8*)v163) + 0x23624ull;
                                    u32 v164 = At<u32>((void*)t127, 0x0);
                                    if (v164 == v160) {
                                        u32 v165 = self->mUnkAC;
                                        Fn_EraseRecord506F94(v163, (u64)v165);
                                        break;
                                    } else {
                                        u64 t128 = (u64)(l8 - 0x8ull);
                                        if (l8 != 0x8ull) {
                                            u64 nl7 = v163;
                                            u64 nl8 = t128;
                                            u64 nl9 = (u64)((u64)l9 + 0x8);
                                            l7 = nl7;
                                            l8 = nl8;
                                            l9 = nl9;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                            }
                        }
                    }
                    self->mUnk12A = 0x0;
                }
                self->mUnk94 = 0xFFFFFFFF;
                self->mUnk9C = 0xFFFFFFFF;
            }
            Fn_Init506474(self, m2);
            u64 r3 = Fn_71005065CC(self, m2);
            u64 v166 = At<u64>((void*)m2, 0x6F0260);
            u32 v167 = At<u32>((void*)v166, 0x1064);
            self->mUnkE4 = 0x1;
            u32 v168 = self->mUnk90;
            self->mUnkE0 = v167;
            if (!((u32)(v168 + 0x1u) == 0)) {
                u64 v169 = (u64)(s32)At<u32>((void*)v17, 0x1068);
                if (!((u32)v169 == 0)) {
                    u64 v170 = At<u64>((void*)v17, 0x1070);
                    u64 t129 = (u64)(v169 << 3);
                    u64 l10 = v170;
                    u64 l11 = t129;
                    for (;;) {
                        u64 v171 = At<u64>((void*)l10, 0x0);
                        u64 t130 = (u64)(v171 + 0x235F0ull);
                        u32 v172 = At<u32>((void*)t130, 0x34);
                        if (v172 == v168) {
                            u64 v173 = At<u64>((void*)m10, 0x38);
                            f32 v174 = At<f32>((void*)t130, 0x8);
                            f32 v175 = At<f32>((void*)t130, 0xC);
                            f32 v176 = At<f32>((void*)t130, 0x18);
                            f32 v177 = At<f32>((void*)t130, 0x1C);
                            f32 v178 = At<f32>((void*)v173, 0x44);
                            f32 v179 = At<f32>((void*)v173, 0x3C);
                            f32 v180 = At<f32>((void*)v173, 0x40);
                            f32 t131 = v180 - v177;
                            f32 v181 = At<f32>((void*)t130, 0x0);
                            f32 v182 = At<f32>((void*)t130, 0x4);
                            f32 t132 = v179 - v175;
                            f32 v183 = At<f32>((void*)t130, 0x28);
                            f32 v184 = At<f32>((void*)t130, 0x2C);
                            f32 t133 = v178 - v184;
                            f32 v185 = At<f32>((void*)t130, 0x10);
                            f32 v186 = At<f32>((void*)t130, 0x14);
                            f32 t134 = t131 * v186;
                            f32 t135 = __builtin_elementwise_fma(v182, t132, t134);
                            f32 t136 = t131 * v185;
                            f32 t137 = __builtin_elementwise_fma(v181, t132, t136);
                            f32 t138 = t131 * v176;
                            f32 t139 = __builtin_elementwise_fma(v174, t132, t138);
                            f32 t140 = __builtin_elementwise_fma(v183, t133, t139);
                            f32 v187 = At<f32>((void*)t130, 0x20);
                            f32 v188 = At<f32>((void*)t130, 0x24);
                            f32 t141 = __builtin_elementwise_fma(v188, t133, t135);
                            u32 v189 = (u32)self->mUnkF4;
                            f32 t142 = __builtin_elementwise_fma(v187, t133, t137);
                            self->mUnkF0 = t140;
                            self->mUnkE8 = t142;
                            self->mUnkEC = t141;
                            if (v189 != 0) {
                                break;
                            } else {
                                self->mUnkF4 = 0x1;
                                break;
                            }
                        } else {
                            u64 t143 = (u64)(l11 - 0x8ull);
                            if (l11 != 0x8ull) {
                                u64 nl10 = (u64)((u64)l10 + 0x8);
                                u64 nl11 = t143;
                                l10 = nl10;
                                l11 = nl11;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                }
            }
            u32 v190 = self->mUnk98;
            if (!((u32)(v190 + 0x1u) == 0)) {
                u64 v191 = (u64)(s32)At<u32>((void*)v17, 0x1068);
                if (!((u32)v191 == 0)) {
                    u64 v192 = At<u64>((void*)v17, 0x1070);
                    u64 t144 = (u64)(v191 << 3);
                    u64 l12 = v192;
                    u64 l13 = t144;
                    for (;;) {
                        u64 v193 = At<u64>((void*)l12, 0x0);
                        u64 t145 = (u64)(v193 + 0x235F0ull);
                        u32 v194 = At<u32>((void*)t145, 0x34);
                        if (v194 == v190) {
                            u64 v195 = At<u64>((void*)m18, 0x38);
                            f32 v196 = At<f32>((void*)t145, 0x8);
                            f32 v197 = At<f32>((void*)t145, 0xC);
                            f32 v198 = At<f32>((void*)t145, 0x18);
                            f32 v199 = At<f32>((void*)t145, 0x1C);
                            f32 v200 = At<f32>((void*)v195, 0x44);
                            f32 v201 = At<f32>((void*)v195, 0x3C);
                            f32 v202 = At<f32>((void*)v195, 0x40);
                            f32 t146 = v202 - v199;
                            f32 v203 = At<f32>((void*)t145, 0x0);
                            f32 v204 = At<f32>((void*)t145, 0x4);
                            f32 t147 = v201 - v197;
                            f32 v205 = At<f32>((void*)t145, 0x28);
                            f32 v206 = At<f32>((void*)t145, 0x2C);
                            f32 t148 = v200 - v206;
                            f32 v207 = At<f32>((void*)t145, 0x10);
                            f32 v208 = At<f32>((void*)t145, 0x14);
                            f32 t149 = t146 * v208;
                            f32 t150 = __builtin_elementwise_fma(v204, t147, t149);
                            f32 t151 = t146 * v207;
                            f32 t152 = __builtin_elementwise_fma(v203, t147, t151);
                            f32 t153 = t146 * v198;
                            f32 t154 = __builtin_elementwise_fma(v196, t147, t153);
                            f32 t155 = __builtin_elementwise_fma(v205, t148, t154);
                            f32 v209 = At<f32>((void*)t145, 0x20);
                            f32 v210 = At<f32>((void*)t145, 0x24);
                            f32 t156 = __builtin_elementwise_fma(v210, t148, t150);
                            u32 v211 = (u32)self->mUnk104;
                            f32 t157 = __builtin_elementwise_fma(v209, t148, t152);
                            self->mUnk100 = t155;
                            self->mUnkF8 = t157;
                            self->mUnkFC = t156;
                            if (v211 != 0) {
                                break;
                            } else {
                                self->mUnk104 = 0x1;
                                break;
                            }
                        } else {
                            u64 t158 = (u64)(l13 - 0x8ull);
                            if (l13 != 0x8ull) {
                                u64 nl12 = (u64)((u64)l12 + 0x8);
                                u64 nl13 = t158;
                                l12 = nl12;
                                l13 = nl13;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                }
            }
            u64 v212 = At<u64>((void*)m10, 0x38);
            u32 v213 = At<u32>((void*)v212, 0x44);
            u64 v214 = At<u64>((void*)v212, 0x3C);
            At<u64>(self, 0x108) = v214;
            u32 v215 = (u32)self->mUnk114;
            At<u32>(self, 0x110) = v213;
            if (!(v215 != 0)) {
                self->mUnk114 = 0x1;
            }
            u64 v216 = At<u64>((void*)m18, 0x38);
            u32 v217 = At<u32>((void*)v216, 0x44);
            u64 v218 = At<u64>((void*)v216, 0x3C);
            At<u64>(self, 0x118) = v218;
            u32 v219 = (u32)self->mUnk124;
            At<u32>(self, 0x120) = v217;
            if (!(v219 != 0)) {
                self->mUnk124 = 0x1;
            }
            m351 = r3;
        } else {
            u64 m343;
            if (m140 != 0) {
                if (!(m140 == 0)) {
                    u32 v220 = (u32)self->mUnk12A;
                    if (v220 != 0) {
                        u64 m256;
                        if ((u32)(v1 + 0x1u) == 0) {
                            m256 = (u64)(u64)self;
                        } else {
                            u64 v221 = (u64)(s32)At<u32>((void*)v17, 0x1068);
                            u64 m250;
                            if ((u32)v221 == 0) {
                                m250 = (u64)(u64)self;
                            } else {
                                u64 v222 = At<u64>((void*)v17, 0x1070);
                                u64 t159 = (u64)(v221 << 3);
                                u64 m244;
                                u64 l14 = (u64)(u64)self;
                                u64 l15 = t159;
                                u64 l16 = v222;
                                for (;;) {
                                    u64 v223 = At<u64>((void*)l16, 0x0);
                                    u64 t160 = (u64)((u8*)v223) + 0x23624ull;
                                    u32 v224 = At<u32>((void*)t160, 0x0);
                                    if (v224 == v1) {
                                        u32 v225 = self->mUnkA8;
                                        u64 r4 = Fn_EraseRecord506F94(v223, (u64)v225);
                                        m244 = r4;
                                        break;
                                    } else {
                                        u64 t161 = (u64)(l15 - 0x8ull);
                                        if (l15 != 0x8ull) {
                                            u64 nl14 = v223;
                                            u64 nl15 = t161;
                                            u64 nl16 = (u64)((u64)l16 + 0x8);
                                            l14 = nl14;
                                            l15 = nl15;
                                            l16 = nl16;
                                            continue;
                                        } else {
                                            m244 = v223;
                                            break;
                                        }
                                    }
                                }
                                m250 = m244;
                            }
                            m256 = m250;
                        }
                        u64 v226 = self->mUnk30;
                        u32 v227 = (u32)At<u8>((void*)v226, 0x32);
                        if (!(v227 == 0)) {
                            u32 v228 = self->mUnk9C;
                            if (!((u32)(v228 + 0x1u) == 0)) {
                                u64 v229 = (u64)(s32)At<u32>((void*)v17, 0x1068);
                                if (!((u32)v229 == 0)) {
                                    u64 v230 = At<u64>((void*)v17, 0x1070);
                                    u64 t162 = (u64)(v229 << 3);
                                    u64 l17 = m256;
                                    u64 l18 = t162;
                                    u64 l19 = v230;
                                    for (;;) {
                                        u64 v231 = At<u64>((void*)l19, 0x0);
                                        u64 t163 = (u64)((u8*)v231) + 0x23624ull;
                                        u32 v232 = At<u32>((void*)t163, 0x0);
                                        if (v232 == v228) {
                                            u32 v233 = self->mUnkAC;
                                            Fn_EraseRecord506F94(v231, (u64)v233);
                                            break;
                                        } else {
                                            u64 t164 = (u64)(l18 - 0x8ull);
                                            if (l18 != 0x8ull) {
                                                u64 nl17 = v231;
                                                u64 nl18 = t164;
                                                u64 nl19 = (u64)((u64)l19 + 0x8);
                                                l17 = nl17;
                                                l18 = nl18;
                                                l19 = nl19;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        self->mUnk12A = 0x0;
                    }
                    self->mUnk94 = 0xFFFFFFFF;
                    self->mUnk9C = 0xFFFFFFFF;
                }
                Fn_Init506474(self, m2);
                u64 r7 = Fn_71005065CC(self, m2);
                u64 v234 = At<u64>((void*)m2, 0x6F0260);
                u32 v235 = At<u32>((void*)v234, 0x1064);
                self->mUnkE4 = 0x1;
                u32 v236 = self->mUnk90;
                self->mUnkE0 = v235;
                if (!((u32)(v236 + 0x1u) == 0)) {
                    u64 v237 = (u64)(s32)At<u32>((void*)v17, 0x1068);
                    if (!((u32)v237 == 0)) {
                        u64 v238 = At<u64>((void*)v17, 0x1070);
                        u64 t165 = (u64)(v237 << 3);
                        u64 l20 = v238;
                        u64 l21 = t165;
                        for (;;) {
                            u64 v239 = At<u64>((void*)l20, 0x0);
                            u64 t166 = (u64)(v239 + 0x235F0ull);
                            u32 v240 = At<u32>((void*)t166, 0x34);
                            if (v240 == v236) {
                                u64 v241 = At<u64>((void*)m10, 0x38);
                                f32 v242 = At<f32>((void*)t166, 0x8);
                                f32 v243 = At<f32>((void*)t166, 0xC);
                                f32 v244 = At<f32>((void*)t166, 0x18);
                                f32 v245 = At<f32>((void*)t166, 0x1C);
                                f32 v246 = At<f32>((void*)v241, 0x44);
                                f32 v247 = At<f32>((void*)v241, 0x3C);
                                f32 v248 = At<f32>((void*)v241, 0x40);
                                f32 t167 = v248 - v245;
                                f32 v249 = At<f32>((void*)t166, 0x0);
                                f32 v250 = At<f32>((void*)t166, 0x4);
                                f32 t168 = v247 - v243;
                                f32 v251 = At<f32>((void*)t166, 0x28);
                                f32 v252 = At<f32>((void*)t166, 0x2C);
                                f32 t169 = v246 - v252;
                                f32 v253 = At<f32>((void*)t166, 0x10);
                                f32 v254 = At<f32>((void*)t166, 0x14);
                                f32 t170 = t167 * v254;
                                f32 t171 = __builtin_elementwise_fma(v250, t168, t170);
                                f32 t172 = t167 * v253;
                                f32 t173 = __builtin_elementwise_fma(v249, t168, t172);
                                f32 t174 = t167 * v244;
                                f32 t175 = __builtin_elementwise_fma(v242, t168, t174);
                                f32 t176 = __builtin_elementwise_fma(v251, t169, t175);
                                f32 v255 = At<f32>((void*)t166, 0x20);
                                f32 v256 = At<f32>((void*)t166, 0x24);
                                f32 t177 = __builtin_elementwise_fma(v256, t169, t171);
                                u32 v257 = (u32)self->mUnkF4;
                                f32 t178 = __builtin_elementwise_fma(v255, t169, t173);
                                self->mUnkF0 = t176;
                                self->mUnkE8 = t178;
                                self->mUnkEC = t177;
                                if (v257 != 0) {
                                    break;
                                } else {
                                    self->mUnkF4 = 0x1;
                                    break;
                                }
                            } else {
                                u64 t179 = (u64)(l21 - 0x8ull);
                                if (l21 != 0x8ull) {
                                    u64 nl20 = (u64)((u64)l20 + 0x8);
                                    u64 nl21 = t179;
                                    l20 = nl20;
                                    l21 = nl21;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                    }
                }
                u32 v258 = self->mUnk98;
                if (!((u32)(v258 + 0x1u) == 0)) {
                    u64 v259 = (u64)(s32)At<u32>((void*)v17, 0x1068);
                    if (!((u32)v259 == 0)) {
                        u64 v260 = At<u64>((void*)v17, 0x1070);
                        u64 t180 = (u64)(v259 << 3);
                        u64 l22 = v260;
                        u64 l23 = t180;
                        for (;;) {
                            u64 v261 = At<u64>((void*)l22, 0x0);
                            u64 t181 = (u64)(v261 + 0x235F0ull);
                            u32 v262 = At<u32>((void*)t181, 0x34);
                            if (v262 == v258) {
                                u64 v263 = At<u64>((void*)m18, 0x38);
                                f32 v264 = At<f32>((void*)t181, 0x8);
                                f32 v265 = At<f32>((void*)t181, 0xC);
                                f32 v266 = At<f32>((void*)t181, 0x18);
                                f32 v267 = At<f32>((void*)t181, 0x1C);
                                f32 v268 = At<f32>((void*)v263, 0x44);
                                f32 v269 = At<f32>((void*)v263, 0x3C);
                                f32 v270 = At<f32>((void*)v263, 0x40);
                                f32 t182 = v270 - v267;
                                f32 v271 = At<f32>((void*)t181, 0x0);
                                f32 v272 = At<f32>((void*)t181, 0x4);
                                f32 t183 = v269 - v265;
                                f32 v273 = At<f32>((void*)t181, 0x28);
                                f32 v274 = At<f32>((void*)t181, 0x2C);
                                f32 t184 = v268 - v274;
                                f32 v275 = At<f32>((void*)t181, 0x10);
                                f32 v276 = At<f32>((void*)t181, 0x14);
                                f32 t185 = t182 * v276;
                                f32 t186 = __builtin_elementwise_fma(v272, t183, t185);
                                f32 t187 = t182 * v275;
                                f32 t188 = __builtin_elementwise_fma(v271, t183, t187);
                                f32 t189 = t182 * v266;
                                f32 t190 = __builtin_elementwise_fma(v264, t183, t189);
                                f32 t191 = __builtin_elementwise_fma(v273, t184, t190);
                                f32 v277 = At<f32>((void*)t181, 0x20);
                                f32 v278 = At<f32>((void*)t181, 0x24);
                                f32 t192 = __builtin_elementwise_fma(v278, t184, t186);
                                u32 v279 = (u32)self->mUnk104;
                                f32 t193 = __builtin_elementwise_fma(v277, t184, t188);
                                self->mUnk100 = t191;
                                self->mUnkF8 = t193;
                                self->mUnkFC = t192;
                                if (v279 != 0) {
                                    break;
                                } else {
                                    self->mUnk104 = 0x1;
                                    break;
                                }
                            } else {
                                u64 t194 = (u64)(l23 - 0x8ull);
                                if (l23 != 0x8ull) {
                                    u64 nl22 = (u64)((u64)l22 + 0x8);
                                    u64 nl23 = t194;
                                    l22 = nl22;
                                    l23 = nl23;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                    }
                }
                u64 v280 = At<u64>((void*)m10, 0x38);
                u32 v281 = At<u32>((void*)v280, 0x44);
                u64 v282 = At<u64>((void*)v280, 0x3C);
                At<u64>(self, 0x108) = v282;
                u32 v283 = (u32)self->mUnk114;
                At<u32>(self, 0x110) = v281;
                if (!(v283 != 0)) {
                    self->mUnk114 = 0x1;
                }
                u64 v284 = At<u64>((void*)m18, 0x38);
                u32 v285 = At<u32>((void*)v284, 0x44);
                u64 v286 = At<u64>((void*)v284, 0x3C);
                At<u64>(self, 0x118) = v286;
                u32 v287 = (u32)self->mUnk124;
                At<u32>(self, 0x120) = v285;
                if (!(v287 != 0)) {
                    self->mUnk124 = 0x1;
                }
                m343 = r7;
            } else {
                m343 = (u64)(u64)self;
            }
            m351 = m343;
        }
        u32 v288 = self->mUnk94;
        if (!((u32)(v288 + 0x1u) == 0)) {
            if (!(m18 == 0)) {
                if (!(m10 == 0)) {
                    u32 v289 = self->mUnk9C;
                    if (!((u32)(v289 + 0x1u) == 0)) {
                        u64 v290 = At<u64>((void*)m2, 0x6F0260);
                        u64 v291 = (u64)(s32)At<u32>((void*)v290, 0x1068);
                        if (!((u32)v291 == 0)) {
                            u64 v292 = At<u64>((void*)v290, 0x1070);
                            u64 t195 = (u64)(v291 << 3);
                            u64 m355;
                            u64 l24 = t195;
                            u64 l25 = v292;
                            for (;;) {
                                u64 v293 = At<u64>((void*)l25, 0x0);
                                u64 t196 = (u64)((u8*)v293) + 0x23624ull;
                                u32 v294 = At<u32>((void*)t196, 0x0);
                                if (v294 == v288) {
                                    m355 = v293;
                                    break;
                                } else {
                                    u64 t197 = (u64)(l24 - 0x8ull);
                                    if (l24 != 0x8ull) {
                                        u64 nl24 = t197;
                                        u64 nl25 = (u64)((u64)l25 + 0x8);
                                        l24 = nl24;
                                        l25 = nl25;
                                        continue;
                                    } else {
                                        m355 = 0x0;
                                        break;
                                    }
                                }
                            }
                            u64 l26 = t195;
                            u64 l27 = v292;
                            for (;;) {
                                u64 v295 = At<u64>((void*)l27, 0x0);
                                u64 t198 = (u64)(v295 + 0x23624ull);
                                u32 v296 = At<u32>((void*)t198, 0x0);
                                if (v296 == v289) {
                                    if (m355 == 0) {
                                        break;
                                    } else {
                                        u32 v297 = self->mUnkA8;
                                        self->mUnk129 = 0x0;
                                        u64 m367;
                                        if ((u32)(v297 + 0x1u) != 0) {
                                            u64 v298 = (u64)(s32)At<u32>((void*)m355, 0x23630);
                                            u64 m364;
                                            if ((u32)v298 == 0) {
                                                m364 = 0x0;
                                            } else {
                                                u64 v299 = At<u64>((void*)m355, 0x23638);
                                                u64 t199 = (u64)(v298 + (v298 << 4));
                                                u64 t200 = (u64)(t199 << 3);
                                                u64 m361;
                                                u64 l28 = t200;
                                                u64 l29 = v299;
                                                for (;;) {
                                                    u32 v300 = At<u32>((void*)l29, 0x0);
                                                    if (v300 == v297) {
                                                        m361 = l29;
                                                        break;
                                                    } else {
                                                        u64 t201 = (u64)(l28 - 0x88ull);
                                                        if (l28 != 0x88ull) {
                                                            u64 nl28 = t201;
                                                            u64 nl29 = (u64)((u64)l29 + 0x88);
                                                            l28 = nl28;
                                                            l29 = nl29;
                                                            continue;
                                                        } else {
                                                            m361 = 0x0;
                                                            break;
                                                        }
                                                    }
                                                }
                                                m364 = m361;
                                            }
                                            m367 = m364;
                                        } else {
                                            m367 = 0x0;
                                        }
                                        u32 v301 = self->mUnkAC;
                                        u64 m376;
                                        if ((u32)(v301 + 0x1u) != 0) {
                                            u64 v302 = (u64)(s32)At<u32>((void*)t198, 0xC);
                                            u64 m373;
                                            if ((u32)v302 == 0) {
                                                m373 = 0x0;
                                            } else {
                                                u64 v303 = At<u64>((void*)t198, 0x14);
                                                u64 t202 = (u64)(v302 + (v302 << 4));
                                                u64 t203 = (u64)(t202 << 3);
                                                u64 m370;
                                                u64 l30 = t203;
                                                u64 l31 = v303;
                                                for (;;) {
                                                    u32 v304 = At<u32>((void*)l31, 0x0);
                                                    if (v304 == v301) {
                                                        m370 = l31;
                                                        break;
                                                    } else {
                                                        u64 t204 = (u64)(l30 - 0x88ull);
                                                        if (l30 != 0x88ull) {
                                                            u64 nl30 = t204;
                                                            u64 nl31 = (u64)((u64)l31 + 0x88);
                                                            l30 = nl30;
                                                            l31 = nl31;
                                                            continue;
                                                        } else {
                                                            m370 = 0x0;
                                                            break;
                                                        }
                                                    }
                                                }
                                                m373 = m370;
                                            }
                                            m376 = m373;
                                        } else {
                                            m376 = 0x0;
                                        }
                                        v4f m429;
                                        v4f m430;
                                        f32 m434;
                                        f32 m432;
                                        f32 m433;
                                        f32 m431;
                                        if (m367 == 0) {
                                            u64 v305 = At<u64>((void*)m10, 0x38);
                                            f32 v306 = At<f32>((void*)v305, 0x3C);
                                            f32 v307 = At<f32>((void*)v305, 0x40);
                                            f32 v308 = At<f32>((void*)v305, 0x44);
                                            u64 v309 = At<u64>((void*)m18, 0x38);
                                            f32 v310 = At<f32>((void*)v309, 0x44);
                                            f32 v311 = At<f32>((void*)v309, 0x3C);
                                            f32 v312 = At<f32>((void*)v309, 0x40);
                                            m429 = vsetq_lane_f32(v311, vdupq_n_f32(0), 0);
                                            m430 = vsetq_lane_f32(v306, vdupq_n_f32(0), 0);
                                            m434 = v312;
                                            m432 = v307;
                                            m433 = v310;
                                            m431 = v308;
                                        } else {
                                            u32 v313 = At<u32>((void*)m367, 0x8);
                                            v4f m394;
                                            f32 m396;
                                            f32 m395;
                                            if ((u32)(v313 + 0x1u) == 0) {
                                                f32 v314 = At<f32>((void*)m367, 0x18);
                                                f32 v315 = At<f32>((void*)m367, 0x1C);
                                                f32 v316 = At<f32>((void*)m367, 0x20);
                                                m394 = vsetq_lane_f32(v314, vdupq_n_f32(0), 0);
                                                m396 = v315;
                                                m395 = v316;
                                            } else {
                                                u64 v317 = (u64)(s32)At<u32>((void*)v17, 0x1068);
                                                v4f m385;
                                                f32 m387;
                                                f32 m386;
                                                if ((u32)v317 == 0) {
                                                    f32 v318 = At<f32>((void*)m367, 0x18);
                                                    f32 v319 = At<f32>((void*)m367, 0x1C);
                                                    f32 v320 = At<f32>((void*)m367, 0x20);
                                                    m385 = vsetq_lane_f32(v318, vdupq_n_f32(0), 0);
                                                    m387 = v319;
                                                    m386 = v320;
                                                } else {
                                                    u64 v321 = At<u64>((void*)v17, 0x1070);
                                                    u64 t205 = (u64)(v317 << 3);
                                                    v4f m377;
                                                    f32 m379;
                                                    f32 m378;
                                                    u64 l32 = v321;
                                                    u64 l33 = t205;
                                                    for (;;) {
                                                        u64 v322 = At<u64>((void*)l32, 0x0);
                                                        u64 t206 = (u64)(v322 + 0x235F0ull);
                                                        u32 v323 = At<u32>((void*)t206, 0x34);
                                                        if (v323 == v313) {
                                                            u64 v324 = At<u64>((void*)t206, 0x0);
                                                            u64 v325 = At<u64>((void*)t206, 0x8);
                                                            u64 v326 = At<u64>((void*)t206, 0x10);
                                                            u64 v327 = At<u64>((void*)t206, 0x18);
                                                            u64 v328 = At<u64>((void*)t206, 0x20);
                                                            u64 v329 = At<u64>((void*)t206, 0x28);
                                                            u32 v330 = At<u32>((void*)m367, 0x20);
                                                            v4f t207 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v324), vcreate_u64(v325))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v328), vcreate_u64(v329))));
                                                            v4f t208 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v324), vcreate_u64(v325))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v328), vcreate_u64(v329))));
                                                            v4f t209 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v326), vcreate_u64(v327))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                                            v4f t210 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v326), vcreate_u64(v327))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                                            v4f t211 = vzip1q_f32(t207, t209);
                                                            v4f t212 = vzip2q_f32(t207, t209);
                                                            v4f t213 = vzip1q_f32(t208, t210);
                                                            v4f t214 = vzip2q_f32(t208, t210);
                                                            f64 v331 = At<f64>((void*)m367, 0x18);
                                                            v4f t215 = vmulq_laneq_f32(t211, vreinterpretq_f32_f64(vsetq_lane_f64(v331, vdupq_n_f64(0), 0)), 0);
                                                            v4f t216 = vfmaq_laneq_f32(t215, t212, vreinterpretq_f32_f64(vsetq_lane_f64(v331, vdupq_n_f64(0), 0)), 1);
                                                            f64 t217 = __builtin_bit_cast(f64, (u64)v330);
                                                            v4f t218 = vfmaq_laneq_f32(t216, t213, vreinterpretq_f32_f64(vsetq_lane_f64(t217, vdupq_n_f64(0), 0)), 0);
                                                            v4f t219 = vaddq_f32(t214, t218);
                                                            f32 t220 = vgetq_lane_f32(t219, 2);
                                                            f32 t221 = vgetq_lane_f32(t219, 1);
                                                            m377 = t219;
                                                            m379 = t221;
                                                            m378 = t220;
                                                            break;
                                                        } else {
                                                            u64 t222 = (u64)(l33 - 0x8ull);
                                                            if (l33 != 0x8ull) {
                                                                u64 nl32 = (u64)((u64)l32 + 0x8);
                                                                u64 nl33 = t222;
                                                                l32 = nl32;
                                                                l33 = nl33;
                                                                continue;
                                                            } else {
                                                                f32 v332 = At<f32>((void*)m367, 0x18);
                                                                f32 v333 = At<f32>((void*)m367, 0x1C);
                                                                f32 v334 = At<f32>((void*)m367, 0x20);
                                                                m377 = vsetq_lane_f32(v332, vdupq_n_f32(0), 0);
                                                                m379 = v333;
                                                                m378 = v334;
                                                                break;
                                                            }
                                                        }
                                                    }
                                                    m385 = m377;
                                                    m387 = m379;
                                                    m386 = m378;
                                                }
                                                m394 = m385;
                                                m396 = m387;
                                                m395 = m386;
                                            }
                                            u32 v335 = At<u32>((void*)m367, 0xC);
                                            v4f m420;
                                            f32 m422;
                                            f32 m421;
                                            if ((u32)(v335 + 0x1u) == 0) {
                                                f32 v336 = At<f32>((void*)m367, 0x24);
                                                f32 v337 = At<f32>((void*)m367, 0x28);
                                                f32 v338 = At<f32>((void*)m367, 0x2C);
                                                m420 = vsetq_lane_f32(v336, vdupq_n_f32(0), 0);
                                                m422 = v337;
                                                m421 = v338;
                                            } else {
                                                u64 v339 = (u64)(s32)At<u32>((void*)v17, 0x1068);
                                                v4f m411;
                                                f32 m413;
                                                f32 m412;
                                                if ((u32)v339 == 0) {
                                                    f32 v340 = At<f32>((void*)m367, 0x24);
                                                    f32 v341 = At<f32>((void*)m367, 0x28);
                                                    f32 v342 = At<f32>((void*)m367, 0x2C);
                                                    m411 = vsetq_lane_f32(v340, vdupq_n_f32(0), 0);
                                                    m413 = v341;
                                                    m412 = v342;
                                                } else {
                                                    u64 v343 = At<u64>((void*)v17, 0x1070);
                                                    u64 t223 = (u64)(v339 << 3);
                                                    v4f m403;
                                                    f32 m405;
                                                    f32 m404;
                                                    u64 l34 = v343;
                                                    u64 l35 = t223;
                                                    for (;;) {
                                                        u64 v344 = At<u64>((void*)l34, 0x0);
                                                        u64 t224 = (u64)(v344 + 0x235F0ull);
                                                        u32 v345 = At<u32>((void*)t224, 0x34);
                                                        if (v345 == v335) {
                                                            u64 v346 = At<u64>((void*)t224, 0x0);
                                                            u64 v347 = At<u64>((void*)t224, 0x8);
                                                            u64 v348 = At<u64>((void*)t224, 0x10);
                                                            u64 v349 = At<u64>((void*)t224, 0x18);
                                                            u64 v350 = At<u64>((void*)t224, 0x20);
                                                            u64 v351 = At<u64>((void*)t224, 0x28);
                                                            u32 v352 = At<u32>((void*)m367, 0x2C);
                                                            v4f t225 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v346), vcreate_u64(v347))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v350), vcreate_u64(v351))));
                                                            v4f t226 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v346), vcreate_u64(v347))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v350), vcreate_u64(v351))));
                                                            v4f t227 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v348), vcreate_u64(v349))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                                            v4f t228 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v348), vcreate_u64(v349))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                                            v4f t229 = vzip1q_f32(t225, t227);
                                                            v4f t230 = vzip2q_f32(t225, t227);
                                                            v4f t231 = vzip1q_f32(t226, t228);
                                                            v4f t232 = vzip2q_f32(t226, t228);
                                                            f64 v353 = At<f64>((void*)m367, 0x24);
                                                            v4f t233 = vmulq_laneq_f32(t229, vreinterpretq_f32_f64(vsetq_lane_f64(v353, vdupq_n_f64(0), 0)), 0);
                                                            v4f t234 = vfmaq_laneq_f32(t233, t230, vreinterpretq_f32_f64(vsetq_lane_f64(v353, vdupq_n_f64(0), 0)), 1);
                                                            f64 t235 = __builtin_bit_cast(f64, (u64)v352);
                                                            v4f t236 = vfmaq_laneq_f32(t234, t231, vreinterpretq_f32_f64(vsetq_lane_f64(t235, vdupq_n_f64(0), 0)), 0);
                                                            v4f t237 = vaddq_f32(t232, t236);
                                                            f32 t238 = vgetq_lane_f32(t237, 2);
                                                            f32 t239 = vgetq_lane_f32(t237, 1);
                                                            m403 = t237;
                                                            m405 = t239;
                                                            m404 = t238;
                                                            break;
                                                        } else {
                                                            u64 t240 = (u64)(l35 - 0x8ull);
                                                            if (l35 != 0x8ull) {
                                                                u64 nl34 = (u64)((u64)l34 + 0x8);
                                                                u64 nl35 = t240;
                                                                l34 = nl34;
                                                                l35 = nl35;
                                                                continue;
                                                            } else {
                                                                f32 v354 = At<f32>((void*)m367, 0x24);
                                                                f32 v355 = At<f32>((void*)m367, 0x28);
                                                                f32 v356 = At<f32>((void*)m367, 0x2C);
                                                                m403 = vsetq_lane_f32(v354, vdupq_n_f32(0), 0);
                                                                m405 = v355;
                                                                m404 = v356;
                                                                break;
                                                            }
                                                        }
                                                    }
                                                    m411 = m403;
                                                    m413 = m405;
                                                    m412 = m404;
                                                }
                                                m420 = m411;
                                                m422 = m413;
                                                m421 = m412;
                                            }
                                            m429 = m420;
                                            m430 = m394;
                                            m434 = m422;
                                            m432 = m396;
                                            m433 = m421;
                                            m431 = m395;
                                        }
                                        f32 t241 = vgetq_lane_f32(m429, 0) - vgetq_lane_f32(m430, 0);
                                        f32 t242 = m434 - m432;
                                        u64 v357 = self->mUnk30;
                                        f32 t243 = m433 - m431;
                                        f32 t244 = t242 * t242;
                                        f32 t245 = __builtin_elementwise_fma(t241, t241, t244);
                                        f32 v358 = At<f32>((void*)v357, 0x28);
                                        f32 t246 = __builtin_elementwise_fma(t243, t243, t245);
                                        f32 t247 = v358 + 1.1920928955078125e-07f;
                                        f32 t248 = t247 * t247;
                                        if (t246 > t248) {
                                            self->mUnk129 = 0x1;
                                        }
                                        if (!(m367 == 0)) {
                                            u32 v359 = (u32)self->mUnk128;
                                            u32 t249 = (u32)(((!(t246 > t248)) ? v359 != 0x0u : 1) ? 1 : 0);
                                            At<u8>((void*)m367, 0x4A) = (u8)t249;
                                        }
                                        if (m376 == 0) {
                                            break;
                                        } else {
                                            u32 v360 = (u32)self->mUnk128;
                                            u32 v361 = (u32)self->mUnk129;
                                            u32 t250 = (u32)(v360 | v361);
                                            u32 t251 = (u32)((t250 != 0x0u) ? 1 : 0);
                                            At<u8>((void*)m376, 0x4A) = (u8)t251;
                                            break;
                                        }
                                    }
                                } else {
                                    u64 t252 = (u64)(l26 - 0x8ull);
                                    if (l26 != 0x8ull) {
                                        u64 nl26 = t252;
                                        u64 nl27 = (u64)((u64)l27 + 0x8);
                                        l26 = nl26;
                                        l27 = nl27;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        m484 = m351;
    }

}

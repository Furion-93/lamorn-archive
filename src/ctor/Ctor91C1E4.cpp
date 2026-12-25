// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
u64 Fn_FindHandleById91C7EC(void*, u64, void*) __asm__("_Z20FindHandleById91C7ECPK16HandleList91C7ECP11EntityWorldPKj");
u64 Fn_LinkedComponentValue791EBC(void*, u64) __asm__("_Z26LinkedComponentValue791EBCP11Owner791EBCP11EntityWorld");
u64 Fn_ParamUserUnk18(u64) __asm__("_Z14ParamUserUnk18PK9ParamUser");
u64 Fn_RandomRangeI(u64, u64, u64) __asm__("_Z12RandomRangeIPjii");

struct Obj91C1E4 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x78];
    u32 mUnkB0;  // 0xB0
    u8 mPadB4[0x584];
    u32 mUnk638;  // 0x638
    u32 mUnk63C;  // 0x63C
    u8 mPad640[0x8];
    u32 mUnk648;  // 0x648
};

u64 Fn_710091C1E4(Obj91C1E4* self, u64 a1) __asm__("Fn_710091C1E4");

// 0x710091C1E4
u64 Fn_710091C1E4(Obj91C1E4* self, u64 a1) {
    alignas(16) u8 frame[0x20];
    At<u32>(frame, 0xC) = 0x0;
    self->mUnk638 = 0xFFFFFFFF;
    u64 v0 = self->mUnk30;
    u64 r0 = Fn_FindHandleById91C7EC(self, a1, (u8*)v0 + 0x4A8);
    u32 m13;
    if (r0 == 0) {
        At<u32>(frame, 0x8) = 0x0;
        At<u32>(frame, 0x0) = 0x0;
        m13 = 0x0;
    } else {
        u32 v1 = (u32)At<u8>((void*)r0, 0x1C);
        u32 t0 = (u32)(v1 & 0xF8u);
        u32 m7;
        if (t0 == 0xD8u) {
            u32 v2 = At<u32>((void*)r0, 0xA0);
            u64 t1 = (u64)((u64)v2 & 0x1FFFFull);
            u64 t2 = (u64)((Stride<16>*)(u64)a1 + t1);
            u64 t3 = (u64)((u8*)t2) + 0x570160ull;
            u64 v3 = At<u64>((void*)t3, 0x0);
            u64 v4 = At<u64>((void*)v3, 0x0);
            u64 v5 = At<u64>((void*)v4, 0x10);
            ((void (*)(u64))v5)(v3);
            u64 v6 = At<u64>((void*)v3, 0x88);
            u64 v7 = At<u64>((void*)v6, 0x0);
            u64 v8 = At<u64>((void*)v7, 0x78);
            f32 r2 = ((f32 (*)(u64, u64))v8)(v6, a1);
            f32 v9 = At<f32>(G_71013BEEAC, 0);
            f32 t4 = __builtin_fabsf(r2);
            u32 t5 = (u32)((!(t4 < v9)) ? 1 : 0);
            m7 = t5;
        } else {
            m7 = 0x0;
        }
        u64 r3 = Fn_ParamUserUnk18(r0);
        u32 v10 = self->mUnk648;
        At<u32>(frame, 0x0) = m7;
        u32 v11 = At<u32>((void*)r3, 0x0);
        u32 t6 = (u32)((v10 == v11) ? 1 : 0);
        At<u32>(frame, 0x8) = t6;
        m13 = m7;
    }
    u64 v12 = self->mUnk30;
    u64 r4 = Fn_FindHandleById91C7EC(self, a1, (u8*)v12 + 0x4BC);
    u32 m29;
    u32 m30;
    if (r4 == 0) {
        At<u32>(frame, 0x4) = 0x0;
        m29 = m13;
        m30 = 0x0;
    } else {
        u32 v13 = (u32)At<u8>((void*)r4, 0x1C);
        u32 t7 = (u32)(v13 & 0xF8u);
        u32 m23;
        if (t7 == 0xD8u) {
            u32 v14 = At<u32>((void*)r4, 0xA0);
            u64 t8 = (u64)((u64)v14 & 0x1FFFFull);
            u64 t9 = (u64)((Stride<16>*)(u64)a1 + t8);
            u64 t10 = (u64)((u8*)t9) + 0x570160ull;
            u64 v15 = At<u64>((void*)t10, 0x0);
            u64 v16 = At<u64>((void*)v15, 0x0);
            u64 v17 = At<u64>((void*)v16, 0x10);
            ((void (*)(u64))v17)(v15);
            u64 v18 = At<u64>((void*)v15, 0x88);
            u64 v19 = At<u64>((void*)v18, 0x0);
            u64 v20 = At<u64>((void*)v19, 0x78);
            f32 r6 = ((f32 (*)(u64, u64))v20)(v18, a1);
            f32 v21 = At<f32>(G_71013BEEAC, 0);
            f32 t11 = __builtin_fabsf(r6);
            u32 t12 = (u32)((!(t11 < v21)) ? 1 : 0);
            m23 = t12;
        } else {
            m23 = 0x0;
        }
        u64 r7 = Fn_ParamUserUnk18(r4);
        u32 v22 = self->mUnk648;
        u32 t13 = (u32)(m13 + m23);
        u32 v23 = At<u32>((void*)r7, 0x0);
        u32 t14 = (u32)((v22 == v23) ? 1 : 0);
        At<u32>(frame, 0x4) = t14;
        m29 = t13;
        m30 = m23;
    }
    u64 v24 = self->mUnk30;
    u64 r8 = Fn_FindHandleById91C7EC(self, a1, (u8*)v24 + 0x4D0);
    u32 m46;
    u32 m48;
    u32 m47;
    if (r8 == 0) {
        m46 = m29;
        m48 = 0x0;
        m47 = 0x0;
    } else {
        u32 v25 = (u32)At<u8>((void*)r8, 0x1C);
        u32 t15 = (u32)(v25 & 0xF8u);
        u32 m40;
        if (t15 != 0xD8u) {
            m40 = 0x0;
        } else {
            u32 v26 = At<u32>((void*)r8, 0xA0);
            u64 t16 = (u64)((u64)v26 & 0x1FFFFull);
            u64 t17 = (u64)((Stride<16>*)(u64)a1 + t16);
            u64 t18 = (u64)((u8*)t17) + 0x570160ull;
            u64 v27 = At<u64>((void*)t18, 0x0);
            u64 v28 = At<u64>((void*)v27, 0x0);
            u64 v29 = At<u64>((void*)v28, 0x10);
            ((void (*)(u64))v29)(v27);
            u64 v30 = At<u64>((void*)v27, 0x88);
            u64 v31 = At<u64>((void*)v30, 0x0);
            u64 v32 = At<u64>((void*)v31, 0x78);
            f32 r10 = ((f32 (*)(u64, u64))v32)(v30, a1);
            f32 v33 = At<f32>(G_71013BEEAC, 0);
            f32 t19 = __builtin_fabsf(r10);
            u32 t20 = (u32)((!(t19 < v33)) ? 1 : 0);
            m40 = t20;
        }
        u64 r11 = Fn_ParamUserUnk18(r8);
        u32 v34 = self->mUnk648;
        u32 t21 = (u32)(m29 + m40);
        u32 v35 = At<u32>((void*)r11, 0x0);
        u32 t22 = (u32)((v34 == v35) ? 1 : 0);
        m46 = t21;
        m48 = t22;
        m47 = m40;
    }
    u64 v36 = self->mUnk30;
    u64 r12 = Fn_FindHandleById91C7EC(self, a1, (u8*)v36 + 0x4E4);
    u32 m66;
    u32 m64;
    u32 m65;
    if (r12 == 0) {
        m66 = 0x0;
        m64 = m46;
        m65 = 0x0;
    } else {
        u32 v37 = (u32)At<u8>((void*)r12, 0x1C);
        u32 t23 = (u32)(v37 & 0xF8u);
        u32 m58;
        if (t23 == 0xD8u) {
            u32 v38 = At<u32>((void*)r12, 0xA0);
            u64 t24 = (u64)((u64)v38 & 0x1FFFFull);
            u64 t25 = (u64)((Stride<16>*)(u64)a1 + t24);
            u64 t26 = (u64)((u8*)t25) + 0x570160ull;
            u64 v39 = At<u64>((void*)t26, 0x0);
            u64 v40 = At<u64>((void*)v39, 0x0);
            u64 v41 = At<u64>((void*)v40, 0x10);
            ((void (*)(u64))v41)(v39);
            u64 v42 = At<u64>((void*)v39, 0x88);
            u64 v43 = At<u64>((void*)v42, 0x0);
            u64 v44 = At<u64>((void*)v43, 0x78);
            f32 r14 = ((f32 (*)(u64, u64))v44)(v42, a1);
            f32 v45 = At<f32>(G_71013BEEAC, 0);
            f32 t27 = __builtin_fabsf(r14);
            u32 t28 = (u32)((!(t27 < v45)) ? 1 : 0);
            m58 = t28;
        } else {
            m58 = 0x0;
        }
        u64 r15 = Fn_ParamUserUnk18(r12);
        u32 v46 = self->mUnk648;
        u32 t29 = (u32)(m46 + m58);
        u32 v47 = At<u32>((void*)r15, 0x0);
        u32 t30 = (u32)((v46 == v47) ? 1 : 0);
        m66 = t30;
        m64 = t29;
        m65 = m58;
    }
    u32 v48 = self->mUnkB0;
    u32 v49 = At<u32>(frame, 0x4);
    u32 v50 = At<u32>(frame, 0x8);
    u64 t31 = (u64)((u64)v48 & 0x1FFFFull);
    u32 t32 = (u32)(v50 | v49);
    u32 t33 = (u32)(m48 | m66);
    u64 t34 = (u64)((Stride<16>*)(u64)a1 + t31);
    u32 t35 = (u32)(t32 | t33);
    u64 t36 = (u64)((u8*)t34) + 0x570160ull;
    u64 v51 = At<u64>((void*)t36, 0x0);
    u64 v52 = At<u64>((void*)v51, 0x0);
    u64 v53 = At<u64>((void*)v52, 0x10);
    ((void (*)(u64))v53)(v51);
    u64 v54 = At<u64>((void*)v51, 0x88);
    u64 v55 = At<u64>((void*)v54, 0x0);
    u64 v56 = At<u64>((void*)v55, 0x10);
    u64 r17 = ((u64 (*)(u64))v56)(v54);
    u32 m152;
    u32 m164;
    u64 m146;
    u64 m158;
    u32 m140;
    u64 m134;
    if (m64 == 0x2u) {
        u64 r18 = Fn_LinkedComponentValue791EBC(self, a1);
        u32 t37 = (u32)(m30 | m65);
        u32 m75;
        u32 m76;
        if (!(t37 == 0x1u)) {
            goto tail1;
        }
        {
            u32 v57 = At<u32>(frame, 0x4);
            u32 t38 = (u32)(t35 ^ 0x1u);
            u32 t39 = (u32)(v57 | m66);
            u32 t40 = (u32)(t39 | t38);
            if (t40 != 0x1u) {
                goto tail1;
            }
            u32 v58 = At<u32>(frame, 0x0);
            u32 t41 = (u32)(v58 | m47);
            u32 m71;
            if (t41 != 0x1u) {
                m71 = 0x0;
            } else {
                u32 v59 = self->mUnk63C;
                u32 m69;
                if (v59 == 0) {
                    m69 = 0x0;
                } else {
                    At<u64>(frame, 0xC) = 0x1;
                    m69 = 0x1;
                }
                m71 = m69;
            }
            m75 = v58;
            m76 = m71;
            goto tail2;
        }
        tail1:;
        {
            u32 v60 = At<u32>(frame, 0x0);
            m75 = v60;
            m76 = 0x0;
        }
        tail2:;
        u32 t42 = (u32)(m75 | m65);
        u32 m88;
        if (t42 != 0x1u) {
            m88 = m76;
        } else {
            u32 v61 = At<u32>(frame, 0x8);
            u32 t43 = (u32)(t35 ^ 0x1u);
            u32 t44 = (u32)(v61 | m66);
            u32 t45 = (u32)(t44 | t43);
            u32 m85;
            if (t45 != 0x1u) {
                m85 = m76;
            } else {
                u32 t46 = (u32)(m30 | m47);
                u32 m82;
                if (t46 != 0x1u) {
                    m82 = m76;
                } else {
                    u32 v62 = self->mUnk63C;
                    u32 m79;
                    if (v62 == 0x1u) {
                        m79 = m76;
                    } else {
                        u64 t47 = (u64)((u64)(u64)((frame + 0xC)) + ((u64)(u32)m76 << 2));
                        u32 t48 = (u32)(m76 + 0x1u);
                        At<u32>(frame, 0xC) = t48;
                        At<u32>((void*)t47, 0x4) = 0x1;
                        m79 = t48;
                    }
                    m82 = m79;
                }
                m85 = m82;
            }
            m88 = m85;
        }
        u32 t49 = (u32)(m75 | m47);
        u32 m97;
        if (t49 != 0x1u) {
            m97 = m88;
        } else {
            u32 v63 = At<u32>(frame, 0x8);
            u32 t50 = (u32)(t35 ^ 0x1u);
            u32 t51 = (u32)(v63 | m48);
            u32 t52 = (u32)(t51 | t50);
            u32 m93;
            if (t52 != 0x1u) {
                m93 = m88;
            } else {
                u32 v64 = self->mUnk63C;
                u32 t53 = (u32)((v64 == 0x2u) ? 0x0u : t37);
                u32 m90;
                if (t53 == 0x1u) {
                    u64 t54 = (u64)((u64)(u64)((frame + 0xC)) + ((u64)(u32)m88 << 2));
                    u32 t55 = (u32)(m88 + 0x1u);
                    At<u32>(frame, 0xC) = t55;
                    At<u32>((void*)t54, 0x4) = 0x2;
                    m90 = t55;
                } else {
                    m90 = m88;
                }
                m93 = m90;
            }
            m97 = m93;
        }
        u32 t56 = (u32)(m30 | m47);
        if (!(t56 != 0x1u)) {
            u32 v65 = At<u32>(frame, 0x4);
            u32 t57 = (u32)(t35 ^ 0x1u);
            u32 t58 = (u32)(m48 | v65);
            u32 t59 = (u32)(t58 | t57);
            if (!(t59 != 0x1u)) {
                u32 v66 = self->mUnk63C;
                u32 t60 = (u32)((v66 == 0x3u) ? 0x0u : t42);
                if (!(t60 != 0x1u)) {
                    m152 = m97;
                    m146 = r18;
                    goto tail0;
                }
            }
        }
        m140 = m97;
        m134 = r18;
    } else {
        u32 t61 = (u32)(m30 | m65);
        u32 m106;
        u32 m107;
        if (t61 == 0x1u) {
            u32 v67 = At<u32>(frame, 0x0);
            u32 v68 = At<u32>(frame, 0x4);
            u32 t62 = (u32)(t35 ^ 0x1u);
            u32 t63 = (u32)(v68 | m66);
            u32 t64 = (u32)(t63 | t62);
            u32 t65 = (u32)(m47 & v67);
            u32 t66 = (u32)(t65 & t64);
            u32 m103;
            if (t66 != 0x1u) {
                m103 = 0x0;
            } else {
                u32 v69 = self->mUnk63C;
                u32 m102;
                if (v69 == 0) {
                    m102 = 0x0;
                } else {
                    At<u64>(frame, 0xC) = 0x1;
                    m102 = 0x1;
                }
                m103 = m102;
            }
            m106 = v67;
            m107 = m103;
        } else {
            u32 v70 = At<u32>(frame, 0x0);
            m106 = v70;
            m107 = 0x0;
        }
        u32 t67 = (u32)(m106 | m65);
        u32 m116;
        if (t67 == 0x1u) {
            u32 v71 = At<u32>(frame, 0x8);
            u32 t68 = (u32)(t35 ^ 0x1u);
            u32 t69 = (u32)(v71 | m66);
            u32 t70 = (u32)(t69 | t68);
            u32 t71 = (u32)(m30 & m47);
            u32 t72 = (u32)(t71 & t70);
            u32 m113;
            if (t72 != 0x1u) {
                m113 = m107;
            } else {
                u32 v72 = self->mUnk63C;
                u32 m110;
                if (v72 == 0x1u) {
                    m110 = m107;
                } else {
                    u64 t73 = (u64)((u64)(u64)((frame + 0xC)) + ((u64)(u32)m107 << 2));
                    u32 t74 = (u32)(m107 + 0x1u);
                    At<u32>(frame, 0xC) = t74;
                    At<u32>((void*)t73, 0x4) = 0x1;
                    m110 = t74;
                }
                m113 = m110;
            }
            m116 = m113;
        } else {
            m116 = m107;
        }
        u32 t75 = (u32)(m106 | m47);
        u32 m125;
        if (t75 != 0x1u) {
            m125 = m116;
        } else {
            u32 v73 = At<u32>(frame, 0x8);
            u32 t76 = (u32)(t35 ^ 0x1u);
            u32 t77 = (u32)(v73 | m48);
            u32 t78 = (u32)(t77 | t76);
            u32 t79 = (u32)(m65 & m30);
            u32 t80 = (u32)(t79 & t78);
            u32 m122;
            if (t80 == 0x1u) {
                u32 v74 = self->mUnk63C;
                u32 m119;
                if (v74 == 0x2u) {
                    m119 = m116;
                } else {
                    u64 t81 = (u64)((u64)(u64)((frame + 0xC)) + ((u64)(u32)m116 << 2));
                    u32 t82 = (u32)(m116 + 0x1u);
                    At<u32>(frame, 0xC) = t82;
                    At<u32>((void*)t81, 0x4) = 0x2;
                    m119 = t82;
                }
                m122 = m119;
            } else {
                m122 = m116;
            }
            m125 = m122;
        }
        u32 t83 = (u32)(m30 | m47);
        if (!(t83 != 0x1u)) {
            u32 v75 = At<u32>(frame, 0x4);
            u32 t84 = (u32)(t35 ^ 0x1u);
            u32 t85 = (u32)(m48 | v75);
            u32 t86 = (u32)(t85 | t84);
            u32 t87 = (u32)(m65 & m106);
            u32 t88 = (u32)(t87 & t86);
            if (t88 == 0x1u) {
                u32 v76 = self->mUnk63C;
                if (v76 != 0x3u) {
                    m152 = m125;
                    m146 = r17;
                    goto tail0;
                }
            }
        }
        m140 = m125;
        m134 = r17;
    }
    m164 = m140;
    m158 = m134;
    goto tail3;
    tail0:;
    {
        u64 t89 = (u64)((u64)(u64)((frame + 0xC)) + ((u64)(u32)m152 << 2));
        At<u32>((void*)t89, 0x4) = 0x3;
        u32 v77 = At<u32>(frame, 0xC);
        u32 t90 = (u32)(v77 + 0x1u);
        At<u32>(frame, 0xC) = t90;
        m164 = t90;
        m158 = m146;
    }
    tail3:;
    u64 m170;
    if (m164 != 0) {
        u64 v78 = self->mUnk20;
        u32 t91 = (u32)(m164 - 0x1u);
        u64 v79 = At<u64>((void*)v78, 0x90);
        u64 r19 = Fn_RandomRangeI(v79, 0x0, (u64)t91);
        u64 t92 = (u64)((u64)(u64)((frame + 0xC)) + ((u64)(s32)(u32)r19 << 2));
        u32 v80 = At<u32>((void*)t92, 0x4);
        self->mUnk638 = v80;
        m170 = r19;
    } else {
        m170 = m158;
    }
    return m170;
}

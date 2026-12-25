// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjF847BC {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u32 mUnk40;  // 0x40
    u32 mUnk44;  // 0x44
    u8 mPad48[0x28];
    f32 mUnk70;  // 0x70
    f32 mUnk74;  // 0x74
    f32 mUnk78;  // 0x78
    u8 mPad7C[0x144];
    u8 mUnk1C0;  // 0x1C0
};

u32 GetF847BC(ObjF847BC* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6);

// 0x7100F847BC
u32 GetF847BC(ObjF847BC* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6) {
    u32 v0 = (u32)self->mUnk1C0;
    u32 m147;
    f32 m139;
    f32 m140;
    f32 m141;
    f32 m142;
    if (v0 != 0) {
        u64 v1 = self->mUnk30;
        f32 v2 = self->mUnk70;
        f32 v3 = self->mUnk74;
        f32 v4 = self->mUnk78;
        f32 v5 = At<f32>((void*)v1, 0x8);
        f32 t0 = v5 * v5;
        u32 v6 = self->mUnk40;
        u32 v7 = self->mUnk44;
        u32 m137;
        f32 m130;
        f32 m131;
        f32 m132;
        if ((u32)(v7 + 0x1u) == 0) {
            u32 m12;  // cold
            f32 m8;  // cold
            f32 m9;  // cold
            f32 m10;  // cold
            if ((u32)(v6 + 0x1u) == 0) {  // cold
                m12 = 0x1;
                m8 = v4;
                m9 = v2;
                m10 = v3;
            } else {  // cold
                u64 v8 = self->mUnk20;
                u64 v9 = At<u64>((void*)v8, 0x38);
                f32 v10 = At<f32>((void*)v9, 0x3C);
                f32 v11 = At<f32>((void*)v9, 0x40);
                f32 t1 = v3 - v11;
                f32 t2 = v2 - v10;
                f32 v12 = At<f32>((void*)v9, 0x44);
                f32 t3 = t1 * t1;
                f32 t4 = v4 - v12;
                f32 t5 = __builtin_elementwise_fma(t2, t2, t3);
                f32 t6 = __builtin_elementwise_fma(t4, t4, t5);
                u32 t7 = (u32)((!(t6 <= t0)) ? 1 : 0);
                u32 m7;
                f32 m4;
                f32 m5;
                f32 m6;
                if (((0x1u >> 0) & 1) != 0) {
                    m7 = t7;
                    m4 = t6;
                    m5 = v12;
                    m6 = t5;
                } else {
                    u32 m3;
                    f32 m0;
                    f32 m1;
                    f32 m2;
                    if (t6 <= t0) {
                        m3 = t7;
                        m0 = t6;
                        m1 = v12;
                        m2 = t5;
                    } else {
                        f32 t8 = f6 - v10;
                        f32 t9 = f5 - v11;
                        f32 t10 = f4 - v12;
                        f32 t11 = t9 * t9;
                        f32 t12 = __builtin_elementwise_fma(t8, t8, t11);
                        f32 t13 = __builtin_elementwise_fma(t10, t10, t12);
                        u32 t14 = (u32)((!(t13 <= t0)) ? 1 : 0);
                        m3 = t14;
                        m0 = t13;
                        m1 = t10;
                        m2 = t11;
                    }
                    m7 = m3;
                    m4 = m0;
                    m5 = m1;
                    m6 = m2;
                }
                m12 = m7;
                m8 = m4;
                m9 = m5;
                m10 = m6;
            }
            m137 = m12;  // cold
            m130 = m8;  // cold
            m131 = m9;  // cold
            m132 = m10;  // cold
        } else {
            u32 m128;
            f32 m119;
            f32 m120;
            f32 m121;
            EntityBase* ent0 = FindAliveEntity((EntityWorld*)a1, v7);
            if (!ent0) {
                u32 m27;
                f32 m22;
                f32 m23;
                f32 m24;
                if ((u32)(v6 + 0x1u) == 0) {
                    m27 = 0x1;
                    m22 = v4;
                    m23 = v2;
                    m24 = v3;
                } else {
                    u64 v14 = self->mUnk20;
                    u64 v15 = At<u64>((void*)v14, 0x38);
                    f32 v16 = At<f32>((void*)v15, 0x3C);
                    f32 v17 = At<f32>((void*)v15, 0x40);
                    f32 t18 = v3 - v17;
                    f32 t19 = v2 - v16;
                    f32 v18 = At<f32>((void*)v15, 0x44);
                    f32 t20 = t18 * t18;
                    f32 t21 = v4 - v18;
                    f32 t22 = __builtin_elementwise_fma(t19, t19, t20);
                    f32 t23 = __builtin_elementwise_fma(t21, t21, t22);
                    u32 t24 = (u32)((!(t23 <= t0)) ? 1 : 0);
                    u32 m21;
                    f32 m18;
                    f32 m19;
                    f32 m20;
                    if (((0x1u >> 0) & 1) != 0) {
                        m21 = t24;
                        m18 = t23;
                        m19 = v18;
                        m20 = t22;
                    } else {
                        u32 m17;
                        f32 m14;
                        f32 m15;
                        f32 m16;
                        if (t23 <= t0) {
                            m17 = t24;
                            m14 = t23;
                            m15 = v18;
                            m16 = t22;
                        } else {
                            f32 t25 = f6 - v16;
                            f32 t26 = f5 - v17;
                            f32 t27 = f4 - v18;
                            f32 t28 = t26 * t26;
                            f32 t29 = __builtin_elementwise_fma(t25, t25, t28);
                            f32 t30 = __builtin_elementwise_fma(t27, t27, t29);
                            u32 t31 = (u32)((!(t30 <= t0)) ? 1 : 0);
                            m17 = t31;
                            m14 = t30;
                            m15 = t27;
                            m16 = t28;
                        }
                        m21 = m17;
                        m18 = m14;
                        m19 = m15;
                        m20 = m16;
                    }
                    m27 = m21;
                    m22 = m18;
                    m23 = m19;
                    m24 = m20;
                }
                m128 = m27;
                m119 = m22;
                m120 = m23;
                m121 = m24;
            } else {
                u32 m117;
                f32 m109;
                f32 m110;
                f32 m111;
                u32 m107;
                f32 m99;
                f32 m100;
                f32 m101;
                u64 v13 = (u64)ent0;
                u64 v31 = At<u64>((void*)v13, 0x20);
                u32 m97;
                f32 m89;
                f32 m90;
                f32 m91;
                if (v31 == 0) {
                    u32 m72;
                    f32 m67;
                    f32 m68;
                    f32 m69;
                    if ((u32)(v6 + 0x1u) == 0) {
                        m72 = 0x1;
                        m67 = v4;
                        m68 = v2;
                        m69 = v3;
                    } else {
                        u64 v32 = self->mUnk20;
                        u64 v33 = At<u64>((void*)v32, 0x38);
                        f32 v34 = At<f32>((void*)v33, 0x3C);
                        f32 v35 = At<f32>((void*)v33, 0x40);
                        f32 t61 = v3 - v35;
                        f32 t62 = v2 - v34;
                        f32 v36 = At<f32>((void*)v33, 0x44);
                        f32 t63 = t61 * t61;
                        f32 t64 = v4 - v36;
                        f32 t65 = __builtin_elementwise_fma(t62, t62, t63);
                        f32 t66 = __builtin_elementwise_fma(t64, t64, t65);
                        u32 t67 = (u32)((!(t66 <= t0)) ? 1 : 0);
                        u32 m66;
                        f32 m63;
                        f32 m64;
                        f32 m65;
                        if (((0x1u >> 0) & 1) != 0) {
                            m66 = t67;
                            m63 = t66;
                            m64 = v36;
                            m65 = t65;
                        } else {
                            u32 m62;
                            f32 m59;
                            f32 m60;
                            f32 m61;
                            if (t66 <= t0) {
                                m62 = t67;
                                m59 = t66;
                                m60 = v36;
                                m61 = t65;
                            } else {
                                f32 t68 = f6 - v34;
                                f32 t69 = f5 - v35;
                                f32 t70 = f4 - v36;
                                f32 t71 = t69 * t69;
                                f32 t72 = __builtin_elementwise_fma(t68, t68, t71);
                                f32 t73 = __builtin_elementwise_fma(t70, t70, t72);
                                u32 t74 = (u32)((!(t73 <= t0)) ? 1 : 0);
                                m62 = t74;
                                m59 = t73;
                                m60 = t70;
                                m61 = t71;
                            }
                            m66 = m62;
                            m63 = m59;
                            m64 = m60;
                            m65 = m61;
                        }
                        m72 = m66;
                        m67 = m63;
                        m68 = m64;
                        m69 = m65;
                    }
                    m97 = m72;
                    m89 = m67;
                    m90 = m68;
                    m91 = m69;
                } else {
                    u64 v37 = At<u64>((void*)v31, 0x38);
                    f32 v38 = At<f32>((void*)v37, 0x44);
                    f32 v39 = At<f32>((void*)v37, 0x3C);
                    f32 v40 = At<f32>((void*)v37, 0x40);
                    u64 v41 = self->mUnk20;
                    u64 v42 = At<u64>((void*)v41, 0x38);
                    u32 m88;
                    f32 m82;
                    f32 m84;
                    f32 m85;
                    if ((u32)(v6 + 0x1u) == 0) {
                        f32 v43 = At<f32>((void*)v42, 0x3C);
                        f32 v44 = At<f32>((void*)v42, 0x40);
                        f32 v45 = At<f32>((void*)v42, 0x44);
                        f32 t75 = v39 - v43;
                        f32 t76 = v40 - v44;
                        f32 t77 = v38 - v45;
                        f32 t78 = t76 * t76;
                        f32 t79 = __builtin_elementwise_fma(t75, t75, t78);
                        f32 t80 = __builtin_elementwise_fma(t77, t77, t79);
                        u32 t81 = (u32)((!(t80 <= t0)) ? 1 : 0);
                        m88 = t81;
                        m82 = t80;
                        m84 = t77;
                        m85 = t78;
                    } else {
                        f32 v46 = At<f32>((void*)v42, 0x3C);
                        f32 v47 = At<f32>((void*)v42, 0x40);
                        f32 t82 = v3 - v47;
                        f32 t83 = v2 - v46;
                        f32 v48 = At<f32>((void*)v42, 0x44);
                        f32 t84 = t82 * t82;
                        f32 t85 = v4 - v48;
                        f32 t86 = __builtin_elementwise_fma(t83, t83, t84);
                        f32 t87 = __builtin_elementwise_fma(t85, t85, t86);
                        u32 t88 = (u32)((!(t87 <= t0)) ? 1 : 0);
                        u32 m81;
                        f32 m78;
                        f32 m79;
                        f32 m80;
                        if (((0x0u >> 0) & 1) != 0) {
                            m81 = t88;
                            m78 = t87;
                            m79 = v48;
                            m80 = t86;
                        } else {
                            u32 m77;
                            f32 m74;
                            f32 m75;
                            f32 m76;
                            if (t87 <= t0) {
                                m77 = t88;
                                m74 = t87;
                                m75 = v48;
                                m76 = t86;
                            } else {
                                f32 t89 = v39 - v46;
                                f32 t90 = v40 - v47;
                                f32 t91 = v38 - v48;
                                f32 t92 = t90 * t90;
                                f32 t93 = __builtin_elementwise_fma(t89, t89, t92);
                                f32 t94 = __builtin_elementwise_fma(t91, t91, t93);
                                u32 t95 = (u32)((!(t94 <= t0)) ? 1 : 0);
                                m77 = t95;
                                m74 = t94;
                                m75 = t91;
                                m76 = t92;
                            }
                            m81 = m77;
                            m78 = m74;
                            m79 = m75;
                            m80 = m76;
                        }
                        m88 = m81;
                        m82 = m78;
                        m84 = m79;
                        m85 = m80;
                    }
                    m97 = m88;
                    m89 = m82;
                    m90 = m84;
                    m91 = m85;
                }
                m107 = m97;
                m99 = m89;
                m100 = m90;
                m101 = m91;
                m117 = m107;
                m109 = m99;
                m110 = m100;
                m111 = m101;
                m128 = m117;
                m119 = m109;
                m120 = m110;
                m121 = m111;
            }
            m137 = m128;
            m130 = m119;
            m131 = m120;
            m132 = m121;
        }
        m147 = m137;
        m139 = t0;
        m140 = m130;
        m141 = m131;
        m142 = m132;
    } else {
        m147 = 0x1;
        m139 = f0;
        m140 = f1;
        m141 = f2;
        m142 = f3;
    }
    return m147;
}

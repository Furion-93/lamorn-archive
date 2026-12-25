// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BEC88[] __asm__("g_71013BEC88") __attribute__((aligned(8)));
extern u8 G_71013BEF18[] __asm__("g_71013BEF18") __attribute__((aligned(8)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Floats3f Fn_710009BEF8(void*, f32) __asm__("Fn_710009BEF8");

struct Obj9B8C0 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0xE8];
    f32 mUnkEC;  // 0xEC
    u8 mPadF0[0x10];
    u32 mUnk100;  // 0x100
    u8 mPad104[0xC];
    u32 mUnk110;  // 0x110
    f32 mUnk114;  // 0x114
    u8 mPad118[0xE];
    u8 mUnk126;  // 0x126
};

struct Ret9B8C0 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    u8 mUnk0C;  // 0x0C
    u8 mPadD[0xB];
};

Ret9B8C0 Fn_710009B8C0(Obj9B8C0* self, u8* a1, u8* a2) __asm__("Fn_710009B8C0");

// 0x710009B8C0
Ret9B8C0 Fn_710009B8C0(Obj9B8C0* self, u8* a1, u8* a2) {
    Ret9B8C0 ret;
    u32 v0 = self->mUnk110;
    u64 m205;
    EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v0, 0xF0240D23u);
    if (!ent0) {
        ret.mUnk0C = 0x0;
        m205 = (u64)(u64)self;
    } else {
        u64 m202;
        u64 m199;
        u64 m195;
        u64 v1 = (u64)ent0;
        f32 v6 = self->mUnk114;
        Floats3f r1 = Fn_710009BEF8((u8*)v1 + 0xC0, v6);
        f32 v7 = At<f32>(a2, 0x1C);
        u32 v8 = (u32)self->mUnk126;
        f32 t4 = r1.f1 - v7;
        f32 t5 = (v8 == 0x0u) ? t4 : 0.0f;
        f32 v9 = At<f32>(a2, 0x2C);
        f32 t6 = t5 * t5;
        f32 t7 = r1.f2 - v9;
        f32 v10 = At<f32>(a2, 0xC);
        f32 t8 = r1.f0 - v10;
        f32 t9 = __builtin_elementwise_fma(t8, t8, t6);
        f32 t10 = __builtin_elementwise_fma(t7, t7, t9);
        f32 v11 = self->mUnkEC;
        u64 m192;
        if (t10 > v11) {
            ret.mUnk00 = r1.f0;
            ret.mUnk04 = r1.f1;
            ret.mUnk08 = r1.f2;
            m192 = 0x0;
        } else {
            u32 v12 = self->mUnk00;
            f32 m90;
            f32 m82;
            EntityBase* ent1 = FindLiveEntityRare((EntityWorld*)a1, v12);
            if (!ent1) {
                m82 = 2.0f;
            } else {
                f32 m74;
                f32 m66;
                u64 v13 = (u64)ent1;
                u64 v16 = At<u64>((void*)v13, 0x20);
                f32 m58;
                if (v16 == 0) {
                    m58 = 2.0f;
                } else {
                    u64 v17 = At<u64>((void*)v16, 0xF0);
                    u64 v18 = (u64)(s32)At<u32>((void*)v16, 0xE8);
                    u64 m11;
                    if ((u32)v18 == 0) {
                        u64 t15 = (u64)(v17 + (v18 << 2));  // cold
                        u64 m0;  // cold
                        if (v17 == t15) {  // cold
                            m0 = (u64)(u64)G_71013CE3C0;  // cold
                        } else {  // cold
                            u64 v19 = At<u64>((void*)v16, 0xB0);
                            u64 t16 = (u64)(v17 - v17);
                            u64 t17 = (u64)(v19 + t16);
                            m0 = t17;
                        }
                        m11 = m0;  // cold
                    } else {
                        u64 t18 = (u64)(v18 << 2);
                        u64 m4;
                        u64 l0 = v17;
                        u64 l1 = t18;
                        for (;;) {
                            u32 v20 = At<u32>((void*)l0, 0x0);
                            if (v20 == 0x228A335Du) {
                                u64 t19 = (u64)(v17 + (v18 << 2));
                                if (l0 == t19) {
                                    m4 = (u64)(u64)G_71013CE3C0;  // cold
                                    break;
                                } else {
                                    u64 v21 = At<u64>((void*)v16, 0xB0);
                                    u64 t20 = (u64)(l0 - v17);
                                    u64 t21 = (u64)(v21 + t20);
                                    m4 = t21;
                                    break;
                                }
                            } else {
                                u64 t22 = (u64)(l1 - 0x4ull);
                                if (l1 != 0x4ull) {
                                    u64 nl0 = (u64)((u64)l0 + 0x4);
                                    u64 nl1 = t22;
                                    l0 = nl0;
                                    l1 = nl1;
                                    continue;
                                } else {
                                    m4 = (u64)(u64)G_71013CE3C0;
                                    break;
                                }
                            }
                        }
                        m11 = m4;
                    }
                    u32 v22 = At<u32>((void*)m11, 0x0);
                    f32 m50;
                    f32 m43;
                    EntityBase* ent2 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v22, 0x228A335Du);
                    if (!ent2) {
                        m43 = 2.0f;
                    } else {
                        f32 m36;
                        f32 m29;
                        f32 m22;
                        f32 m19;
                        u64 v23 = (u64)ent2;
                        f32 v30 = At<f32>((void*)v23, 0x444);
                        f32 v31 = At<f32>(G_71013BEC88, 0);
                        f32 t27 = v30 * v31;
                        u32 v32 = (u32)At<u8>((void*)v23, 0x550);
                        u64 t28 = (u64)((v32 == 0x0u) ? (u64)((u64)v23 + 0x488) : (u64)((u64)v23 + 0x484));
                        f32 t29 = __builtin_fmaxf(t27, 2.0f);
                        f32 v33 = At<f32>((void*)t28, 0x0);
                        f32 t30 = v33 + 0.5f;
                        f32 t31 = (t29 < t30) ? t30 : t29;
                        f32 v34 = At<f32>((void*)v23, 0x4EC);
                        f32 m16;
                        if (v34 > 0.0f) {
                            f32 t32 = v34 + 0.5f;  // cold
                            f32 t33 = (t31 < t32) ? t32 : t31;  // cold
                            m16 = t33;  // cold
                        } else {
                            m16 = t31;
                        }
                        m19 = m16;
                        m22 = m19;
                        m29 = m22;
                        m36 = m29;
                        m43 = m36;
                    }
                    m50 = m43;
                    m58 = m50;
                }
                m66 = m58;
                m74 = m66;
                m82 = m74;
            }
            m90 = m82;
            u32 v35 = self->mUnk100;
            f32 v36 = self->mUnk114;
            u32 t34 = (u32)((v35 == 0x1u) ? (u32)-1 : 0);
            u32 t35 = (u32)((v35 != 0x0u) ? t34 : 0x0u + 1);
            f32 t36 = (f32)(s32)t35;
            f32 v37 = At<f32>(G_71013BEF18, 0);
            f32 t37 = m90 * t36;
            f32 t38 = v36 + t37;
            f32 t39 = __builtin_fabsf(t38);
            f32 m106;
            f32 m105;
            if (t39 < v37) {
                m106 = 0.0f;
                m105 = t38;
            } else {
                f32 v38 = At<f32>((void*)v1, 0x168);
                u32 v39 = (u32)At<u8>((void*)v1, 0xC8);
                f32 m101;
                f32 m100;
                if (((v39 >> 0) & 1) == 0) {
                    f32 t40 = 0.0f - t38;
                    f32 t41 = (t40 >= 0.0f) ? 0.0f : t38;
                    f32 t42 = t41 - v38;
                    f32 t43 = (t42 >= 0.0f) ? v38 : t41;
                    m101 = t43;
                    m100 = t41;
                } else {
                    f32 t44 = __builtin_fabsf(t38 - v38);
                    f32 m99;
                    if (t44 < v37) {
                        m99 = 0.0f;
                    } else {
                        f32 m97;
                        if (v38 <= t38) {
                            f32 m96;
                            f32 l2 = t38;
                            for (;;) {
                                f32 t45 = l2 - v38;
                                if (t45 >= v38) {
                                    l2 = t45;
                                    continue;
                                } else {
                                    m96 = t45;
                                    break;
                                }
                            }
                            m97 = m96;
                        } else {
                            m97 = t38;
                        }
                        f32 m98;
                        if (!(t38 < 0.0f)) {
                            m98 = m97;
                        } else {
                            f32 l3 = m97;
                            for (;;) {
                                if (!(l3 < 0.0f)) {
                                    break;
                                } else {
                                    f32 t46 = v38 + l3;
                                    l3 = t46;
                                    continue;
                                }
                            }
                            m98 = l3;
                        }
                        m99 = m98;
                    }
                    m101 = m99;
                    m100 = t38;
                }
                m106 = m101;
                m105 = m100;
            }
            Floats3f r4 = Fn_710009BEF8((u8*)v1 + 0xC0, m106);
            f32 t47 = r4.f0 - r1.f0;
            f32 t48 = r4.f1 - r1.f1;
            f32 t49 = r4.f2 - r1.f2;
            [[gnu::nodebug]] f32 t50 = t48 * t48;
            f32 t51 = __builtin_elementwise_fma(t47, t47, t50);
            f32 v40 = self->mUnkEC;
            f32 t52 = __builtin_elementwise_fma(t49, t49, t51);
            f32 m180;
            f32 m181;
            f32 m184;
            u64 m186;
            if (t52 > v40) {
                m180 = r4.f0;
                m181 = r4.f1;
                m184 = r4.f2;
                m186 = 0x0;
            } else {
                f32 t53 = t37 * 0.5f;
                f32 t54 = t53 + m106;
                f32 t55 = __builtin_fabsf(t54);
                f32 m120;
                f32 m119;
                f32 m122;
                if (t55 < v37) {
                    m120 = 0.0f;
                    m119 = t54;
                    m122 = t52;
                } else {
                    f32 v41 = At<f32>((void*)v1, 0x168);
                    u32 v42 = (u32)At<u8>((void*)v1, 0xC8);
                    f32 m115;
                    f32 m114;
                    f32 m117;
                    if (((v42 >> 0) & 1) == 0) {
                        f32 t56 = 0.0f - t54;
                        f32 t57 = (t56 >= 0.0f) ? 0.0f : t54;
                        f32 t58 = t57 - v41;
                        f32 t59 = (t58 >= 0.0f) ? v41 : t57;
                        m115 = t59;
                        m114 = t57;
                        m117 = t56;
                    } else {
                        f32 t60 = __builtin_fabsf(t54 - v41);
                        f32 m113;
                        if (t60 < v37) {
                            m113 = 0.0f;
                        } else {
                            f32 m111;
                            if (v41 <= t54) {
                                f32 m110;
                                f32 l4 = t54;
                                for (;;) {
                                    f32 t61 = l4 - v41;
                                    if (t61 >= v41) {
                                        l4 = t61;
                                        continue;
                                    } else {
                                        m110 = t61;
                                        break;
                                    }
                                }
                                m111 = m110;
                            } else {
                                m111 = t54;
                            }
                            f32 m112;
                            if (!(t54 < 0.0f)) {
                                m112 = m111;
                            } else {
                                f32 l5 = m111;
                                for (;;) {
                                    if (!(l5 < 0.0f)) {
                                        break;
                                    } else {
                                        f32 t62 = v41 + l5;
                                        l5 = t62;
                                        continue;
                                    }
                                }
                                m112 = l5;
                            }
                            m113 = m112;
                        }
                        m115 = m113;
                        m114 = t54;
                        m117 = t52;
                    }
                    m120 = m115;
                    m119 = m114;
                    m122 = m117;
                }
                Floats3f r5 = Fn_710009BEF8((u8*)v1 + 0xC0, m120);
                f32 t63 = r5.f0 - r1.f0;
                f32 t64 = r5.f1 - r1.f1;
                f32 t65 = r5.f2 - r1.f2;
                [[gnu::nodebug]] f32 t66 = t64 * t64;
                f32 t67 = __builtin_elementwise_fma(t63, t63, t66);
                f32 v43 = self->mUnkEC;
                f32 t68 = __builtin_elementwise_fma(t65, t65, t67);
                f32 m173;
                f32 m174;
                f32 m176;
                u64 m178;
                if (t68 > v43) {
                    m173 = r5.f0;
                    m174 = r5.f1;
                    m176 = r5.f2;
                    m178 = 0x0;
                } else {
                    f32 t69 = t53 + m120;
                    f32 t70 = __builtin_fabsf(t69);
                    f32 m133;
                    f32 m132;
                    f32 m135;
                    if (t70 < v37) {
                        m133 = 0.0f;
                        m132 = t69;
                        m135 = t68;
                    } else {
                        f32 v44 = At<f32>((void*)v1, 0x168);
                        u32 v45 = (u32)At<u8>((void*)v1, 0xC8);
                        f32 m128;
                        f32 m127;
                        f32 m130;
                        if (((v45 >> 0) & 1) == 0) {
                            f32 t71 = 0.0f - t69;
                            f32 t72 = (t71 >= 0.0f) ? 0.0f : t69;
                            f32 t73 = t72 - v44;
                            f32 t74 = (t73 >= 0.0f) ? v44 : t72;
                            m128 = t74;
                            m127 = t72;
                            m130 = t71;
                        } else {
                            f32 t75 = __builtin_fabsf(t69 - v44);
                            f32 m126;
                            if (t75 < v37) {
                                m126 = 0.0f;
                            } else {
                                f32 m124;
                                if (v44 <= t69) {
                                    f32 m123;
                                    f32 l6 = t69;
                                    for (;;) {
                                        f32 t76 = l6 - v44;
                                        if (t76 >= v44) {
                                            l6 = t76;
                                            continue;
                                        } else {
                                            m123 = t76;
                                            break;
                                        }
                                    }
                                    m124 = m123;
                                } else {
                                    m124 = t69;
                                }
                                f32 m125;
                                if (!(t69 < 0.0f)) {
                                    m125 = m124;
                                } else {
                                    f32 l7 = m124;
                                    for (;;) {
                                        if (!(l7 < 0.0f)) {
                                            break;
                                        } else {
                                            f32 t77 = v44 + l7;
                                            l7 = t77;
                                            continue;
                                        }
                                    }
                                    m125 = l7;
                                }
                                m126 = m125;
                            }
                            m128 = m126;
                            m127 = t69;
                            m130 = t68;
                        }
                        m133 = m128;
                        m132 = m127;
                        m135 = m130;
                    }
                    Floats3f r6 = Fn_710009BEF8((u8*)v1 + 0xC0, m133);
                    f32 t78 = r6.f0 - r1.f0;
                    f32 t79 = r6.f1 - r1.f1;
                    f32 t80 = r6.f2 - r1.f2;
                    [[gnu::nodebug]] f32 t81 = t79 * t79;
                    f32 t82 = __builtin_elementwise_fma(t78, t78, t81);
                    f32 v46 = self->mUnkEC;
                    f32 t83 = __builtin_elementwise_fma(t80, t80, t82);
                    f32 m166;
                    f32 m167;
                    f32 m169;
                    u64 m171;
                    if (t83 > v46) {
                        m166 = r6.f0;
                        m167 = r6.f1;
                        m169 = r6.f2;
                        m171 = 0x0;
                    } else {
                        f32 t84 = t53 + m133;
                        f32 t85 = __builtin_fabsf(t84);
                        f32 m146;
                        f32 m145;
                        f32 m148;
                        if (t85 < v37) {
                            m146 = 0.0f;
                            m145 = t84;
                            m148 = t83;
                        } else {
                            f32 v47 = At<f32>((void*)v1, 0x168);
                            u32 v48 = (u32)At<u8>((void*)v1, 0xC8);
                            f32 m141;
                            f32 m140;
                            f32 m143;
                            if (((v48 >> 0) & 1) == 0) {
                                f32 t86 = 0.0f - t84;
                                f32 t87 = (t86 >= 0.0f) ? 0.0f : t84;
                                f32 t88 = t87 - v47;
                                f32 t89 = (t88 >= 0.0f) ? v47 : t87;
                                m141 = t89;
                                m140 = t87;
                                m143 = t86;
                            } else {
                                f32 t90 = __builtin_fabsf(t84 - v47);
                                f32 m139;
                                if (t90 < v37) {
                                    m139 = 0.0f;
                                } else {
                                    f32 m137;
                                    if (v47 <= t84) {
                                        f32 m136;
                                        f32 l8 = t84;
                                        for (;;) {
                                            f32 t91 = l8 - v47;
                                            if (t91 >= v47) {
                                                l8 = t91;
                                                continue;
                                            } else {
                                                m136 = t91;
                                                break;
                                            }
                                        }
                                        m137 = m136;
                                    } else {
                                        m137 = t84;
                                    }
                                    f32 m138;
                                    if (!(t84 < 0.0f)) {
                                        m138 = m137;
                                    } else {
                                        f32 l9 = m137;
                                        for (;;) {
                                            if (!(l9 < 0.0f)) {
                                                break;
                                            } else {
                                                f32 t92 = v47 + l9;
                                                l9 = t92;
                                                continue;
                                            }
                                        }
                                        m138 = l9;
                                    }
                                    m139 = m138;
                                }
                                m141 = m139;
                                m140 = t84;
                                m143 = t83;
                            }
                            m146 = m141;
                            m145 = m140;
                            m148 = m143;
                        }
                        Floats3f r7 = Fn_710009BEF8((u8*)v1 + 0xC0, m146);
                        f32 t93 = r7.f0 - r1.f0;
                        f32 t94 = r7.f1 - r1.f1;
                        f32 t95 = r7.f2 - r1.f2;
                        [[gnu::nodebug]] f32 t96 = t94 * t94;
                        f32 t97 = __builtin_elementwise_fma(t93, t93, t96);
                        f32 v49 = self->mUnkEC;
                        f32 t98 = __builtin_elementwise_fma(t95, t95, t97);
                        f32 m160;
                        f32 m161;
                        f32 m162;
                        u64 m164;
                        if (t98 > v49) {
                            m160 = r7.f0;
                            m161 = r7.f1;
                            m162 = r7.f2;
                            m164 = 0x0;
                        } else {
                            f32 t99 = t53 + m146;
                            f32 t100 = __builtin_fabsf(t99);
                            f32 m156;
                            f32 m157;
                            f32 m158;
                            f32 m159;
                            if (t100 < v37) {
                                m156 = 0.0f;
                                m157 = t100;
                                m158 = t99;
                                m159 = t98;
                            } else {
                                f32 v50 = At<f32>((void*)v1, 0x168);
                                u32 v51 = (u32)At<u8>((void*)v1, 0xC8);
                                f32 m153;
                                f32 m154;
                                f32 m155;
                                if (((v51 >> 0) & 1) == 0) {
                                    f32 t101 = 0.0f - t99;
                                    f32 t102 = (t101 >= 0.0f) ? 0.0f : t99;
                                    f32 t103 = t102 - v50;
                                    f32 t104 = (t103 >= 0.0f) ? v50 : t102;
                                    m153 = t104;
                                    m154 = t103;
                                    m155 = t101;
                                } else {
                                    f32 t105 = __builtin_fabsf(t99 - v50);
                                    f32 m152;
                                    if (t105 < v37) {
                                        m152 = 0.0f;
                                    } else {
                                        f32 m150;
                                        if (v50 <= t99) {
                                            f32 m149;
                                            f32 l10 = t99;
                                            for (;;) {
                                                f32 t106 = l10 - v50;
                                                if (t106 >= v50) {
                                                    l10 = t106;
                                                    continue;
                                                } else {
                                                    m149 = t106;
                                                    break;
                                                }
                                            }
                                            m150 = m149;
                                        } else {
                                            m150 = t99;
                                        }
                                        f32 m151;
                                        if (!(t99 < 0.0f)) {
                                            m151 = m150;
                                        } else {
                                            f32 l11 = m150;
                                            for (;;) {
                                                if (!(l11 < 0.0f)) {
                                                    break;
                                                } else {
                                                    f32 t107 = v50 + l11;
                                                    l11 = t107;
                                                    continue;
                                                }
                                            }
                                            m151 = l11;
                                        }
                                        m152 = m151;
                                    }
                                    m153 = m152;
                                    m154 = t99;
                                    m155 = t105;
                                }
                                m156 = m153;
                                m157 = v50;
                                m158 = m154;
                                m159 = m155;
                            }
                            Floats3f r8 = Fn_710009BEF8((u8*)v1 + 0xC0, m156);
                            m160 = r8.f0;
                            m161 = r8.f1;
                            m162 = r8.f2;
                            m164 = 0x0;
                        }
                        m166 = m160;
                        m167 = m161;
                        m169 = m162;
                        m171 = m164;
                    }
                    m173 = m166;
                    m174 = m167;
                    m176 = m169;
                    m178 = m171;
                }
                m180 = m173;
                m181 = m174;
                m184 = m176;
                m186 = m178;
            }
            ret.mUnk00 = m180;
            ret.mUnk04 = m181;
            ret.mUnk08 = m184;
            m192 = m186;
        }
        ret.mUnk0C = 0x1;
        m195 = m192;
        m199 = m195;
        m202 = m199;
        m205 = m202;
    }
    return ret;
}

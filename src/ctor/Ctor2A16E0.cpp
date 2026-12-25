// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");
bool Fn_71002B97FC(u64, void*, void*) __asm__("Fn_71002B97FC");
u64 Fn_FindEntity2B9700(void*, void*) __asm__("_Z16FindEntity2B9700RK8ParamSetP11EntityWorld");
f32 Fn_ParamSize2A1930(void*, void*, u64, f32, f32) __asm__("_Z15ParamSize2A1930P11EntityWorldPK12Params2A1930i");

struct Obj2A16E0 {
    u8 mData[1];
};

u32 Init2A16E0(Obj2A16E0* self, u8* a1, u8* a2, f32 f0, f32 f1, f32 f2);

// 0x71002A16E0
u32 Init2A16E0(Obj2A16E0* self, u8* a1, u8* a2, f32 f0, f32 f1, f32 f2) {
    alignas(8) u8 loc8[0x28];
    u32 v0 = (u32)At<u8>(a2, 0x1C);
    u32 t0 = (u32)(v0 & 0xF8u);
    if (t0 != 0xD8u) {
        return 0x0;
    } else {
        u64 v1 = (u64)(s32)At<u32>(a1, 0x0);
        u32 m321;
        f32 m317;
        f32 m318;
        f32 m319;
        if ((u32)v1 == 0) {
            u64 t1 = (u64)((u64)(u64)((u8*)a1 + 0x4) + (v1 << 2));
            u32 m105;
            f32 m101;
            f32 m102;
            f32 m103;
            if ((u64)(u64)((u8*)a1 + 0x4) != t1) {
                m105 = 0x0;
                m101 = f0;
                m102 = f1;
                m103 = f2;
            } else {
                u64 v2 = At<u64>(a2, 0x38);
                u64 v3 = At<u64>(a2, 0xF0);
                u64 v4 = (u64)(s32)At<u32>(a2, 0xE8);
                u64 m10;
                if ((u32)v4 == 0) {
                    u64 t2 = (u64)(v3 + (v4 << 2));
                    u64 m1;
                    if (v3 == t2) {
                        m1 = (u64)(u64)G_71013CE3C0;
                    } else {
                        u64 v5 = At<u64>(a2, 0xB0);
                        u64 t3 = (u64)(v3 - v3);
                        u64 t4 = (u64)(v5 + t3);
                        m1 = t4;
                    }
                    m10 = m1;
                } else {
                    u64 t5 = (u64)(v4 << 2);
                    u64 m4;
                    u64 l0 = v3;
                    u64 l1 = t5;
                    for (;;) {
                        u32 v6 = At<u32>((void*)l0, 0x0);
                        if (v6 == 0xC062FD1Au) {
                            u64 t6 = (u64)(v3 + (v4 << 2));
                            if (l0 == t6) {
                                m4 = (u64)(u64)G_71013CE3C0;
                                break;
                            } else {
                                u64 v7 = At<u64>(a2, 0xB0);
                                u64 t7 = (u64)(l0 - v3);
                                u64 t8 = (u64)(v7 + t7);
                                m4 = t8;
                                break;
                            }
                        } else {
                            u64 t9 = (u64)(l1 - 0x4ull);
                            if (l1 != 0x4ull) {
                                u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                                u64 nl1 = t9;
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            } else {
                                m4 = (u64)(u64)G_71013CE3C0;
                                break;
                            }
                        }
                    }
                    m10 = m4;
                }
                f32 v8 = At<f32>((void*)v2, 0x3C);
                f32 v9 = At<f32>((void*)v2, 0x40);
                f32 v10 = At<f32>((void*)v2, 0x44);
                u32 v11 = At<u32>((void*)m10, 0x0);
                f32 m94;
                f32 m98;
                f32 m97;
                f32 m92;
                f32 m84;
                f32 m88;
                f32 m87;
                f32 m82;
                EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)self, v11, 0xC062FD1Au);
                if (!ent0) {
                    f32 v13 = At<f32>(a1, 0x1C);
                    f32 v14 = At<f32>(a1, 0x20);
                    f32 t13 = v9 - v14;
                    f32 t14 = v8 - v13;
                    f32 v15 = At<f32>(a1, 0x24);
                    f32 t15 = v10 - v15;
                    f32 r0 = Fn_ParamSize2A1930(self, a2, 0x0, v15, v14);
                    m84 = t13;
                    m88 = t14;
                    m87 = t15;
                    m82 = r0;
                } else {
                    f32 m74;
                    f32 m78;
                    f32 m77;
                    f32 m72;
                    f32 m64;
                    f32 m68;
                    f32 m67;
                    f32 m62;
                    f32 m54;
                    f32 m58;
                    f32 m57;
                    f32 m52;
                    f32 m44;
                    f32 m48;
                    f32 m47;
                    f32 m42;
                    u64 v12 = (u64)ent0;
                    u32 v34 = (u32)At<u8>((void*)v12, 0xD26);
                    f32 m34;
                    f32 m38;
                    f32 m37;
                    f32 m32;
                    if (v34 == 0) {
                        f32 v35 = At<f32>(a1, 0x1C);
                        f32 v36 = At<f32>(a1, 0x20);
                        f32 t29 = v9 - v36;
                        f32 t30 = v8 - v35;
                        f32 v37 = At<f32>(a1, 0x24);
                        f32 t31 = v10 - v37;
                        f32 r7 = Fn_ParamSize2A1930(self, a2, 0x0, v37, v36);
                        m34 = t29;
                        m38 = t30;
                        m37 = t31;
                        m32 = r7;
                    } else {
                        u64 r8 = Fn_FindEntity2B9700(a2, self);
                        f32 m24;
                        f32 m28;
                        f32 m27;
                        f32 m22;
                        if (r8 == 0) {
                            f32 v38 = At<f32>(a1, 0x1C);
                            f32 v39 = At<f32>(a1, 0x20);
                            f32 t32 = v9 - v39;
                            f32 t33 = v8 - v38;
                            f32 v40 = At<f32>(a1, 0x24);
                            f32 t34 = v10 - v40;
                            f32 r9 = Fn_ParamSize2A1930(self, a2, 0x0, v40, v39);
                            m24 = t32;
                            m28 = t33;
                            m27 = t34;
                            m22 = r9;
                        } else {
                            At<u32>(loc8, 0x10) = 0x0;
                            At<u32>(loc8, 0x0) = 0xFFFFFFFF;
                            u64 r10 = Fn_71001CFE90();
                            u32 v41 = At<u32>((void*)r10, 0x10);
                            u64 v42 = At<u64>((void*)r10, 0x0);
                            u64 v43 = At<u64>((void*)r10, 0x8);
                            At<u64>(loc8, 0x14) = v42;
                            At<u64>(loc8, 0x1C) = v43;
                            At<u32>(loc8, 0x24) = v41;
                            bool r11 = Fn_71002B97FC(r8, self, (loc8 + 0x0));
                            f32 m15;
                            f32 m19;
                            f32 m18;
                            f32 m13;
                            if (!r11) {
                                f32 v44 = At<f32>(a1, 0x1C);
                                f32 v45 = At<f32>(a1, 0x20);
                                f32 t35 = v9 - v45;
                                f32 t36 = v8 - v44;
                                f32 v46 = At<f32>(a1, 0x24);
                                f32 t37 = v10 - v46;
                                f32 r12 = Fn_ParamSize2A1930(self, a2, 0x0, v46, v45);
                                m15 = t35;
                                m19 = t36;
                                m18 = t37;
                                m13 = r12;
                            } else {
                                f32 v47 = At<f32>(loc8, 0x4);
                                f32 v48 = At<f32>(loc8, 0x8);
                                f32 v49 = At<f32>(a1, 0x1C);
                                f32 v50 = At<f32>(a1, 0x20);
                                f32 t38 = v48 - v50;
                                f32 v51 = At<f32>(loc8, 0xC);
                                f32 v52 = At<f32>(loc8, 0x10);
                                f32 t39 = v47 - v49;
                                f32 v53 = At<f32>(a1, 0x24);
                                f32 t40 = v51 - v53;
                                m15 = t38;
                                m19 = t39;
                                m18 = t40;
                                m13 = v52;
                            }
                            m24 = m15;
                            m28 = m19;
                            m27 = m18;
                            m22 = m13;
                        }
                        m34 = m24;
                        m38 = m28;
                        m37 = m27;
                        m32 = m22;
                    }
                    m44 = m34;
                    m48 = m38;
                    m47 = m37;
                    m42 = m32;
                    m54 = m44;
                    m58 = m48;
                    m57 = m47;
                    m52 = m42;
                    m64 = m54;
                    m68 = m58;
                    m67 = m57;
                    m62 = m52;
                    m74 = m64;
                    m78 = m68;
                    m77 = m67;
                    m72 = m62;
                    m84 = m74;
                    m88 = m78;
                    m87 = m77;
                    m82 = m72;
                }
                m94 = m84;
                m98 = m88;
                m97 = m87;
                m92 = m82;
                f32 v57 = At<f32>(a1, 0x28);
                f32 t44 = m94 * m94;
                f32 t45 = __builtin_elementwise_fma(m98, m98, t44);
                f32 t46 = __builtin_elementwise_fma(m97, m97, t45);
                f32 t47 = m92 + v57;
                f32 t48 = t47 * t47;
                u32 t49 = (u32)((t46 <= t48) ? 1 : 0);
                m105 = t49;
                m101 = t48;
                m102 = t46;
                m103 = v57;
            }
            m321 = m105;
            m317 = m101;
            m318 = m102;
            m319 = m103;
        } else {
            u32 v58 = At<u32>(a2, 0x18);
            u64 t50 = (u64)(v1 << 2);
            u32 m315;
            f32 m311;
            f32 m312;
            f32 m313;
            u64 l2 = (u64)(u64)(u8*)a1 + 0x4;
            u64 l3 = t50;
            for (;;) {
                u32 v59 = At<u32>((void*)l2, 0x0);
                if (v59 == v58) {
                    u64 t51 = (u64)((u64)(u64)((u8*)a1 + 0x4) + (v1 << 2));
                    if (l2 != t51) {
                        m315 = 0x0;
                        m311 = f0;
                        m312 = f1;
                        m313 = f2;
                        break;
                    } else {
                        u64 v60 = At<u64>(a2, 0x38);
                        u64 v61 = At<u64>(a2, 0xF0);
                        u64 v62 = (u64)(s32)At<u32>(a2, 0xE8);
                        u64 m117;
                        if ((u32)v62 == 0) {
                            u64 t52 = (u64)(v61 + (v62 << 2));
                            u64 m108;
                            if (v61 == t52) {
                                m108 = (u64)(u64)G_71013CE3C0;
                            } else {
                                u64 v63 = At<u64>(a2, 0xB0);
                                u64 t53 = (u64)(v61 - v61);
                                u64 t54 = (u64)(v63 + t53);
                                m108 = t54;
                            }
                            m117 = m108;
                        } else {
                            u64 t55 = (u64)(v62 << 2);
                            u64 m111;
                            u64 l4 = v61;
                            u64 l5 = t55;
                            for (;;) {
                                u32 v64 = At<u32>((void*)l4, 0x0);
                                if (v64 == 0xC062FD1Au) {
                                    u64 t56 = (u64)(v61 + (v62 << 2));
                                    if (l4 == t56) {
                                        m111 = (u64)(u64)G_71013CE3C0;
                                        break;
                                    } else {
                                        u64 v65 = At<u64>(a2, 0xB0);
                                        u64 t57 = (u64)(l4 - v61);
                                        u64 t58 = (u64)(v65 + t57);
                                        m111 = t58;
                                        break;
                                    }
                                } else {
                                    u64 t59 = (u64)(l5 - 0x4ull);
                                    if (l5 != 0x4ull) {
                                        u64 nl4 = (u64)(u64)(u8*)l4 + 0x4;
                                        u64 nl5 = t59;
                                        l4 = nl4;
                                        l5 = nl5;
                                        continue;
                                    } else {
                                        m111 = (u64)(u64)G_71013CE3C0;
                                        break;
                                    }
                                }
                            }
                            m117 = m111;
                        }
                        f32 v66 = At<f32>((void*)v60, 0x3C);
                        f32 v67 = At<f32>((void*)v60, 0x40);
                        f32 v68 = At<f32>((void*)v60, 0x44);
                        u32 v69 = At<u32>((void*)m117, 0x0);
                        f32 m202;
                        f32 m206;
                        f32 m205;
                        f32 m200;
                        f32 m192;
                        f32 m196;
                        f32 m195;
                        f32 m190;
                        EntityBase* ent1 = FindTypedEntityTwiceOnce((EntityWorld*)self, v69, 0xC062FD1Au);
                        if (!ent1) {
                            f32 v71 = At<f32>(a1, 0x1C);
                            f32 v72 = At<f32>(a1, 0x20);
                            f32 t63 = v67 - v72;
                            f32 t64 = v66 - v71;
                            f32 v73 = At<f32>(a1, 0x24);
                            f32 t65 = v68 - v73;
                            f32 r14 = Fn_ParamSize2A1930(self, a2, 0x0, v73, v72);
                            m192 = t63;
                            m196 = t64;
                            m195 = t65;
                            m190 = r14;
                        } else {
                            f32 m182;
                            f32 m186;
                            f32 m185;
                            f32 m180;
                            f32 m172;
                            f32 m176;
                            f32 m175;
                            f32 m170;
                            f32 m162;
                            f32 m166;
                            f32 m165;
                            f32 m160;
                            f32 m152;
                            f32 m156;
                            f32 m155;
                            f32 m150;
                            u64 v70 = (u64)ent1;
                            u32 v92 = (u32)At<u8>((void*)v70, 0xD26);
                            f32 m142;
                            f32 m146;
                            f32 m145;
                            f32 m140;
                            if (v92 == 0) {
                                f32 v93 = At<f32>(a1, 0x1C);
                                f32 v94 = At<f32>(a1, 0x20);
                                f32 t79 = v67 - v94;
                                f32 t80 = v66 - v93;
                                f32 v95 = At<f32>(a1, 0x24);
                                f32 t81 = v68 - v95;
                                f32 r21 = Fn_ParamSize2A1930(self, a2, 0x0, v95, v94);
                                m142 = t79;
                                m146 = t80;
                                m145 = t81;
                                m140 = r21;
                            } else {
                                u64 r22 = Fn_FindEntity2B9700(a2, self);
                                f32 m132;
                                f32 m136;
                                f32 m135;
                                f32 m130;
                                if (r22 == 0) {
                                    f32 v96 = At<f32>(a1, 0x1C);
                                    f32 v97 = At<f32>(a1, 0x20);
                                    f32 t82 = v67 - v97;
                                    f32 t83 = v66 - v96;
                                    f32 v98 = At<f32>(a1, 0x24);
                                    f32 t84 = v68 - v98;
                                    f32 r23 = Fn_ParamSize2A1930(self, a2, 0x0, v98, v97);
                                    m132 = t82;
                                    m136 = t83;
                                    m135 = t84;
                                    m130 = r23;
                                } else {
                                    At<u32>(loc8, 0x10) = 0x0;
                                    At<u32>(loc8, 0x0) = 0xFFFFFFFF;
                                    u64 r24 = Fn_71001CFE90();
                                    u32 v99 = At<u32>((void*)r24, 0x10);
                                    u64 v100 = At<u64>((void*)r24, 0x0);
                                    u64 v101 = At<u64>((void*)r24, 0x8);
                                    At<u64>(loc8, 0x14) = v100;
                                    At<u64>(loc8, 0x1C) = v101;
                                    At<u32>(loc8, 0x24) = v99;
                                    bool r25 = Fn_71002B97FC(r22, self, (loc8 + 0x0));
                                    f32 m123;
                                    f32 m127;
                                    f32 m126;
                                    f32 m121;
                                    if (!r25) {
                                        f32 v102 = At<f32>(a1, 0x1C);
                                        f32 v103 = At<f32>(a1, 0x20);
                                        f32 t85 = v67 - v103;
                                        f32 t86 = v66 - v102;
                                        f32 v104 = At<f32>(a1, 0x24);
                                        f32 t87 = v68 - v104;
                                        f32 r26 = Fn_ParamSize2A1930(self, a2, 0x0, v104, v103);
                                        m123 = t85;
                                        m127 = t86;
                                        m126 = t87;
                                        m121 = r26;
                                    } else {
                                        f32 v105 = At<f32>(loc8, 0x4);
                                        f32 v106 = At<f32>(loc8, 0x8);
                                        f32 v107 = At<f32>(a1, 0x1C);
                                        f32 v108 = At<f32>(a1, 0x20);
                                        f32 t88 = v106 - v108;
                                        f32 v109 = At<f32>(loc8, 0xC);
                                        f32 v110 = At<f32>(loc8, 0x10);
                                        f32 t89 = v105 - v107;
                                        f32 v111 = At<f32>(a1, 0x24);
                                        f32 t90 = v109 - v111;
                                        m123 = t88;
                                        m127 = t89;
                                        m126 = t90;
                                        m121 = v110;
                                    }
                                    m132 = m123;
                                    m136 = m127;
                                    m135 = m126;
                                    m130 = m121;
                                }
                                m142 = m132;
                                m146 = m136;
                                m145 = m135;
                                m140 = m130;
                            }
                            m152 = m142;
                            m156 = m146;
                            m155 = m145;
                            m150 = m140;
                            m162 = m152;
                            m166 = m156;
                            m165 = m155;
                            m160 = m150;
                            m172 = m162;
                            m176 = m166;
                            m175 = m165;
                            m170 = m160;
                            m182 = m172;
                            m186 = m176;
                            m185 = m175;
                            m180 = m170;
                            m192 = m182;
                            m196 = m186;
                            m195 = m185;
                            m190 = m180;
                        }
                        m202 = m192;
                        m206 = m196;
                        m205 = m195;
                        m200 = m190;
                        f32 v115 = At<f32>(a1, 0x28);
                        f32 t94 = m202 * m202;
                        f32 t95 = __builtin_elementwise_fma(m206, m206, t94);
                        f32 t96 = __builtin_elementwise_fma(m205, m205, t95);
                        f32 t97 = m200 + v115;
                        f32 t98 = t97 * t97;
                        u32 t99 = (u32)((t96 <= t98) ? 1 : 0);
                        m315 = t99;
                        m311 = t98;
                        m312 = t96;
                        m313 = v115;
                        break;
                    }
                } else {
                    u64 t100 = (u64)(l3 - 0x4ull);
                    if (l3 != 0x4ull) {
                        u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                        u64 nl3 = t100;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        u64 v116 = At<u64>(a2, 0x38);
                        u64 v117 = At<u64>(a2, 0xF0);
                        u64 v118 = (u64)(s32)At<u32>(a2, 0xE8);
                        u64 m219;
                        if ((u32)v118 == 0) {
                            u64 t101 = (u64)(v117 + (v118 << 2));
                            u64 m210;
                            if (v117 == t101) {
                                m210 = (u64)(u64)G_71013CE3C0;
                            } else {
                                u64 v119 = At<u64>(a2, 0xB0);
                                u64 t102 = (u64)(v117 - v117);
                                u64 t103 = (u64)(v119 + t102);
                                m210 = t103;
                            }
                            m219 = m210;
                        } else {
                            u64 t104 = (u64)(v118 << 2);
                            u64 m213;
                            u64 l6 = v117;
                            u64 l7 = t104;
                            for (;;) {
                                u32 v120 = At<u32>((void*)l6, 0x0);
                                if (v120 == 0xC062FD1Au) {
                                    u64 t105 = (u64)(v117 + (v118 << 2));
                                    if (l6 == t105) {
                                        m213 = (u64)(u64)G_71013CE3C0;
                                        break;
                                    } else {
                                        u64 v121 = At<u64>(a2, 0xB0);
                                        u64 t106 = (u64)(l6 - v117);
                                        u64 t107 = (u64)(v121 + t106);
                                        m213 = t107;
                                        break;
                                    }
                                } else {
                                    u64 t108 = (u64)(l7 - 0x4ull);
                                    if (l7 != 0x4ull) {
                                        u64 nl6 = (u64)(u64)(u8*)l6 + 0x4;
                                        u64 nl7 = t108;
                                        l6 = nl6;
                                        l7 = nl7;
                                        continue;
                                    } else {
                                        m213 = (u64)(u64)G_71013CE3C0;
                                        break;
                                    }
                                }
                            }
                            m219 = m213;
                        }
                        f32 v122 = At<f32>((void*)v116, 0x3C);
                        f32 v123 = At<f32>((void*)v116, 0x40);
                        f32 v124 = At<f32>((void*)v116, 0x44);
                        u32 v125 = At<u32>((void*)m219, 0x0);
                        f32 m304;
                        f32 m308;
                        f32 m307;
                        f32 m302;
                        f32 m294;
                        f32 m298;
                        f32 m297;
                        f32 m292;
                        EntityBase* ent2 = FindTypedEntityTwiceOnce((EntityWorld*)self, v125, 0xC062FD1Au);
                        if (!ent2) {
                            f32 v127 = At<f32>(a1, 0x1C);
                            f32 v128 = At<f32>(a1, 0x20);
                            f32 t112 = v123 - v128;
                            f32 t113 = v122 - v127;
                            f32 v129 = At<f32>(a1, 0x24);
                            f32 t114 = v124 - v129;
                            f32 r28 = Fn_ParamSize2A1930(self, a2, 0x0, v129, v128);
                            m294 = t112;
                            m298 = t113;
                            m297 = t114;
                            m292 = r28;
                        } else {
                            f32 m284;
                            f32 m288;
                            f32 m287;
                            f32 m282;
                            f32 m274;
                            f32 m278;
                            f32 m277;
                            f32 m272;
                            f32 m264;
                            f32 m268;
                            f32 m267;
                            f32 m262;
                            f32 m254;
                            f32 m258;
                            f32 m257;
                            f32 m252;
                            u64 v126 = (u64)ent2;
                            u32 v148 = (u32)At<u8>((void*)v126, 0xD26);
                            f32 m244;
                            f32 m248;
                            f32 m247;
                            f32 m242;
                            if (v148 == 0) {
                                f32 v149 = At<f32>(a1, 0x1C);
                                f32 v150 = At<f32>(a1, 0x20);
                                f32 t128 = v123 - v150;
                                f32 t129 = v122 - v149;
                                f32 v151 = At<f32>(a1, 0x24);
                                f32 t130 = v124 - v151;
                                f32 r35 = Fn_ParamSize2A1930(self, a2, 0x0, v151, v150);
                                m244 = t128;
                                m248 = t129;
                                m247 = t130;
                                m242 = r35;
                            } else {
                                u64 r36 = Fn_FindEntity2B9700(a2, self);
                                f32 m234;
                                f32 m238;
                                f32 m237;
                                f32 m232;
                                if (r36 == 0) {
                                    f32 v152 = At<f32>(a1, 0x1C);
                                    f32 v153 = At<f32>(a1, 0x20);
                                    f32 t131 = v123 - v153;
                                    f32 t132 = v122 - v152;
                                    f32 v154 = At<f32>(a1, 0x24);
                                    f32 t133 = v124 - v154;
                                    f32 r37 = Fn_ParamSize2A1930(self, a2, 0x0, v154, v153);
                                    m234 = t131;
                                    m238 = t132;
                                    m237 = t133;
                                    m232 = r37;
                                } else {
                                    At<u32>(loc8, 0x10) = 0x0;
                                    At<u32>(loc8, 0x0) = 0xFFFFFFFF;
                                    u64 r38 = Fn_71001CFE90();
                                    u32 v155 = At<u32>((void*)r38, 0x10);
                                    u64 v156 = At<u64>((void*)r38, 0x0);
                                    u64 v157 = At<u64>((void*)r38, 0x8);
                                    At<u64>(loc8, 0x14) = v156;
                                    At<u64>(loc8, 0x1C) = v157;
                                    At<u32>(loc8, 0x24) = v155;
                                    bool r39 = Fn_71002B97FC(r36, self, (loc8 + 0x0));
                                    f32 m225;
                                    f32 m229;
                                    f32 m228;
                                    f32 m223;
                                    if (!r39) {
                                        f32 v158 = At<f32>(a1, 0x1C);
                                        f32 v159 = At<f32>(a1, 0x20);
                                        f32 t134 = v123 - v159;
                                        f32 t135 = v122 - v158;
                                        f32 v160 = At<f32>(a1, 0x24);
                                        f32 t136 = v124 - v160;
                                        f32 r40 = Fn_ParamSize2A1930(self, a2, 0x0, v160, v159);
                                        m225 = t134;
                                        m229 = t135;
                                        m228 = t136;
                                        m223 = r40;
                                    } else {
                                        f32 v161 = At<f32>(loc8, 0x4);
                                        f32 v162 = At<f32>(loc8, 0x8);
                                        f32 v163 = At<f32>(a1, 0x1C);
                                        f32 v164 = At<f32>(a1, 0x20);
                                        f32 t137 = v162 - v164;
                                        f32 v165 = At<f32>(loc8, 0xC);
                                        f32 v166 = At<f32>(loc8, 0x10);
                                        f32 t138 = v161 - v163;
                                        f32 v167 = At<f32>(a1, 0x24);
                                        f32 t139 = v165 - v167;
                                        m225 = t137;
                                        m229 = t138;
                                        m228 = t139;
                                        m223 = v166;
                                    }
                                    m234 = m225;
                                    m238 = m229;
                                    m237 = m228;
                                    m232 = m223;
                                }
                                m244 = m234;
                                m248 = m238;
                                m247 = m237;
                                m242 = m232;
                            }
                            m254 = m244;
                            m258 = m248;
                            m257 = m247;
                            m252 = m242;
                            m264 = m254;
                            m268 = m258;
                            m267 = m257;
                            m262 = m252;
                            m274 = m264;
                            m278 = m268;
                            m277 = m267;
                            m272 = m262;
                            m284 = m274;
                            m288 = m278;
                            m287 = m277;
                            m282 = m272;
                            m294 = m284;
                            m298 = m288;
                            m297 = m287;
                            m292 = m282;
                        }
                        m304 = m294;
                        m308 = m298;
                        m307 = m297;
                        m302 = m292;
                        f32 v171 = At<f32>(a1, 0x28);
                        f32 t143 = m304 * m304;
                        f32 t144 = __builtin_elementwise_fma(m308, m308, t143);
                        f32 t145 = __builtin_elementwise_fma(m307, m307, t144);
                        f32 t146 = m302 + v171;
                        f32 t147 = t146 * t146;
                        u32 t148 = (u32)((t145 <= t147) ? 1 : 0);
                        m315 = t148;
                        m311 = t147;
                        m312 = t145;
                        m313 = v171;
                        break;
                    }
                }
            }
            m321 = m315;
            m317 = m311;
            m318 = m312;
            m319 = m313;
        }
        return m321;
    }
}

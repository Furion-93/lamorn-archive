// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_RunOpsE56A68(u64, u64, u64) __asm__("_Z12RunOpsE56A68P12OpHostE56A68tj");
u64 Fn_b5_PickTier14(u64, void*, void*) __asm__("_ZN2b510PickTier14EPKNS_9TierOwnerEPKNS_11TierContextEPNS_11TierEntry14E");
u64 Fn_b5_PickTier200(u64, void*) __asm__("_ZN2b511PickTier200EPKNS_9TierOwnerEPKNS_11TierContextE");
u64 Fn_b5_PickTier28(u64, void*, void*) __asm__("_ZN2b510PickTier28EPKNS_9TierOwnerEPKNS_11TierContextEPNS_11TierEntry28E");
u64 Fn_b5_PickTier37C(u64, void*) __asm__("_ZN2b511PickTier37CEPKNS_9TierOwnerEPKNS_11TierContextE");
u64 Fn_b5_PickTier588(u64, void*) __asm__("_ZN2b511PickTier588EPKNS_9TierOwnerEPKNS_11TierContextE");
f32 Fn_b5_PickTierValue14(u64, void*, void*) __asm__("_ZN2b515PickTierValue14EPKNS_9TierOwnerEPKNS_11TierContextEPNS_11TierEntry14E");
f32 Fn_b5_PickTierValue588(u64, void*) __asm__("_ZN2b516PickTierValue588EPKNS_9TierOwnerEPKNS_11TierContextE");

struct Obj4DC944 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xC90];
    u32 mUnkCC8;  // 0xCC8
    u32 mUnkCCC;  // 0xCCC
    u8 mPadCD0[0x14];
    f32 mUnkCE4;  // 0xCE4
    f32 mUnkCE8;  // 0xCE8
    u8 mPadCEC[0x24];
    u32 mUnkD10;  // 0xD10
    u8 mPadD14[0x16C];
    u8 mUnkE80;  // 0xE80
};

void Init4DC944(Obj4DC944* self, u8* a1);

// 0x71004DC944
void Init4DC944(Obj4DC944* self, u8* a1) {
    alignas(16) u8 frame[0xB0];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)(v1 + (v2 << 2));  // cold
        u64 m0;  // cold
        if (v1 == t0) {  // cold
            m0 = (u64)(u64)G_71013CE3C0;  // cold
        } else {  // cold
            u64 v3 = At<u64>((void*)v0, 0xB0);
            u64 t1 = (u64)(v1 - v1);
            u64 t2 = (u64)(v3 + t1);
            m0 = t2;
        }
        m11 = m0;  // cold
    } else {
        u64 t3 = (u64)(v2 << 2);
        u64 m4;
        u64 l0 = v1;
        u64 l1 = t3;
        for (;;) {
            u32 v4 = At<u32>((void*)l0, 0x0);
            if (v4 == 0x9007569Fu) {
                u64 t4 = (u64)(v1 + (v2 << 2));
                if (l0 == t4) {
                    m4 = (u64)(u64)G_71013CE3C0;  // warm 1
                    break;
                } else {
                    u64 v5 = At<u64>((void*)v0, 0xB0);
                    u64 t5 = (u64)(l0 - v1);
                    u64 t6 = (u64)(v5 + t5);
                    m4 = t6;
                    break;
                }
            } else {
                u64 t7 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u64 nl1 = t7;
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
    u32 v6 = At<u32>((void*)m11, 0x0);
    EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, v6);
    if (ent0) {
        u64 v7 = (u64)ent0;
        u64 v10 = At<u64>((void*)v7, 0x0);
        u64 v11 = At<u64>((void*)v10, 0x10);
        Pair2 p0 = ((Pair2 (*)(u64))v11)(v7);
        u64 r0 = p0.x;
        u64 y0 = p0.y;
        if (!((u32)r0 != 0x9007569Fu)) {
            u32 v12 = (u32)self->mUnkE80;
            u64 v13 = self->mUnk30;
            f32 v14 = self->mUnkCE4;
            u64 t12 = (u64)((v12 == 0x0u) ? (u64)((u64)v13 + 0x8) : (u64)((u64)self + 0xDC0));
            f32 v15 = At<f32>((void*)t12, 0xA0);
            u32 m18;
            f32 m17;
            if (v14 >= v15) {
                m18 = 0x3;
                m17 = v15;
            } else {
                f32 v16 = At<f32>((void*)t12, 0x98);
                u32 m16;
                f32 m15;
                if (v14 >= v16) {
                    m16 = 0x2;
                    m15 = v16;
                } else {
                    f32 v17 = At<f32>((void*)t12, 0x90);
                    u32 t13 = (u32)((v14 >= v17) ? 1 : 0);
                    m16 = t13;
                    m15 = v17;
                }
                m18 = m16;
                m17 = m15;
            }
            f32 v18 = self->mUnkCE8;
            At<u32>(frame, 0x1C) = m18;
            u32 v19 = self->mUnkD10;
            u64 v20 = self->mUnk20;
            u64 v21 = (u64)(s32)At<u32>((void*)v20, 0xE8);
            u32 t14 = (u32)((v18 > 0.0f) ? v19 : 0x0u);
            u64 v22 = At<u64>((void*)v20, 0xF0);
            u64 m30;
            if ((u32)v21 == 0) {
                u64 t15 = (u64)(v22 + (v21 << 2));
                u64 m19;
                if (v22 == t15) {
                    m19 = (u64)(u64)G_71013CE3C0;  // warm 2
                } else {
                    u64 v23 = At<u64>((void*)v20, 0xB0);
                    u64 t16 = (u64)(v22 - v22);
                    u64 t17 = (u64)(v23 + t16);
                    m19 = t17;
                }
                m30 = m19;
            } else {
                u64 t18 = (u64)(v21 << 2);
                u64 m23;
                u64 l2 = v22;
                u64 l3 = t18;
                for (;;) {
                    u32 v24 = At<u32>((void*)l2, 0x0);
                    if (v24 == 0xE7D5ED8Bu) {
                        u64 t19 = (u64)(v22 + (v21 << 2));
                        if (l2 == t19) {
                            m23 = (u64)(u64)G_71013CE3C0;  // warm 3
                            break;
                        } else {
                            u64 v25 = At<u64>((void*)v20, 0xB0);
                            u64 t20 = (u64)(l2 - v22);
                            u64 t21 = (u64)(v25 + t20);
                            m23 = t21;
                            break;
                        }
                    } else {
                        u64 t22 = (u64)(l3 - 0x4ull);
                        if (l3 != 0x4ull) {
                            u64 nl2 = (u64)((u64)l2 + 0x4);
                            u64 nl3 = t22;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            m23 = (u64)(u64)G_71013CE3C0;
                            break;
                        }
                    }
                }
                m30 = m23;
            }
            u32 v26 = At<u32>((void*)m30, 0x0);
            u64 m138;
            if ((u32)(v26 + 0x1u) == 0) {
                m138 = y0;
            } else {
                u64 t23 = (u64)((u64)v26 & 0x1FFFFull);
                u64 t25 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t23];
                u64 v27 = At<u64>((void*)t25, 0x0);
                u64 m134;
                if (v27 == 0) {
                    m134 = y0;
                } else {
                    u32 v28 = At<u32>((void*)v27, 0x18);
                    u64 m130;
                    if (v28 != v26) {
                        m130 = y0;
                    } else {
                        u32 v29 = (u32)At<u8>((void*)v27, 0x1C);
                        u32 t26 = (u32)(v29 & 0x6u);
                        u64 m126;
                        if (t26 != 0x2u) {
                            m126 = y0;
                        } else {
                            u64 v30 = At<u64>((void*)v27, 0x0);
                            u64 v31 = At<u64>((void*)v30, 0x10);
                            Pair2 p1 = ((Pair2 (*)(u64, f32, f32))v31)(v27, v18, m17);
                            u64 r1 = p1.x;
                            u64 y1 = p1.y;
                            u64 m122;
                            if ((u32)r1 != 0xE7D5ED8Bu) {
                                m122 = y1;
                            } else {
                                u64 v32 = At<u64>((void*)v27, 0x208);
                                u64 v33 = At<u64>((void*)v32, 0x0);
                                u64 v34 = At<u64>((void*)v33, 0x8);
                                u64 v35 = At<u64>(a1, 0x6F0268);
                                u64 v36 = At<u64>((void*)v35, 0x20);
                                u32 m101;
                                u32 m108;
                                u32 m98;
                                if (v36 == 0) {
                                    u32 v37 = At<u32>(frame, 0x1C);  // warm 4
                                    m101 = v37;  // warm 4
                                    m108 = (u32)((s32)t14 > (s32)0x0u);  // warm 4
                                    m98 = t14;  // warm 4
                                } else {
                                    u64 v38 = At<u64>((void*)v36, 0xF0);
                                    u64 v39 = (u64)(s32)At<u32>((void*)v36, 0xE8);
                                    u64 m45;
                                    if ((u32)v39 == 0) {
                                        u64 t27 = (u64)(v38 + (v39 << 2));
                                        u64 m34;
                                        if (v38 == t27) {
                                            m34 = (u64)(u64)G_71013CE3C0;  // warm 5
                                        } else {
                                            u64 v40 = At<u64>((void*)v36, 0xB0);
                                            u64 t28 = (u64)(v38 - v38);
                                            u64 t29 = (u64)(v40 + t28);
                                            m34 = t29;
                                        }
                                        m45 = m34;
                                    } else {
                                        u64 t30 = (u64)(v39 << 2);
                                        u64 m38;
                                        u64 l4 = v38;
                                        u64 l5 = t30;
                                        for (;;) {
                                            u32 v41 = At<u32>((void*)l4, 0x0);
                                            if (v41 == 0xDD144F63u) {
                                                u64 t31 = (u64)(v38 + (v39 << 2));
                                                if (l4 == t31) {
                                                    m38 = (u64)(u64)G_71013CE3C0;  // warm 6
                                                    break;
                                                } else {
                                                    u64 v42 = At<u64>((void*)v36, 0xB0);
                                                    u64 t32 = (u64)(l4 - v38);
                                                    u64 t33 = (u64)(v42 + t32);
                                                    m38 = t33;
                                                    break;
                                                }
                                            } else {
                                                u64 t34 = (u64)(l5 - 0x4ull);
                                                if (l5 != 0x4ull) {
                                                    u64 nl4 = (u64)((u64)l4 + 0x4);
                                                    u64 nl5 = t34;
                                                    l4 = nl4;
                                                    l5 = nl5;
                                                    continue;
                                                } else {
                                                    m38 = (u64)(u64)G_71013CE3C0;
                                                    break;
                                                }
                                            }
                                        }
                                        m45 = m38;
                                    }
                                    u32 v43 = At<u32>((void*)m45, 0x0);
                                    u32 m91;
                                    u32 m107;
                                    u32 m89;
                                    if ((u32)(v43 + 0x1u) == 0) {
                                        u32 v44 = At<u32>(frame, 0x1C);  // warm 7
                                        m91 = v44;  // warm 7
                                        m107 = (u32)((s32)t14 > (s32)0x0u);  // warm 7
                                        m89 = t14;  // warm 7
                                    } else {
                                        u64 t35 = (u64)((u64)v43 & 0x1FFFFull);
                                        u64 t37 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t35];
                                        u64 v45 = At<u64>((void*)t37, 0x0);
                                        u32 m82;
                                        u32 m106;
                                        u32 m81;
                                        if (v45 == 0) {
                                            u32 v46 = At<u32>(frame, 0x1C);  // warm 8
                                            m82 = v46;  // warm 8
                                            m106 = (u32)((s32)t14 > (s32)0x0u);  // warm 8
                                            m81 = t14;  // warm 8
                                        } else {
                                            u32 v47 = At<u32>((void*)v45, 0x18);
                                            u32 m74;
                                            u32 m105;
                                            u32 m73;
                                            if (v47 != v43) {
                                                u32 v48 = At<u32>(frame, 0x1C);  // warm 9
                                                m74 = v48;  // warm 9
                                                m105 = (u32)((s32)t14 > (s32)0x0u);  // warm 9
                                                m73 = t14;  // warm 9
                                            } else {
                                                u32 v49 = (u32)At<u8>((void*)v45, 0x1C);
                                                u32 t38 = (u32)(v49 & 0x6u);
                                                u32 m66;
                                                u32 m104;
                                                u32 m65;
                                                if (t38 != 0x2u) {
                                                    u32 v50 = At<u32>(frame, 0x1C);  // warm 10
                                                    m66 = v50;  // warm 10
                                                    m104 = (u32)((s32)t14 > (s32)0x0u);  // warm 10
                                                    m65 = t14;  // warm 10
                                                } else {
                                                    u64 v51 = At<u64>((void*)v45, 0x0);
                                                    u64 v52 = At<u64>((void*)v51, 0x10);
                                                    u32 r2 = ((u32 (*)(u64))v52)(v45);
                                                    u32 m58;
                                                    u32 m103;
                                                    u32 m57;
                                                    if (r2 != 0xDD144F63u) {
                                                        u32 v53 = At<u32>(frame, 0x1C);  // warm 11
                                                        m58 = v53;  // warm 11
                                                        m103 = (u32)((s32)t14 > (s32)0x0u);  // warm 11
                                                        m57 = t14;  // warm 11
                                                    } else {
                                                        u64 v54 = At<u64>((void*)v45, 0x0);
                                                        u64 v55 = At<u64>((void*)v54, 0x10);
                                                        u32 r3 = ((u32 (*)(u64))v55)(v45);
                                                        u32 m50;
                                                        u32 m102;
                                                        u32 m49;
                                                        if (r3 != 0xDD144F63u) {
                                                            u32 v56 = At<u32>(frame, 0x1C);  // warm 12
                                                            m50 = v56;  // warm 12
                                                            m102 = (u32)((s32)t14 > (s32)0x0u);  // warm 12
                                                            m49 = t14;  // warm 12
                                                        } else {
                                                            u32 v57 = (u32)At<u8>((void*)v45, 0xC8);
                                                            u32 v58 = At<u32>(frame, 0x1C);
                                                            u32 t39 = (u32)((v57 != 0x0u) ? 0x0u : t14);
                                                            m50 = v58;
                                                            m102 = (u32)((v57 == 0x0u) ? (s32)t14 > (s32)0x0u : 1);
                                                            m49 = t39;
                                                        }
                                                        m58 = m50;
                                                        m103 = (u32)(m102 != 0);
                                                        m57 = m49;
                                                    }
                                                    m66 = m58;
                                                    m104 = (u32)(m103 != 0);
                                                    m65 = m57;
                                                }
                                                m74 = m66;
                                                m105 = (u32)(m104 != 0);
                                                m73 = m65;
                                            }
                                            m82 = m74;
                                            m106 = (u32)(m105 != 0);
                                            m81 = m73;
                                        }
                                        m91 = m82;
                                        m107 = (u32)(m106 != 0);
                                        m89 = m81;
                                    }
                                    m101 = m91;
                                    m108 = (u32)(m107 != 0);
                                    m98 = m89;
                                }
                                u32 t40 = (u32)((m108 != 0) ? 0x0u : m101);
                                u32 v59 = self->mUnkCC8;
                                u32 m115;
                                if ((u32)(v59 + 0x1u) == 0) {
                                    m115 = m98;
                                } else {
                                    u32 v60 = (u32)At<u16>((void*)v34, 0x16);
                                    u64 t41 = (u64)(v34 + (u64)v60);
                                    u32 m111;
                                    if (((v59 >> 31) & 1) != 0) {
                                        Fn_RunOpsE56A68(t41, (u64)v59, (u64)t40);  // warm 13
                                        m111 = m98;  // warm 13
                                    } else {
                                        u64 t42 = (u64)(((u64)v59 >> 21) & 0x7);
                                        u64 t43 = (u64)((u64)v59 & 0x3Full);
                                        u64 t44 = (u64)(t41 + (t42 << 3));
                                        u64 v61 = At<u64>((void*)t44, 0x30);
                                        u64 t45 = (u64)((u8*)v61) + (t43 << 3);
                                        u64 v62 = At<u64>((void*)t45, 0x0);
                                        u32 t46 = (u32)((v59 >> 6) & 0x3FF);
                                        u64 t47 = (u64)(v62 + ((u64)(u32)t46 << 2));
                                        At<u32>((void*)t47, 0x4) = t40;
                                        m111 = m98;
                                    }
                                    m115 = m111;
                                }
                                u32 v63 = self->mUnkCCC;
                                u64 m120;
                                if ((u32)(v63 + 0x1u) == 0) {
                                    m120 = (u64)v63;
                                } else {
                                    u32 v64 = (u32)At<u16>((void*)v34, 0x16);
                                    u64 t48 = (u64)(v34 + (u64)v64);
                                    u64 m118;
                                    if (((v63 >> 31) & 1) != 0) {
                                        Pair2 p5 = ((Pair2 (*)(u64, u64, u64))Fn_RunOpsE56A68)(t48, (u64)v63, (u64)m115);  // warm 14
                                        u64 y5 = p5.y;  // warm 14
                                        m118 = y5;  // warm 14
                                    } else {
                                        u64 t49 = (u64)(((u64)v63 >> 21) & 0x7);
                                        u64 t50 = (u64)((u64)v63 & 0x3Full);
                                        u64 t51 = (u64)(t48 + (t49 << 3));
                                        u64 v65 = At<u64>((void*)t51, 0x30);
                                        u64 t52 = (u64)((u8*)v65) + (t50 << 3);
                                        u64 v66 = At<u64>((void*)t52, 0x0);
                                        u32 t53 = (u32)((v63 >> 6) & 0x3FF);
                                        u64 t54 = (u64)(v66 + ((u64)(u32)t53 << 2));
                                        At<u32>((void*)t54, 0x4) = m115;
                                        m118 = (u64)v63;
                                    }
                                    m120 = m118;
                                }
                                m122 = m120;
                            }
                            m126 = m122;
                        }
                        m130 = m126;
                    }
                    m134 = m130;
                }
                m138 = m134;
            }
            u64 v67 = self->mUnk20;
            At<u32>(frame, 0x8) = 0x0;
            At<u64>(frame, 0x0) = 0x0;
            u64 v68 = At<u64>((void*)v67, 0xF0);
            u64 v69 = (u64)(s32)At<u32>((void*)v67, 0xE8);
            u64 m152;
            if ((u32)v69 == 0) {
                u64 t55 = (u64)(v68 + (v69 << 2));
                u64 m141;
                if (v68 == t55) {
                    m141 = (u64)(u64)G_71013CE3C0;  // warm 15
                } else {
                    u64 v70 = At<u64>((void*)v67, 0xB0);
                    u64 t56 = (u64)(v68 - v68);
                    u64 t57 = (u64)(v70 + t56);
                    m141 = t57;
                }
                m152 = m141;
            } else {
                u64 t58 = (u64)(v69 << 2);
                u64 m145;
                u64 l6 = v68;
                u64 l7 = t58;
                for (;;) {
                    u32 v71 = At<u32>((void*)l6, 0x0);
                    if (v71 == 0x21C57D2Bu) {
                        u64 t59 = (u64)(v68 + (v69 << 2));
                        if (l6 == t59) {
                            m145 = (u64)(u64)G_71013CE3C0;  // warm 16
                            break;
                        } else {
                            u64 v72 = At<u64>((void*)v67, 0xB0);
                            u64 t60 = (u64)(l6 - v68);
                            u64 t61 = (u64)(v72 + t60);
                            m145 = t61;
                            break;
                        }
                    } else {
                        u64 t62 = (u64)(l7 - 0x4ull);
                        if (l7 != 0x4ull) {
                            u64 nl6 = (u64)((u64)l6 + 0x4);
                            u64 nl7 = t62;
                            l6 = nl6;
                            l7 = nl7;
                            continue;
                        } else {
                            m145 = (u64)(u64)G_71013CE3C0;
                            break;
                        }
                    }
                }
                m152 = m145;
            }
            u32 v73 = At<u32>((void*)m152, 0x0);
            if (!((u32)(v73 + 0x1u) == 0)) {
                u64 t63 = (u64)((u64)v73 & 0x1FFFFull);
                u64 t65 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t63];
                u64 v74 = At<u64>((void*)t65, 0x0);
                if (!(v74 == 0)) {
                    u32 v75 = At<u32>((void*)v74, 0x18);
                    if (!(v75 != v73)) {
                        u32 v76 = (u32)At<u8>((void*)v74, 0x1C);
                        u32 t66 = (u32)(v76 & 0x6u);
                        if (!(t66 != 0x2u)) {
                            u64 v77 = At<u64>((void*)v74, 0x0);
                            u64 v78 = At<u64>((void*)v77, 0x10);
                            u32 r6 = ((u32 (*)(u64, u64, u64))v78)(v74, m138, 0x0);
                            if (!(r6 != 0x21C57D2Bu)) {
                                u64 v79 = At<u64>(a1, 0x6F02B8);
                                if (!(v79 == 0)) {
                                    u32 v80 = At<u32>((void*)v74, 0x140);
                                    if (!((u32)(v80 + 0x1u) == 0)) {
                                        u64 t67 = (u64)((u64)v80 & 0x7FFull);
                                        u64 t68 = (u64)(v79 + (t67 << 3));
                                        u64 v81 = At<u64>((void*)t68, 0x10);
                                        if (!(v81 == 0)) {
                                            u32 v82 = At<u32>((void*)v81, 0x0);
                                            if (!(v82 != v80)) {
                                                u64 v83 = At<u64>((void*)v81, 0x84);
                                                At<u64>(frame, 0x0) = v83;
                                                u32 v84 = At<u32>((void*)v81, 0x8C);
                                                At<u32>(frame, 0x8) = v84;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            f32 v85 = self->mUnkCE4;
            f32 v86 = self->mUnkCE8;
            if (v85 > 0.0f) {
                u64 v87 = self->mUnk30;  // warm 17
                u64 t69 = (u64)(v7 + 0x13E0ull);  // warm 17
                u32 v88 = (u32)self->mUnkE80;  // warm 17
                u64 t70 = (u64)((v88 == 0x0u) ? (u64)((u64)v87 + 0x8) : (u64)((u64)self + 0xDC0));  // warm 17
                u64 t71 = (u64)((!(v86 == 0.0f)) ? 0xA8ull : 0xA0ull);  // warm 17
                f32 t72 = (!(v86 == 0.0f)) ? v86 : v85;  // warm 17
                u64 t73 = (u64)((u8*)t70) + t71;  // warm 17
                f32 v89 = At<f32>((void*)t73, 0x0);  // warm 17
                f32 t74 = t72 / v89;  // warm 17
                f32 t75 = 0.0f - t74;  // warm 17
                f32 t76 = (t75 >= 0.0f) ? 0.0f : t74;  // warm 17
                f32 t77 = t76 + -1.0f;  // warm 17
                f32 t78 = (t77 >= 0.0f) ? 1.0f : t76;  // warm 17
                u64 r7 = Fn_b5_PickTier588(v7, a1);  // warm 17
                u64 v90 = self->mUnk30;  // warm 17
                u64 r8 = Fn_b5_PickTier14(v7, a1, (u8*)v90 + 0xD88);  // warm 17
                f32 t79 = 1.0f - t78;  // warm 17
                f32 v91 = At<f32>((void*)r8, 0x0);  // warm 17
                f32 v92 = At<f32>((void*)r8, 0x4);  // warm 17
                f32 v93 = At<f32>((void*)r7, 0x0);  // warm 17
                f32 v94 = At<f32>((void*)r7, 0x4);  // warm 17
                [[gnu::nodebug]] f32 t80 = v91 * t78;  // warm 17
                [[gnu::nodebug]] f32 t81 = __builtin_elementwise_fma(v93, t79, t80);  // warm 17
                [[gnu::nodebug]] f32 t82 = v92 * t78;  // warm 17
                f32 t83 = __builtin_elementwise_fma(v94, t79, t82);  // warm 17
                f32 v95 = At<f32>((void*)r8, 0x8);  // warm 17
                f32 v96 = At<f32>((void*)r8, 0xC);  // warm 17
                f32 v97 = At<f32>((void*)r7, 0x8);  // warm 17
                f32 v98 = At<f32>((void*)r7, 0xC);  // warm 17
                [[gnu::nodebug]] f32 t84 = t78 * v95;  // warm 17
                [[gnu::nodebug]] f32 t85 = __builtin_elementwise_fma(v97, t79, t84);  // warm 17
                f32 t86 = t78 * v96;  // warm 17
                f32 t87 = __builtin_elementwise_fma(v98, t79, t86);  // warm 17
                f32 r9 = Fn_b5_PickTierValue588(v7, a1);  // warm 17
                u64 v99 = self->mUnk30;  // warm 17
                f32 r10 = Fn_b5_PickTierValue14(v7, a1, (u8*)v99 + 0xD88);  // warm 17
                f32 t88 = r10 - r9;  // warm 17
                u32 v100 = At<u32>(frame, 0x1C);  // warm 17
                At<f32>((void*)v7, 0x13E4) = t81;  // warm 17
                At<f32>((void*)v7, 0x13E8) = t83;  // warm 17
                At<f32>((void*)v7, 0x13EC) = t85;  // warm 17
                At<f32>((void*)v7, 0x13F0) = t87;  // warm 17
                f32 t89 = __builtin_elementwise_fma(t88, t78, r9);  // warm 17
                u32 t90 = (u32)((v100 != 0x0u) ? 1 : 0);  // warm 17
                At<u8>((void*)t69, 0x0) = (u8)t90;  // warm 17
                u32 t91 = (u32)((t14 != 0x0u) ? 1 : 0);  // warm 17
                At<u8>((void*)t69, 0x1) = (u8)t91;  // warm 17
                At<f32>((void*)v7, 0x13F8) = t89;  // warm 17
                u64 r11 = Fn_b5_PickTier200(v7, a1);  // warm 17
                u64 v101 = self->mUnk30;  // warm 17
                u64 r12 = Fn_b5_PickTier28(v7, a1, (u8*)v101 + 0xDEC);  // warm 17
                f32 v102 = At<f32>((void*)r11, 0x0);  // warm 17
                f32 v103 = At<f32>((void*)r11, 0x4);  // warm 17
                f32 v104 = At<f32>((void*)r12, 0x0);  // warm 17
                f32 v105 = At<f32>((void*)r12, 0x4);  // warm 17
                f32 v106 = At<f32>((void*)r12, 0x8);  // warm 17
                f32 v107 = At<f32>((void*)r12, 0xC);  // warm 17
                f32 t92 = t78 * v105;  // warm 17
                f32 v108 = At<f32>((void*)r11, 0x8);  // warm 17
                f32 v109 = At<f32>((void*)r11, 0xC);  // warm 17
                f32 t93 = __builtin_elementwise_fma(v103, t79, t92);  // warm 17
                f32 v110 = At<f32>((void*)r11, 0x10);  // warm 17
                f32 v111 = At<f32>((void*)r11, 0x14);  // warm 17
                f32 t94 = t78 * v107;  // warm 17
                f32 t95 = t78 * v104;  // warm 17
                f32 t96 = __builtin_elementwise_fma(v102, t79, t95);  // warm 17
                f32 t97 = t78 * v106;  // warm 17
                f32 v112 = At<f32>((void*)r12, 0x10);  // warm 17
                f32 v113 = At<f32>((void*)r12, 0x14);  // warm 17
                f32 t98 = __builtin_elementwise_fma(v108, t79, t97);  // warm 17
                f32 t99 = __builtin_elementwise_fma(v109, t79, t94);  // warm 17
                f32 v114 = At<f32>((void*)r12, 0x20);  // warm 17
                f32 v115 = At<f32>((void*)r12, 0x24);  // warm 17
                u64 v116 = At<u64>(frame, 0x0);  // warm 17
                f32 t100 = v112 - v110;  // warm 17
                f32 t101 = v113 - v111;  // warm 17
                f32 t102 = __builtin_elementwise_fma(t100, t78, v110);  // warm 17
                f32 v117 = At<f32>((void*)r11, 0x18);  // warm 17
                f32 v118 = At<f32>((void*)r11, 0x1C);  // warm 17
                f32 t103 = __builtin_elementwise_fma(t101, t78, v111);  // warm 17
                f32 v119 = At<f32>((void*)r12, 0x18);  // warm 17
                f32 v120 = At<f32>((void*)r12, 0x1C);  // warm 17
                f32 t104 = v119 - v117;  // warm 17
                f32 t105 = __builtin_elementwise_fma(t104, t78, v117);  // warm 17
                f32 t106 = v120 - v118;  // warm 17
                f32 t107 = __builtin_elementwise_fma(t106, t78, v118);  // warm 17
                f32 v121 = At<f32>((void*)r11, 0x20);  // warm 17
                f32 v122 = At<f32>((void*)r11, 0x24);  // warm 17
                At<f32>((void*)v7, 0x1354) = t96;  // warm 17
                u64 t108 = (u64)((u8*)v7) + 0x1384ull;  // warm 17
                At<u64>((void*)t108, 0x0) = v116;  // warm 17
                u32 v123 = At<u32>(frame, 0x8);  // warm 17
                At<f32>((void*)v7, 0x1358) = t93;  // warm 17
                At<u32>((void*)v7, 0x137C) = v100;  // warm 17
                At<f32>((void*)v7, 0x135C) = t98;  // warm 17
                At<f32>((void*)v7, 0x1360) = t99;  // warm 17
                At<f32>((void*)v7, 0x1364) = t102;  // warm 17
                At<f32>((void*)v7, 0x1368) = t103;  // warm 17
                At<u32>((void*)v7, 0x1380) = t14;  // warm 17
                f32 t109 = v115 - v122;  // warm 17
                At<f32>((void*)v7, 0x136C) = t105;  // warm 17
                At<u32>((void*)v7, 0x138C) = v123;  // warm 17
                f32 t110 = v114 - v121;  // warm 17
                [[gnu::nodebug]] f32 t111 = __builtin_elementwise_fma(t109, t78, v122);  // warm 17
                At<f32>((void*)v7, 0x1370) = t107;  // warm 17
                f32 t112 = __builtin_elementwise_fma(t110, t78, v121);  // warm 17
                At<f32>((void*)v7, 0x1378) = t111;  // warm 17
                At<f32>((void*)v7, 0x1374) = t112;  // warm 17
                u64 r13 = Fn_b5_PickTier37C(v7, a1);  // warm 17
                u64 v124 = self->mUnk30;  // warm 17
                u64 r14 = Fn_b5_PickTier28(v7, a1, (u8*)v124 + 0xF58);  // warm 17
                f32 v125 = At<f32>((void*)r13, 0x0);  // warm 17
                f32 v126 = At<f32>((void*)r13, 0x4);  // warm 17
                f32 v127 = At<f32>((void*)r14, 0x0);  // warm 17
                f32 v128 = At<f32>((void*)r14, 0x4);  // warm 17
                f32 t113 = t78 * v128;  // warm 17
                f32 v129 = At<f32>((void*)r14, 0x8);  // warm 17
                f32 v130 = At<f32>((void*)r14, 0xC);  // warm 17
                f32 t114 = __builtin_elementwise_fma(v126, t79, t113);  // warm 17
                f32 v131 = At<f32>((void*)r13, 0x8);  // warm 17
                f32 v132 = At<f32>((void*)r13, 0xC);  // warm 17
                f32 t115 = t78 * v130;  // warm 17
                f32 v133 = At<f32>((void*)r13, 0x10);  // warm 17
                f32 v134 = At<f32>((void*)r13, 0x14);  // warm 17
                f32 t116 = __builtin_elementwise_fma(v132, t79, t115);  // warm 17
                f32 t117 = t78 * v127;  // warm 17
                f32 t118 = __builtin_elementwise_fma(v125, t79, t117);  // warm 17
                f32 t119 = t78 * v129;  // warm 17
                f32 v135 = At<f32>((void*)r14, 0x10);  // warm 17
                f32 v136 = At<f32>((void*)r14, 0x14);  // warm 17
                f32 t120 = __builtin_elementwise_fma(v131, t79, t119);  // warm 17
                f32 v137 = At<f32>((void*)r14, 0x20);  // warm 17
                f32 v138 = At<f32>((void*)r14, 0x24);  // warm 17
                u64 v139 = At<u64>(frame, 0x0);  // warm 17
                f32 t121 = v135 - v133;  // warm 17
                f32 t122 = v136 - v134;  // warm 17
                f32 t123 = __builtin_elementwise_fma(t121, t78, v133);  // warm 17
                f32 v140 = At<f32>((void*)r13, 0x18);  // warm 17
                f32 v141 = At<f32>((void*)r13, 0x1C);  // warm 17
                f32 t124 = __builtin_elementwise_fma(t122, t78, v134);  // warm 17
                f32 v142 = At<f32>((void*)r14, 0x18);  // warm 17
                f32 v143 = At<f32>((void*)r14, 0x1C);  // warm 17
                f32 t125 = v142 - v140;  // warm 17
                [[gnu::nodebug]] f32 t126 = __builtin_elementwise_fma(t125, t78, v140);  // warm 17
                f32 t127 = v143 - v141;  // warm 17
                [[gnu::nodebug]] f32 t128 = __builtin_elementwise_fma(t127, t78, v141);  // warm 17
                f32 v144 = At<f32>((void*)r13, 0x20);  // warm 17
                f32 v145 = At<f32>((void*)r13, 0x24);  // warm 17
                At<f32>((void*)v7, 0x13A4) = t118;  // warm 17
                u64 t129 = (u64)((u8*)v7) + 0x13D4ull;  // warm 17
                At<u64>((void*)t129, 0x0) = v139;  // warm 17
                u32 v146 = At<u32>(frame, 0x8);  // warm 17
                At<f32>((void*)v7, 0x13A8) = t114;  // warm 17
                At<u32>((void*)v7, 0x13CC) = v100;  // warm 17
                At<f32>((void*)v7, 0x13AC) = t120;  // warm 17
                At<f32>((void*)v7, 0x13B0) = t116;  // warm 17
                At<f32>((void*)v7, 0x13B4) = t123;  // warm 17
                At<f32>((void*)v7, 0x13B8) = t124;  // warm 17
                At<u32>((void*)v7, 0x13D0) = t14;  // warm 17
                f32 t130 = v138 - v145;  // warm 17
                At<f32>((void*)v7, 0x13BC) = t126;  // warm 17
                At<u32>((void*)v7, 0x13DC) = v146;  // warm 17
                f32 t131 = v137 - v144;  // warm 17
                f32 t132 = __builtin_elementwise_fma(t130, t78, v145);  // warm 17
                At<f32>((void*)v7, 0x13C0) = t128;  // warm 17
                f32 t133 = __builtin_elementwise_fma(t131, t78, v144);  // warm 17
                At<f32>((void*)v7, 0x13C8) = t132;  // warm 17
                At<f32>((void*)v7, 0x13C4) = t133;  // warm 17
            } else {
                if (v86 > 0.0f) {
                    u64 v147 = self->mUnk30;  // warm 18
                    u64 t134 = (u64)(v7 + 0x13E0ull);  // warm 18
                    u32 v148 = (u32)self->mUnkE80;  // warm 18
                    u64 t135 = (u64)((v148 == 0x0u) ? (u64)((u64)v147 + 0x8) : (u64)((u64)self + 0xDC0));  // warm 18
                    u64 t136 = (u64)((!(v86 == 0.0f)) ? 0xA8ull : 0xA0ull);  // warm 18
                    f32 t137 = (!(v86 == 0.0f)) ? v86 : v85;  // warm 18
                    u64 t138 = (u64)((u8*)t135) + t136;  // warm 18
                    f32 v149 = At<f32>((void*)t138, 0x0);  // warm 18
                    f32 t139 = t137 / v149;  // warm 18
                    f32 t140 = 0.0f - t139;  // warm 18
                    f32 t141 = (t140 >= 0.0f) ? 0.0f : t139;  // warm 18
                    f32 t142 = t141 + -1.0f;  // warm 18
                    f32 t143 = (t142 >= 0.0f) ? 1.0f : t141;  // warm 18
                    u64 r15 = Fn_b5_PickTier588(v7, a1);  // warm 18
                    u64 v150 = self->mUnk30;  // warm 18
                    u64 r16 = Fn_b5_PickTier14(v7, a1, (u8*)v150 + 0xD88);  // warm 18
                    f32 t144 = 1.0f - t143;  // warm 18
                    f32 v151 = At<f32>((void*)r16, 0x0);  // warm 18
                    f32 v152 = At<f32>((void*)r16, 0x4);  // warm 18
                    f32 v153 = At<f32>((void*)r15, 0x0);  // warm 18
                    f32 v154 = At<f32>((void*)r15, 0x4);  // warm 18
                    [[gnu::nodebug]] f32 t145 = v151 * t143;  // warm 18
                    [[gnu::nodebug]] f32 t146 = __builtin_elementwise_fma(v153, t144, t145);  // warm 18
                    [[gnu::nodebug]] f32 t147 = v152 * t143;  // warm 18
                    f32 t148 = __builtin_elementwise_fma(v154, t144, t147);  // warm 18
                    f32 v155 = At<f32>((void*)r16, 0x8);  // warm 18
                    f32 v156 = At<f32>((void*)r16, 0xC);  // warm 18
                    f32 v157 = At<f32>((void*)r15, 0x8);  // warm 18
                    f32 v158 = At<f32>((void*)r15, 0xC);  // warm 18
                    [[gnu::nodebug]] f32 t149 = t143 * v155;  // warm 18
                    [[gnu::nodebug]] f32 t150 = __builtin_elementwise_fma(v157, t144, t149);  // warm 18
                    f32 t151 = t143 * v156;  // warm 18
                    f32 t152 = __builtin_elementwise_fma(v158, t144, t151);  // warm 18
                    f32 r17 = Fn_b5_PickTierValue588(v7, a1);  // warm 18
                    u64 v159 = self->mUnk30;  // warm 18
                    f32 r18 = Fn_b5_PickTierValue14(v7, a1, (u8*)v159 + 0xD88);  // warm 18
                    f32 t153 = r18 - r17;  // warm 18
                    u32 v160 = At<u32>(frame, 0x1C);  // warm 18
                    At<f32>((void*)v7, 0x13E4) = t146;  // warm 18
                    At<f32>((void*)v7, 0x13E8) = t148;  // warm 18
                    At<f32>((void*)v7, 0x13EC) = t150;  // warm 18
                    At<f32>((void*)v7, 0x13F0) = t152;  // warm 18
                    f32 t154 = __builtin_elementwise_fma(t153, t143, r17);  // warm 18
                    u32 t155 = (u32)((v160 != 0x0u) ? 1 : 0);  // warm 18
                    At<u8>((void*)t134, 0x0) = (u8)t155;  // warm 18
                    u32 t156 = (u32)((t14 != 0x0u) ? 1 : 0);  // warm 18
                    At<u8>((void*)t134, 0x1) = (u8)t156;  // warm 18
                    At<f32>((void*)v7, 0x13F8) = t154;  // warm 18
                    u64 r19 = Fn_b5_PickTier200(v7, a1);  // warm 18
                    u64 v161 = self->mUnk30;  // warm 18
                    u64 r20 = Fn_b5_PickTier28(v7, a1, (u8*)v161 + 0xDEC);  // warm 18
                    f32 v162 = At<f32>((void*)r19, 0x0);  // warm 18
                    f32 v163 = At<f32>((void*)r19, 0x4);  // warm 18
                    f32 v164 = At<f32>((void*)r20, 0x0);  // warm 18
                    f32 v165 = At<f32>((void*)r20, 0x4);  // warm 18
                    f32 v166 = At<f32>((void*)r20, 0x8);  // warm 18
                    f32 v167 = At<f32>((void*)r20, 0xC);  // warm 18
                    f32 t157 = t143 * v165;  // warm 18
                    f32 v168 = At<f32>((void*)r19, 0x8);  // warm 18
                    f32 v169 = At<f32>((void*)r19, 0xC);  // warm 18
                    f32 t158 = __builtin_elementwise_fma(v163, t144, t157);  // warm 18
                    f32 v170 = At<f32>((void*)r19, 0x10);  // warm 18
                    f32 v171 = At<f32>((void*)r19, 0x14);  // warm 18
                    f32 t159 = t143 * v167;  // warm 18
                    f32 t160 = t143 * v164;  // warm 18
                    f32 t161 = __builtin_elementwise_fma(v162, t144, t160);  // warm 18
                    f32 t162 = t143 * v166;  // warm 18
                    f32 v172 = At<f32>((void*)r20, 0x10);  // warm 18
                    f32 v173 = At<f32>((void*)r20, 0x14);  // warm 18
                    f32 t163 = __builtin_elementwise_fma(v168, t144, t162);  // warm 18
                    f32 t164 = __builtin_elementwise_fma(v169, t144, t159);  // warm 18
                    f32 v174 = At<f32>((void*)r20, 0x20);  // warm 18
                    f32 v175 = At<f32>((void*)r20, 0x24);  // warm 18
                    u64 v176 = At<u64>(frame, 0x0);  // warm 18
                    f32 t165 = v172 - v170;  // warm 18
                    f32 t166 = v173 - v171;  // warm 18
                    f32 t167 = __builtin_elementwise_fma(t165, t143, v170);  // warm 18
                    f32 v177 = At<f32>((void*)r19, 0x18);  // warm 18
                    f32 v178 = At<f32>((void*)r19, 0x1C);  // warm 18
                    f32 t168 = __builtin_elementwise_fma(t166, t143, v171);  // warm 18
                    f32 v179 = At<f32>((void*)r20, 0x18);  // warm 18
                    f32 v180 = At<f32>((void*)r20, 0x1C);  // warm 18
                    f32 t169 = v179 - v177;  // warm 18
                    f32 t170 = __builtin_elementwise_fma(t169, t143, v177);  // warm 18
                    f32 t171 = v180 - v178;  // warm 18
                    f32 t172 = __builtin_elementwise_fma(t171, t143, v178);  // warm 18
                    f32 v181 = At<f32>((void*)r19, 0x20);  // warm 18
                    f32 v182 = At<f32>((void*)r19, 0x24);  // warm 18
                    At<f32>((void*)v7, 0x1354) = t161;  // warm 18
                    u64 t173 = (u64)((u8*)v7) + 0x1384ull;  // warm 18
                    At<u64>((void*)t173, 0x0) = v176;  // warm 18
                    u32 v183 = At<u32>(frame, 0x8);  // warm 18
                    At<f32>((void*)v7, 0x1358) = t158;  // warm 18
                    At<u32>((void*)v7, 0x137C) = v160;  // warm 18
                    At<f32>((void*)v7, 0x135C) = t163;  // warm 18
                    At<f32>((void*)v7, 0x1360) = t164;  // warm 18
                    At<f32>((void*)v7, 0x1364) = t167;  // warm 18
                    At<f32>((void*)v7, 0x1368) = t168;  // warm 18
                    At<u32>((void*)v7, 0x1380) = t14;  // warm 18
                    f32 t174 = v175 - v182;  // warm 18
                    At<f32>((void*)v7, 0x136C) = t170;  // warm 18
                    At<u32>((void*)v7, 0x138C) = v183;  // warm 18
                    f32 t175 = v174 - v181;  // warm 18
                    [[gnu::nodebug]] f32 t176 = __builtin_elementwise_fma(t174, t143, v182);  // warm 18
                    At<f32>((void*)v7, 0x1370) = t172;  // warm 18
                    f32 t177 = __builtin_elementwise_fma(t175, t143, v181);  // warm 18
                    At<f32>((void*)v7, 0x1378) = t176;  // warm 18
                    At<f32>((void*)v7, 0x1374) = t177;  // warm 18
                    u64 r21 = Fn_b5_PickTier37C(v7, a1);  // warm 18
                    u64 v184 = self->mUnk30;  // warm 18
                    u64 r22 = Fn_b5_PickTier28(v7, a1, (u8*)v184 + 0xF58);  // warm 18
                    f32 v185 = At<f32>((void*)r21, 0x0);  // warm 18
                    f32 v186 = At<f32>((void*)r21, 0x4);  // warm 18
                    f32 v187 = At<f32>((void*)r22, 0x0);  // warm 18
                    f32 v188 = At<f32>((void*)r22, 0x4);  // warm 18
                    f32 t178 = t143 * v188;  // warm 18
                    f32 v189 = At<f32>((void*)r22, 0x8);  // warm 18
                    f32 v190 = At<f32>((void*)r22, 0xC);  // warm 18
                    f32 t179 = __builtin_elementwise_fma(v186, t144, t178);  // warm 18
                    f32 v191 = At<f32>((void*)r21, 0x8);  // warm 18
                    f32 v192 = At<f32>((void*)r21, 0xC);  // warm 18
                    f32 t180 = t143 * v190;  // warm 18
                    f32 v193 = At<f32>((void*)r21, 0x10);  // warm 18
                    f32 v194 = At<f32>((void*)r21, 0x14);  // warm 18
                    f32 t181 = __builtin_elementwise_fma(v192, t144, t180);  // warm 18
                    f32 t182 = t143 * v187;  // warm 18
                    f32 t183 = __builtin_elementwise_fma(v185, t144, t182);  // warm 18
                    f32 t184 = t143 * v189;  // warm 18
                    f32 v195 = At<f32>((void*)r22, 0x10);  // warm 18
                    f32 v196 = At<f32>((void*)r22, 0x14);  // warm 18
                    f32 t185 = __builtin_elementwise_fma(v191, t144, t184);  // warm 18
                    f32 v197 = At<f32>((void*)r22, 0x20);  // warm 18
                    f32 v198 = At<f32>((void*)r22, 0x24);  // warm 18
                    u64 v199 = At<u64>(frame, 0x0);  // warm 18
                    f32 t186 = v195 - v193;  // warm 18
                    f32 t187 = v196 - v194;  // warm 18
                    f32 t188 = __builtin_elementwise_fma(t186, t143, v193);  // warm 18
                    f32 v200 = At<f32>((void*)r21, 0x18);  // warm 18
                    f32 v201 = At<f32>((void*)r21, 0x1C);  // warm 18
                    f32 t189 = __builtin_elementwise_fma(t187, t143, v194);  // warm 18
                    f32 v202 = At<f32>((void*)r22, 0x18);  // warm 18
                    f32 v203 = At<f32>((void*)r22, 0x1C);  // warm 18
                    f32 t190 = v202 - v200;  // warm 18
                    [[gnu::nodebug]] f32 t191 = __builtin_elementwise_fma(t190, t143, v200);  // warm 18
                    f32 t192 = v203 - v201;  // warm 18
                    [[gnu::nodebug]] f32 t193 = __builtin_elementwise_fma(t192, t143, v201);  // warm 18
                    f32 v204 = At<f32>((void*)r21, 0x20);  // warm 18
                    f32 v205 = At<f32>((void*)r21, 0x24);  // warm 18
                    At<f32>((void*)v7, 0x13A4) = t183;  // warm 18
                    u64 t194 = (u64)((u8*)v7) + 0x13D4ull;  // warm 18
                    At<u64>((void*)t194, 0x0) = v199;  // warm 18
                    u32 v206 = At<u32>(frame, 0x8);  // warm 18
                    At<f32>((void*)v7, 0x13A8) = t179;  // warm 18
                    At<u32>((void*)v7, 0x13CC) = v160;  // warm 18
                    At<f32>((void*)v7, 0x13AC) = t185;  // warm 18
                    At<f32>((void*)v7, 0x13B0) = t181;  // warm 18
                    At<f32>((void*)v7, 0x13B4) = t188;  // warm 18
                    At<f32>((void*)v7, 0x13B8) = t189;  // warm 18
                    At<u32>((void*)v7, 0x13D0) = t14;  // warm 18
                    f32 t195 = v198 - v205;  // warm 18
                    At<f32>((void*)v7, 0x13BC) = t191;  // warm 18
                    At<u32>((void*)v7, 0x13DC) = v206;  // warm 18
                    f32 t196 = v197 - v204;  // warm 18
                    f32 t197 = __builtin_elementwise_fma(t195, t143, v205);  // warm 18
                    At<f32>((void*)v7, 0x13C0) = t193;  // warm 18
                    f32 t198 = __builtin_elementwise_fma(t196, t143, v204);  // warm 18
                    At<f32>((void*)v7, 0x13C8) = t197;  // warm 18
                    At<f32>((void*)v7, 0x13C4) = t198;  // warm 18
                }
            }
        }
    }
}

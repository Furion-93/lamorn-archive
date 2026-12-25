// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/Heap.h"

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
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Result Fn_NodeMatrixA7714(u64, u32) __asm__("_Z15NodeMatrixA7714PKhj");

struct ObjC9A7CC {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    u8 mUnk24;  // 0x24
    u8 mPad25[0x3];
    u32 mUnk28;  // 0x28
};

u32 InitC9A7CC(ObjC9A7CC* self, u8* a1, u8* a2);

// 0x7100C9A7CC
u32 InitC9A7CC(ObjC9A7CC* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x30];
    u64 v0 = At<u64>(a1, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x20);
    u64 r0 = ((u64 (*)(void*))v1)(a1);
    u64 v2 = self->mUnk08;
    u64 v3 = At<u64>((void*)v2, 0x18);
    f32 m298;
    f32 m300;
    f32 m299;
    if (v3 != 0) {
        u64 v4 = At<u64>(a1, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x10);
        u64 r1 = ((u64 (*)(void*))v5)(a1);
        u32 v6 = At<u32>((void*)r0, 0xF8);
        f32 m294;
        f32 m296;
        f32 m295;
        if (v6 == 0) {
            u64 v7 = At<u64>((void*)r0, 0xD0);
            u64 v8 = (u64)(s32)At<u32>((void*)r0, 0xC8);
            u64 m9;
            u64 t3 = (u64)(v8 << 2);
            u8* e1 = (u8*)((u64)((u8*)v7 + (t3)));
            if ((u8*)v7 == e1) {
                u64 t0 = (u64)(v7 + (v8 << 2));
                u64 m0;
                if (v7 != t0) {
                    u64 v9 = At<u64>((void*)r0, 0xB0);  // cold
                    u64 t1 = (u64)(v7 - v7);  // cold
                    u64 t2 = (u64)(v9 + t1);  // cold
                    m0 = t2;  // cold
                } else {
                    m0 = (u64)(u64)G_71013CE3C0;
                }
                m9 = m0;
            } else {
                u64 m3;
                u8* l0 = (u8*)(v7);
                for (;;) {
                    u32 v10 = At<u32>(l0, 0x0);
                    if (v10 == 0xDF31EC16u) {
                        u64 t4 = (u64)(v7 + (v8 << 2));
                        if ((u64)l0 != t4) {
                            u64 v11 = At<u64>((void*)r0, 0xB0);
                            u64 t5 = (u64)((u64)l0 - v7);
                            u64 t6 = (u64)(v11 + t5);
                            m3 = t6;
                            break;
                        } else {
                            m3 = (u64)(u64)G_71013CE3C0;
                            break;
                        }
                    } else {
                        u8* nl0 = l0 + 0x4;
                        if (nl0 != e1) {
                            l0 = nl0;
                            continue;
                        } else {
                            m3 = (u64)(u64)G_71013CE3C0;
                            break;
                        }
                    }
                }
                m9 = m3;
            }
            u32 v12 = At<u32>((void*)m9, 0x0);
            f32 m107;
            f32 m109;
            f32 m108;
            f32 m102;
            f32 m104;
            f32 m103;
            EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)r1, v12, 0xDF31EC16u);
            if (!ent0) {
                u64 v18 = At<u64>((void*)r0, 0x38);
                f32 v19 = At<f32>((void*)v18, 0x3C);
                f32 v20 = At<f32>((void*)v18, 0x40);
                f32 v21 = At<f32>((void*)v18, 0x44);
                m102 = v19;
                m104 = v20;
                m103 = v21;
            } else {
                f32 m97;
                f32 m99;
                f32 m98;
                f32 m92;
                f32 m94;
                f32 m93;
                f32 m87;
                f32 m89;
                f32 m88;
                u64 v17 = (u64)ent0;
                u64 v38 = At<u64>((void*)v17, 0x148);
                f32 m82;
                f32 m84;
                f32 m83;
                if (v38 != 0) {
                    u64 v39 = At<u64>((void*)v38, 0x0);
                    u64 v40 = At<u64>((void*)v39, 0x90);
                    u64 r3 = ((u64 (*)(u64))v40)(v38);
                    f32 m77;
                    f32 m79;
                    f32 m78;
                    if (r3 == 0) {
                        u64 v41 = At<u64>((void*)r0, 0x38);
                        f32 v42 = At<f32>((void*)v41, 0x3C);
                        f32 v43 = At<f32>((void*)v41, 0x40);
                        f32 v44 = At<f32>((void*)v41, 0x44);
                        m77 = v42;
                        m79 = v43;
                        m78 = v44;
                    } else {
                        u64 v45 = At<u64>((void*)v2, 0x10);
                        if (v45 != 0) {
                            __atomic_add_fetch((u32*)((u8*)v45 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        }
                        u32 v46 = At<u32>((void*)v2, 0x18);
                        u32 m18;
                        if ((s32)v46 < (s32)0x1u) {
                            m18 = 0x811C9DC5;
                        } else {
                            u64 v47 = At<u64>((void*)v2, 0x8);
                            u32 m16;
                            u64 l2 = v47;
                            u64 l3 = 0x811C9DC5;
                            u64 l4 = (u64)v46;
                            for (;;) {
                                u32 v48 = (u32)At<u8>((void*)l2, 0x0);
                                u32 t16 = (u32)((u32)l4 - 0x1u);
                                u32 t17 = (u32)((u32)l3 ^ v48);
                                u32 t18 = (u32)(t17 * 0x1000193u);
                                if ((u32)l4 != 0x1u) {
                                    u64 nl2 = (u64)((u64)l2 + 0x1);
                                    u64 nl3 = (u64)t18;
                                    u64 nl4 = (u64)t16;
                                    l2 = nl2;
                                    l3 = nl3;
                                    l4 = nl4;
                                    continue;
                                } else {
                                    m16 = t18;
                                    break;
                                }
                            }
                            m18 = m16;
                        }
                        u64 v49 = At<u64>((void*)r3, 0x8);
                        u64 v50 = At<u64>((void*)v49, 0x18);
                        u64 v51 = At<u64>((void*)v50, 0x18);
                        u64 v52 = At<u64>((void*)v51, 0x8);
                        u32 v53 = (u32)At<u16>((void*)v52, 0x0);
                        u32 m51;
                        if ((u64)v53 == 0) {
                            u64 v54 = At<u64>((void*)v49, 0x28);
                            u32 m32;
                            if (v54 != 0) {
                                u64 v55 = At<u64>((void*)v54, 0x8);
                                u64 v56 = At<u64>((void*)v55, 0x8);
                                u32 v57 = (u32)At<u16>((void*)v56, 0x0);
                                u32 m27;
                                if ((u64)v57 == 0) {
                                    m27 = 0xFFFFFFFF;
                                } else {
                                    u32 m23;
                                    u64 l5 = (u64)v57;
                                    u64 l6 = (u64)((u64)v55 + 0x10);
                                    u64 l7 = (u64)((u64)v56 + 0x8);
                                    for (;;) {
                                        u32 v58 = At<u32>((void*)l7, 0x0);
                                        if (v58 == m18) {
                                            u32 v59 = At<u32>((void*)l6, 0x0);
                                            m23 = v59;
                                            break;
                                        } else {
                                            u64 t19 = (u64)(l5 - 0x1ull);
                                            if (l5 != 0x1ull) {
                                                u64 nl5 = t19;
                                                u64 nl6 = (u64)((u64)l6 + 0x4);
                                                u64 nl7 = (u64)((u64)l7 + 0x4);
                                                l5 = nl5;
                                                l6 = nl6;
                                                l7 = nl7;
                                                continue;
                                            } else {
                                                m23 = 0xFFFFFFFF;
                                                break;
                                            }
                                        }
                                    }
                                    m27 = m23;
                                }
                                m32 = m27;
                            } else {
                                m32 = 0xFFFFFFFF;
                            }
                            m51 = m32;
                        } else {
                            u32 m46;
                            u64 l8 = (u64)((u64)v52 + 0x8);
                            u64 l9 = (u64)v53;
                            u64 l10 = (u64)((u64)v51 + 0x10);
                            for (;;) {
                                u32 v60 = At<u32>((void*)l8, 0x0);
                                if (v60 == m18) {
                                    u32 v61 = At<u32>((void*)l10, 0x0);
                                    if ((u32)(v61 + 0x1u) == 0) {
                                        u64 v62 = At<u64>((void*)v49, 0x28);
                                        if (v62 != 0) {
                                            u64 v63 = At<u64>((void*)v62, 0x8);
                                            u64 v64 = At<u64>((void*)v63, 0x8);
                                            u32 v65 = (u32)At<u16>((void*)v64, 0x0);
                                            if ((u64)v65 == 0) {
                                                m46 = 0xFFFFFFFF;
                                                break;
                                            } else {
                                                u32 m37;
                                                u64 l11 = (u64)v65;
                                                u64 l12 = (u64)((u64)v63 + 0x10);
                                                u64 l13 = (u64)((u64)v64 + 0x8);
                                                for (;;) {
                                                    u32 v66 = At<u32>((void*)l13, 0x0);
                                                    if (v66 == m18) {
                                                        u32 v67 = At<u32>((void*)l12, 0x0);
                                                        m37 = v67;
                                                        break;
                                                    } else {
                                                        u64 t20 = (u64)(l11 - 0x1ull);
                                                        if (l11 != 0x1ull) {
                                                            u64 nl11 = t20;
                                                            u64 nl12 = (u64)((u64)l12 + 0x4);
                                                            u64 nl13 = (u64)((u64)l13 + 0x4);
                                                            l11 = nl11;
                                                            l12 = nl12;
                                                            l13 = nl13;
                                                            continue;
                                                        } else {
                                                            m37 = 0xFFFFFFFF;
                                                            break;
                                                        }
                                                    }
                                                }
                                                m46 = m37;
                                                break;
                                            }
                                        } else {
                                            m46 = 0xFFFFFFFF;
                                            break;
                                        }
                                    } else {
                                        m46 = v61;
                                        break;
                                    }
                                } else {
                                    u64 t21 = (u64)(l9 - 0x1ull);
                                    if (l9 != 0x1ull) {
                                        u64 nl8 = (u64)((u64)l8 + 0x4);
                                        u64 nl9 = t21;
                                        u64 nl10 = (u64)((u64)l10 + 0x4);
                                        l8 = nl8;
                                        l9 = nl9;
                                        l10 = nl10;
                                        continue;
                                    } else {
                                        u64 v68 = At<u64>((void*)v49, 0x28);
                                        if (v68 != 0) {
                                            u64 v69 = At<u64>((void*)v68, 0x8);
                                            u64 v70 = At<u64>((void*)v69, 0x8);
                                            u32 v71 = (u32)At<u16>((void*)v70, 0x0);
                                            if ((u64)v71 == 0) {
                                                m46 = 0xFFFFFFFF;
                                                break;
                                            } else {
                                                u32 m41;
                                                u64 l14 = (u64)v71;
                                                u64 l15 = (u64)((u64)v69 + 0x10);
                                                u64 l16 = (u64)((u64)v70 + 0x8);
                                                for (;;) {
                                                    u32 v72 = At<u32>((void*)l16, 0x0);
                                                    if (v72 == m18) {
                                                        u32 v73 = At<u32>((void*)l15, 0x0);
                                                        m41 = v73;
                                                        break;
                                                    } else {
                                                        u64 t22 = (u64)(l14 - 0x1ull);
                                                        if (l14 != 0x1ull) {
                                                            u64 nl14 = t22;
                                                            u64 nl15 = (u64)((u64)l15 + 0x4);
                                                            u64 nl16 = (u64)((u64)l16 + 0x4);
                                                            l14 = nl14;
                                                            l15 = nl15;
                                                            l16 = nl16;
                                                            continue;
                                                        } else {
                                                            m41 = 0xFFFFFFFF;
                                                            break;
                                                        }
                                                    }
                                                }
                                                m46 = m41;
                                                break;
                                            }
                                        } else {
                                            m46 = 0xFFFFFFFF;
                                            break;
                                        }
                                    }
                                }
                            }
                            m51 = m46;
                        }
                        if (v45 != 0) {
                            u32 m55;
                            u32 t23 = __atomic_fetch_sub((u32*)((u8*)v45 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m55 = (u32)(t23 != 0x1u);
                            if (!(m55 != 0)) {
                                HeapFree((void*)v45);
                            }
                        }
                        f32 m74;
                        f32 m76;
                        f32 m75;
                        if ((u32)(m51 + 0x1u) == 0) {
                            u64 v80 = At<u64>((void*)r0, 0x38);
                            f32 v81 = At<f32>((void*)v80, 0x3C);
                            f32 v82 = At<f32>((void*)v80, 0x40);
                            f32 v83 = At<f32>((void*)v80, 0x44);
                            m74 = v81;
                            m76 = v82;
                            m75 = v83;
                        } else {
                            new ((frame + 0x0)) Result(Fn_NodeMatrixA7714(r3, (u64)m51));
                            f32 v84 = At<f32>(frame, 0xC);
                            f32 v85 = At<f32>(frame, 0x1C);
                            f32 v86 = At<f32>(frame, 0x2C);
                            m74 = v84;
                            m76 = v85;
                            m75 = v86;
                        }
                        m77 = m74;
                        m79 = m76;
                        m78 = m75;
                    }
                    m82 = m77;
                    m84 = m79;
                    m83 = m78;
                } else {
                    u64 v87 = At<u64>((void*)r0, 0x38);
                    f32 v88 = At<f32>((void*)v87, 0x3C);
                    f32 v89 = At<f32>((void*)v87, 0x40);
                    f32 v90 = At<f32>((void*)v87, 0x44);
                    m82 = v88;
                    m84 = v89;
                    m83 = v90;
                }
                m87 = m82;
                m89 = m84;
                m88 = m83;
                m92 = m87;
                m94 = m89;
                m93 = m88;
                m97 = m92;
                m99 = m94;
                m98 = m93;
                m102 = m97;
                m104 = m99;
                m103 = m98;
            }
            m107 = m102;
            m109 = m104;
            m108 = m103;
            m294 = m107;
            m296 = m109;
            m295 = m108;
        } else {
            u64 v91 = At<u64>((void*)r0, 0x120);
            u64 v92 = At<u64>((void*)v91, 0x0);
            f32 m290;
            f32 m292;
            f32 m291;
            if (v92 == 0) {
                u64 v93 = At<u64>((void*)r0, 0xD0);
                u64 v94 = (u64)(s32)At<u32>((void*)r0, 0xC8);
                u64 m120;
                if ((u32)v94 == 0) {
                    u64 t32 = (u64)(v93 + (v94 << 2));
                    u64 m111;
                    if (v93 != t32) {
                        u64 v95 = At<u64>((void*)r0, 0xB0);
                        u64 t33 = (u64)(v93 - v93);
                        u64 t34 = (u64)(v95 + t33);
                        m111 = t34;
                    } else {
                        m111 = (u64)(u64)G_71013CE3C0;
                    }
                    m120 = m111;
                } else {
                    u64 t35 = (u64)(v94 << 2);
                    u64 m114;
                    u64 l17 = v93;
                    u64 l18 = t35;
                    for (;;) {
                        u32 v96 = At<u32>((void*)l17, 0x0);
                        if (v96 == 0xDF31EC16u) {
                            u64 t36 = (u64)&((f32*)(v93))[v94];
                            if (l17 != t36) {
                                u64 v97 = At<u64>((void*)r0, 0xB0);
                                u64 t37 = (u64)(l17 - v93);
                                u64 t38 = (u64)(v97 + t37);
                                m114 = t38;
                                break;
                            } else {
                                m114 = (u64)(u64)G_71013CE3C0;
                                break;
                            }
                        } else {
                            u64 t39 = (u64)(l18 - 0x4ull);
                            if (l18 != 0x4ull) {
                                u64 nl17 = (u64)((u64)l17 + 0x4);
                                u64 nl18 = t39;
                                l17 = nl17;
                                l18 = nl18;
                                continue;
                            } else {
                                m114 = (u64)(u64)G_71013CE3C0;
                                break;
                            }
                        }
                    }
                    m120 = m114;
                }
                u32 v98 = At<u32>((void*)m120, 0x0);
                f32 m218;
                f32 m220;
                f32 m219;
                f32 m213;
                f32 m215;
                f32 m214;
                EntityBase* ent1 = FindTypedEntityEven((EntityWorld*)r1, v98, 0xDF31EC16u);
                if (!ent1) {
                    u64 v104 = At<u64>((void*)r0, 0x38);
                    f32 v105 = At<f32>((void*)v104, 0x3C);
                    f32 v106 = At<f32>((void*)v104, 0x40);
                    f32 v107 = At<f32>((void*)v104, 0x44);
                    m213 = v105;
                    m215 = v106;
                    m214 = v107;
                } else {
                    f32 m208;
                    f32 m210;
                    f32 m209;
                    f32 m203;
                    f32 m205;
                    f32 m204;
                    f32 m198;
                    f32 m200;
                    f32 m199;
                    u64 v103 = (u64)ent1;
                    u64 v124 = At<u64>((void*)v103, 0x148);
                    f32 m193;
                    f32 m195;
                    f32 m194;
                    if (v124 != 0) {
                        u64 v125 = At<u64>((void*)v124, 0x0);
                        u64 v126 = At<u64>((void*)v125, 0x90);
                        u64 r7 = ((u64 (*)(u64))v126)(v124);
                        f32 m188;
                        f32 m190;
                        f32 m189;
                        if (r7 == 0) {
                            u64 v127 = At<u64>((void*)r0, 0x38);
                            f32 v128 = At<f32>((void*)v127, 0x3C);
                            f32 v129 = At<f32>((void*)v127, 0x40);
                            f32 v130 = At<f32>((void*)v127, 0x44);
                            m188 = v128;
                            m190 = v129;
                            m189 = v130;
                        } else {
                            u64 v131 = At<u64>((void*)v2, 0x10);
                            if (v131 != 0) {
                                __atomic_add_fetch((u32*)((u8*)v131 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            }
                            u32 v132 = At<u32>((void*)v2, 0x18);
                            u32 m129;
                            if ((s32)v132 < (s32)0x1u) {
                                m129 = 0x811C9DC5;
                            } else {
                                u64 v133 = At<u64>((void*)v2, 0x8);
                                u32 m127;
                                u64 l19 = v133;
                                u64 l20 = 0x811C9DC5;
                                u64 l21 = (u64)v132;
                                for (;;) {
                                    u32 v134 = (u32)At<u8>((void*)l19, 0x0);
                                    u32 t48 = (u32)((u32)l21 - 0x1u);
                                    u32 t49 = (u32)((u32)l20 ^ v134);
                                    u32 t50 = (u32)(t49 * 0x1000193u);
                                    if ((u32)l21 != 0x1u) {
                                        u64 nl19 = (u64)((u64)l19 + 0x1);
                                        u64 nl20 = (u64)t50;
                                        u64 nl21 = (u64)t48;
                                        l19 = nl19;
                                        l20 = nl20;
                                        l21 = nl21;
                                        continue;
                                    } else {
                                        m127 = t50;
                                        break;
                                    }
                                }
                                m129 = m127;
                            }
                            u64 v135 = At<u64>((void*)r7, 0x8);
                            u64 v136 = At<u64>((void*)v135, 0x18);
                            u64 v137 = At<u64>((void*)v136, 0x18);
                            u64 v138 = At<u64>((void*)v137, 0x8);
                            u32 v139 = (u32)At<u16>((void*)v138, 0x0);
                            u32 m162;
                            if ((u64)v139 == 0) {
                                u64 v140 = At<u64>((void*)v135, 0x28);
                                u32 m143;
                                if (v140 != 0) {
                                    u64 v141 = At<u64>((void*)v140, 0x8);
                                    u64 v142 = At<u64>((void*)v141, 0x8);
                                    u32 v143 = (u32)At<u16>((void*)v142, 0x0);
                                    u32 m138;
                                    if ((u64)v143 == 0) {
                                        m138 = 0xFFFFFFFF;
                                    } else {
                                        u32 m134;
                                        u64 l22 = (u64)v143;
                                        u64 l23 = (u64)((u64)v141 + 0x10);
                                        u64 l24 = (u64)((u64)v142 + 0x8);
                                        for (;;) {
                                            u32 v144 = At<u32>((void*)l24, 0x0);
                                            if (v144 == m129) {
                                                u32 v145 = At<u32>((void*)l23, 0x0);
                                                m134 = v145;
                                                break;
                                            } else {
                                                u64 t51 = (u64)(l22 - 0x1ull);
                                                if (l22 != 0x1ull) {
                                                    u64 nl22 = t51;
                                                    u64 nl23 = (u64)((u64)l23 + 0x4);
                                                    u64 nl24 = (u64)((u64)l24 + 0x4);
                                                    l22 = nl22;
                                                    l23 = nl23;
                                                    l24 = nl24;
                                                    continue;
                                                } else {
                                                    m134 = 0xFFFFFFFF;
                                                    break;
                                                }
                                            }
                                        }
                                        m138 = m134;
                                    }
                                    m143 = m138;
                                } else {
                                    m143 = 0xFFFFFFFF;
                                }
                                m162 = m143;
                            } else {
                                u32 m157;
                                u64 l25 = (u64)((u64)v138 + 0x8);
                                u64 l26 = (u64)v139;
                                u64 l27 = (u64)((u64)v137 + 0x10);
                                for (;;) {
                                    u32 v146 = At<u32>((void*)l25, 0x0);
                                    if (v146 == m129) {
                                        u32 v147 = At<u32>((void*)l27, 0x0);
                                        if ((u32)(v147 + 0x1u) == 0) {
                                            u64 v148 = At<u64>((void*)v135, 0x28);
                                            if (v148 != 0) {
                                                u64 v149 = At<u64>((void*)v148, 0x8);
                                                u64 v150 = At<u64>((void*)v149, 0x8);
                                                u32 v151 = (u32)At<u16>((void*)v150, 0x0);
                                                if ((u64)v151 == 0) {
                                                    m157 = 0xFFFFFFFF;
                                                    break;
                                                } else {
                                                    u32 m148;
                                                    u64 l28 = (u64)v151;
                                                    u64 l29 = (u64)((u64)v149 + 0x10);
                                                    u64 l30 = (u64)((u64)v150 + 0x8);
                                                    for (;;) {
                                                        u32 v152 = At<u32>((void*)l30, 0x0);
                                                        if (v152 == m129) {
                                                            u32 v153 = At<u32>((void*)l29, 0x0);
                                                            m148 = v153;
                                                            break;
                                                        } else {
                                                            u64 t52 = (u64)(l28 - 0x1ull);
                                                            if (l28 != 0x1ull) {
                                                                u64 nl28 = t52;
                                                                u64 nl29 = (u64)((u64)l29 + 0x4);
                                                                u64 nl30 = (u64)((u64)l30 + 0x4);
                                                                l28 = nl28;
                                                                l29 = nl29;
                                                                l30 = nl30;
                                                                continue;
                                                            } else {
                                                                m148 = 0xFFFFFFFF;
                                                                break;
                                                            }
                                                        }
                                                    }
                                                    m157 = m148;
                                                    break;
                                                }
                                            } else {
                                                m157 = 0xFFFFFFFF;
                                                break;
                                            }
                                        } else {
                                            m157 = v147;
                                            break;
                                        }
                                    } else {
                                        u64 t53 = (u64)(l26 - 0x1ull);
                                        if (l26 != 0x1ull) {
                                            u64 nl25 = (u64)((u64)l25 + 0x4);
                                            u64 nl26 = t53;
                                            u64 nl27 = (u64)((u64)l27 + 0x4);
                                            l25 = nl25;
                                            l26 = nl26;
                                            l27 = nl27;
                                            continue;
                                        } else {
                                            u64 v154 = At<u64>((void*)v135, 0x28);
                                            if (v154 != 0) {
                                                u64 v155 = At<u64>((void*)v154, 0x8);
                                                u64 v156 = At<u64>((void*)v155, 0x8);
                                                u32 v157 = (u32)At<u16>((void*)v156, 0x0);
                                                if ((u64)v157 == 0) {
                                                    m157 = 0xFFFFFFFF;
                                                    break;
                                                } else {
                                                    u32 m152;
                                                    u64 l31 = (u64)v157;
                                                    u64 l32 = (u64)((u64)v155 + 0x10);
                                                    u64 l33 = (u64)((u64)v156 + 0x8);
                                                    for (;;) {
                                                        u32 v158 = At<u32>((void*)l33, 0x0);
                                                        if (v158 == m129) {
                                                            u32 v159 = At<u32>((void*)l32, 0x0);
                                                            m152 = v159;
                                                            break;
                                                        } else {
                                                            u64 t54 = (u64)(l31 - 0x1ull);
                                                            if (l31 != 0x1ull) {
                                                                u64 nl31 = t54;
                                                                u64 nl32 = (u64)((u64)l32 + 0x4);
                                                                u64 nl33 = (u64)((u64)l33 + 0x4);
                                                                l31 = nl31;
                                                                l32 = nl32;
                                                                l33 = nl33;
                                                                continue;
                                                            } else {
                                                                m152 = 0xFFFFFFFF;
                                                                break;
                                                            }
                                                        }
                                                    }
                                                    m157 = m152;
                                                    break;
                                                }
                                            } else {
                                                m157 = 0xFFFFFFFF;
                                                break;
                                            }
                                        }
                                    }
                                }
                                m162 = m157;
                            }
                            if (v131 != 0) {
                                u32 m166;
                                u32 t55 = __atomic_fetch_sub((u32*)((u8*)v131 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m166 = (u32)(t55 != 0x1u);
                                if (!(m166 != 0)) {
                                    HeapFree((void*)v131);
                                }
                            }
                            f32 m185;
                            f32 m187;
                            f32 m186;
                            if ((u32)(m162 + 0x1u) == 0) {
                                u64 v166 = At<u64>((void*)r0, 0x38);
                                f32 v167 = At<f32>((void*)v166, 0x3C);
                                f32 v168 = At<f32>((void*)v166, 0x40);
                                f32 v169 = At<f32>((void*)v166, 0x44);
                                m185 = v167;
                                m187 = v168;
                                m186 = v169;
                            } else {
                                new ((frame + 0x0)) Result(Fn_NodeMatrixA7714(r7, (u64)m162));
                                f32 v170 = At<f32>(frame, 0xC);
                                f32 v171 = At<f32>(frame, 0x1C);
                                f32 v172 = At<f32>(frame, 0x2C);
                                m185 = v170;
                                m187 = v171;
                                m186 = v172;
                            }
                            m188 = m185;
                            m190 = m187;
                            m189 = m186;
                        }
                        m193 = m188;
                        m195 = m190;
                        m194 = m189;
                    } else {
                        u64 v173 = At<u64>((void*)r0, 0x38);
                        f32 v174 = At<f32>((void*)v173, 0x3C);
                        f32 v175 = At<f32>((void*)v173, 0x40);
                        f32 v176 = At<f32>((void*)v173, 0x44);
                        m193 = v174;
                        m195 = v175;
                        m194 = v176;
                    }
                    m198 = m193;
                    m200 = m195;
                    m199 = m194;
                    m203 = m198;
                    m205 = m200;
                    m204 = m199;
                    m208 = m203;
                    m210 = m205;
                    m209 = m204;
                    m213 = m208;
                    m215 = m210;
                    m214 = m209;
                }
                m218 = m213;
                m220 = m215;
                m219 = m214;
                m290 = m218;
                m292 = m220;
                m291 = m219;
            } else {
                u64 v177 = At<u64>((void*)v92, 0x0);
                u64 v178 = At<u64>((void*)v177, 0x90);
                u64 r10 = ((u64 (*)(u64))v178)(v92);
                f32 m286;
                f32 m288;
                f32 m287;
                if (r10 == 0) {
                    u64 v179 = At<u64>((void*)r0, 0x38);
                    f32 v180 = At<f32>((void*)v179, 0x3C);
                    f32 v181 = At<f32>((void*)v179, 0x40);
                    f32 v182 = At<f32>((void*)v179, 0x44);
                    m286 = v180;
                    m288 = v181;
                    m287 = v182;
                } else {
                    u64 v183 = At<u64>((void*)v2, 0x10);
                    if (v183 != 0) {
                        __atomic_add_fetch((u32*)((u8*)v183 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    }
                    u32 v184 = At<u32>((void*)v2, 0x18);
                    u32 m227;
                    if ((s32)v184 < (s32)0x1u) {
                        m227 = 0x811C9DC5;
                    } else {
                        u64 v185 = At<u64>((void*)v2, 0x8);
                        u32 m225;
                        u64 l34 = v185;
                        u64 l35 = 0x811C9DC5;
                        u64 l36 = (u64)v184;
                        for (;;) {
                            u32 v186 = (u32)At<u8>((void*)l34, 0x0);
                            u32 t68 = (u32)((u32)l36 - 0x1u);
                            u32 t69 = (u32)((u32)l35 ^ v186);
                            u32 t70 = (u32)(t69 * 0x1000193u);
                            if ((u32)l36 != 0x1u) {
                                u64 nl34 = (u64)((u64)l34 + 0x1);
                                u64 nl35 = (u64)t70;
                                u64 nl36 = (u64)t68;
                                l34 = nl34;
                                l35 = nl35;
                                l36 = nl36;
                                continue;
                            } else {
                                m225 = t70;
                                break;
                            }
                        }
                        m227 = m225;
                    }
                    u64 v187 = At<u64>((void*)r10, 0x8);
                    u64 v188 = At<u64>((void*)v187, 0x18);
                    u64 v189 = At<u64>((void*)v188, 0x18);
                    u64 v190 = At<u64>((void*)v189, 0x8);
                    u32 v191 = (u32)At<u16>((void*)v190, 0x0);
                    u32 m260;
                    if ((u64)v191 == 0) {
                        u64 v192 = At<u64>((void*)v187, 0x28);
                        u32 m241;
                        if (v192 != 0) {
                            u64 v193 = At<u64>((void*)v192, 0x8);
                            u64 v194 = At<u64>((void*)v193, 0x8);
                            u32 v195 = (u32)At<u16>((void*)v194, 0x0);
                            u32 m236;
                            if ((u64)v195 == 0) {
                                m236 = 0xFFFFFFFF;
                            } else {
                                u32 m232;
                                u64 l37 = (u64)v195;
                                u64 l38 = (u64)((u64)v193 + 0x10);
                                u64 l39 = (u64)((u64)v194 + 0x8);
                                for (;;) {
                                    u32 v196 = At<u32>((void*)l39, 0x0);
                                    if (v196 == m227) {
                                        u32 v197 = At<u32>((void*)l38, 0x0);
                                        m232 = v197;
                                        break;
                                    } else {
                                        u64 t71 = (u64)(l37 - 0x1ull);
                                        if (l37 != 0x1ull) {
                                            u64 nl37 = t71;
                                            u64 nl38 = (u64)((u64)l38 + 0x4);
                                            u64 nl39 = (u64)((u64)l39 + 0x4);
                                            l37 = nl37;
                                            l38 = nl38;
                                            l39 = nl39;
                                            continue;
                                        } else {
                                            m232 = 0xFFFFFFFF;
                                            break;
                                        }
                                    }
                                }
                                m236 = m232;
                            }
                            m241 = m236;
                        } else {
                            m241 = 0xFFFFFFFF;
                        }
                        m260 = m241;
                    } else {
                        u32 m255;
                        u64 l40 = (u64)((u64)v190 + 0x8);
                        u64 l41 = (u64)v191;
                        u64 l42 = (u64)((u64)v189 + 0x10);
                        for (;;) {
                            u32 v198 = At<u32>((void*)l40, 0x0);
                            if (v198 == m227) {
                                u32 v199 = At<u32>((void*)l42, 0x0);
                                if ((u32)(v199 + 0x1u) == 0) {
                                    u64 v200 = At<u64>((void*)v187, 0x28);
                                    if (v200 != 0) {
                                        u64 v201 = At<u64>((void*)v200, 0x8);
                                        u64 v202 = At<u64>((void*)v201, 0x8);
                                        u32 v203 = (u32)At<u16>((void*)v202, 0x0);
                                        if ((u64)v203 == 0) {
                                            m255 = 0xFFFFFFFF;
                                            break;
                                        } else {
                                            u32 m246;
                                            u64 l43 = (u64)v203;
                                            u64 l44 = (u64)((u64)v201 + 0x10);
                                            u64 l45 = (u64)((u64)v202 + 0x8);
                                            for (;;) {
                                                u32 v204 = At<u32>((void*)l45, 0x0);
                                                if (v204 == m227) {
                                                    u32 v205 = At<u32>((void*)l44, 0x0);
                                                    m246 = v205;
                                                    break;
                                                } else {
                                                    u64 t72 = (u64)(l43 - 0x1ull);
                                                    if (l43 != 0x1ull) {
                                                        u64 nl43 = t72;
                                                        u64 nl44 = (u64)((u64)l44 + 0x4);
                                                        u64 nl45 = (u64)((u64)l45 + 0x4);
                                                        l43 = nl43;
                                                        l44 = nl44;
                                                        l45 = nl45;
                                                        continue;
                                                    } else {
                                                        m246 = 0xFFFFFFFF;
                                                        break;
                                                    }
                                                }
                                            }
                                            m255 = m246;
                                            break;
                                        }
                                    } else {
                                        m255 = 0xFFFFFFFF;
                                        break;
                                    }
                                } else {
                                    m255 = v199;
                                    break;
                                }
                            } else {
                                u64 t73 = (u64)(l41 - 0x1ull);
                                if (l41 != 0x1ull) {
                                    u64 nl40 = (u64)((u64)l40 + 0x4);
                                    u64 nl41 = t73;
                                    u64 nl42 = (u64)((u64)l42 + 0x4);
                                    l40 = nl40;
                                    l41 = nl41;
                                    l42 = nl42;
                                    continue;
                                } else {
                                    u64 v206 = At<u64>((void*)v187, 0x28);
                                    if (v206 != 0) {
                                        u64 v207 = At<u64>((void*)v206, 0x8);
                                        u64 v208 = At<u64>((void*)v207, 0x8);
                                        u32 v209 = (u32)At<u16>((void*)v208, 0x0);
                                        if ((u64)v209 == 0) {
                                            m255 = 0xFFFFFFFF;
                                            break;
                                        } else {
                                            u32 m250;
                                            u64 l46 = (u64)v209;
                                            u64 l47 = (u64)((u64)v207 + 0x10);
                                            u64 l48 = (u64)((u64)v208 + 0x8);
                                            for (;;) {
                                                u32 v210 = At<u32>((void*)l48, 0x0);
                                                if (v210 == m227) {
                                                    u32 v211 = At<u32>((void*)l47, 0x0);
                                                    m250 = v211;
                                                    break;
                                                } else {
                                                    u64 t74 = (u64)(l46 - 0x1ull);
                                                    if (l46 != 0x1ull) {
                                                        u64 nl46 = t74;
                                                        u64 nl47 = (u64)((u64)l47 + 0x4);
                                                        u64 nl48 = (u64)((u64)l48 + 0x4);
                                                        l46 = nl46;
                                                        l47 = nl47;
                                                        l48 = nl48;
                                                        continue;
                                                    } else {
                                                        m250 = 0xFFFFFFFF;
                                                        break;
                                                    }
                                                }
                                            }
                                            m255 = m250;
                                            break;
                                        }
                                    } else {
                                        m255 = 0xFFFFFFFF;
                                        break;
                                    }
                                }
                            }
                        }
                        m260 = m255;
                    }
                    if (v183 != 0) {
                        u32 m264;
                        u32 t75 = __atomic_fetch_sub((u32*)((u8*)v183 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m264 = (u32)(t75 != 0x1u);
                        if (!(m264 != 0)) {
                            HeapFree((void*)v183);
                        }
                    }
                    f32 m283;
                    f32 m285;
                    f32 m284;
                    if ((u32)(m260 + 0x1u) == 0) {
                        u64 v218 = At<u64>((void*)r0, 0x38);
                        f32 v219 = At<f32>((void*)v218, 0x3C);
                        f32 v220 = At<f32>((void*)v218, 0x40);
                        f32 v221 = At<f32>((void*)v218, 0x44);
                        m283 = v219;
                        m285 = v220;
                        m284 = v221;
                    } else {
                        new ((frame + 0x0)) Result(Fn_NodeMatrixA7714(r10, (u64)m260));
                        f32 v222 = At<f32>(frame, 0xC);
                        f32 v223 = At<f32>(frame, 0x1C);
                        f32 v224 = At<f32>(frame, 0x2C);
                        m283 = v222;
                        m285 = v223;
                        m284 = v224;
                    }
                    m286 = m283;
                    m288 = m285;
                    m287 = m284;
                }
                m290 = m286;
                m292 = m288;
                m291 = m287;
            }
            m294 = m290;
            m296 = m292;
            m295 = m291;
        }
        m298 = m294;
        m300 = m296;
        m299 = m295;
    } else {
        u64 v225 = At<u64>((void*)r0, 0x38);
        f32 v226 = At<f32>((void*)v225, 0x3C);
        f32 v227 = At<f32>((void*)v225, 0x40);
        f32 v228 = At<f32>((void*)v225, 0x44);
        m298 = v226;
        m300 = v227;
        m299 = v228;
    }
    u64 v229 = At<u64>(a1, 0x0);
    u64 v230 = At<u64>((void*)v229, 0x28);
    f32 r13 = ((f32 (*)(void*, u32))v230)(a1, 0x0);
    u32 v231 = (u32)self->mUnk24;
    u32 t84 = (u32)((v231 != 0x0u) ? 1 : 0);
    u32 m322;
    if (v231 == 0) {
        self->mUnk18 = m298;
        self->mUnk1C = m300;
        self->mUnk20 = m299;
        self->mUnk24 = 0x1;
        m322 = t84;
    } else {
        f32 t85 = __builtin_fabsf(r13);
        f32 v232 = G_71013BEEAC;
        u32 m315;
        if (t85 < v232) {
            self->mUnk18 = m298;
            self->mUnk1C = m300;
            self->mUnk20 = m299;
            m315 = 0x0;
        } else {
            u32 v233 = self->mUnk28;
            u32 v234 = At<u32>((void*)r0, 0x18);
            u32 m308;
            if (v233 != v234) {
                self->mUnk18 = m298;
                self->mUnk1C = m300;
                self->mUnk20 = m299;
                m308 = 0x0;
            } else {
                f32 v235 = self->mUnk18;
                f32 v236 = self->mUnk1C;
                f32 v237 = self->mUnk20;
                f32 t86 = 1.0f / r13;
                f32 t87 = m300 - v236;
                f32 t88 = m298 - v235;
                f32 t89 = m299 - v237;
                f32 t90 = t86 * t88;
                f32 t91 = t86 * t87;
                f32 t92 = t86 * t89;
                At<f32>(a2, 0x0) = t90;
                At<f32>(a2, 0x4) = t91;
                At<f32>(a2, 0x8) = t92;
                u64 v238 = self->mUnk08;
                f32 v239 = At<f32>((void*)v238, 0x20);
                At<f32>(a2, 0xC) = v239;
                self->mUnk18 = m298;
                self->mUnk1C = m300;
                self->mUnk20 = m299;
                u32 v240 = (u32)self->mUnk24;
                u32 m302;
                if (v240 != 0) {
                    m302 = 0x1;
                } else {
                    self->mUnk24 = 0x1;
                    m302 = t84;
                }
                m308 = m302;
            }
            m315 = m308;
        }
        m322 = m315;
    }
    u32 v241 = At<u32>((void*)r0, 0x18);
    self->mUnk28 = v241;
    return m322;
}

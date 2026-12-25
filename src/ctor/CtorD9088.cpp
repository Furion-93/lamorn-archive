// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
// Generated (TAILS=2 NODUP SPPHI JUNK UNDEF UNDEFJ); the return type is the tree iterator {node, tree}. Status M:
// equiv REAL-EQUAL with tools/synth/FindPairD9088.py (--native 0x7100240100), 100 % / 99 %.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_GetD9570(void*, void*, void*, u64, u64, u64) __asm__("_Z8GetD9570P8ObjD9570PhS1_");
u64 Fn_RBTreeNext(void*, u64, u64, u64, u64, u64) __asm__("_Z10RBTreeNextP12RBTreeAnchorP6RBNode");

struct ObjD9088 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x4];
    u64 mUnk40;  // 0x40
};

// a tree iterator: the node (0 = not found) and the tree
struct IterD9088 {
    u64 mNode;
    void* mTree;
};

IterD9088 Fn_71000D9088(ObjD9088* self, u8* a1, f32 f0) __asm__("Fn_71000D9088");

// 0x71000D9088
IterD9088 Fn_71000D9088(ObjD9088* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x10];
    u64 v0 = self->mUnk30;
    void* m53;
    u32 m60;
    void* m64;
    u64 m63;
    u64 m76;
    void* m62;
    void* m80;
    u64 m92;
    u64 m70;
    u64 m86;
    u64 m79;
    void* m78;
    u32 m75;
    u32 m91;
    u32 m113;
    u64 m114;
    u64 m102;
    u64 m52;
    u64 m61;
    u64 m77;
    u64 m98;
    u64 m55;
    u64 m67;
    u64 m83;
    u64 m105;
    u64 m71;
    u64 m87;
    u64 m109;
    u64 m117;
    u64 m124;
    u64 m125;
    u64 m128;
    u64 m108;
    u64 m122;
    u64 m133;
    u64 m135;
    u64 m136;
    void* m68;
    void* m84;
    void* m106;
    void* m120;
    void* m131;
    void* m146;
    u64 m119;
    u64 m130;
    u64 m145;
    u64 m153;
    u64 m56;
    u64 m69;
    u64 m85;
    u64 m107;
    u64 m121;
    u64 m132;
    u64 m147;
    u64 m155;
    u64 m123;
    u64 m134;
    u64 m149;
    u64 m157;
    void* m154;
    u64 m148;
    u64 m156;
    u64 m174;
    u64 m163;
    u64 m170;
    void* m183;
    u64 m182;
    u64 m191;
    u64 m190;
    void* m195;
    u64 m203;
    u64 m173;
    u64 m188;
    u64 m200;
    u64 m194;
    u64 m202;
    u64 m213;
    u64 m219;
    void* m171;
    void* m186;
    void* m198;
    void* m215;
    void* m227;
    u64 m185;
    u64 m197;
    u64 m214;
    u64 m226;
    u64 m235;
    u64 m241;
    u64 m172;
    u64 m187;
    u64 m199;
    u64 m216;
    u64 m228;
    u64 m243;
    void* m189;
    void* m201;
    void* m218;
    void* m230;
    void* m245;
    void* m242;
    u64 m217;
    u64 m229;
    u64 m244;
    u64 m254;
    if (v0 == 0) {
        m53 = a1;
        m60 = 0x1;
        m52 = (u64)(u64)self;
        m55 = 0x0;
        m56 = 0x0;
        goto tail0;
    }
    {
        u32 v1 = At<u32>(a1, 0x0);
        u32 v2 = At<u32>(a1, 0x4);
        u32 v3 = (u32)At<u16>(a1, 0x8);
        u32 v4 = (u32)At<u16>(a1, 0xA);
        u32 v5 = (u32)At<u8>(a1, 0xC);
        u32 v6 = (u32)At<u8>(a1, 0xD);
        u32 v7 = (u32)At<u8>(a1, 0xE);
        u32 v8 = (u32)At<u8>(a1, 0xF);
        u32 v9 = (u32)At<u8>(a1, 0x10);
        u32 v10 = (u32)At<u8>(a1, 0x11);
        u32 v11 = (u32)At<u8>(a1, 0x12);
        u32 v12 = (u32)At<u8>(a1, 0x13);
        u64 m13;
        u64 l0 = 0x0;
        u64 l1 = v0;
        for (;;) {
            u64 v13 = At<u64>((void*)l1, 0x1C);
            u32 v14 = At<u32>((void*)v13, 0x8);
            u32 m4;
            u64 m10;
            u64 m9;
            if (v14 != v1) {
                m4 = (u32)(v14 < v1);
                goto tail16;
            } else {
                u32 v15 = At<u32>((void*)v13, 0xC);
                if (v15 != v2) {
                    m4 = (u32)(v15 < v2);
                    goto tail16;
                } else {
                    u32 v16 = (u32)At<u16>((void*)v13, 0x10);
                    if (v16 != v3) {
                        m4 = (u32)(v16 < v3);
                        goto tail16;
                    } else {
                        u32 v17 = (u32)At<u16>((void*)v13, 0x12);
                        if (v17 == v4) {
                            u32 v18 = (u32)At<u8>((void*)v13, 0x14);
                            u32 m1;
                            u32 m2;
                            if (v18 < v5) {
                                goto tail20;  // cold
                            } else {
                                if (v18 > v5) {
                                    goto tail17;
                                } else {
                                    u32 v19 = (u32)At<u8>((void*)v13, 0x15);
                                    if (v19 < v6) {
                                        goto tail20;  // cold
                                    } else {
                                        if (v19 > v6) {
                                            goto tail17;
                                        } else {
                                            u32 v20 = (u32)At<u8>((void*)v13, 0x16);
                                            if (v20 < v7) {
                                                goto tail20;  // cold
                                            } else {
                                                if (v20 > v7) {
                                                    goto tail17;
                                                } else {
                                                    u32 v21 = (u32)At<u8>((void*)v13, 0x17);
                                                    if (v21 < v8) {
                                                        goto tail20;  // cold
                                                    } else {
                                                        if (v21 > v8) {
                                                            goto tail17;
                                                        } else {
                                                            u32 v22 = (u32)At<u8>((void*)v13, 0x18);
                                                            if (v22 < v9) {
                                                                goto tail20;  // cold
                                                            } else {
                                                                if (v22 > v9) {
                                                                    goto tail17;
                                                                } else {
                                                                    u32 v23 = (u32)At<u8>((void*)v13, 0x19);
                                                                    if (v23 < v10) {
                                                                        goto tail20;  // cold
                                                                    } else {
                                                                        if (v23 > v10) {
                                                                            goto tail17;
                                                                        } else {
                                                                            u32 v24 = (u32)At<u8>((void*)v13, 0x1A);
                                                                            if (v24 < v11) {
                                                                                goto tail20;  // cold
                                                                            } else {
                                                                                if (v24 > v11) {
                                                                                    goto tail17;
                                                                                } else {
                                                                                    u32 v25 = (u32)At<u8>((void*)v13, 0x1B);
                                                                                    u32 t0 = (u32)((v25 < v12) ? 1 : 0);
                                                                                    u32 t1 = (u32)((v25 != v12) ? 1 : 0);
                                                                                    m1 = t1;
                                                                                    m2 = t0;
                                                                                    goto tail21;
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            tail20:;
                            {
                                m1 = 0x1;
                                m2 = 0x1;
                                goto tail21;
                            }
                            tail21:;
                            {
                                if (m1 == 0) {
                                    goto tail17;
                                } else {
                                    if (m2 == 0) {
                                        goto tail17;
                                    } else {
                                        goto tail18;
                                    }
                                }
                            }
                        } else {
                            m4 = (u32)(v17 < v4);
                            goto tail16;
                        }
                    }
                }
            }
            tail16:;
            {
                if (m4 != 0) {
                    goto tail18;
                } else {
                    goto tail17;
                }
            }
            tail17:;
            {
                m10 = l1;
                m9 = l1;
                goto tail26;
            }
            tail18:;
            {
                m10 = (u64)((u64)l1 + 0x8);
                m9 = l0;
                goto tail26;
            }
            tail26:;
            u64 v26 = At<u64>((void*)m10, 0x0);
            if (v26 != 0) {
                u64 nl0 = m9;
                u64 nl1 = v26;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m13 = m9;
                break;
            }
        }
        u64 m30;
        u64 l2 = 0x0;
        u64 l3 = v0;
        for (;;) {
            u64 v27 = At<u64>((void*)l3, 0x1C);
            u32 v28 = At<u32>((void*)v27, 0x8);
            u32 m21;
            u64 m29;
            u64 m26;
            if (v1 != v28) {
                m21 = (u32)(v1 >= v28);
                goto tail27;
            } else {
                u32 v29 = At<u32>((void*)v27, 0xC);
                if (v2 != v29) {
                    m21 = (u32)(v2 >= v29);
                    goto tail27;
                } else {
                    u32 v30 = (u32)At<u16>((void*)v27, 0x10);
                    if (v3 != v30) {
                        m21 = (u32)(v3 >= v30);
                        goto tail27;
                    } else {
                        u32 v31 = (u32)At<u16>((void*)v27, 0x12);
                        if (v4 == v31) {
                            u32 v32 = (u32)At<u8>((void*)v27, 0x14);
                            u32 m18;
                            u32 m19;
                            if (v5 < v32) {
                                goto tail31;  // cold
                            } else {
                                if (v5 > v32) {
                                    goto tail29;
                                } else {
                                    u32 v33 = (u32)At<u8>((void*)v27, 0x15);
                                    if (v6 < v33) {
                                        goto tail31;  // cold
                                    } else {
                                        if (v6 > v33) {
                                            goto tail29;
                                        } else {
                                            u32 v34 = (u32)At<u8>((void*)v27, 0x16);
                                            if (v7 < v34) {
                                                goto tail31;  // cold
                                            } else {
                                                if (v7 > v34) {
                                                    goto tail29;
                                                } else {
                                                    u32 v35 = (u32)At<u8>((void*)v27, 0x17);
                                                    if (v8 < v35) {
                                                        goto tail31;  // cold
                                                    } else {
                                                        if (v8 > v35) {
                                                            goto tail29;
                                                        } else {
                                                            u32 v36 = (u32)At<u8>((void*)v27, 0x18);
                                                            if (v9 < v36) {
                                                                goto tail31;  // cold
                                                            } else {
                                                                if (v9 > v36) {
                                                                    goto tail29;
                                                                } else {
                                                                    u32 v37 = (u32)At<u8>((void*)v27, 0x19);
                                                                    if (v10 < v37) {
                                                                        goto tail31;  // cold
                                                                    } else {
                                                                        if (v10 > v37) {
                                                                            goto tail29;
                                                                        } else {
                                                                            u32 v38 = (u32)At<u8>((void*)v27, 0x1A);
                                                                            if (v11 < v38) {
                                                                                goto tail31;  // cold
                                                                            } else {
                                                                                if (v11 > v38) {
                                                                                    goto tail29;
                                                                                } else {
                                                                                    u32 v39 = (u32)At<u8>((void*)v27, 0x1B);
                                                                                    u32 t2 = (u32)((v12 < v39) ? 1 : 0);
                                                                                    u32 t3 = (u32)((v12 != v39) ? 1 : 0);
                                                                                    m18 = t3;
                                                                                    m19 = t2;
                                                                                    goto tail32;
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            tail31:;
                            {
                                m18 = 0x1;
                                m19 = 0x1;
                                goto tail32;
                            }
                            tail32:;
                            {
                                if (m18 == 0) {
                                    goto tail29;
                                } else {
                                    if (((m19 >> 0) & 1) != 0) {
                                        goto tail28;
                                    } else {
                                        goto tail29;
                                    }
                                }
                            }
                        } else {
                            m21 = (u32)(v4 >= v31);
                            goto tail27;
                        }
                    }
                }
            }
            tail27:;
            {
                if (m21 != 0) {
                    goto tail29;
                } else {
                    goto tail28;
                }
            }
            tail28:;
            {
                m29 = l3;
                m26 = l3;
                goto tail37;
            }
            tail29:;
            {
                m29 = (u64)((u64)l3 + 0x8);
                m26 = l2;
                goto tail37;
            }
            tail37:;
            u64 v40 = At<u64>((void*)m29, 0x0);
            if (v40 != 0) {
                u64 nl2 = m26;
                u64 nl3 = v40;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m30 = m26;
                break;
            }
        }
        if (m13 == m30) {
            m53 = a1;
            m60 = 0x1;
            m52 = (u64)v11;
            m55 = m13;
            m56 = m13;
            goto tail0;
        }
        u64 l4 = m13;
        for (;;) {
            u64 v41 = At<u64>((void*)l4, 0x1C);
            u64 v42 = At<u64>((void*)v41, 0x1C);
            u64 m48;
            if (v42 == 0) {
                u64 v43 = At<u64>((void*)v41, 0x24);
                if (v43 == 0) {
                    break;
                } else {
                    goto tail39;
                }
            } else {
                goto tail39;
            }
            tail39:;
            {
                u64 v44 = At<u64>(a1, 0x14);
                if (v42 == v44) {
                    u64 v45 = At<u64>((void*)v41, 0x24);
                    u64 v46 = At<u64>(a1, 0x1C);
                    if (v45 == v46) {
                        break;
                    } else {
                        goto tail40;
                    }
                } else {
                    goto tail40;
                }
            }
            tail40:;
            {
                u64 v47 = At<u64>((void*)l4, 0x8);
                u64 m45;
                if (v47 != 0) {
                    u64 l5 = v47;
                    for (;;) {
                        u64 v48 = At<u64>((void*)l5, 0x0);
                        if (v48 != 0) {
                            l5 = v48;
                            continue;
                        } else {
                            break;
                        }
                    }
                    m45 = l5;
                } else {
                    u64 v49 = At<u64>((void*)l4, 0x10);
                    u64 m43;
                    if (v49 == 0) {
                        m43 = v49;
                    } else {
                        u64 v50 = At<u64>((void*)v49, 0x0);
                        u64 m41;
                        if (v50 == l4) {
                            m41 = v49;
                        } else {
                            u64 m39;
                            u64 l6 = l4;
                            for (;;) {
                                u64 v51 = At<u64>((void*)l6, 0x10);
                                if (v51 == 0) {
                                    m39 = v51;
                                    break;
                                } else {
                                    u64 v52 = At<u64>((void*)v51, 0x8);
                                    if (v52 == l6) {
                                        l6 = v51;
                                        continue;
                                    } else {
                                        m39 = v51;
                                        break;
                                    }
                                }
                            }
                            m41 = m39;
                        }
                        m43 = m41;
                    }
                    m45 = m43;
                }
                m48 = m45;
                goto tail41;
            }
            tail41:;
            {
                if (m48 != m30) {
                    l4 = m48;
                    continue;
                } else {
                    m53 = a1;
                    m60 = 0x0;
                    m52 = m48;
                    m55 = m13;
                    m56 = m30;
                    goto tail0;
                }
            }
        }
        m254 = l4;
        goto tail44;
    }
    tail0:;
    {
        u64 v53 = (u64)(s32)self->mUnk38;
        if ((u32)v53 == 0) {
            goto tail15;
        } else {
            u64 v54 = self->mUnk40;
            u64 t4 = (u64)(v54 + (u64)(s64)(s32)(u32)v53 * (u64)(s64)(s32)0x34u);
            u64 v55 = At<u64>((void*)m53, 0x14);
            u64 l7 = (u64)((u64)v54 + 0x18);
            for (;;) {
                u64 v56 = At<u64>((void*)l7, -0x18);
                if (v56 == v55) {
                    u64 v57 = At<u64>((void*)l7, -0x10);
                    u64 v58 = At<u64>((void*)m53, 0x1C);
                    if (v57 == v58) {
                        u64 v59 = At<u64>((void*)l7, -0x8);
                        if (v55 == v59) {
                            m113 = m60;
                            m114 = l7;
                            m102 = v57;
                            m98 = m52;
                            m105 = m55;
                            m109 = v54;
                            m108 = t4;
                            m106 = (u8*)m53 + 0x14;
                            m107 = m56;
                            goto tail3;
                        } else {
                            if (((m60 >> 0) & 1) != 0) {
                                goto tail15;
                            } else {
                                m174 = v54;
                                m163 = m52;
                                m170 = m55;
                                m173 = t4;
                                m171 = (u8*)m53 + 0x14;
                                m172 = m56;
                                goto tail8;
                            }
                        }
                    } else {
                        m64 = (u8*)l7 - 0x18;
                        m63 = v55;
                        m76 = l7;
                        m62 = m53;
                        m70 = t4;
                        m75 = m60;
                        m61 = m52;
                        m67 = m55;
                        m71 = v54;
                        m68 = (u8*)m53 + 0x14;
                        m69 = m56;
                        goto tail1;
                    }
                } else {
                    m64 = (u8*)l7 - 0x18;
                    m63 = v55;
                    m76 = l7;
                    m62 = m53;
                    m70 = t4;
                    m75 = m60;
                    m61 = m52;
                    m67 = m55;
                    m71 = v54;
                    m68 = (u8*)m53 + 0x14;
                    m69 = m56;
                    goto tail1;
                }
            }
        }
    }
    tail1:;
    {
        u64 v60 = At<u64>((void*)m64, 0x10);
        if (v60 == m63) {
            u64 v61 = At<u64>((void*)m76, 0x0);
            u64 v62 = At<u64>((void*)m62, 0x1C);
            if (v61 != v62) {
                m80 = m64;
                m92 = m76;
                m86 = m70;
                m79 = m63;
                m78 = m62;
                m91 = m75;
                m77 = m61;
                m83 = m67;
                m87 = m71;
                m84 = m68;
                m85 = m69;
                goto tail2;
            } else {
                m113 = m75;
                m114 = m76;
                m102 = v62;
                m98 = m61;
                m105 = m67;
                m109 = m71;
                m108 = m70;
                m106 = m68;
                m107 = m69;
                goto tail3;
            }
        } else {
            m80 = m64;
            m92 = m76;
            m86 = m70;
            m79 = m63;
            m78 = m62;
            m91 = m75;
            m77 = m61;
            m83 = m67;
            m87 = m71;
            m84 = m68;
            m85 = m69;
            goto tail2;
        }
    }
    tail2:;
    {
        if ((u64)((u64)m80 + 0x34) != m86) {
            u64 l8 = (u64)((u64)m92 + 0x34);
            for (;;) {
                u64 v63 = At<u64>((void*)l8, -0x18);
                if (v63 == m79) {
                    u64 v64 = At<u64>((void*)l8, -0x10);
                    u64 v65 = At<u64>((void*)m78, 0x1C);
                    if (v64 == v65) {
                        u64 v66 = At<u64>((void*)l8, -0x8);
                        if (m79 == v66) {
                            m113 = m91;
                            m114 = l8;
                            m102 = v64;
                            m98 = m77;
                            m105 = m83;
                            m109 = m87;
                            m108 = m86;
                            m106 = m84;
                            m107 = m85;
                            goto tail3;
                        } else {
                            if (((m91 >> 0) & 1) != 0) {
                                goto tail15;
                            } else {
                                m174 = m87;
                                m163 = m77;
                                m170 = m83;
                                m173 = m86;
                                m171 = m84;
                                m172 = m85;
                                goto tail8;
                            }
                        }
                    } else {
                        goto tail51;
                    }
                } else {
                    goto tail51;
                }
                tail51:;
                {
                    u64 v67 = At<u64>((void*)l8, -0x8);
                    if (v67 == m79) {
                        u64 v68 = At<u64>((void*)l8, 0x0);
                        u64 v69 = At<u64>((void*)m78, 0x1C);
                        if (v68 != v69) {
                            goto tail52;
                        } else {
                            m113 = m91;
                            m114 = l8;
                            m102 = v69;
                            m98 = m77;
                            m105 = m83;
                            m109 = m87;
                            m108 = m86;
                            m106 = m84;
                            m107 = m85;
                            goto tail3;
                        }
                    } else {
                        goto tail52;
                    }
                }
                tail52:;
                {
                    if ((u64)((u64)l8 + 0x1C) != m86) {
                        l8 = (u64)((u64)l8 + 0x34);
                        continue;
                    } else {
                        goto tail50;
                    }
                }
            }
        } else {
            goto tail50;
        }
        tail50:;
        {
            goto tail15;
        }
    }
    tail3:;
    {
        if (((m113 >> 0) & 1) != 0) {
            goto tail15;
        } else {
            u64 v70 = At<u64>((void*)m114, 0x0);
            if (v70 != m102) {
                m174 = m109;
                m163 = m98;
                m170 = m105;
                m173 = m108;
                m171 = m106;
                m172 = m107;
                goto tail8;
            } else {
                f32 l9 = f0;
                u64 l10 = m98;
                u64 l11 = m105;
                for (;;) {
                    u64 v71 = At<u64>((void*)l11, 0x1C);
                    u64 v72 = At<u64>((void*)v71, 0x1C);
                    u64 v73 = At<u64>((void*)v71, 0x24);
                    At<u64>(frame, 0x0) = v72;
                    At<u64>(frame, 0x8) = v73;
                    u64 l12 = m109;
                    for (;;) {
                        u64 v74 = At<u64>((void*)l12, 0x0);
                        if (v74 == v72) {
                            u64 v75 = At<u64>((void*)l12, 0x8);
                            if (v75 == v73) {
                                m146 = m106;
                                m145 = l11;
                                m147 = m107;
                                m149 = m109;
                                m148 = m108;
                                goto tail6;
                            } else {
                                m117 = l12;
                                m124 = v72;
                                m125 = v73;
                                m122 = m108;
                                m120 = m106;
                                m119 = l11;
                                m121 = m107;
                                m123 = m109;
                                goto tail4;
                            }
                        } else {
                            m117 = l12;
                            m124 = v72;
                            m125 = v73;
                            m122 = m108;
                            m120 = m106;
                            m119 = l11;
                            m121 = m107;
                            m123 = m109;
                            goto tail4;
                        }
                    }
                }
            }
        }
    }
    tail4:;
    {
        u64 v76 = At<u64>((void*)m117, 0x10);
        if (v76 == m124) {
            u64 v77 = At<u64>((void*)m117, 0x18);
            if (v77 != m125) {
                m128 = m117;
                m133 = m122;
                m135 = m124;
                m136 = m125;
                m131 = m120;
                m130 = m119;
                m132 = m121;
                m134 = m123;
                goto tail5;
            } else {
                m146 = m120;
                m145 = m119;
                m147 = m121;
                m149 = m123;
                m148 = m122;
                goto tail6;
            }
        } else {
            m128 = m117;
            m133 = m122;
            m135 = m124;
            m136 = m125;
            m131 = m120;
            m130 = m119;
            m132 = m121;
            m134 = m123;
            goto tail5;
        }
    }
    tail5:;
    {
        if ((u64)((u64)m128 + 0x34) != m133) {
            u64 l13 = (u64)((u64)m128 + 0x34);
            for (;;) {
                u64 v78 = At<u64>((void*)l13, 0x0);
                if (v78 == m135) {
                    u64 v79 = At<u64>((void*)l13, 0x8);
                    if (v79 == m136) {
                        m146 = m131;
                        m145 = m130;
                        m147 = m132;
                        m149 = m134;
                        m148 = m133;
                        goto tail6;
                    } else {
                        goto tail63;
                    }
                } else {
                    goto tail63;
                }
                tail63:;
                {
                    u64 v80 = At<u64>((void*)l13, 0x10);
                    if (v80 == m135) {
                        u64 v81 = At<u64>((void*)l13, 0x18);
                        if (v81 != m136) {
                            goto tail64;
                        } else {
                            m146 = m131;
                            m145 = m130;
                            m147 = m132;
                            m149 = m134;
                            m148 = m133;
                            goto tail6;
                        }
                    } else {
                        goto tail64;
                    }
                }
                tail64:;
                {
                    if ((u64)((u64)l13 + 0x34) != m133) {
                        l13 = (u64)((u64)l13 + 0x34);
                        continue;
                    } else {
                        goto tail62;
                    }
                }
            }
        } else {
            goto tail62;
        }
        tail62:;
        {
            m153 = m130;
            m155 = m132;
            m157 = m134;
            m154 = m131;
            m156 = m133;
            goto tail7;
        }
    }
    tail6:;
    {
        u64 r0 = Fn_GetD9570(self, (frame + 0x0), m146, JUNK_X(3), JUNK_X(4), JUNK_X(5));
        if ((((u32)r0 >> 0) & 1) != 0) {
            m235 = m145;
            goto tail13;
        } else {
            m153 = m145;
            m155 = m147;
            m157 = m149;
            m154 = m146;
            m156 = m148;
            goto tail7;
        }
    }
    tail7:;
    {
        u64 r1 = Fn_RBTreeNext((u8*)self + 0x20, m153, JUNK_X(2), JUNK_X(3), JUNK_X(4), JUNK_X(5));
        if (r1 != m155) {
            u64 l14 = r1;
            for (;;) {
            cont10:;
                u64 v82 = At<u64>((void*)l14, 0x1C);
                u64 v83 = At<u64>((void*)v82, 0x1C);
                u64 v84 = At<u64>((void*)v82, 0x24);
                At<u64>(frame, 0x0) = v83;
                At<u64>(frame, 0x8) = v84;
                u64 l15 = m157;
                for (;;) {
                    u64 v85 = At<u64>((void*)l15, 0x0);
                    if (v85 == v83) {
                        u64 v86 = At<u64>((void*)l15, 0x8);
                        if (v86 == v84) {
                            u64 r2 = Fn_GetD9570(self, (frame + 0x0), m154, 0x0, 0x0, 0x0);
                            if ((((u32)r2 >> 0) & 1) != 0) {
                                m235 = l14;
                                goto tail13;
                            } else {
                                u64 r3 = Fn_RBTreeNext((u8*)self + 0x20, l14, 0x0, 0x0, 0x0, 0x0);
                                if (r3 != m155) {
                                    l14 = r3;
                                    goto cont10;
                                } else {
                                    goto tail68;
                                }
                            }
                        } else {
                            goto tail69;
                        }
                    } else {
                        goto tail69;
                    }
                    tail69:;
                    {
                        u64 v87 = At<u64>((void*)l15, 0x10);
                        if (v87 == v83) {
                            u64 v88 = At<u64>((void*)l15, 0x18);
                            if (v88 != v84) {
                                goto tail70;
                            } else {
                                u64 r4 = Fn_GetD9570(self, (frame + 0x0), m154, 0x0, 0x0, 0x0);
                                if ((((u32)r4 >> 0) & 1) != 0) {
                                    m235 = l14;
                                    goto tail13;
                                } else {
                                    u64 r5 = Fn_RBTreeNext((u8*)self + 0x20, l14, 0x0, 0x0, 0x0, 0x0);
                                    if (r5 != m155) {
                                        l14 = r5;
                                        goto cont10;
                                    } else {
                                        goto tail68;
                                    }
                                }
                            }
                        } else {
                            goto tail70;
                        }
                    }
                    tail70:;
                    {
                        if ((u64)((u64)l15 + 0x34) != m156) {
                            l15 = (u64)((u64)l15 + 0x34);
                            continue;
                        } else {
                            u64 r6 = Fn_RBTreeNext((u8*)self + 0x20, l14, 0x0, 0x0, 0x0, 0x0);
                            if (r6 != m155) {
                                l14 = r6;
                                goto cont10;
                            } else {
                                goto tail68;
                            }
                        }
                    }
                }
            }
        } else {
            goto tail68;
        }
        tail68:;
        {
            goto tail15;
        }
    }
    tail8:;
    {
        f32 l16 = f0;
        u64 l17 = m163;
        u64 l18 = m170;
        for (;;) {
            u64 v89 = At<u64>((void*)l18, 0x1C);
            u64 v90 = At<u64>((void*)v89, 0x1C);
            u64 v91 = At<u64>((void*)v89, 0x24);
            At<u64>(frame, 0x0) = v90;
            At<u64>(frame, 0x8) = v91;
            u64 l19 = (u64)((u64)m174 + 0x18);
            for (;;) {
                u64 v92 = At<u64>((void*)l19, -0x18);
                if (v92 == v90) {
                    u64 v93 = At<u64>((void*)l19, -0x10);
                    if (v93 == v91) {
                        u64 v94 = At<u64>((void*)l19, -0x8);
                        if (v94 == v90) {
                            u64 v95 = At<u64>((void*)l19, 0x0);
                            m213 = v95;
                            m219 = v91;
                            m215 = m171;
                            m214 = l18;
                            m216 = m172;
                            m218 = (u8*)m174 + 0x18;
                            m217 = m173;
                            goto tail11;
                        } else {
                            m227 = m171;
                            m226 = l18;
                            m228 = m172;
                            m230 = (u8*)m174 + 0x18;
                            m229 = m173;
                            goto tail12;
                        }
                    } else {
                        m183 = (u8*)l19 - 0x18;
                        m182 = v90;
                        m191 = l19;
                        m190 = v91;
                        m188 = m173;
                        m186 = m171;
                        m185 = l18;
                        m187 = m172;
                        m189 = (u8*)m174 + 0x18;
                        goto tail9;
                    }
                } else {
                    m183 = (u8*)l19 - 0x18;
                    m182 = v90;
                    m191 = l19;
                    m190 = v91;
                    m188 = m173;
                    m186 = m171;
                    m185 = l18;
                    m187 = m172;
                    m189 = (u8*)m174 + 0x18;
                    goto tail9;
                }
            }
        }
    }
    tail9:;
    {
        u64 v96 = At<u64>((void*)m183, 0x10);
        if (v96 == m182) {
            u64 v97 = At<u64>((void*)m191, 0x0);
            if (v97 != m190) {
                m195 = m183;
                m203 = m191;
                m200 = m188;
                m194 = m182;
                m202 = m190;
                m198 = m186;
                m197 = m185;
                m199 = m187;
                m201 = m189;
                goto tail10;
            } else {
                m213 = v97;
                m219 = m190;
                m215 = m186;
                m214 = m185;
                m216 = m187;
                m218 = m189;
                m217 = m188;
                goto tail11;
            }
        } else {
            m195 = m183;
            m203 = m191;
            m200 = m188;
            m194 = m182;
            m202 = m190;
            m198 = m186;
            m197 = m185;
            m199 = m187;
            m201 = m189;
            goto tail10;
        }
    }
    tail10:;
    {
        if ((u64)((u64)m195 + 0x34) != m200) {
            u64 l20 = (u64)((u64)m203 + 0x34);
            for (;;) {
                u64 v98 = At<u64>((void*)l20, -0x18);
                if (v98 == m194) {
                    u64 v99 = At<u64>((void*)l20, -0x10);
                    if (v99 == m202) {
                        u64 v100 = At<u64>((void*)l20, -0x8);
                        if (v100 == m194) {
                            u64 v101 = At<u64>((void*)l20, 0x0);
                            m213 = v101;
                            m219 = m202;
                            m215 = m198;
                            m214 = m197;
                            m216 = m199;
                            m218 = m201;
                            m217 = m200;
                            goto tail11;
                        } else {
                            m227 = m198;
                            m226 = m197;
                            m228 = m199;
                            m230 = m201;
                            m229 = m200;
                            goto tail12;
                        }
                    } else {
                        goto tail79;
                    }
                } else {
                    goto tail79;
                }
                tail79:;
                {
                    u64 v102 = At<u64>((void*)l20, -0x8);
                    if (v102 == m194) {
                        u64 v103 = At<u64>((void*)l20, 0x0);
                        if (v103 != m202) {
                            goto tail80;
                        } else {
                            m213 = v103;
                            m219 = m202;
                            m215 = m198;
                            m214 = m197;
                            m216 = m199;
                            m218 = m201;
                            m217 = m200;
                            goto tail11;
                        }
                    } else {
                        goto tail80;
                    }
                }
                tail80:;
                {
                    if ((u64)((u64)l20 + 0x1C) != m200) {
                        l20 = (u64)((u64)l20 + 0x34);
                        continue;
                    } else {
                        goto tail78;
                    }
                }
            }
        } else {
            goto tail78;
        }
        tail78:;
        {
            m241 = m197;
            m243 = m199;
            m245 = m201;
            m242 = m198;
            m244 = m200;
            goto tail14;
        }
    }
    tail11:;
    {
        if (m213 != m219) {
            m227 = m215;
            m226 = m214;
            m228 = m216;
            m230 = m218;
            m229 = m217;
            goto tail12;
        } else {
            m241 = m214;
            m243 = m216;
            m245 = m218;
            m242 = m215;
            m244 = m217;
            goto tail14;
        }
    }
    tail12:;
    {
        u64 r7 = Fn_GetD9570(self, (frame + 0x0), m227, JUNK_X(3), JUNK_X(4), JUNK_X(5));
        if ((((u32)r7 >> 0) & 1) == 0) {
            m241 = m226;
            m243 = m228;
            m245 = m230;
            m242 = m227;
            m244 = m229;
            goto tail14;
        } else {
            m235 = m226;
            goto tail13;
        }
    }
    tail13:;
    {
        m254 = m235;
        goto tail44;
    }
    tail14:;
    {
        u64 r8 = Fn_RBTreeNext((u8*)self + 0x20, m241, JUNK_X(2), JUNK_X(3), JUNK_X(4), JUNK_X(5));
        if (!(r8 != m243)) {
            goto tail15;
        }
        u64 l21 = r8;
        for (;;) {
        cont15:;
            u64 v104 = At<u64>((void*)l21, 0x1C);
            u64 v105 = At<u64>((void*)v104, 0x1C);
            u64 v106 = At<u64>((void*)v104, 0x24);
            At<u64>(frame, 0x0) = v105;
            At<u64>(frame, 0x8) = v106;
            u64 l22 = (u64)(u64)m245;
            for (;;) {
                u64 v107 = At<u64>((void*)l22, -0x18);
                if (v107 == v105) {
                    u64 v108 = At<u64>((void*)l22, -0x10);
                    if (v108 == v106) {
                        u64 v109 = At<u64>((void*)l22, -0x8);
                        if (v109 == v105) {
                            u64 v110 = At<u64>((void*)l22, 0x0);
                            if (v110 != v106) {
                                goto tail89;
                            } else {
                                goto tail90;
                            }
                        } else {
                            goto tail89;
                        }
                        tail89:;
                        {
                            u64 r9 = Fn_GetD9570(self, (frame + 0x0), m242, 0x0, 0x0, 0x0);
                            if ((((u32)r9 >> 0) & 1) == 0) {
                                goto tail90;
                            } else {
                                goto brk15;
                            }
                        }
                        tail90:;
                        {
                            u64 r10 = Fn_RBTreeNext((u8*)self + 0x20, l21, 0x0, 0x0, 0x0, 0x0);
                            if (r10 != m243) {
                                l21 = r10;
                                goto cont15;
                            } else {
                                goto tail15;
                            }
                        }
                    } else {
                        goto tail87;
                    }
                } else {
                    goto tail87;
                }
                tail87:;
                {
                    u64 v111 = At<u64>((void*)l22, -0x8);
                    if (v111 == v105) {
                        u64 v112 = At<u64>((void*)l22, 0x0);
                        if (v112 != v106) {
                            goto tail88;
                        } else {
                            if (v112 != v106) {
                                u64 r11 = Fn_GetD9570(self, (frame + 0x0), m242, 0x0, 0x0, 0x0);
                                if ((((u32)r11 >> 0) & 1) == 0) {
                                    goto tail95;
                                } else {
                                    goto brk15;
                                }
                            } else {
                                goto tail95;
                            }
                            tail95:;
                            {
                                u64 r12 = Fn_RBTreeNext((u8*)self + 0x20, l21, 0x0, 0x0, 0x0, 0x0);
                                if (r12 != m243) {
                                    l21 = r12;
                                    goto cont15;
                                } else {
                                    goto tail15;
                                }
                            }
                        }
                    } else {
                        goto tail88;
                    }
                }
                tail88:;
                {
                    if ((u64)((u64)l22 + 0x1C) != m244) {
                        l22 = (u64)((u64)l22 + 0x34);
                        continue;
                    } else {
                        u64 r13 = Fn_RBTreeNext((u8*)self + 0x20, l21, 0x0, 0x0, 0x0, 0x0);
                        if (r13 != m243) {
                            l21 = r13;
                            goto cont15;
                        } else {
                            goto tail15;
                        }
                    }
                }
            }
        }
        brk15:;
        m254 = l21;
        goto tail44;
    }
    tail15:;
    {
        m254 = 0x0;
        goto tail44;
    }
    tail44:;
    return {m254, (u8*)self + 0x20};
}


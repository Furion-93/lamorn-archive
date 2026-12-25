// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

// a result built where the caller says (x8); its size does not matter
struct Elem10 {
    u8 mData[0x10];
};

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

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u8 G_710182C358[] __asm__("g_710182C358");
extern u8 G_710182C368[] __asm__("g_710182C368");
Result _ZN16CDamageComponent13PredictDamageEP12StateContextRK12DamageSourceRK10DamageInfob(u64, void*, void*, void*, u32) __asm__("_ZN16CDamageComponent13PredictDamageEP12StateContextRK12DamageSourceRK10DamageInfob");
u64 Fn_7100385968(u64, void*, void*) __asm__("Fn_7100385968");

struct Obj383944 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
};

u64 Init383944(Obj383944* self, u8* a1, u8* a2);

// 0x7100383944
u64 Init383944(Obj383944* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x1D0];
    u32 v0 = At<u32>(a2, 0x0);
    EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v0);
    if (!ent0) {
        return 0x0;
    } else {
        u64 v1 = (u64)ent0;
        u64 v4 = At<u64>((void*)v1, 0x20);
        if (v4 == 0) {
            return 0x0;
        } else {
            u64 v5 = At<u64>((void*)v4, 0xF0);
            u64 v6 = (u64)(s32)At<u32>((void*)v4, 0xE8);
            u64 m9;
            if ((u32)v6 == 0) {
                u64 t4 = (u64)(v5 + (v6 << 2));
                u64 m0;
                if (v5 == t4) {
                    m0 = (u64)(u64)G_71013CE3C0;
                } else {
                    u64 v7 = At<u64>((void*)v4, 0xB0);
                    u64 t5 = (u64)(v5 - v5);
                    u64 t6 = (u64)(v7 + t5);
                    m0 = t6;
                }
                m9 = m0;
            } else {
                u64 t7 = (u64)(v6 << 2);
                u64 m3;
                u64 l0 = v5;
                u64 l1 = t7;
                for (;;) {
                    u32 v8 = At<u32>((void*)l0, 0x0);
                    if (v8 == 0xE860F513u) {
                        u64 t8 = (u64)(v5 + (v6 << 2));
                        if (l0 == t8) {
                            m3 = (u64)(u64)G_71013CE3C0;
                            break;
                        } else {
                            u64 v9 = At<u64>((void*)v4, 0xB0);
                            u64 t9 = (u64)(l0 - v5);
                            u64 t10 = (u64)(v9 + t9);
                            m3 = t10;
                            break;
                        }
                    } else {
                        u64 t11 = (u64)(l1 - 0x4ull);
                        if (l1 != 0x4ull) {
                            u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                            u64 nl1 = t11;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            m3 = (u64)(u64)G_71013CE3C0;
                            break;
                        }
                    }
                }
                m9 = m3;
            }
            u32 v10 = At<u32>((void*)m9, 0x0);
            if ((u32)(v10 + 0x1u) == 0) {
                u64 v11 = At<u64>((void*)v4, 0xF0);
                u64 v12 = (u64)(s32)At<u32>((void*)v4, 0xE8);
                u64 m22;
                if ((u32)v12 == 0) {
                    u64 t12 = (u64)(v11 + (v12 << 2));
                    u64 m13;
                    if (v11 == t12) {
                        m13 = (u64)(u64)G_71013CE3C0;
                    } else {
                        u64 v13 = At<u64>((void*)v4, 0xB0);
                        u64 t13 = (u64)(v11 - v11);
                        u64 t14 = (u64)(v13 + t13);
                        m13 = t14;
                    }
                    m22 = m13;
                } else {
                    u64 t15 = (u64)(v12 << 2);
                    u64 m16;
                    u64 l2 = v11;
                    u64 l3 = t15;
                    for (;;) {
                        u32 v14 = At<u32>((void*)l2, 0x0);
                        if (v14 == 0xBDE4AB05u) {
                            u64 t16 = (u64)(v11 + (v12 << 2));
                            if (l2 == t16) {
                                m16 = (u64)(u64)G_71013CE3C0;
                                break;
                            } else {
                                u64 v15 = At<u64>((void*)v4, 0xB0);
                                u64 t17 = (u64)(l2 - v11);
                                u64 t18 = (u64)(v15 + t17);
                                m16 = t18;
                                break;
                            }
                        } else {
                            u64 t19 = (u64)(l3 - 0x4ull);
                            if (l3 != 0x4ull) {
                                u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                                u64 nl3 = t19;
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            } else {
                                m16 = (u64)(u64)G_71013CE3C0;
                                break;
                            }
                        }
                    }
                    m22 = m16;
                }
                u32 v16 = At<u32>((void*)m22, 0x0);
                EntityBase* ent1 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v16, 0xBDE4AB05u);
                if (!ent1) {
                    return 0x0;
                } else {
                    u64 v17 = (u64)ent1;
                    return Fn_7100385968(v17, a1, (u8*)self + 0x100);
                }
            } else {
                u64 t24 = (u64)((u64)v10 & 0x1FFFFull);
                u64 t26 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t24];
                u64 v24 = At<u64>((void*)t26, 0x0);
                if (v24 == 0) {
                    u64 v25 = At<u64>((void*)v4, 0xF0);
                    u64 v26 = (u64)(s32)At<u32>((void*)v4, 0xE8);
                    u64 m35;
                    if ((u32)v26 == 0) {
                        u64 t27 = (u64)(v25 + (v26 << 2));
                        u64 m26;
                        if (v25 == t27) {
                            m26 = (u64)(u64)G_71013CE3C0;
                        } else {
                            u64 v27 = At<u64>((void*)v4, 0xB0);
                            u64 t28 = (u64)(v25 - v25);
                            u64 t29 = (u64)(v27 + t28);
                            m26 = t29;
                        }
                        m35 = m26;
                    } else {
                        u64 t30 = (u64)(v26 << 2);
                        u64 m29;
                        u64 l4 = v25;
                        u64 l5 = t30;
                        for (;;) {
                            u32 v28 = At<u32>((void*)l4, 0x0);
                            if (v28 == 0xBDE4AB05u) {
                                u64 t31 = (u64)(v25 + (v26 << 2));
                                if (l4 == t31) {
                                    m29 = (u64)(u64)G_71013CE3C0;
                                    break;
                                } else {
                                    u64 v29 = At<u64>((void*)v4, 0xB0);
                                    u64 t32 = (u64)(l4 - v25);
                                    u64 t33 = (u64)(v29 + t32);
                                    m29 = t33;
                                    break;
                                }
                            } else {
                                u64 t34 = (u64)(l5 - 0x4ull);
                                if (l5 != 0x4ull) {
                                    u64 nl4 = (u64)(u64)(u8*)l4 + 0x4;
                                    u64 nl5 = t34;
                                    l4 = nl4;
                                    l5 = nl5;
                                    continue;
                                } else {
                                    m29 = (u64)(u64)G_71013CE3C0;
                                    break;
                                }
                            }
                        }
                        m35 = m29;
                    }
                    u32 v30 = At<u32>((void*)m35, 0x0);
                    EntityBase* ent2 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v30, 0xBDE4AB05u);
                    if (!ent2) {
                        return 0x0;
                    } else {
                        u64 v31 = (u64)ent2;
                        return Fn_7100385968(v31, a1, (u8*)self + 0x100);
                    }
                } else {
                    u32 v38 = At<u32>((void*)v24, 0x18);
                    if (v38 != v10) {
                        u64 v39 = At<u64>((void*)v4, 0xF0);
                        u64 v40 = (u64)(s32)At<u32>((void*)v4, 0xE8);
                        u64 m48;
                        if ((u32)v40 == 0) {
                            u64 t39 = (u64)(v39 + (v40 << 2));
                            u64 m39;
                            if (v39 == t39) {
                                m39 = (u64)(u64)G_71013CE3C0;
                            } else {
                                u64 v41 = At<u64>((void*)v4, 0xB0);
                                u64 t40 = (u64)(v39 - v39);
                                u64 t41 = (u64)(v41 + t40);
                                m39 = t41;
                            }
                            m48 = m39;
                        } else {
                            u64 t42 = (u64)(v40 << 2);
                            u64 m42;
                            u64 l6 = v39;
                            u64 l7 = t42;
                            for (;;) {
                                u32 v42 = At<u32>((void*)l6, 0x0);
                                if (v42 == 0xBDE4AB05u) {
                                    u64 t43 = (u64)(v39 + (v40 << 2));
                                    if (l6 == t43) {
                                        m42 = (u64)(u64)G_71013CE3C0;
                                        break;
                                    } else {
                                        u64 v43 = At<u64>((void*)v4, 0xB0);
                                        u64 t44 = (u64)(l6 - v39);
                                        u64 t45 = (u64)(v43 + t44);
                                        m42 = t45;
                                        break;
                                    }
                                } else {
                                    u64 t46 = (u64)(l7 - 0x4ull);
                                    if (l7 != 0x4ull) {
                                        u64 nl6 = (u64)(u64)(u8*)l6 + 0x4;
                                        u64 nl7 = t46;
                                        l6 = nl6;
                                        l7 = nl7;
                                        continue;
                                    } else {
                                        m42 = (u64)(u64)G_71013CE3C0;
                                        break;
                                    }
                                }
                            }
                            m48 = m42;
                        }
                        u32 v44 = At<u32>((void*)m48, 0x0);
                        EntityBase* ent3 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v44, 0xBDE4AB05u);
                        if (!ent3) {
                            return 0x0;
                        } else {
                            u64 v45 = (u64)ent3;
                            return Fn_7100385968(v45, a1, (u8*)self + 0x100);
                        }
                    } else {
                        u32 v52 = (u32)At<u8>((void*)v24, 0x1C);
                        u32 t51 = (u32)(v52 & 0x6u);
                        if (t51 != 0x2u) {
                            u64 v53 = At<u64>((void*)v4, 0xF0);
                            u64 v54 = (u64)(s32)At<u32>((void*)v4, 0xE8);
                            u64 m61;
                            if ((u32)v54 == 0) {
                                u64 t52 = (u64)(v53 + (v54 << 2));
                                u64 m52;
                                if (v53 == t52) {
                                    m52 = (u64)(u64)G_71013CE3C0;
                                } else {
                                    u64 v55 = At<u64>((void*)v4, 0xB0);
                                    u64 t53 = (u64)(v53 - v53);
                                    u64 t54 = (u64)(v55 + t53);
                                    m52 = t54;
                                }
                                m61 = m52;
                            } else {
                                u64 t55 = (u64)(v54 << 2);
                                u64 m55;
                                u64 l8 = v53;
                                u64 l9 = t55;
                                for (;;) {
                                    u32 v56 = At<u32>((void*)l8, 0x0);
                                    if (v56 == 0xBDE4AB05u) {
                                        u64 t56 = (u64)(v53 + (v54 << 2));
                                        if (l8 == t56) {
                                            m55 = (u64)(u64)G_71013CE3C0;
                                            break;
                                        } else {
                                            u64 v57 = At<u64>((void*)v4, 0xB0);
                                            u64 t57 = (u64)(l8 - v53);
                                            u64 t58 = (u64)(v57 + t57);
                                            m55 = t58;
                                            break;
                                        }
                                    } else {
                                        u64 t59 = (u64)(l9 - 0x4ull);
                                        if (l9 != 0x4ull) {
                                            u64 nl8 = (u64)(u64)(u8*)l8 + 0x4;
                                            u64 nl9 = t59;
                                            l8 = nl8;
                                            l9 = nl9;
                                            continue;
                                        } else {
                                            m55 = (u64)(u64)G_71013CE3C0;
                                            break;
                                        }
                                    }
                                }
                                m61 = m55;
                            }
                            u32 v58 = At<u32>((void*)m61, 0x0);
                            EntityBase* ent4 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v58, 0xBDE4AB05u);
                            if (!ent4) {
                                return 0x0;
                            } else {
                                u64 v59 = (u64)ent4;
                                return Fn_7100385968(v59, a1, (u8*)self + 0x100);
                            }
                        } else {
                            u64 v66 = At<u64>((void*)v24, 0x0);
                            u64 v67 = At<u64>((void*)v66, 0x10);
                            u32 r12 = ((u32 (*)(u64))v67)(v24);
                            if ((u32)r12 != 0xE860F513u) {
                                u64 v68 = At<u64>((void*)v4, 0xF0);
                                u64 v69 = (u64)(s32)At<u32>((void*)v4, 0xE8);
                                u64 m74;
                                if ((u32)v69 == 0) {
                                    u64 t64 = (u64)(v68 + (v69 << 2));
                                    u64 m65;
                                    if (v68 == t64) {
                                        m65 = (u64)(u64)G_71013CE3C0;
                                    } else {
                                        u64 v70 = At<u64>((void*)v4, 0xB0);
                                        u64 t65 = (u64)(v68 - v68);
                                        u64 t66 = (u64)(v70 + t65);
                                        m65 = t66;
                                    }
                                    m74 = m65;
                                } else {
                                    u64 t67 = (u64)(v69 << 2);
                                    u64 m68;
                                    u64 l10 = v68;
                                    u64 l11 = t67;
                                    for (;;) {
                                        u32 v71 = At<u32>((void*)l10, 0x0);
                                        if (v71 == 0xBDE4AB05u) {
                                            u64 t68 = (u64)(v68 + (v69 << 2));
                                            if (l10 == t68) {
                                                m68 = (u64)(u64)G_71013CE3C0;
                                                break;
                                            } else {
                                                u64 v72 = At<u64>((void*)v4, 0xB0);
                                                u64 t69 = (u64)(l10 - v68);
                                                u64 t70 = (u64)(v72 + t69);
                                                m68 = t70;
                                                break;
                                            }
                                        } else {
                                            u64 t71 = (u64)(l11 - 0x4ull);
                                            if (l11 != 0x4ull) {
                                                u64 nl10 = (u64)(u64)(u8*)l10 + 0x4;
                                                u64 nl11 = t71;
                                                l10 = nl10;
                                                l11 = nl11;
                                                continue;
                                            } else {
                                                m68 = (u64)(u64)G_71013CE3C0;
                                                break;
                                            }
                                        }
                                    }
                                    m74 = m68;
                                }
                                u32 v73 = At<u32>((void*)m74, 0x0);
                                EntityBase* ent5 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v73, 0xBDE4AB05u);
                                if (!ent5) {
                                    return 0x0;
                                } else {
                                    u64 v74 = (u64)ent5;
                                    return Fn_7100385968(v74, a1, (u8*)self + 0x100);
                                }
                            } else {
                                u64 v81 = At<u64>((void*)v24, 0x0);
                                u64 v82 = At<u64>((void*)v81, 0x10);
                                u32 r16 = ((u32 (*)(u64))v82)(v24);
                                if ((u32)r16 != 0xE860F513u) {
                                    u64 v83 = At<u64>((void*)v4, 0xF0);
                                    u64 v84 = (u64)(s32)At<u32>((void*)v4, 0xE8);
                                    u64 m87;
                                    if ((u32)v84 == 0) {
                                        u64 t76 = (u64)(v83 + (v84 << 2));
                                        u64 m78;
                                        if (v83 == t76) {
                                            m78 = (u64)(u64)G_71013CE3C0;
                                        } else {
                                            u64 v85 = At<u64>((void*)v4, 0xB0);
                                            u64 t77 = (u64)(v83 - v83);
                                            u64 t78 = (u64)(v85 + t77);
                                            m78 = t78;
                                        }
                                        m87 = m78;
                                    } else {
                                        u64 t79 = (u64)(v84 << 2);
                                        u64 m81;
                                        u64 l12 = v83;
                                        u64 l13 = t79;
                                        for (;;) {
                                            u32 v86 = At<u32>((void*)l12, 0x0);
                                            if (v86 == 0xBDE4AB05u) {
                                                u64 t80 = (u64)(v83 + (v84 << 2));
                                                if (l12 == t80) {
                                                    m81 = (u64)(u64)G_71013CE3C0;
                                                    break;
                                                } else {
                                                    u64 v87 = At<u64>((void*)v4, 0xB0);
                                                    u64 t81 = (u64)(l12 - v83);
                                                    u64 t82 = (u64)(v87 + t81);
                                                    m81 = t82;
                                                    break;
                                                }
                                            } else {
                                                u64 t83 = (u64)(l13 - 0x4ull);
                                                if (l13 != 0x4ull) {
                                                    u64 nl12 = (u64)(u64)(u8*)l12 + 0x4;
                                                    u64 nl13 = t83;
                                                    l12 = nl12;
                                                    l13 = nl13;
                                                    continue;
                                                } else {
                                                    m81 = (u64)(u64)G_71013CE3C0;
                                                    break;
                                                }
                                            }
                                        }
                                        m87 = m81;
                                    }
                                    u32 v88 = At<u32>((void*)m87, 0x0);
                                    EntityBase* ent6 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v88, 0xBDE4AB05u);
                                    if (!ent6) {
                                        return 0x0;
                                    } else {
                                        u64 v89 = (u64)ent6;
                                        return Fn_7100385968(v89, a1, (u8*)self + 0x100);
                                    }
                                } else {
                                    u32 v96 = self->mUnk18;
                                    u32 v97 = At<u32>(a2, 0x0);
                                    At<u8>(frame, 0xC) = 0x0;
                                    At<u32>(frame, 0x10) = 0x0;
                                    At<u64>(frame, 0x78) = 0x0;
                                    At<u64>(frame, 0x80) = 0x0;
                                    At<u32>(frame, 0x0) = v96;
                                    At<u32>(frame, 0x4) = v97;
                                    At<u32>(frame, 0x8) = 0x0;
                                    At<void*>(frame, 0x88) = (frame + 0x14);
                                    At<u64>(frame, 0x90) = 0x1;
                                    new ((frame + 0x98)) Result(_ZN16CDamageComponent13PredictDamageEP12StateContextRK12DamageSourceRK10DamageInfob(v24, a1, (frame + 0x0), (u8*)self + 0x80, 0x0));
                                    u64 v98 = At<u64>(frame, 0x80);
                                    if (v98 != 0) {
                                        u64 v99 = At<u64>(G_710182C358, 0);
                                        u64 v100 = At<u64>(G_710182C348, 0);
                                        u64 t88 = (u64)(v98 - v100);
                                        u64 t89 = (u64)(t88 >> 17);
                                        u64 t90 = (u64)(t89 & 0x7FFFFFFFFFF8ull);
                                        u64 t91 = (u64)((u8*)v99) + t90;
                                        u64 v101 = At<u64>((void*)t91, 0x0);
                                        u64 v102 = At<u64>(G_710182C368, 0);
                                        u64 t92 = (u64)((v101 == 0x0ull) ? v102 : v101);
                                        if (!(t92 == 0)) {
                                            u64 v103 = At<u64>((void*)t92, 0x0);
                                            u64 v104 = At<u64>((void*)v103, 0x30);
                                            ((void (*)(u64, u64))v104)(t92, v98);
                                        }
                                    }
                                    u32 v105 = (u32)At<u8>(frame, 0x1C8);
                                    u32 m105;
                                    if (v105 == 0) {
                                        m105 = 0x0;
                                    } else {
                                        u32 v106 = At<u32>(frame, 0xBC);
                                        u64 v107 = At<u64>(frame, 0x1A0);
                                        u32 t93 = (u32)((v106 != 0x1u) ? 1 : 0);
                                        if (v107 != 0) {
                                            u64 v108 = At<u64>(G_710182C358, 0);
                                            u64 v109 = At<u64>(G_710182C348, 0);
                                            u64 t94 = (u64)(v107 - v109);
                                            u64 t95 = (u64)(t94 >> 17);
                                            u64 t96 = (u64)(t95 & 0x7FFFFFFFFFF8ull);
                                            u64 t97 = (u64)((u8*)v108) + t96;
                                            u64 v110 = At<u64>((void*)t97, 0x0);
                                            u64 v111 = At<u64>(G_710182C368, 0);
                                            u64 t98 = (u64)((v110 == 0x0ull) ? v111 : v110);
                                            if (!(t98 == 0)) {
                                                u64 v112 = At<u64>((void*)t98, 0x0);
                                                u64 v113 = At<u64>((void*)v112, 0x30);
                                                ((void (*)(u64, u64))v113)(t98, v107);
                                            }
                                        }
                                        u64 v114 = At<u64>(frame, 0x158);
                                        if (!(v114 == 0)) {
                                            u64 v115 = At<u64>(G_710182C358, 0);
                                            u64 v116 = At<u64>(G_710182C348, 0);
                                            u64 t99 = (u64)(v114 - v116);
                                            u64 t100 = (u64)(t99 >> 17);
                                            u64 t101 = (u64)(t100 & 0x7FFFFFFFFFF8ull);
                                            u64 t102 = (u64)((u8*)v115) + t101;
                                            u64 v117 = At<u64>((void*)t102, 0x0);
                                            u64 v118 = At<u64>(G_710182C368, 0);
                                            u64 t103 = (u64)((v117 == 0x0ull) ? v118 : v117);
                                            if (!(t103 == 0)) {
                                                u64 v119 = At<u64>((void*)t103, 0x0);
                                                u64 v120 = At<u64>((void*)v119, 0x30);
                                                ((void (*)(u64, u64))v120)(t103, v114);
                                            }
                                        }
                                        m105 = t93;
                                    }
                                    return (u64)m105;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}

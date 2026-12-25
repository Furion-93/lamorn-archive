// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C416C[] __asm__("g_71013C416C");
u64 Fn_710017316C(u64) __asm__("Fn_710017316C");
u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u64 Fn_710052DF80(u64, void*, u32) __asm__("Fn_710052DF80");
u64 Fn_710052E0A0(u64, void*, u32) __asm__("Fn_710052E0A0");
u64 Fn_7100B0A5F4(void*, u64) __asm__("Fn_7100B0A5F4");
u64 Fn_7100B0A670(void*, u64) __asm__("Fn_7100B0A670");
u64 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjB09FB0 {
    u8 mPad0[0x48];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u64 mUnk80;  // 0x80
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x4];
    u64 mUnk90;  // 0x90
    u32 mUnk98;  // 0x98
    u8 mPad9C[0x4];
    u64 mUnkA0;  // 0xA0
    u8 mPadA8[0x18];
    u64 mUnkC0;  // 0xC0
    u32 mUnkC8;  // 0xC8
    u8 mPadCC[0x4];
    u64 mUnkD0;  // 0xD0
};

u64 InitB09FB0(ObjB09FB0* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100B09FB0
u64 InitB09FB0(ObjB09FB0* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x40];
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 <= (s32)0x3C44F1E0u) {
        if ((s32)v0 > (s32)0xBB1B4150u) {
            if (v0 != 0xBB1B4151u) {
                if (v0 != 0x153ED507u) {
                    if (v0 != 0xFD1A2AEEu) {
                        return Fn_710042FD18(self);
                    } else {
                        u64 v1 = At<u64>(a2, 0x48);
                        return Fn_7100B0A670(self, v1);
                    }
                } else {
                    u64 v2 = At<u64>(a2, 0x48);
                    return Fn_7100B0A5F4(self, v2);
                }
            } else {
                u64 v3 = At<u64>(a2, 0x48);
                u64 v4 = At<u64>((void*)v3, 0x8);
                u32 v5 = (u32)At<u8>((void*)v4, 0x0);
                u32 m3;
                if (v5 == 0) {
                    m3 = 0xFFFFFFFF;
                } else {
                    u32 m0;
                    u64 l0 = 0xFFFFFFFF;
                    u64 l1 = (u64)v5;
                    u64 l2 = (u64)(u64)(u8*)v4 + 0x1;
                    for (;;) {
                        u32 t0 = (u32)((u32)l0 & 0xFFu);
                        u32 t1 = (u32)((u32)l1 ^ t0);
                        u64 t2 = (u64)&((f32*)(G_71013C416C))[(u64)(u32)t1];
                        u32 v6 = At<u32>((void*)t2, 0x0);
                        u32 t3 = (u32)(v6 ^ ((u32)l0 >> 8));
                        u32 v7 = (u32)At<u8>((void*)l2, 0x0);
                        if (v7 != 0) {
                            u64 nl0 = (u64)t3;
                            u64 nl1 = (u64)v7;
                            u64 nl2 = (u64)(u64)(u8*)l2 + 0x1;
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            continue;
                        } else {
                            m0 = t3;
                            break;
                        }
                    }
                    m3 = m0;
                }
                u32 v8 = self->mUnkC8;
                if (!(v8 == 0)) {
                    u64 v9 = self->mUnkD0;
                    u64 l3 = (u64)v8;
                    u64 l4 = 0xFFFFFFFF;
                    u64 l5 = v9;
                    for (;;) {
                        u32 v10 = At<u32>((void*)l5, 0x1C);
                        if (v10 == m3) {
                            if (l4 == 0) {
                                break;
                            } else {
                                u32 v11 = (u32)At<u8>((void*)l5, 0x518);
                                if (v11 == 0) {
                                    break;
                                } else {
                                    u64 v12 = At<u64>((void*)l5, 0x508);
                                    u32 v13 = At<u32>((void*)v12, 0x178);
                                    if ((s32)v13 < (s32)0x1u) {
                                        break;
                                    } else {
                                        u64 v14 = At<u64>((void*)v12, 0x180);
                                        u32 v15 = At<u32>((void*)v3, 0x20);
                                        u32 v16 = At<u32>((void*)v14, 0x0);
                                        if (v16 != v15) {
                                            u64 t4 = (u64)((u64)v13 - 0x1ull);
                                            u64 l6 = (u64)(u64)(u8*)v14 + 0x180;
                                            u64 l7 = 0x0;
                                            for (;;) {
                                                if (t4 == l7) {
                                                    break;
                                                } else {
                                                    u32 v17 = At<u32>((void*)l6, 0x0);
                                                    if (v17 == v15) {
                                                        At<u32>((void*)l5, 0x510) = (u32)(u64)(u64)(u8*)l7 + 0x1;
                                                        break;
                                                    } else {
                                                        u64 nl6 = (u64)(u64)(u8*)l6 + 0x180;
                                                        u64 nl7 = (u64)(u64)(u8*)l7 + 0x1;
                                                        l6 = nl6;
                                                        l7 = nl7;
                                                        continue;
                                                    }
                                                }
                                            }
                                            break;
                                        } else {
                                            At<u32>((void*)l5, 0x510) = 0x0;
                                            break;
                                        }
                                    }
                                }
                            }
                        } else {
                            u64 t5 = (u64)(l3 - 0x1ull);
                            if (l3 != 0x1ull) {
                                u64 nl3 = t5;
                                u64 nl4 = (u64)(u64)(u8*)l4 - 0x1;
                                u64 nl5 = (u64)(u64)(u8*)l5 + 0x538;
                                l3 = nl3;
                                l4 = nl4;
                                l5 = nl5;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                }
                return (u64)(u64)self;
            }
        } else {
            if (v0 != 0xAA9FDCEFu) {
                if (v0 != 0x84DCAC0Du) {
                    return Fn_710042FD18(self);
                } else {
                    u64 v18 = At<u64>(a2, 0x48);
                    u64 v19 = At<u64>((void*)v18, 0x8);
                    u32 v20 = (u32)At<u8>((void*)v19, 0x0);
                    u32 m21;
                    if (v20 == 0) {
                        m21 = 0xFFFFFFFF;
                    } else {
                        u32 m19;
                        u64 l8 = (u64)v20;
                        u64 l9 = 0xFFFFFFFF;
                        u64 l10 = (u64)(u64)(u8*)v19 + 0x1;
                        for (;;) {
                            u32 t6 = (u32)((u32)l9 & 0xFFu);
                            u32 t7 = (u32)((u32)l8 ^ t6);
                            u64 t8 = (u64)&((f32*)(G_71013C416C))[(u64)(u32)t7];
                            u32 v21 = At<u32>((void*)t8, 0x0);
                            u32 t9 = (u32)(v21 ^ ((u32)l9 >> 8));
                            u32 v22 = (u32)At<u8>((void*)l10, 0x0);
                            if (v22 != 0) {
                                u64 nl8 = (u64)v22;
                                u64 nl9 = (u64)t9;
                                u64 nl10 = (u64)(u64)(u8*)l10 + 0x1;
                                l8 = nl8;
                                l9 = nl9;
                                l10 = nl10;
                                continue;
                            } else {
                                m19 = t9;
                                break;
                            }
                        }
                        m21 = m19;
                    }
                    u64 v23 = self->mUnkC0;
                    u64 v24 = (u64)(s32)At<u32>((void*)v23, 0x10);
                    if ((u32)v24 == 0) {
                        return v23;
                    } else {
                        u64 v25 = At<u64>((void*)v23, 0x18);
                        u64 t10 = (u64)(v24 << 3);
                        u64 l11 = t10;
                        u64 l12 = v25;
                        for (;;) {
                            u64 v26 = At<u64>((void*)l12, 0x0);
                            u32 v27 = At<u32>((void*)v26, 0x159C);
                            if (v27 == m21) {
                                u64 t11 = (u64)((u8*)v26) + 0x1598ull;
                                u32 v28 = (u32)At<u8>((void*)t11, 0x0);
                                if (v28 == 0xFEu) {
                                    return v23;
                                } else {
                                    return Fn_710052E0A0(v23, a1, (u64)v28);
                                }
                            } else {
                                u64 t12 = (u64)(l11 - 0x8ull);
                                if (l11 != 0x8ull) {
                                    u64 nl11 = t12;
                                    u64 nl12 = (u64)(u64)(u8*)l12 + 0x8;
                                    l11 = nl11;
                                    l12 = nl12;
                                    continue;
                                } else {
                                    return v23;
                                }
                            }
                        }
                    }
                }
            } else {
                u64 v29 = At<u64>(a2, 0x48);
                u64 v30 = At<u64>((void*)v29, 0x8);
                u32 v31 = (u32)At<u8>((void*)v30, 0x0);
                u32 m27;
                if (v31 == 0) {
                    m27 = 0xFFFFFFFF;
                } else {
                    u32 m25;
                    u64 l13 = (u64)v31;
                    u64 l14 = 0xFFFFFFFF;
                    u64 l15 = (u64)(u64)(u8*)v30 + 0x1;
                    for (;;) {
                        u32 t13 = (u32)((u32)l14 & 0xFFu);
                        u32 t14 = (u32)((u32)l13 ^ t13);
                        u64 t15 = (u64)&((f32*)(G_71013C416C))[(u64)(u32)t14];
                        u32 v32 = At<u32>((void*)t15, 0x0);
                        u32 t16 = (u32)(v32 ^ ((u32)l14 >> 8));
                        u32 v33 = (u32)At<u8>((void*)l15, 0x0);
                        if (v33 != 0) {
                            u64 nl13 = (u64)v33;
                            u64 nl14 = (u64)t16;
                            u64 nl15 = (u64)(u64)(u8*)l15 + 0x1;
                            l13 = nl13;
                            l14 = nl14;
                            l15 = nl15;
                            continue;
                        } else {
                            m25 = t16;
                            break;
                        }
                    }
                    m27 = m25;
                }
                u32 v34 = self->mUnkC8;
                if (!(v34 == 0)) {
                    u64 v35 = self->mUnkD0;
                    u64 l16 = (u64)v34;
                    u64 l17 = 0xFFFFFFFF;
                    u64 l18 = v35;
                    for (;;) {
                        u32 v36 = At<u32>((void*)l18, 0x1C);
                        if (v36 == m27) {
                            if (l17 == 0) {
                                break;
                            } else {
                                u32 v37 = (u32)At<u8>((void*)l18, 0x518);
                                if (v37 == 0) {
                                    break;
                                } else {
                                    u32 v38 = At<u32>((void*)l18, 0x514);
                                    At<u32>((void*)l18, 0x510) = v38;
                                    break;
                                }
                            }
                        } else {
                            u64 t17 = (u64)(l16 - 0x1ull);
                            if (l16 != 0x1ull) {
                                u64 nl16 = t17;
                                u64 nl17 = (u64)(u64)(u8*)l17 - 0x1;
                                u64 nl18 = (u64)(u64)(u8*)l18 + 0x538;
                                l16 = nl16;
                                l17 = nl17;
                                l18 = nl18;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                }
                return (u64)(u64)self;
            }
        }
    } else {
        if ((s32)v0 <= (s32)0x49435455u) {
            if ((s32)v0 > (s32)0x41434D4Fu) {
                if (v0 != 0x49434D50u) {
                    if (v0 != 0x41434D50u) {
                        if (v0 != 0x41435456u) {
                            return Fn_710042FD18(self);
                        } else {
                            return Fn_7100507A34(self);
                        }
                    } else {
                        return Fn_ActivateObject3C29A0(self);
                    }
                } else {
                    return Fn_Node55868C_ClearPending(self);
                }
            } else {
                if (v0 != 0x3C44F1E1u) {
                    return Fn_710042FD18(self);
                } else {
                    u64 v39 = At<u64>(a2, 0x48);
                    u64 v40 = At<u64>((void*)v39, 0x8);
                    u32 v41 = (u32)At<u8>((void*)v40, 0x0);
                    u32 m41;
                    if (v41 == 0) {
                        m41 = 0xFFFFFFFF;
                    } else {
                        u32 m39;
                        u64 l19 = (u64)v41;
                        u64 l20 = 0xFFFFFFFF;
                        u64 l21 = (u64)(u64)(u8*)v40 + 0x1;
                        for (;;) {
                            u32 t18 = (u32)((u32)l20 & 0xFFu);
                            u32 t19 = (u32)((u32)l19 ^ t18);
                            u64 t20 = (u64)&((f32*)(G_71013C416C))[(u64)(u32)t19];
                            u32 v42 = At<u32>((void*)t20, 0x0);
                            u32 t21 = (u32)(v42 ^ ((u32)l20 >> 8));
                            u32 v43 = (u32)At<u8>((void*)l21, 0x0);
                            if (v43 != 0) {
                                u64 nl19 = (u64)v43;
                                u64 nl20 = (u64)t21;
                                u64 nl21 = (u64)(u64)(u8*)l21 + 0x1;
                                l19 = nl19;
                                l20 = nl20;
                                l21 = nl21;
                                continue;
                            } else {
                                m39 = t21;
                                break;
                            }
                        }
                        m41 = m39;
                    }
                    u64 v44 = self->mUnkC0;
                    u64 v45 = (u64)(s32)At<u32>((void*)v44, 0x10);
                    if ((u32)v45 == 0) {
                        return v44;
                    } else {
                        u64 v46 = At<u64>((void*)v44, 0x18);
                        u64 t22 = (u64)(v45 << 3);
                        u64 l22 = t22;
                        u64 l23 = v46;
                        for (;;) {
                            u64 v47 = At<u64>((void*)l23, 0x0);
                            u32 v48 = At<u32>((void*)v47, 0x159C);
                            if (v48 == m41) {
                                u64 t23 = (u64)((u8*)v47) + 0x1598ull;
                                u32 v49 = (u32)At<u8>((void*)t23, 0x0);
                                if (v49 == 0xFEu) {
                                    return v44;
                                } else {
                                    return Fn_710052DF80(v44, a1, (u64)v49);
                                }
                            } else {
                                u64 t24 = (u64)(l22 - 0x8ull);
                                if (l22 != 0x8ull) {
                                    u64 nl22 = t24;
                                    u64 nl23 = (u64)(u64)(u8*)l23 + 0x8;
                                    l22 = nl22;
                                    l23 = nl23;
                                    continue;
                                } else {
                                    return v44;
                                }
                            }
                        }
                    }
                }
            }
        } else {
            if (v0 != 0x5844454Cu) {
                if (v0 != 0x4C4B877Fu) {
                    if (v0 != 0x49435456u) {
                        return Fn_710042FD18(self);
                    } else {
                        return Fn_71005072C4(self);
                    }
                } else {
                    u32 v50 = self->mUnkC8;
                    if (!(v50 == 0)) {
                        u64 v51 = At<u64>(a2, 0x48);
                        u64 v52 = self->mUnkD0;
                        u32 v53 = At<u32>((void*)v51, 0x8);
                        u32 v54 = At<u32>((void*)v51, 0xC);
                        u64 l24 = 0xFFFFFFFF;
                        u64 l25 = (u64)v50;
                        u64 l26 = v52;
                        for (;;) {
                            u32 v55 = At<u32>((void*)l26, 0x1C);
                            if (v55 == v53) {
                                if (l24 == 0) {
                                    break;
                                } else {
                                    At<u32>((void*)l26, 0x530) = v54;
                                    break;
                                }
                            } else {
                                u64 t25 = (u64)(l25 - 0x1ull);
                                if (l25 != 0x1ull) {
                                    u64 nl24 = (u64)(u64)(u8*)l24 - 0x1;
                                    u64 nl25 = t25;
                                    u64 nl26 = (u64)(u64)(u8*)l26 + 0x538;
                                    l24 = nl24;
                                    l25 = nl25;
                                    l26 = nl26;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                    }
                    return (u64)(u64)self;
                }
            } else {
                u64 v56 = self->mUnkC0;
                u64 m94;
                if (v56 == 0) {
                    m94 = (u64)(u64)a1;
                } else {
                    u32 v57 = At<u32>((void*)v56, 0x10);
                    u64 m87;
                    if (v57 == 0) {
                        m87 = (u64)(u64)a1;
                    } else {
                        u64 v58 = At<u64>((void*)v56, 0x18);
                        u64 m73;
                        f32 l27 = f0;
                        f32 l28 = f1;
                        f32 l29 = f2;
                        f32 l30 = f3;
                        f32 l31 = f4;
                        f32 l32 = f5;
                        f32 l33 = f6;
                        f32 l34 = f7;
                        u64 l35 = (u64)(u64)self;
                        u64 l36 = (u64)(u64)a1;
                        u64 l37 = v58;
                        u64 l38 = 0xFFFFFFFF;
                        u64 l39 = 0x2;
                        u64 l40 = (u64)(u64)a2;
                        u64 l41 = a3;
                        u64 l42 = a4;
                        u64 l43 = a5;
                        u64 l44 = a6;
                        u64 l45 = a7;
                        u64 l46 = (u64)(u64)(u8*)a1 + 0x6F02B8;
                        for (;;) {
                            u64 v59 = At<u64>((void*)l37, 0x0);
                            u64 v60 = At<u64>((void*)l46, 0x0);
                            u64 m58;
                            u64 m57;
                            u64 m56;
                            u64 m55;
                            u64 m53;
                            u64 m54;
                            u64 m59;
                            if (v60 == 0) {
                                At<u64>(frame, 0x8) = l36;
                                At<u64>(frame, 0x28) = l46;
                                At<u64>(frame, 0x0) = l37;
                                u64 r13 = Fn_710017316C(l36);
                                u64 v61 = At<u64>(frame, 0x28);
                                u64 v62 = At<u64>(frame, 0x0);
                                u64 v63 = At<u64>(frame, 0x8);
                                u64 v64 = At<u64>((void*)v61, 0x0);
                                m58 = v64;
                                m57 = 0x2;
                                m56 = 0xFFFFFFFF;
                                m55 = v62;
                                m53 = r13;
                                m54 = v63;
                                m59 = v61;
                            } else {
                                m58 = v60;
                                m57 = l39;
                                m56 = l38;
                                m55 = l37;
                                m53 = l35;
                                m54 = l36;
                                m59 = l46;
                            }
                            u64 v65 = (u64)(s32)At<u32>((void*)v59, 0x0);
                            if (!((u32)v65 == 0)) {
                                u64 v66 = At<u64>((void*)v59, 0x8);
                                u64 t26 = (u64)&((f32*)(v65))[v65];
                                u64 t27 = (u64)(t26 << 3);
                                u64 l47 = v66;
                                u64 l48 = t27;
                                for (;;) {
                                    u32 v67 = At<u32>((void*)l47, 0x0);
                                    u32* rec0 = FindRecord((RecordTable*)m58, v67);
                                    if (rec0) {
                                        u64 v68 = (u64)rec0;
                                        u32 v70 = At<u32>((void*)v68, 0x10);
                                        if (!(v70 == 0x2u)) {
                                            u64 v71 = At<u64>((void*)v68, 0x18);
                                            At<u32>((void*)v68, 0x10) = (u32)m57;
                                            u64 t30 = (u64)(v71 | 0x4000000ull);
                                            At<u64>((void*)v68, 0x18) = t30;
                                        }
                                    }
                                    u64 t31 = (u64)(l48 - 0x28ull);
                                    At<u32>((void*)l47, 0x0) = (u32)m56;
                                    if (l48 != 0x28ull) {
                                        u64 nl47 = (u64)(u64)(u8*)l47 + 0x28;
                                        u64 nl48 = t31;
                                        l47 = nl47;
                                        l48 = nl48;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            u64 v72 = At<u64>((void*)v56, 0x18);
                            u64 v73 = (u64)(s32)At<u32>((void*)v56, 0x10);
                            u64 t32 = (u64)&((u64*)(v72))[v73];
                            if ((u64)(u64)((u8*)m55 + 0x8) != t32) {
                                u64 nl35 = m53;
                                u64 nl36 = m54;
                                u64 nl37 = (u64)(u64)(u8*)m55 + 0x8;
                                u64 nl38 = m56;
                                u64 nl39 = m57;
                                u64 nl46 = m59;
                                l35 = nl35;
                                l36 = nl36;
                                l37 = nl37;
                                l38 = nl38;
                                l39 = nl39;
                                l46 = nl46;
                                continue;
                            } else {
                                m73 = m54;
                                break;
                            }
                        }
                        m87 = m73;
                    }
                    m94 = m87;
                }
                u64 v74 = self->mUnk48;
                u64 m101;
                if (v74 == 0) {
                    m101 = m94;
                } else {
                    u64 v75 = At<u64>((void*)v74, 0x0);
                    u64 v76 = At<u64>((void*)v75, 0x8);
                    Pair2 p14 = ((Pair2 (*)(u64, void*))v76)(v74, (u8*)self + 0x40);
                    u64 r14 = p14.x;
                    u64 y14 = p14.y;
                    m101 = y14;
                }
                u64 v77 = self->mUnk80;
                self->mUnk48 = 0x0;
                u64 m106;
                u64 m107;
                if (v77 != 0) {
                    self->mUnk80 = 0x0;
                    u64 v78 = At<u64>((void*)v77, 0x0);
                    u64 v79 = At<u64>((void*)v78, 0x8);
                    Pair2 p15 = ((Pair2 (*)(u64, u64))v79)(v77, m101);
                    u64 r15 = p15.x;
                    u64 y15 = p15.y;
                    m106 = r15;
                    m107 = y15;
                } else {
                    m106 = v77;
                    m107 = m101;
                }
                u64 v80 = (u64)(s32)self->mUnk88;
                u64 m113;
                u64 m114;
                if ((u32)v80 != 0) {
                    u64 v81 = self->mUnk90;
                    u64 t33 = (u64)(v80 << 3);
                    u64 m110;
                    u64 m111;
                    u64 l49 = m106;
                    u64 l50 = m107;
                    u64 l51 = v81;
                    u64 l52 = t33;
                    for (;;) {
                        u64 v82 = At<u64>((void*)l51, 0x0);
                        u64 m108;
                        u64 m109;
                        if (v82 != 0) {
                            At<u64>((void*)l51, 0x0) = 0x0;
                            u64 v83 = At<u64>((void*)v82, 0x0);
                            u64 v84 = At<u64>((void*)v83, 0x8);
                            Pair2 p16 = ((Pair2 (*)(u64, u64))v84)(v82, l50);
                            u64 r16 = p16.x;
                            u64 y16 = p16.y;
                            m108 = r16;
                            m109 = y16;
                        } else {
                            m108 = v82;
                            m109 = l50;
                        }
                        u64 t34 = (u64)(l52 - 0x8ull);
                        if (l52 == 0x8ull) {
                            m110 = m108;
                            m111 = m109;
                            break;
                        } else {
                            u64 nl49 = m108;
                            u64 nl50 = m109;
                            u64 nl51 = (u64)(u64)(u8*)l51 + 0x8;
                            u64 nl52 = t34;
                            l49 = nl49;
                            l50 = nl50;
                            l51 = nl51;
                            l52 = nl52;
                            continue;
                        }
                    }
                    m113 = m110;
                    m114 = m111;
                } else {
                    m113 = m106;
                    m114 = m107;
                }
                u64 v85 = (u64)(s32)self->mUnk98;
                self->mUnk88 = 0x0;
                u64 m121;
                if ((u32)v85 != 0) {
                    u64 v86 = self->mUnkA0;
                    u64 t35 = (u64)(v85 << 3);
                    u64 m118;
                    u64 l53 = m113;
                    u64 l54 = m114;
                    u64 l55 = v86;
                    u64 l56 = t35;
                    for (;;) {
                        u64 v87 = At<u64>((void*)l55, 0x0);
                        u64 m116;
                        u64 m117;
                        if (v87 != 0) {
                            At<u64>((void*)l55, 0x0) = 0x0;
                            u64 v88 = At<u64>((void*)v87, 0x0);
                            u64 v89 = At<u64>((void*)v88, 0x8);
                            Pair2 p17 = ((Pair2 (*)(u64, u64))v89)(v87, l54);
                            u64 r17 = p17.x;
                            u64 y17 = p17.y;
                            m116 = r17;
                            m117 = y17;
                        } else {
                            m116 = v87;
                            m117 = l54;
                        }
                        u64 t36 = (u64)(l56 - 0x8ull);
                        if (l56 == 0x8ull) {
                            m118 = m116;
                            break;
                        } else {
                            u64 nl53 = m116;
                            u64 nl54 = m117;
                            u64 nl55 = (u64)(u64)(u8*)l55 + 0x8;
                            u64 nl56 = t36;
                            l53 = nl53;
                            l54 = nl54;
                            l55 = nl55;
                            l56 = nl56;
                            continue;
                        }
                    }
                    m121 = m118;
                } else {
                    m121 = m113;
                }
                self->mUnk98 = 0x0;
                return m121;
            }
        }
    }
}

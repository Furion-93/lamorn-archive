// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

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

extern u8 G_71017BE490[] __asm__("g_71017BE490");
Result Fn_7100198C50(u64, u64) __asm__("Fn_7100198C50");
u64 Fn_7100684374(u64, u64) __asm__("Fn_7100684374");
u64 Fn_AllCallbacks6843C8(u64, u64) __asm__("_Z18AllCallbacks6843C8P10List6843C8Pv");
u64 Fn_BoxContains199098(u64, void*) __asm__("_Z17BoxContains199098PK14BoxOwner199098PK12BoxVec199098");
void Fn_Record3DB598_C1ERKS_(u64, void*) __asm__("_ZN12Record3DB598C1ERKS_");
void Fn_Record68431C_C2EP12So(void*, u64) __asm__("_ZN12Record68431CC2EP12Source68431C");

struct Obj684044 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xAD];
    u8 mUnkD5;  // 0xD5
    u8 mPadD6[0xA2];
    u64 mUnk178;  // 0x178
};

void Fn_7100684044(Obj684044* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100684044");

// 0x7100684044
void Fn_7100684044(Obj684044* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 loc0[0x28];
    alignas(8) u8 loc28[0x258];
    At<void*>(loc0, 0x20) = a1;
    u64 v0 = At<u64>(a1, 0x6F0260);
    u64 v1 = At<u64>((void*)v0, 0x0);
    u64 v2 = At<u64>((void*)v0, 0x8);
    At<u64>(loc0, 0x0) = v2;
    __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    if (!(v1 == 0)) {
        u32 v3 = (u32)self->mUnkD5;
        if (!(v3 != 0)) {
            if ((((u32)a2 >> 0) & 1) == 0) {
                u64 v4 = At<u64>(a1, 0x6F0178);
                u64 v5 = (u64)(s32)At<u32>((void*)v4, 0x190);
                if (!((u32)v5 == 0)) {
                    u64 v6 = At<u64>((void*)v4, 0x198);
                    u64 t4 = (u64)(v6 + (v5 << 4));
                    u32 v7 = At<u32>((void*)v1, 0xC);
                    u64 t5 = (u64)(v5 << 4);
                    u64 l0 = v6;
                    u64 l1 = t5;
                    for (;;) {
                        u64 v8 = At<u64>((void*)l0, 0x0);
                        if (v8 == 0) {
                            u64 t6 = (u64)(l1 - 0x10ull);
                            if (l1 != 0x10ull) {
                                u64 nl0 = (u64)((u64)l0 + 0x10);
                                u64 nl1 = t6;
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            } else {
                                break;
                            }
                        } else {
                            u64 v9 = At<u64>((void*)v8, 0x10);
                            if (v9 != 0) {
                                At<void*>(loc0, 0x18) = (u8*)v8 + 0x10;
                                if ((((u32)a2 >> 0) & 1) == 0) {
                                    u64 l4 = v9;
                                    u64 l5 = 0x1;
                                    u64 l6 = l0;
                                    for (;;) {
                                        u64 v10 = At<u64>(loc0, 0x18);
                                        u64 t7 = (u64)((l4 != 0x0ull) ? (u64)((u64)l4 + 0x58) : v10);
                                        u64 v11 = At<u64>((void*)t7, 0x0);
                                        u64 m6;
                                        u64 m5;
                                        u64 m7;
                                        if (v11 != 0) {
                                            m6 = v11;
                                            m5 = l5;
                                            m7 = l6;
                                        } else {
                                            u64 m3;
                                            u32 m2;
                                            u64 m4;
                                            u64 l7 = l6;
                                            for (;;) {
                                                if ((u64)((u64)l7 + 0x10) == t4) {
                                                    m3 = 0x0;
                                                    m2 = 0x0;
                                                    m4 = t4;
                                                    break;
                                                } else {
                                                    u64 v12 = At<u64>((void*)l7, 0x10);
                                                    if (v12 == 0) {
                                                        l7 = (u64)((u64)l7 + 0x10);
                                                        continue;
                                                    } else {
                                                        u64 v13 = At<u64>((void*)v12, 0x10);
                                                        if (v13 == 0) {
                                                            l7 = (u64)((u64)l7 + 0x10);
                                                            continue;
                                                        } else {
                                                            At<void*>(loc0, 0x18) = (u8*)v12 + 0x10;
                                                            m3 = v13;
                                                            m2 = 0x1;
                                                            m4 = (u64)((u64)l7 + 0x10);
                                                            break;
                                                        }
                                                    }
                                                }
                                            }
                                            m6 = m3;
                                            m5 = (u64)m2;
                                            m7 = m4;
                                        }
                                        u64 v14 = At<u64>(loc0, 0x20);
                                        u64 v15 = At<u64>((void*)l4, 0x20);
                                        u64 r0 = Fn_AllCallbacks6843C8(l4, v14);
                                        if (!((((u32)r0 >> 0) & 1) == 0)) {
                                            u64 v16 = At<u64>(loc0, 0x20);
                                            new ((loc28 + 0xF0)) Result(Fn_7100198C50(v16, v15));
                                            u32 v17 = (u32)At<u8>(loc28, 0xF4);
                                            if (v17 == 0) {
                                                u64 v18 = At<u64>((void*)v15, 0x38);
                                                u64 r2 = Fn_BoxContains199098(v1, (u8*)v18 + 0x3C);
                                                if ((((u32)r2 >> 0) & 1) == 0) {
                                                    u64 v19 = At<u64>(loc0, 0x20);  // count 400
                                                    Fn_7100684374(l4, v19);  // count 400
                                                }
                                            } else {
                                                u32 v20 = At<u32>(loc28, 0xF0);
                                                if (!(v20 == v7)) {
                                                    u64 v21 = At<u64>(loc0, 0x20);
                                                    Fn_7100684374(l4, v21);
                                                }
                                            }
                                        }
                                        if ((u32)m5 != 0) {
                                            u64 nl4 = m6;
                                            u64 nl5 = m5;
                                            u64 nl6 = m7;
                                            l4 = nl4;
                                            l5 = nl5;
                                            l6 = nl6;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    break;
                                } else {
                                    At<void*>(loc0, 0x8) = (loc28 + 0x178);
                                    At<void*>(loc0, 0x10) = (loc28 + 0x100);
                                    u64 l17 = v9;
                                    u64 l19 = l0;
                                    for (;;) {
                                        u64 v22 = At<u64>(loc0, 0x18);
                                        u64 t8 = (u64)((l17 == 0x0ull) ? v22 : (u64)((u64)l17 + 0x58));
                                        u64 v23 = At<u64>((void*)t8, 0x0);
                                        u64 m18;
                                        u32 m19;
                                        u64 m20;
                                        if (v23 != 0) {
                                            m18 = v23;
                                            m19 = 0x0;
                                            m20 = l19;
                                        } else {
                                            u64 m15;
                                            u32 m16;
                                            u64 m17;
                                            u64 l25 = l19;
                                            for (;;) {
                                                if ((u64)((u64)l25 + 0x10) == t4) {
                                                    m15 = 0x0;
                                                    m16 = 0x1;
                                                    m17 = t4;
                                                    break;
                                                } else {
                                                    u64 v24 = At<u64>((void*)l25, 0x10);
                                                    if (v24 == 0) {
                                                        l25 = (u64)((u64)l25 + 0x10);
                                                        continue;
                                                    } else {
                                                        u64 v25 = At<u64>((void*)v24, 0x10);
                                                        if (v25 == 0) {
                                                            l25 = (u64)((u64)l25 + 0x10);
                                                            continue;
                                                        } else {
                                                            At<void*>(loc0, 0x18) = (u8*)v24 + 0x10;
                                                            m15 = v25;
                                                            m16 = 0x0;
                                                            m17 = (u64)((u64)l25 + 0x10);
                                                            break;
                                                        }
                                                    }
                                                }
                                            }
                                            m18 = m15;
                                            m19 = m16;
                                            m20 = m17;
                                        }
                                        u64 v26 = At<u64>((void*)l17, 0x20);
                                        u64 v27 = (u64)(s32)At<u32>((void*)l17, 0x38);
                                        if ((u32)v27 != 0) {
                                            u64 v28 = At<u64>((void*)l17, 0x40);
                                            u64 t9 = (u64)(v28 + (v27 << 5));
                                            u64 l36 = v28;
                                            for (;;) {
                                                u64 v29 = At<u64>((void*)l36, 0x0);
                                                u64 v30 = At<u64>((void*)l36, 0x8);
                                                u64 v31 = At<u64>((void*)l36, 0x10);
                                                u64 t10 = (u64)(v29 + (u64)((s64)v31 >> 1));
                                                u64 m21;
                                                if ((((u32)v31 >> 0) & 1) == 0) {
                                                    m21 = v30;
                                                } else {
                                                    u64 v32 = At<u64>((void*)t10, 0x0);
                                                    u64 t11 = (u64)((u8*)v32) + v30;
                                                    u64 v33 = At<u64>((void*)t11, 0x0);
                                                    m21 = v33;
                                                }
                                                u64 v34 = At<u64>(loc0, 0x20);
                                                u64 r5 = ((u64 (*)(u64, u64))m21)(t10, v34);
                                                if ((((u32)r5 >> 0) & 1) == 0) {
                                                    break;
                                                } else {
                                                    if ((u64)((u64)l36 + 0x20) == t9) {
                                                        u64 v35 = self->mUnk20;
                                                        Fn_Record68431C_C2EP12So((loc28 + 0x78), v35);
                                                        Fn_Record68431C_C2EP12So((loc28 + 0x0), v26);
                                                        u64 v36 = At<u64>(loc0, 0x10);
                                                        At<void*>(loc28, 0xF0) = G_71017BE490;
                                                        At<void*>(loc28, 0xF8) = self;
                                                        Fn_Record3DB598_C1ERKS_(v36, (loc28 + 0x78));
                                                        u64 v37 = At<u64>(loc0, 0x8);
                                                        Fn_Record3DB598_C1ERKS_(v37, (loc28 + 0x0));
                                                        u64 v38 = self->mUnk178;
                                                        u64 v39 = At<u64>(loc0, 0x20);
                                                        u64 v40 = At<u64>((void*)v38, 0x0);
                                                        u64 v41 = At<u64>((void*)v40, 0x20);
                                                        u64 r10 = ((u64 (*)(u64, u64, void*))v41)(v38, v39, (loc28 + 0xF0));
                                                        if ((((u32)r10 >> 0) & 1) != 0) {
                                                            u64 v42 = At<u64>(loc0, 0x20);
                                                            Fn_7100684374(l17, v42);
                                                            break;
                                                        } else {
                                                            break;
                                                        }
                                                    } else {
                                                        u64 nl36 = (u64)((u64)l36 + 0x20);
                                                        l36 = nl36;
                                                        continue;
                                                    }
                                                }
                                            }
                                        } else {
                                            u64 v43 = self->mUnk20;
                                            Fn_Record68431C_C2EP12So((loc28 + 0x78), v43);
                                            Fn_Record68431C_C2EP12So((loc28 + 0x0), v26);
                                            u64 v44 = At<u64>(loc0, 0x10);
                                            At<void*>(loc28, 0xF0) = G_71017BE490;
                                            At<void*>(loc28, 0xF8) = self;
                                            Fn_Record3DB598_C1ERKS_(v44, (loc28 + 0x78));
                                            u64 v45 = At<u64>(loc0, 0x8);
                                            Fn_Record3DB598_C1ERKS_(v45, (loc28 + 0x0));
                                            u64 v46 = self->mUnk178;
                                            u64 v47 = At<u64>(loc0, 0x20);
                                            u64 v48 = At<u64>((void*)v46, 0x0);
                                            u64 v49 = At<u64>((void*)v48, 0x20);
                                            u64 r16 = ((u64 (*)(u64, u64, void*))v49)(v46, v47, (loc28 + 0xF0));
                                            if ((((u32)r16 >> 0) & 1) != 0) {
                                                u64 v50 = At<u64>(loc0, 0x20);
                                                Fn_7100684374(l17, v50);
                                            }
                                        }
                                        if (((m19 >> 0) & 1) == 0) {
                                            u64 nl17 = m18;
                                            u64 nl19 = m20;
                                            l17 = nl17;
                                            l19 = nl19;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    break;
                                }
                            } else {
                                u64 t12 = (u64)(l1 - 0x10ull);
                                if (l1 != 0x10ull) {
                                    u64 nl0 = (u64)((u64)l0 + 0x10);
                                    u64 nl1 = t12;
                                    l0 = nl0;
                                    l1 = nl1;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                    }
                }
            } else {
                u64 v51 = self->mUnk178;
                if (!(v51 == 0)) {
                    u64 v52 = At<u64>(a1, 0x6F0178);
                    u64 v53 = (u64)(s32)At<u32>((void*)v52, 0x190);
                    if (!((u32)v53 == 0)) {
                        u64 v54 = At<u64>((void*)v52, 0x198);
                        u64 t13 = (u64)(v54 + (v53 << 4));
                        u32 v55 = At<u32>((void*)v1, 0xC);
                        u64 t14 = (u64)(v53 << 4);
                        u64 l42 = v54;
                        u64 l43 = t14;
                        for (;;) {
                            u64 v56 = At<u64>((void*)l42, 0x0);
                            if (v56 == 0) {
                                u64 t15 = (u64)(l43 - 0x10ull);
                                if (l43 != 0x10ull) {
                                    u64 nl42 = (u64)((u64)l42 + 0x10);
                                    u64 nl43 = t15;
                                    l42 = nl42;
                                    l43 = nl43;
                                    continue;
                                } else {
                                    break;
                                }
                            } else {
                                u64 v57 = At<u64>((void*)v56, 0x10);
                                if (v57 != 0) {
                                    At<void*>(loc0, 0x18) = (u8*)v56 + 0x10;
                                    if ((((u32)a2 >> 0) & 1) == 0) {
                                        u64 l46 = v57;
                                        u64 l47 = 0x1;
                                        u64 l48 = l42;
                                        for (;;) {
                                            u64 v58 = At<u64>(loc0, 0x18);
                                            u64 t16 = (u64)((l46 != 0x0ull) ? (u64)((u64)l46 + 0x58) : v58);
                                            u64 v59 = At<u64>((void*)t16, 0x0);
                                            u64 m50;
                                            u64 m49;
                                            u64 m51;
                                            if (v59 != 0) {
                                                m50 = v59;
                                                m49 = l47;
                                                m51 = l48;
                                            } else {
                                                u64 m47;
                                                u32 m46;
                                                u64 m48;
                                                u64 l49 = l48;
                                                for (;;) {
                                                    if ((u64)((u64)l49 + 0x10) == t13) {
                                                        m47 = 0x0;
                                                        m46 = 0x0;
                                                        m48 = t13;
                                                        break;
                                                    } else {
                                                        u64 v60 = At<u64>((void*)l49, 0x10);
                                                        if (v60 == 0) {
                                                            l49 = (u64)((u64)l49 + 0x10);
                                                            continue;
                                                        } else {
                                                            u64 v61 = At<u64>((void*)v60, 0x10);
                                                            if (v61 == 0) {
                                                                l49 = (u64)((u64)l49 + 0x10);
                                                                continue;
                                                            } else {
                                                                At<void*>(loc0, 0x18) = (u8*)v60 + 0x10;
                                                                m47 = v61;
                                                                m46 = 0x1;
                                                                m48 = (u64)((u64)l49 + 0x10);
                                                                break;
                                                            }
                                                        }
                                                    }
                                                }
                                                m50 = m47;
                                                m49 = (u64)m46;
                                                m51 = m48;
                                            }
                                            u64 v62 = At<u64>(loc0, 0x20);
                                            u64 v63 = At<u64>((void*)l46, 0x20);
                                            u64 r18 = Fn_AllCallbacks6843C8(l46, v62);
                                            if (!((((u32)r18 >> 0) & 1) == 0)) {
                                                u64 v64 = At<u64>(loc0, 0x20);
                                                new ((loc28 + 0xF0)) Result(Fn_7100198C50(v64, v63));
                                                u32 v65 = (u32)At<u8>(loc28, 0xF4);
                                                if (v65 == 0) {
                                                    u64 v66 = At<u64>((void*)v63, 0x38);
                                                    u64 r20 = Fn_BoxContains199098(v1, (u8*)v66 + 0x3C);
                                                    if ((((u32)r20 >> 0) & 1) == 0) {
                                                        u64 v67 = At<u64>(loc0, 0x20);
                                                        Fn_7100684374(l46, v67);
                                                    }
                                                } else {
                                                    u32 v68 = At<u32>(loc28, 0xF0);
                                                    if (!(v68 == v55)) {
                                                        u64 v69 = At<u64>(loc0, 0x20);
                                                        Fn_7100684374(l46, v69);
                                                    }
                                                }
                                            }
                                            if ((u32)m49 != 0) {
                                                u64 nl46 = m50;
                                                u64 nl47 = m49;
                                                u64 nl48 = m51;
                                                l46 = nl46;
                                                l47 = nl47;
                                                l48 = nl48;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                        break;
                                    } else {
                                        At<void*>(loc0, 0x8) = (loc28 + 0x178);
                                        At<void*>(loc0, 0x10) = (loc28 + 0x100);
                                        u64 l59 = v57;
                                        u64 l61 = l42;
                                        for (;;) {
                                            u64 v70 = At<u64>(loc0, 0x18);
                                            u64 t17 = (u64)((l59 == 0x0ull) ? v70 : (u64)((u64)l59 + 0x58));
                                            u64 v71 = At<u64>((void*)t17, 0x0);
                                            u64 m62;
                                            u32 m63;
                                            u64 m64;
                                            if (v71 != 0) {
                                                m62 = v71;
                                                m63 = 0x0;
                                                m64 = l61;
                                            } else {
                                                u64 m59;
                                                u32 m60;
                                                u64 m61;
                                                u64 l67 = l61;
                                                for (;;) {
                                                    if ((u64)((u64)l67 + 0x10) == t13) {
                                                        m59 = 0x0;
                                                        m60 = 0x1;
                                                        m61 = t13;
                                                        break;
                                                    } else {
                                                        u64 v72 = At<u64>((void*)l67, 0x10);
                                                        if (v72 == 0) {
                                                            l67 = (u64)((u64)l67 + 0x10);
                                                            continue;
                                                        } else {
                                                            u64 v73 = At<u64>((void*)v72, 0x10);
                                                            if (v73 == 0) {
                                                                l67 = (u64)((u64)l67 + 0x10);
                                                                continue;
                                                            } else {
                                                                At<void*>(loc0, 0x18) = (u8*)v72 + 0x10;
                                                                m59 = v73;
                                                                m60 = 0x0;
                                                                m61 = (u64)((u64)l67 + 0x10);
                                                                break;
                                                            }
                                                        }
                                                    }
                                                }
                                                m62 = m59;
                                                m63 = m60;
                                                m64 = m61;
                                            }
                                            u64 v74 = At<u64>((void*)l59, 0x20);
                                            u64 v75 = (u64)(s32)At<u32>((void*)l59, 0x38);
                                            if ((u32)v75 != 0) {
                                                u64 v76 = At<u64>((void*)l59, 0x40);
                                                u64 t18 = (u64)(v76 + (v75 << 5));
                                                u64 l78 = v76;
                                                for (;;) {
                                                    u64 v77 = At<u64>((void*)l78, 0x0);
                                                    u64 v78 = At<u64>((void*)l78, 0x8);
                                                    u64 v79 = At<u64>((void*)l78, 0x10);
                                                    u64 t19 = (u64)(v77 + (u64)((s64)v79 >> 1));
                                                    u64 m65;
                                                    if ((((u32)v79 >> 0) & 1) == 0) {
                                                        m65 = v78;
                                                    } else {
                                                        u64 v80 = At<u64>((void*)t19, 0x0);
                                                        u64 t20 = (u64)((u8*)v80) + v78;
                                                        u64 v81 = At<u64>((void*)t20, 0x0);
                                                        m65 = v81;
                                                    }
                                                    u64 v82 = At<u64>(loc0, 0x20);
                                                    u64 r23 = ((u64 (*)(u64, u64))m65)(t19, v82);
                                                    if ((((u32)r23 >> 0) & 1) == 0) {
                                                        break;
                                                    } else {
                                                        if ((u64)((u64)l78 + 0x20) == t18) {
                                                            u64 v83 = self->mUnk20;
                                                            Fn_Record68431C_C2EP12So((loc28 + 0x78), v83);
                                                            Fn_Record68431C_C2EP12So((loc28 + 0x0), v74);
                                                            u64 v84 = At<u64>(loc0, 0x10);
                                                            At<void*>(loc28, 0xF0) = G_71017BE490;
                                                            At<void*>(loc28, 0xF8) = self;
                                                            Fn_Record3DB598_C1ERKS_(v84, (loc28 + 0x78));
                                                            u64 v85 = At<u64>(loc0, 0x8);
                                                            Fn_Record3DB598_C1ERKS_(v85, (loc28 + 0x0));
                                                            u64 v86 = self->mUnk178;
                                                            u64 v87 = At<u64>(loc0, 0x20);
                                                            u64 v88 = At<u64>((void*)v86, 0x0);
                                                            u64 v89 = At<u64>((void*)v88, 0x20);
                                                            u64 r28 = ((u64 (*)(u64, u64, void*))v89)(v86, v87, (loc28 + 0xF0));
                                                            if ((((u32)r28 >> 0) & 1) != 0) {
                                                                u64 v90 = At<u64>(loc0, 0x20);
                                                                Fn_7100684374(l59, v90);
                                                                break;
                                                            } else {
                                                                break;
                                                            }
                                                        } else {
                                                            u64 nl78 = (u64)((u64)l78 + 0x20);
                                                            l78 = nl78;
                                                            continue;
                                                        }
                                                    }
                                                }
                                            } else {
                                                u64 v91 = self->mUnk20;
                                                Fn_Record68431C_C2EP12So((loc28 + 0x78), v91);
                                                Fn_Record68431C_C2EP12So((loc28 + 0x0), v74);
                                                u64 v92 = At<u64>(loc0, 0x10);
                                                At<void*>(loc28, 0xF0) = G_71017BE490;
                                                At<void*>(loc28, 0xF8) = self;
                                                Fn_Record3DB598_C1ERKS_(v92, (loc28 + 0x78));
                                                u64 v93 = At<u64>(loc0, 0x8);
                                                Fn_Record3DB598_C1ERKS_(v93, (loc28 + 0x0));
                                                u64 v94 = self->mUnk178;
                                                u64 v95 = At<u64>(loc0, 0x20);
                                                u64 v96 = At<u64>((void*)v94, 0x0);
                                                u64 v97 = At<u64>((void*)v96, 0x20);
                                                u64 r34 = ((u64 (*)(u64, u64, void*))v97)(v94, v95, (loc28 + 0xF0));
                                                if ((((u32)r34 >> 0) & 1) != 0) {
                                                    u64 v98 = At<u64>(loc0, 0x20);
                                                    Fn_7100684374(l59, v98);
                                                }
                                            }
                                            if (((m63 >> 0) & 1) == 0) {
                                                u64 nl59 = m62;
                                                u64 nl61 = m64;
                                                l59 = nl59;
                                                l61 = nl61;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                        break;
                                    }
                                } else {
                                    u64 t21 = (u64)(l43 - 0x10ull);
                                    if (l43 != 0x10ull) {
                                        u64 nl42 = (u64)((u64)l42 + 0x10);
                                        u64 nl43 = t21;
                                        l42 = nl42;
                                        l43 = nl43;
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
    }
    u32 m98;
    u32 t23 = __atomic_sub_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m98 = t23;
    if ((s32)m98 <= (s32)0x0u) {
        u64 v99 = At<u64>(loc0, 0x0);
        u64 v100 = At<u64>((void*)v99, 0x0);
        u64 v101 = At<u64>((void*)v100, 0x8);
        ((void (*)(u64))v101)(v99);
    }
}

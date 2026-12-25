// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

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

extern u8 G_7100B62994[] __asm__("g_7100B62994");
extern u8 G_7100B63550[] __asm__("g_7100B63550");
extern u8 G_7100D0F8A8[] __asm__("g_7100D0F8A8");
extern u8 G_710130E850[] __asm__("g_710130E850");
extern u8 G_710130E864[] __asm__("g_710130E864");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71017C1850[] __asm__("g_71017C1850");
extern u8 G_71017C1878[] __asm__("g_71017C1878");
extern u32 G_7101A92B4C __asm__("g_7101A92B4C");
extern u32 G_7101A92B50 __asm__("g_7101A92B50");
void Fn_7100085A70(void*, void*, u64, void*) __asm__("Fn_7100085A70") NOCAPTURE;
u64 Fn_7100216E2C(u64, void*, u64, f32) __asm__("Fn_7100216E2C") NOCAPTURE;
Result Fn_710059A08C(void*, void*) __asm__("Fn_710059A08C") NOCAPTURE;
u64 Fn_71007C9348(void*, void*, u64) __asm__("Fn_71007C9348");
Result Fn_7100A96B40(void*, void*) __asm__("Fn_7100A96B40") NOCAPTURE;
u64 Fn_7100B24D54(void*, void*) __asm__("Fn_7100B24D54") NOCAPTURE;
Result Fn_AddCallback03E028(void*, void*) __asm__("_Z17AddCallback03E028P12CallbackListRK14InlineCallback") NOCAPTURE;
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj130E10C {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u8 mPad48[0x8];
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u8 mPad68[0x18];
    void* mUnk80;  // 0x80
    u8 mPad88[0x8];
    u64 mUnk90;  // 0x90
    void* mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u8 mPadA8[0x3E4];
    u32 mUnk48C;  // 0x48C
    u32 mUnk490;  // 0x490
};

void Init130E10C(Obj130E10C* self, u8* a1);

// 0x710130E10C
void Init130E10C(Obj130E10C* self, u8* a1) {
    alignas(16) u8 frame[0xB0];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)(v1 + (v2 << 2));  // count 400
        u64 m0;  // count 400
        if (v1 == t0) {  // count 400
            m0 = (u64)(u64)G_71013CE3C0;
        } else {  // count 400
            u64 v3 = At<u64>((void*)v0, 0xB0);
            u64 t1 = (u64)(v1 - v1);
            u64 t2 = (u64)(v3 + t1);
            m0 = t2;
        }
        m11 = m0;  // count 400
    } else {
        u64 t3 = (u64)(v2 << 2);
        u64 m4;
        u64 l0 = v1;
        u64 l1 = t3;
        for (;;) {
            u32 v4 = At<u32>((void*)l0, 0x0);
            if (v4 == 0xE7D5ED8Bu) {
                u64 t4 = (u64)&((f32*)(v1))[v2];
                if (l0 == t4) {
                    m4 = (u64)(u64)G_71013CE3C0;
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
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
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
    EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v6, 0xE7D5ED8Bu);
    if (ent0) {
        u64 v7 = (u64)ent0;
        u64 v12 = At<u64>((void*)v7, 0x208);
        u64 v13 = At<u64>((void*)v12, 0x0);
        u64 v14 = At<u64>((void*)v13, 0x8);
        u64 v15 = At<u64>((void*)v14, 0x8);
        u64 v16 = At<u64>((void*)v15, 0x18);
        u64 v17 = At<u64>((void*)v16, 0x18);
        u64 v18 = At<u64>((void*)v17, 0x8);
        u32 v19 = (u32)At<u16>((void*)v18, 0x0);
        u32 m40;
        if ((u64)v19 == 0) {
            u64 v20 = At<u64>((void*)v15, 0x28);
            u32 m23;
            if (v20 != 0) {
                u64 v21 = At<u64>((void*)v20, 0x8);
                u64 v22 = At<u64>((void*)v21, 0x8);
                u32 v23 = (u32)At<u16>((void*)v22, 0x0);
                u32 m19;
                if ((u64)v23 == 0) {
                    m19 = 0xFFFFFFFF;
                } else {
                    u32 m15;
                    u64 l2 = (u64)(u64)(u8*)v22 + 0x8;
                    u64 l3 = (u64)v23;
                    u64 l4 = (u64)(u64)(u8*)v21 + 0x10;
                    for (;;) {
                        u32 v24 = At<u32>((void*)l2, 0x0);
                        if (v24 == 0x8D3B03C0u) {
                            u32 v25 = At<u32>((void*)l4, 0x0);
                            m15 = v25;
                            break;
                        } else {
                            u64 t12 = (u64)(l3 - 0x1ull);
                            if (l3 != 0x1ull) {
                                u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                                u64 nl3 = t12;
                                u64 nl4 = (u64)(u64)(u8*)l4 + 0x4;
                                l2 = nl2;
                                l3 = nl3;
                                l4 = nl4;
                                continue;
                            } else {
                                m15 = 0xFFFFFFFF;
                                break;
                            }
                        }
                    }
                    m19 = m15;
                }
                m23 = m19;
            } else {
                m23 = 0xFFFFFFFF;
            }
            m40 = m23;
        } else {
            u32 m35;
            u64 l5 = (u64)(u64)(u8*)v18 + 0x8;
            u64 l6 = (u64)v19;
            u64 l7 = (u64)(u64)(u8*)v17 + 0x10;
            for (;;) {
                u32 v26 = At<u32>((void*)l5, 0x0);
                if (v26 == 0x8D3B03C0u) {
                    u32 v27 = At<u32>((void*)l7, 0x0);
                    if ((u32)(v27 + 0x1u) == 0) {
                        u64 v28 = At<u64>((void*)v15, 0x28);
                        if (v28 != 0) {
                            u64 v29 = At<u64>((void*)v28, 0x8);
                            u64 v30 = At<u64>((void*)v29, 0x8);
                            u32 v31 = (u32)At<u16>((void*)v30, 0x0);
                            if ((u64)v31 == 0) {
                                m35 = 0xFFFFFFFF;
                                break;
                            } else {
                                u32 m27;
                                u64 l8 = (u64)(u64)(u8*)v30 + 0x8;
                                u64 l9 = (u64)v31;
                                u64 l10 = (u64)(u64)(u8*)v29 + 0x10;
                                for (;;) {
                                    u32 v32 = At<u32>((void*)l8, 0x0);
                                    if (v32 == 0x8D3B03C0u) {
                                        u32 v33 = At<u32>((void*)l10, 0x0);
                                        m27 = v33;
                                        break;
                                    } else {
                                        u64 t13 = (u64)(l9 - 0x1ull);
                                        if (l9 != 0x1ull) {
                                            u64 nl8 = (u64)(u64)(u8*)l8 + 0x4;
                                            u64 nl9 = t13;
                                            u64 nl10 = (u64)(u64)(u8*)l10 + 0x4;
                                            l8 = nl8;
                                            l9 = nl9;
                                            l10 = nl10;
                                            continue;
                                        } else {
                                            m27 = 0xFFFFFFFF;
                                            break;
                                        }
                                    }
                                }
                                m35 = m27;
                                break;
                            }
                        } else {
                            m35 = 0xFFFFFFFF;
                            break;
                        }
                    } else {
                        m35 = v27;
                        break;
                    }
                } else {
                    u64 t14 = (u64)(l6 - 0x1ull);
                    if (l6 != 0x1ull) {
                        u64 nl5 = (u64)(u64)(u8*)l5 + 0x4;
                        u64 nl6 = t14;
                        u64 nl7 = (u64)(u64)(u8*)l7 + 0x4;
                        l5 = nl5;
                        l6 = nl6;
                        l7 = nl7;
                        continue;
                    } else {
                        u64 v34 = At<u64>((void*)v15, 0x28);
                        if (v34 != 0) {
                            u64 v35 = At<u64>((void*)v34, 0x8);
                            u64 v36 = At<u64>((void*)v35, 0x8);
                            u32 v37 = (u32)At<u16>((void*)v36, 0x0);
                            if ((u64)v37 == 0) {
                                m35 = 0xFFFFFFFF;
                                break;
                            } else {
                                u32 m31;
                                u64 l11 = (u64)(u64)(u8*)v36 + 0x8;
                                u64 l12 = (u64)v37;
                                u64 l13 = (u64)(u64)(u8*)v35 + 0x10;
                                for (;;) {
                                    u32 v38 = At<u32>((void*)l11, 0x0);
                                    if (v38 == 0x8D3B03C0u) {
                                        u32 v39 = At<u32>((void*)l13, 0x0);
                                        m31 = v39;
                                        break;
                                    } else {
                                        u64 t15 = (u64)(l12 - 0x1ull);
                                        if (l12 != 0x1ull) {
                                            u64 nl11 = (u64)(u64)(u8*)l11 + 0x4;
                                            u64 nl12 = t15;
                                            u64 nl13 = (u64)(u64)(u8*)l13 + 0x4;
                                            l11 = nl11;
                                            l12 = nl12;
                                            l13 = nl13;
                                            continue;
                                        } else {
                                            m31 = 0xFFFFFFFF;
                                            break;
                                        }
                                    }
                                }
                                m35 = m31;
                                break;
                            }
                        } else {
                            m35 = 0xFFFFFFFF;
                            break;
                        }
                    }
                }
            }
            m40 = m35;
        }
        self->mUnk490 = m40;
        At<u64>(frame, 0x40) = 0xFFFFFFFFFFFFFFFF;
        At<u64>(frame, 0x48) = 0xFFFFFFFFFFFFFFFF;
        At<u64>(frame, 0x8) = 0x8BFBD52D4;
        At<u64>(frame, 0x30) = 0xFFFFFFFFFFFFFFFF;
        At<u64>(frame, 0x38) = 0xFFFFFFFFFFFFFFFF;
        At<u64>(frame, 0x20) = 0xFFFFFFFFFFFFFFFF;
        At<u64>(frame, 0x28) = 0xFFFFFFFFFFFFFFFF;
        At<u64>(frame, 0x10) = 0xFFFFFFFFFFFFFFFF;
        At<u64>(frame, 0x18) = 0xFFFFFFFFFFFFFFFF;
        u32 v40 = (u32)At<u16>((void*)v14, 0x14);
        u64 t16 = (u64)(v14 + (u64)v40);
        u64 v41 = At<u64>((void*)t16, 0x60);
        u64 m70;
        if (v41 == 0) {
            m70 = 0xFFFFFFFF00000000;
        } else {
            u64 v42 = At<u64>((void*)v41, 0x8);
            u64 v43 = (u64)(s32)At<u32>((void*)v41, 0x0);
            u64 t17 = (u64)(v42 + (v43 << 6));
            u64 m50;
            if ((s32)(u32)v43 < (s32)0x1u) {
                m50 = v42;
            } else {
                u64 t18 = (u64)(v43 & 0x3FFFFFFFFFFFFFFull);
                u64 m44;
                u64 l14 = v42;
                u64 l15 = t18;
                for (;;) {
                    u64 t19 = (u64)(l15 >> 1);
                    u64 t20 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l15 >> 1));
                    u64 t21 = (u64)(l15 + t20);
                    u64 t22 = (u64)(l14 + (t19 << 6));
                    u32 v44 = At<u32>((void*)t22, 0x0);
                    u64 t23 = (u64)(((s32)v44 < (s32)0xBFBD52D4u) ? t21 : t19);
                    u64 t24 = (u64)(((s32)v44 < (s32)0xBFBD52D4u) ? (u64)(u64)((u8*)t22 + 0x40) : l14);
                    if ((s64)t23 > (s64)0x0ull) {
                        u64 nl14 = t24;
                        u64 nl15 = t23;
                        l14 = nl14;
                        l15 = nl15;
                        continue;
                    } else {
                        m44 = t24;
                        break;
                    }
                }
                m50 = m44;
            }
            u64 m64;
            if (m50 == t17) {
                m64 = 0xFFFFFFFF00000000;
            } else {
                u32 v45 = At<u32>((void*)m50, 0x0);
                u64 m58;
                if ((s32)v45 <= (s32)0xBFBD52D4u) {
                    u64 r1 = Fn_7100216E2C(m50, (frame + 0xC), 0xFFFFFFFF, 100.0f);
                    m58 = r1;
                } else {
                    m58 = 0xFFFFFFFF00000000;
                }
                m64 = m58;
            }
            m70 = m64;
        }
        u64 t25 = (u64)(m70 >> 32);
        if (!((u32)((u32)t25 + 0x1u) == 0)) {
            self->mUnk48C = (u32)t25;
        }
        At<void*>(frame, 0x8) = self;
        At<void*>(frame, 0x10) = G_7100B62994;
        At<u64>(frame, 0x18) = 0x0;
        At<u64>(frame, 0x20) = 0x0;
        new ((frame + 0x70)) Result(Fn_AddCallback03E028((u8*)v7 + 0x168, (frame + 0x8)));
        u64 v46 = At<u64>(frame, 0x70);
        At<u64>(frame, 0x70) = 0x0;
        u64 v47 = self->mUnk38;
        if (v47 != v46) {
            self->mUnk38 = v46;
            if (!(v47 == 0)) {
                u64 v48 = At<u64>((void*)v47, 0x0);
                u64 v49 = At<u64>((void*)v48, 0x8);
                ((void (*)(u64))v49)(v47);
                u64 v50 = At<u64>(frame, 0x70);
                if (!(v50 == 0)) {
                    At<u64>(frame, 0x70) = 0x0;
                    u64 v51 = At<u64>((void*)v50, 0x0);
                    u64 v52 = At<u64>((void*)v51, 0x8);
                    ((void (*)(u64))v52)(v50);
                }
            }
        }
    }
    At<u64>(frame, 0x98) = 0x0;
    At<u32>(frame, 0xA0) = 0x327E6E8A;
    u64 v53 = self->mUnk10;
    At<void*>(frame, 0x18) = (frame + 0x70);
    u64 v54 = At<u64>((void*)v53, 0x58);
    u64 v55 = (u64)(s32)At<u32>((void*)v53, 0x50);
    At<u64>(frame, 0xA8) = 0x0;
    At<u8>(frame, 0x38) = 0x0;
    At<void*>(frame, 0x80) = self;
    At<void*>(frame, 0x88) = (u8*)a1 + 0x38;
    At<u32>(frame, 0x40) = 0xFFFFFFFF;
    At<u32>(frame, 0x68) = 0xFFFFFFFF;
    At<void*>(frame, 0x70) = (u8*)a1 + 0x38;
    At<void*>(frame, 0x78) = (u8*)v53 + 0x40;
    u32 v56 = G_7101A92B4C;
    At<u32>(frame, 0x90) = v56;
    u64 t26 = (u64)(v54 + (u64)(s64)(s32)(u32)v55 * (u64)(s64)(s32)0x30u);
    At<u64>(frame, 0x48) = 0x0;
    At<u64>(frame, 0x50) = 0x0;
    At<u64>(frame, 0x58) = 0x0;
    At<u64>(frame, 0x60) = 0x0;
    At<u64>(frame, 0x8) = v54;
    At<u64>(frame, 0x10) = t26;
    if (!((u32)v55 == 0)) {
        Fn_7100085A70((frame + 0x70), (frame + 0x8), t26, (frame + 0x20));
        u64 v57 = At<u64>(frame, 0x8);
        u64 v58 = At<u64>(frame, 0x10);
        if (!(v57 == v58)) {
            u32 v59 = At<u32>(frame, 0x68);
            EntityBase* ent1 = FindTypedEntityOnce((EntityWorld*)a1, v59, 0xC7DA72Du);
            if (ent1) {
                u64 v60 = (u64)ent1;
                At<void*>(frame, 0x8) = self;
                At<void*>(frame, 0x10) = G_7100D0F8A8;
                At<u64>(frame, 0x18) = 0x0;
                At<u64>(frame, 0x20) = 0x0;
                new ((frame + 0x70)) Result(Fn_710059A08C((u8*)v60 + 0x58, (frame + 0x8)));
                u64 v65 = At<u64>(frame, 0x70);
                At<u64>(frame, 0x70) = 0x0;
                u64 v66 = self->mUnk40;
                if (v66 != v65) {
                    self->mUnk40 = v65;
                    if (!(v66 == 0)) {
                        u64 v67 = At<u64>((void*)v66, 0x0);
                        u64 v68 = At<u64>((void*)v67, 0x8);
                        ((void (*)(u64))v68)(v66);
                        u64 v69 = At<u64>(frame, 0x70);
                        if (!(v69 == 0)) {
                            At<u64>(frame, 0x70) = 0x0;
                            u64 v70 = At<u64>((void*)v69, 0x0);
                            u64 v71 = At<u64>((void*)v70, 0x8);
                            ((void (*)(u64))v71)(v69);
                        }
                    }
                }
            }
        }
    }
    u32 v72 = G_7101A92B50;
    u64 r10 = Fn_71007C9348(self, (u8*)a1 + 0x38, (u64)v72);
    if (!(r10 == 0)) {
        At<void*>(frame, 0x8) = self;
        At<void*>(frame, 0x10) = G_710130E850;
        At<u64>(frame, 0x18) = 0x0;
        At<u64>(frame, 0x20) = 0x0;
        new ((frame + 0x70)) Result(Fn_7100A96B40((u8*)r10 + 0x3A8, (frame + 0x8)));
        u64 v73 = At<u64>(frame, 0x70);
        At<u64>(frame, 0x70) = 0x0;
        u64 v74 = self->mUnk50;
        if (v74 != v73) {
            self->mUnk50 = v73;
            if (!(v74 == 0)) {
                u64 v75 = At<u64>((void*)v74, 0x0);
                u64 v76 = At<u64>((void*)v75, 0x8);
                ((void (*)(u64))v76)(v74);
                u64 v77 = At<u64>(frame, 0x70);
                if (!(v77 == 0)) {
                    At<u64>(frame, 0x70) = 0x0;
                    u64 v78 = At<u64>((void*)v77, 0x0);
                    u64 v79 = At<u64>((void*)v78, 0x8);
                    ((void (*)(u64))v79)(v77);
                }
            }
        }
    }
    u64 v80 = self->mUnk20;
    u64 v81 = At<u64>((void*)v80, 0xF0);
    u64 v82 = (u64)(s32)At<u32>((void*)v80, 0xE8);
    u64 m123;
    if ((u32)v82 == 0) {
        u64 t31 = (u64)(v81 + (v82 << 2));
        u64 m112;
        if (v81 == t31) {
            m112 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v83 = At<u64>((void*)v80, 0xB0);
            u64 t32 = (u64)(v81 - v81);
            u64 t33 = (u64)(v83 + t32);
            m112 = t33;
        }
        m123 = m112;
    } else {
        u64 t34 = (u64)(v82 << 2);
        u64 m116;
        u64 l17 = v81;
        u64 l18 = t34;
        for (;;) {
            u32 v84 = At<u32>((void*)l17, 0x0);
            if (v84 == 0xE860F513u) {
                u64 t35 = (u64)&((f32*)(v81))[v82];
                if (l17 == t35) {
                    m116 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v85 = At<u64>((void*)v80, 0xB0);
                    u64 t36 = (u64)(l17 - v81);
                    u64 t37 = (u64)(v85 + t36);
                    m116 = t37;
                    break;
                }
            } else {
                u64 t38 = (u64)(l18 - 0x4ull);
                if (l18 != 0x4ull) {
                    u64 nl17 = (u64)(u64)(u8*)l17 + 0x4;
                    u64 nl18 = t38;
                    l17 = nl17;
                    l18 = nl18;
                    continue;
                } else {
                    m116 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m123 = m116;
    }
    u32 v86 = At<u32>((void*)m123, 0x0);
    EntityBase* ent2 = FindTypedEntityOnce((EntityWorld*)a1, v86, 0xE860F513u);
    if (ent2) {
        u64 v87 = (u64)ent2;
        u64 r15 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
        At<void*>((void*)r15, 0x0) = G_71017C1850;
        At<u64>((void*)r15, 0x8) = 0x0;
        At<u64>((void*)r15, 0x10) = 0x0;
        At<void*>((void*)r15, 0x18) = self;
        At<void*>((void*)r15, 0x20) = G_710130E864;
        At<u64>((void*)r15, 0x28) = 0x0;
        At<u64>((void*)r15, 0x30) = 0x0;
        At<void*>((void*)r15, 0x38) = (u8*)v87 + 0x8F8;
        u64 v92 = At<u64>((void*)v87, 0x900);
        if (v92 != 0) {
            At<u64>((void*)r15, 0x8) = v92;
            At<u64>((void*)r15, 0x10) = 0x0;
            At<u64>((void*)v92, 0x10) = r15;
        } else {
            At<u64>((void*)r15, 0x8) = 0x0;
            At<u64>((void*)r15, 0x10) = 0x0;
        }
        u64 v93 = At<u64>((void*)v87, 0x908);
        At<void*>((void*)v87, 0x908) = (u8*)v93 + 0x1;
        u64 v94 = At<u64>((void*)v87, 0x8F8);
        if (!(v94 != 0)) {
            At<u64>((void*)v87, 0x8F8) = r15;
        }
        u64 v95 = At<u64>((void*)v87, 0x900);
        if (!(v95 != v92)) {
            At<u64>((void*)v87, 0x900) = r15;
        }
        u64 v96 = self->mUnk58;
        if (v96 != r15) {
            self->mUnk58 = r15;
            if (!(v96 == 0)) {
                u64 v97 = At<u64>((void*)v96, 0x0);
                u64 v98 = At<u64>((void*)v97, 0x8);
                ((void (*)(u64))v98)(v96);
            }
        }
        u64 r17 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
        At<void*>((void*)r17, 0x0) = G_71017C1878;
        At<u64>((void*)r17, 0x8) = 0x0;
        At<u64>((void*)r17, 0x10) = 0x0;
        At<void*>((void*)r17, 0x18) = self;
        At<void*>((void*)r17, 0x20) = G_7100B63550;
        At<u64>((void*)r17, 0x28) = 0x0;
        At<u64>((void*)r17, 0x30) = 0x0;
        At<void*>((void*)r17, 0x38) = (u8*)v87 + 0x8B0;
        u64 v99 = At<u64>((void*)v87, 0x8B8);
        At<u64>((void*)r17, 0x8) = v99;
        At<u64>((void*)r17, 0x10) = 0x0;
        if (!(v99 == 0)) {
            At<u64>((void*)v99, 0x10) = r17;
        }
        u64 v100 = At<u64>((void*)v87, 0x8C0);
        At<void*>((void*)v87, 0x8C0) = (u8*)v100 + 0x1;
        u64 v101 = At<u64>((void*)v87, 0x8B0);
        if (!(v101 != 0)) {
            At<u64>((void*)v87, 0x8B0) = r17;
        }
        u64 v102 = At<u64>((void*)v87, 0x8B8);
        if (!(v102 != v99)) {
            At<u64>((void*)v87, 0x8B8) = r17;
        }
        u64 v103 = self->mUnk60;
        if (v103 != r17) {
            self->mUnk60 = r17;
            if (!(v103 == 0)) {
                u64 v104 = At<u64>((void*)v103, 0x0);
                u64 v105 = At<u64>((void*)v104, 0x8);
                ((void (*)(u64))v105)(v103);
            }
        }
    }
    u64 v106 = self->mUnk20;
    u64 v107 = At<u64>(self, 0x88);
    u64 v108 = At<u64>((void*)v106, 0x90);
    if (v107 == (u64)(u64)((u8*)v108 + 0xBC0)) {
        u64 v109 = At<u64>((void*)v108, 0xBC0);
        u64 v110 = At<u64>((void*)v109, 0x10);
        ((u64 (*)(void*, void*, u64))v110)((u8*)v108 + 0xBC0, (u8*)self + 0x80, 0x0);
    } else {
        if (v107 != 0) {
            u64 v111 = At<u64>((void*)v107, 0x0);
            u64 v112 = At<u64>((void*)v111, 0x8);
            ((u64 (*)(u64, void*))v112)(v107, (u8*)self + 0x80);
        }
        At<void*>(self, 0x88) = (u8*)v108 + 0xBC0;
        self->mUnk98 = (u8*)v108 + 0xC00;
        u64 v113 = At<u64>((void*)v108, 0xC20);
        self->mUnkA0 = v113;
        At<void*>((void*)v108, 0xC20) = (u8*)self + 0x80;
        u64 v114 = self->mUnkA0;
        At<void*>((void*)v114, 0x18) = (u8*)self + 0x80;
        u32 v115 = (u32)At<u8>((void*)v108, 0xC40);
        if (v115 != 0) {
            At<void*>(frame, 0x8) = (u8*)self + 0x80;
            At<u32>(frame, 0x10) = 0x2;
            Fn_7100B24D54((u8*)v108 + 0xC48, (frame + 0x8));
        } else {
            self->mUnk80 = (u8*)v108 + 0xC00;
            u64 v116 = At<u64>((void*)v108, 0xC10);
            self->mUnk90 = v116;
            At<void*>((void*)v108, 0xC10) = (u8*)self + 0x80;
            u64 v117 = self->mUnk90;
            At<void*>((void*)v117, 0x0) = (u8*)self + 0x80;
        }
        u64 v118 = At<u64>(self, 0x88);
        if (!(v118 == 0)) {
            u64 v119 = At<u64>((void*)v118, 0x0);
            u64 v120 = At<u64>((void*)v119, 0x10);
            ((u64 (*)(u64, void*, u64))v120)(v118, (u8*)self + 0x80, 0x0);
        }
    }
}

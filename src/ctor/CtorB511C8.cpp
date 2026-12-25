// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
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

extern u8 G_71009ED258[] __asm__("g_71009ED258");
extern u8 G_7100AAFF64[] __asm__("g_7100AAFF64");
extern u8 G_7100CFBE64[] __asm__("g_7100CFBE64");
extern u8 G_7100CFE0B8[] __asm__("g_7100CFE0B8");
extern u8 G_7100CFE130[] __asm__("g_7100CFE130");
extern u8 G_7100CFE1A8[] __asm__("g_7100CFE1A8");
extern u8 G_7100CFE23C[] __asm__("g_7100CFE23C");
extern u8 G_71012CDD7C[] __asm__("g_71012CDD7C");
extern u8 G_71012CDFB8[] __asm__("g_71012CDFB8");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71017B9E28[] __asm__("g_71017B9E28");
Result Fn_710040DFB0(u64, void*) __asm__("Fn_710040DFB0") NOCAPTURE;
u64 Fn_7100618B50(void*, u64, void*) __asm__("Fn_7100618B50") NOCAPTURE;
Result Fn_710087CAE4(u64, void*) __asm__("Fn_710087CAE4") NOCAPTURE;
u64 Fn_7100B38E80(void*, void*) __asm__("Fn_7100B38E80") NOCAPTURE;
void Fn_7100BE0B50(void*, u64) __asm__("Fn_7100BE0B50");
u64 Fn_IdCallbackOwner40DB38_Add(u64, void*, u64) __asm__("_ZN21IdCallbackOwner40DB383AddERK8CallbackIFvvEEj") NOCAPTURE;
u64 Fn_Init12CE00C(void*, void*, void*, void*) __asm__("_Z11Init12CE00CP10Obj12CE00CPhS1_m") NOCAPTURE;
u64 Fn_InitCFE2D0(u64, u64) __asm__("_Z10InitCFE2D0P9ObjCFE2D0Ph");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjB511C8 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x50];
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u8 mPad98[0x10];
    u64 mUnkA8;  // 0xA8
    u8 mPadB0[0x18];
    u32 mUnkC8;  // 0xC8
    u32 mUnkCC;  // 0xCC
    u8 mPadD0[0x494];
    u32 mUnk564;  // 0x564
    u8 mPad568[0xF8];
    u64 mUnk660;  // 0x660
};

u64 Fn_7100B511C8(ObjB511C8* self, u64 a1) __asm__("Fn_7100B511C8");

// 0x7100B511C8
u64 Fn_7100B511C8(ObjB511C8* self, u64 a1) {
    alignas(16) u8 frame[0x60];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m9;
    u64 t3 = (u64)(v2 << 2);
    u8* e1 = (u8*)((u64)((u8*)v1 + (t3)));
    if ((u8*)v1 == e1) {
        u64 t0 = (u64)(v1 + (v2 << 2));
        u64 m0;
        if (v1 == t0) {
            m0 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v3 = At<u64>((void*)v0, 0xB0);
            u64 t1 = (u64)(v1 - v1);
            u64 t2 = (u64)(v3 + t1);
            m0 = t2;
        }
        m9 = m0;
    } else {
        u64 m3;
        u8* l0 = (u8*)(v1);
        for (;;) {
            u32 v4 = At<u32>(l0, 0x0);
            if (v4 == 0x986AD9EAu) {
                u64 t4 = (u64)&((f32*)(v1))[v2];
                if ((u64)l0 == t4) {
                    m3 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v5 = At<u64>((void*)v0, 0xB0);
                    u64 t5 = (u64)((u64)l0 - v1);
                    u64 t6 = (u64)(v5 + t5);
                    m3 = t6;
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
    u32 v6 = At<u32>((void*)m9, 0x0);
    u64 m45;
    if ((u32)(v6 + 0x1u) == 0) {
        m45 = (u64)(u64)self;
    } else {
        u64 t8 = (u64)((u64)v6 & 0x1FFFFull);
        u64 t9 = (u64)((Stride<16>*)(u64)a1 + t8);
        u64 t10 = (u64)((u8*)t9) + 0x570160ull;
        u64 v7 = At<u64>((void*)t10, 0x0);
        u64 m38;
        if (v7 == 0) {
            m38 = (u64)(u64)self;
        } else {
            u32 v8 = At<u32>((void*)v7, 0x18);
            u64 m31;
            if (v8 != v6) {
                m31 = (u64)(u64)self;
            } else {
                u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                u32 t11 = (u32)(v9 & 0x6u);
                u64 m24;
                if (t11 != 0x2u) {
                    m24 = (u64)(u64)self;
                } else {
                    u64 v10 = At<u64>((void*)v7, 0x0);
                    u64 v11 = At<u64>((void*)v10, 0x10);
                    u64 r0 = ((u64 (*)(u64))v11)(v7);
                    u64 m17;
                    if ((u32)r0 != 0x986AD9EAu) {
                        m17 = r0;
                    } else {
                        At<void*>(frame, 0x0) = self;
                        At<void*>(frame, 0x8) = G_7100CFE0B8;
                        At<u64>(frame, 0x10) = 0x0;
                        At<u64>(frame, 0x18) = 0x0;
                        Fn_7100618B50((u8*)v7 + 0x280, 0xF00CD789, (frame + 0x0));
                        At<void*>(frame, 0x0) = self;
                        At<void*>(frame, 0x8) = G_7100CFE130;
                        At<u64>(frame, 0x10) = 0x0;
                        At<u64>(frame, 0x18) = 0x0;
                        Fn_7100618B50((u8*)v7 + 0x280, 0xC8A202B1, (frame + 0x0));
                        At<void*>(frame, 0x0) = self;
                        At<void*>(frame, 0x8) = G_7100CFE1A8;
                        At<u64>(frame, 0x10) = 0x0;
                        At<u64>(frame, 0x18) = 0x0;
                        Fn_7100618B50((u8*)v7 + 0x280, 0x26E50CE2, (frame + 0x0));
                        At<void*>(frame, 0x0) = self;
                        At<void*>(frame, 0x8) = G_7100CFE23C;
                        At<u64>(frame, 0x10) = 0x0;
                        At<u64>(frame, 0x18) = 0x0;
                        Fn_7100618B50((u8*)v7 + 0x280, 0x58AF072A, (frame + 0x0));
                        At<void*>(frame, 0x0) = self;
                        At<void*>(frame, 0x8) = G_71009ED258;
                        At<u64>(frame, 0x10) = 0x0;
                        At<u64>(frame, 0x18) = 0x0;
                        u64 r5 = Fn_7100618B50((u8*)v7 + 0x280, 0x9648DC1B, (frame + 0x0));
                        m17 = r5;
                    }
                    m24 = m17;
                }
                m31 = m24;
            }
            m38 = m31;
        }
        m45 = m38;
    }
    u64 v12 = At<u64>((void*)v0, 0xF0);
    u64 v13 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m56;
    u64 t15 = (u64)(v13 << 2);
    u8* e3 = (u8*)((u64)((u8*)v12 + (t15)));
    if ((u8*)v12 == e3) {
        u64 t12 = (u64)(v12 + (v13 << 2));
        u64 m47;
        if (v12 == t12) {
            m47 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v14 = At<u64>((void*)v0, 0xB0);
            u64 t13 = (u64)(v12 - v12);
            u64 t14 = (u64)(v14 + t13);
            m47 = t14;
        }
        m56 = m47;
    } else {
        u64 m50;
        u8* l2 = (u8*)(v12);
        for (;;) {
            u32 v15 = At<u32>(l2, 0x0);
            if (v15 == 0x8F6C4769u) {
                u64 t16 = (u64)(v12 + (v13 << 2));
                if ((u64)l2 == t16) {
                    m50 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v16 = At<u64>((void*)v0, 0xB0);
                    u64 t17 = (u64)((u64)l2 - v12);
                    u64 t18 = (u64)(v16 + t17);
                    m50 = t18;
                    break;
                }
            } else {
                u8* nl2 = l2 + 0x4;
                if (nl2 != e3) {
                    l2 = nl2;
                    continue;
                } else {
                    m50 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m56 = m50;
    }
    u32 v17 = At<u32>((void*)m56, 0x0);
    u64 m88;
    if ((u32)(v17 + 0x1u) == 0) {
        m88 = m45;
    } else {
        u64 t20 = (u64)((u64)v17 & 0x1FFFFull);
        u64 t21 = (u64)((Stride<16>*)(u64)a1 + t20);
        u64 t22 = (u64)((u8*)t21) + 0x570160ull;
        u64 v18 = At<u64>((void*)t22, 0x0);
        u64 m82;
        if (v18 == 0) {
            m82 = m45;
        } else {
            u32 v19 = At<u32>((void*)v18, 0x18);
            u64 m76;
            if (v19 != v17) {
                m76 = m45;
            } else {
                u32 v20 = (u32)At<u8>((void*)v18, 0x1C);
                u32 t23 = (u32)(v20 & 0x6u);
                u64 m70;
                if (t23 != 0x2u) {
                    m70 = m45;
                } else {
                    u64 v21 = At<u64>((void*)v18, 0x0);
                    u64 v22 = At<u64>((void*)v21, 0x10);
                    u64 r6 = ((u64 (*)(u64))v22)(v18);
                    u64 m64;
                    if ((u32)r6 != 0x8F6C4769u) {
                        m64 = r6;
                    } else {
                        At<void*>(frame, 0x0) = self;
                        At<void*>(frame, 0x8) = G_7100CFBE64;
                        At<u64>(frame, 0x10) = 0x0;
                        At<u64>(frame, 0x18) = 0x0;
                        u64 r7 = Fn_IdCallbackOwner40DB38_Add(v18, (frame + 0x0), 0x1);
                        m64 = r7;
                    }
                    m70 = m64;
                }
                m76 = m70;
            }
            m82 = m76;
        }
        m88 = m82;
    }
    u64 v23 = self->mUnk20;
    u64 v24 = At<u64>((void*)v23, 0xF0);
    u64 v25 = (u64)(s32)At<u32>((void*)v23, 0xE8);
    u64 m101;
    u64 t27 = (u64)(v25 << 2);
    u8* e5 = (u8*)((u64)((u8*)v24 + (t27)));
    if ((u8*)v24 == e5) {
        u64 t24 = (u64)(v24 + (v25 << 2));
        u64 m90;
        if (v24 == t24) {
            m90 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v26 = At<u64>((void*)v23, 0xB0);
            u64 t25 = (u64)(v24 - v24);
            u64 t26 = (u64)(v26 + t25);
            m90 = t26;
        }
        m101 = m90;
    } else {
        u64 m94;
        u8* l4 = (u8*)(v24);
        for (;;) {
            u32 v27 = At<u32>(l4, 0x0);
            if (v27 == 0xBCA078F7u) {
                u64 t28 = (u64)(v24 + (v25 << 2));
                if ((u64)l4 == t28) {
                    m94 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v28 = At<u64>((void*)v23, 0xB0);
                    u64 t29 = (u64)((u64)l4 - v24);
                    u64 t30 = (u64)(v28 + t29);
                    m94 = t30;
                    break;
                }
            } else {
                u8* nl4 = l4 + 0x4;
                if (nl4 != e5) {
                    l4 = nl4;
                    continue;
                } else {
                    m94 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m101 = m94;
    }
    u32 v29 = At<u32>((void*)m101, 0x0);
    u64 m154;
    if ((u32)(v29 + 0x1u) == 0) {
        m154 = m88;
    } else {
        u64 t32 = (u64)((u64)v29 & 0x1FFFFull);
        u64 t33 = (u64)((Stride<16>*)(u64)a1 + t32);
        u64 t34 = (u64)((u8*)t33) + 0x570160ull;
        u64 v30 = At<u64>((void*)t34, 0x0);
        u64 m147;
        if (v30 == 0) {
            m147 = m88;
        } else {
            u32 v31 = At<u32>((void*)v30, 0x18);
            u64 m140;
            if (v31 != v29) {
                m140 = m88;
            } else {
                u32 v32 = (u32)At<u8>((void*)v30, 0x1C);
                u32 t35 = (u32)(v32 & 0x6u);
                u64 m133;
                if (t35 != 0x2u) {
                    m133 = m88;
                } else {
                    u64 v33 = At<u64>((void*)v30, 0x0);
                    u64 v34 = At<u64>((void*)v33, 0x10);
                    u64 r8 = ((u64 (*)(u64))v34)(v30);
                    u64 m126;
                    if ((u32)r8 != 0xBCA078F7u) {
                        m126 = r8;
                    } else {
                        u64 v35 = At<u64>((void*)v30, 0x260);
                        At<void*>(frame, 0x0) = self;
                        At<void*>(frame, 0x8) = G_71012CDD7C;
                        At<u64>(frame, 0x10) = 0x0;
                        At<u64>(frame, 0x18) = 0x0;
                        new ((frame + 0x38)) Result(Fn_710040DFB0(v35, (frame + 0x0)));
                        u64 v36 = At<u64>(frame, 0x38);
                        At<u64>(frame, 0x38) = 0x0;
                        u64 v37 = self->mUnk88;
                        if (v37 != v36) {
                            self->mUnk88 = v36;
                            if (!(v37 == 0)) {
                                u64 v38 = At<u64>((void*)v37, 0x0);
                                u64 v39 = At<u64>((void*)v38, 0x8);
                                ((void (*)(u64))v39)(v37);
                                u64 v40 = At<u64>(frame, 0x38);
                                if (!(v40 == 0)) {
                                    At<u64>(frame, 0x38) = 0x0;
                                    u64 v41 = At<u64>((void*)v40, 0x0);
                                    u64 v42 = At<u64>((void*)v41, 0x8);
                                    ((void (*)(u64))v42)(v40);
                                }
                            }
                        }
                        At<void*>(frame, 0x0) = self;
                        At<void*>(frame, 0x8) = G_71012CDFB8;
                        At<u64>(frame, 0x10) = 0x0;
                        At<u64>(frame, 0x18) = 0x0;
                        new ((frame + 0x38)) Result(Fn_710087CAE4(v35, (frame + 0x0)));
                        u64 v43 = At<u64>(frame, 0x38);
                        u64 v44 = self->mUnk90;
                        if (v44 != v43) {
                            self->mUnk90 = v43;
                            if (!(v44 == 0)) {
                                u64 v45 = At<u64>((void*)v44, 0x0);
                                u64 v46 = At<u64>((void*)v45, 0x8);
                                ((void (*)(u64))v46)(v44);
                            }
                        }
                        u64 v47 = self->mUnk30;
                        u32 v48 = At<u32>((void*)v47, 0x58);
                        if (!(v48 != 0x1u)) {
                            u64 v49 = At<u64>((void*)v30, 0x260);
                            u64 v50 = At<u64>((void*)v47, 0x60);
                            u64 v51 = At<u64>((void*)v49, 0xF8);
                            u64 r14 = Fn_InitCFE2D0(v51, v50);
                            self->mUnk564 = (u32)r14;
                        }
                        u64 r15 = Fn__ZnwmPKcPv(0x4, G_71013B3A56, 0x0);
                        u32 v52 = At<u32>((void*)v30, 0x18);
                        At<u32>((void*)r15, 0x0) = v52;
                        u64 v53 = self->mUnk660;
                        if (!(v53 == r15)) {
                            self->mUnk660 = r15;
                            if (!(v53 == 0)) {
                                HeapFree((void*)v53);
                            }
                        }
                        u64 v60 = At<u64>((void*)v30, 0x2E8);
                        u64 v61 = self->mUnk30;
                        u64 v62 = At<u64>((void*)v60, 0x0);
                        At<void*>(frame, 0x38) = (frame + 0x0);
                        u64 v63 = At<u64>((void*)v62, 0x8);
                        At<u64>(frame, 0x0) = v63;
                        Fn_Init12CE00C((frame + 0x38), (u8*)v61 + 0x188, (u8*)self + 0x860, (u8*)self + 0x864);
                        u64 v64 = self->mUnk30;
                        u64 r18 = Fn_Init12CE00C((frame + 0x38), (u8*)v64 + 0x170, (u8*)self + 0x858, (u8*)self + 0x85C);
                        m126 = r18;
                    }
                    m133 = m126;
                }
                m140 = m133;
            }
            m147 = m140;
        }
        m154 = m147;
    }
    u32 v65 = self->mUnkCC;
    u64 m357;
    if ((u32)(v65 + 0x1u) == 0) {
        u32 v66 = self->mUnkC8;
        u64 m189;
        if ((u32)(v66 + 0x1u) == 0) {
            m189 = m154;
        } else {
            u64 t41 = (u64)((u64)v66 & 0x1FFFFull);
            u64 t42 = (u64)((Stride<16>*)(u64)a1 + t41);
            u64 t43 = (u64)((u8*)t42) + 0x570160ull;
            u64 v67 = At<u64>((void*)t43, 0x0);
            u64 m182;
            if (v67 == 0) {
                m182 = m154;
            } else {
                u32 v68 = At<u32>((void*)v67, 0x18);
                u64 m175;
                if (v68 != v66) {
                    m175 = m154;
                } else {
                    u32 v69 = (u32)At<u8>((void*)v67, 0x1C);
                    u32 t44 = (u32)(v69 & 0x6u);
                    u64 m168;
                    if (t44 != 0x2u) {
                        m168 = m154;
                    } else {
                        u64 v70 = At<u64>((void*)v67, 0x0);
                        u64 v71 = At<u64>((void*)v70, 0x10);
                        u64 r19 = ((u64 (*)(u64))v71)(v67);
                        u64 m161;
                        if ((u32)r19 != 0xE7C5BA34u) {
                            m161 = r19;
                        } else {
                            At<void*>(frame, 0x0) = self;
                            At<void*>(frame, 0x8) = G_7100AAFF64;
                            At<u64>(frame, 0x10) = 0x0;
                            At<u64>(frame, 0x18) = 0x0;
                            Fn_7100BE0B50((u8*)v67 + 0x88, 0x1);
                            u64 r21 = Fn_7100B38E80((u8*)v67 + 0x88, (frame + 0x0));
                            m161 = r21;
                        }
                        m168 = m161;
                    }
                    m175 = m168;
                }
                m182 = m175;
            }
            m189 = m182;
        }
        m357 = m189;
    } else {
        u64 t45 = (u64)((u64)v65 & 0x1FFFFull);
        u64 t46 = (u64)((Stride<16>*)(u64)a1 + t45);
        u64 t47 = (u64)((u8*)t46) + 0x570160ull;
        u64 v72 = At<u64>((void*)t47, 0x0);
        u64 m353;
        if (v72 == 0) {
            u32 v73 = self->mUnkC8;
            u64 m225;
            if ((u32)(v73 + 0x1u) == 0) {
                m225 = m154;
            } else {
                u64 t48 = (u64)((u64)v73 & 0x1FFFFull);
                u64 t49 = (u64)((Stride<16>*)(u64)a1 + t48);
                u64 t50 = (u64)((u8*)t49) + 0x570160ull;
                u64 v74 = At<u64>((void*)t50, 0x0);
                u64 m218;
                if (v74 == 0) {
                    m218 = m154;
                } else {
                    u32 v75 = At<u32>((void*)v74, 0x18);
                    u64 m211;
                    if (v75 != v73) {
                        m211 = m154;
                    } else {
                        u32 v76 = (u32)At<u8>((void*)v74, 0x1C);
                        u32 t51 = (u32)(v76 & 0x6u);
                        u64 m204;
                        if (t51 != 0x2u) {
                            m204 = m154;
                        } else {
                            u64 v77 = At<u64>((void*)v74, 0x0);
                            u64 v78 = At<u64>((void*)v77, 0x10);
                            u64 r22 = ((u64 (*)(u64))v78)(v74);
                            u64 m197;
                            if ((u32)r22 != 0xE7C5BA34u) {
                                m197 = r22;
                            } else {
                                At<void*>(frame, 0x0) = self;
                                At<void*>(frame, 0x8) = G_7100AAFF64;
                                At<u64>(frame, 0x10) = 0x0;
                                At<u64>(frame, 0x18) = 0x0;
                                Fn_7100BE0B50((u8*)v74 + 0x88, 0x1);
                                u64 r24 = Fn_7100B38E80((u8*)v74 + 0x88, (frame + 0x0));
                                m197 = r24;
                            }
                            m204 = m197;
                        }
                        m211 = m204;
                    }
                    m218 = m211;
                }
                m225 = m218;
            }
            m353 = m225;
        } else {
            u32 v79 = At<u32>((void*)v72, 0x18);
            u64 m349;
            if (v79 != v65) {
                u32 v80 = self->mUnkC8;
                u64 m261;
                if ((u32)(v80 + 0x1u) == 0) {
                    m261 = m154;
                } else {
                    u64 t52 = (u64)((u64)v80 & 0x1FFFFull);
                    u64 t53 = (u64)((Stride<16>*)(u64)a1 + t52);
                    u64 t54 = (u64)((u8*)t53) + 0x570160ull;
                    u64 v81 = At<u64>((void*)t54, 0x0);
                    u64 m254;
                    if (v81 == 0) {
                        m254 = m154;
                    } else {
                        u32 v82 = At<u32>((void*)v81, 0x18);
                        u64 m247;
                        if (v82 != v80) {
                            m247 = m154;
                        } else {
                            u32 v83 = (u32)At<u8>((void*)v81, 0x1C);
                            u32 t55 = (u32)(v83 & 0x6u);
                            u64 m240;
                            if (t55 != 0x2u) {
                                m240 = m154;
                            } else {
                                u64 v84 = At<u64>((void*)v81, 0x0);
                                u64 v85 = At<u64>((void*)v84, 0x10);
                                u64 r25 = ((u64 (*)(u64))v85)(v81);
                                u64 m233;
                                if ((u32)r25 != 0xE7C5BA34u) {
                                    m233 = r25;
                                } else {
                                    At<void*>(frame, 0x0) = self;
                                    At<void*>(frame, 0x8) = G_7100AAFF64;
                                    At<u64>(frame, 0x10) = 0x0;
                                    At<u64>(frame, 0x18) = 0x0;
                                    Fn_7100BE0B50((u8*)v81 + 0x88, 0x1);
                                    u64 r27 = Fn_7100B38E80((u8*)v81 + 0x88, (frame + 0x0));
                                    m233 = r27;
                                }
                                m240 = m233;
                            }
                            m247 = m240;
                        }
                        m254 = m247;
                    }
                    m261 = m254;
                }
                m349 = m261;
            } else {
                u32 v86 = (u32)At<u8>((void*)v72, 0x1C);
                u32 t56 = (u32)(v86 & 0x6u);
                u64 m345;
                if (t56 != 0x2u) {
                    u32 v87 = self->mUnkC8;
                    u64 m297;
                    if ((u32)(v87 + 0x1u) == 0) {
                        m297 = m154;
                    } else {
                        u64 t57 = (u64)((u64)v87 & 0x1FFFFull);
                        u64 t58 = (u64)((Stride<16>*)(u64)a1 + t57);
                        u64 t59 = (u64)((u8*)t58) + 0x570160ull;
                        u64 v88 = At<u64>((void*)t59, 0x0);
                        u64 m290;
                        if (v88 == 0) {
                            m290 = m154;
                        } else {
                            u32 v89 = At<u32>((void*)v88, 0x18);
                            u64 m283;
                            if (v89 != v87) {
                                m283 = m154;
                            } else {
                                u32 v90 = (u32)At<u8>((void*)v88, 0x1C);
                                u32 t60 = (u32)(v90 & 0x6u);
                                u64 m276;
                                if (t60 != 0x2u) {
                                    m276 = m154;
                                } else {
                                    u64 v91 = At<u64>((void*)v88, 0x0);
                                    u64 v92 = At<u64>((void*)v91, 0x10);
                                    u64 r28 = ((u64 (*)(u64))v92)(v88);
                                    u64 m269;
                                    if ((u32)r28 != 0xE7C5BA34u) {
                                        m269 = r28;
                                    } else {
                                        At<void*>(frame, 0x0) = self;
                                        At<void*>(frame, 0x8) = G_7100AAFF64;
                                        At<u64>(frame, 0x10) = 0x0;
                                        At<u64>(frame, 0x18) = 0x0;
                                        Fn_7100BE0B50((u8*)v88 + 0x88, 0x1);
                                        u64 r30 = Fn_7100B38E80((u8*)v88 + 0x88, (frame + 0x0));
                                        m269 = r30;
                                    }
                                    m276 = m269;
                                }
                                m283 = m276;
                            }
                            m290 = m283;
                        }
                        m297 = m290;
                    }
                    m345 = m297;
                } else {
                    u64 v93 = At<u64>((void*)v72, 0x0);
                    u64 v94 = At<u64>((void*)v93, 0x10);
                    u64 r31 = ((u64 (*)(u64))v94)(v72);
                    u64 m341;
                    if ((u32)r31 != 0x91E6BDC4u) {
                        u32 v95 = self->mUnkC8;
                        u64 m333;
                        if ((u32)(v95 + 0x1u) == 0) {
                            m333 = r31;
                        } else {
                            u64 t61 = (u64)((u64)v95 & 0x1FFFFull);
                            u64 t62 = (u64)((Stride<16>*)(u64)a1 + t61);
                            u64 t63 = (u64)((u8*)t62) + 0x570160ull;
                            u64 v96 = At<u64>((void*)t63, 0x0);
                            u64 m326;
                            if (v96 == 0) {
                                m326 = r31;
                            } else {
                                u32 v97 = At<u32>((void*)v96, 0x18);
                                u64 m319;
                                if (v97 != v95) {
                                    m319 = r31;
                                } else {
                                    u32 v98 = (u32)At<u8>((void*)v96, 0x1C);
                                    u32 t64 = (u32)(v98 & 0x6u);
                                    u64 m312;
                                    if (t64 != 0x2u) {
                                        m312 = r31;
                                    } else {
                                        u64 v99 = At<u64>((void*)v96, 0x0);
                                        u64 v100 = At<u64>((void*)v99, 0x10);
                                        u64 r32 = ((u64 (*)(u64))v100)(v96);
                                        u64 m305;
                                        if ((u32)r32 != 0xE7C5BA34u) {
                                            m305 = r32;
                                        } else {
                                            At<void*>(frame, 0x0) = self;
                                            At<void*>(frame, 0x8) = G_7100AAFF64;
                                            At<u64>(frame, 0x10) = 0x0;
                                            At<u64>(frame, 0x18) = 0x0;
                                            Fn_7100BE0B50((u8*)v96 + 0x88, 0x1);
                                            u64 r34 = Fn_7100B38E80((u8*)v96 + 0x88, (frame + 0x0));
                                            m305 = r34;
                                        }
                                        m312 = m305;
                                    }
                                    m319 = m312;
                                }
                                m326 = m319;
                            }
                            m333 = m326;
                        }
                        m341 = m333;
                    } else {
                        u64 r35 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
                        At<void*>((void*)r35, 0x0) = G_71017B9E28;
                        At<u64>((void*)r35, 0x8) = 0x0;
                        At<u64>((void*)r35, 0x10) = 0x0;
                        At<void*>((void*)r35, 0x18) = self;
                        At<void*>((void*)r35, 0x20) = G_7100AAFF64;
                        At<u64>((void*)r35, 0x28) = 0x0;
                        At<u64>((void*)r35, 0x30) = 0x0;
                        At<void*>((void*)r35, 0x38) = (u8*)v72 + 0xB0;
                        u64 v101 = At<u64>((void*)v72, 0xB8);
                        if (v101 != 0) {
                            At<u64>((void*)r35, 0x8) = v101;
                            At<u64>((void*)r35, 0x10) = 0x0;
                            At<u64>((void*)v101, 0x10) = r35;
                        } else {
                            At<u64>((void*)r35, 0x8) = 0x0;
                            At<u64>((void*)r35, 0x10) = 0x0;
                        }
                        u64 v102 = At<u64>((void*)v72, 0xC0);
                        At<void*>((void*)v72, 0xC0) = (u8*)v102 + 0x1;
                        u64 v103 = At<u64>((void*)v72, 0xB0);
                        if (!(v103 != 0)) {
                            At<u64>((void*)v72, 0xB0) = r35;
                        }
                        u64 v104 = At<u64>((void*)v72, 0xB8);
                        if (!(v104 != v101)) {
                            At<u64>((void*)v72, 0xB8) = r35;
                        }
                        u64 v105 = self->mUnkA8;
                        u64 m339;
                        if (v105 != r35) {
                            self->mUnkA8 = r35;
                            u64 m337;
                            if (v105 == 0) {
                                m337 = r35;
                            } else {
                                u64 v106 = At<u64>((void*)v105, 0x0);
                                u64 v107 = At<u64>((void*)v106, 0x8);
                                u64 r36 = ((u64 (*)(u64))v107)(v105);
                                m337 = r36;
                            }
                            m339 = m337;
                        } else {
                            m339 = r35;
                        }
                        m341 = m339;
                    }
                    m345 = m341;
                }
                m349 = m345;
            }
            m353 = m349;
        }
        m357 = m353;
    }
    return m357;
}

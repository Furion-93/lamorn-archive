// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71012387D0[] __asm__("g_71012387D0");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u32 G_71019FF794 __asm__("g_71019FF794");
u64 Fn_71002C7F78(void*, void*, u64) __asm__("Fn_71002C7F78");
u64 Fn_71002C813C(void*, void*, void*) __asm__("Fn_71002C813C") NOCAPTURE;
u64 Fn_710043F3F0(void*) __asm__("Fn_710043F3F0");
void Fn_710049D7A8(u64, void*) __asm__("Fn_710049D7A8") NOCAPTURE;
void Fn_7100B24D54(void*, void*) __asm__("Fn_7100B24D54") NOCAPTURE;
u64 Fn_CastEntity43619C(u64, u64) __asm__("_Z16CastEntity43619CP10EntityBase");
u64 Fn_FindLinkedTarget0A6F8C(void*, void*, u64) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");

struct Obj43F8C8 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xC8];
    void* mUnk100;  // 0x100
    u8 mPad108[0x8];
    u64 mUnk110;  // 0x110
    void* mUnk118;  // 0x118
    u64 mUnk120;  // 0x120
    u8 mPad128[0x18];
    void* mUnk140;  // 0x140
    u8 mPad148[0x8];
    u64 mUnk150;  // 0x150
    void* mUnk158;  // 0x158
    u64 mUnk160;  // 0x160
    u8 mPad168[0x170];
    u16 mUnk2D8;  // 0x2D8
};

u64 Fn_710043F8C8(Obj43F8C8* self, u8* a1) __asm__("Fn_710043F8C8");

// 0x710043F8C8
u64 Fn_710043F8C8(Obj43F8C8* self, u8* a1) {
    alignas(16) u8 frame[0x30];
    u32 v0 = (u32)self->mUnk2D8;
    u64 m105;
    if (((v0 >> 7) & 1) != 0) {
        m105 = (u64)(u64)self;
    } else {
        u32 v1 = (u32)self->mUnk1C;
        u32 t0 = (u32)(v1 & 0xF8u);
        u64 m103;
        if (t0 != 0xD8u) {
            m103 = (u64)(u64)self;
        } else {
            u64 v2 = self->mUnk30;
            u32 v3 = (u32)At<u8>((void*)v2, 0x7C);
            u64 m100;
            if (v3 == 0) {
                u32 v4 = G_71019FF794;
                u64 r0 = Fn_FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, (u64)v4);
                u64 m49;
                if ((u32)((u32)r0 + 0x1u) == 0) {
                    m49 = r0;
                } else {
                    u32 v5 = (u32)self->mUnk2D8;
                    u32 t1 = (u32)(v5 | 0x80u);
                    self->mUnk2D8 = (u16)t1;
                    u64 r1 = Fn_710043F3F0(a1);
                    u32 v6 = (u32)self->mUnk2D8;
                    u64 v7 = At<u64>(self, 0x108);
                    u32 t2 = (u32)(((u32)((u32)r1 & 0x1u) != 0) ? 0x20u : 0x0u);
                    u32 t3 = (u32)(v6 & 0xFFFFFFDFu);
                    u32 t4 = (u32)(t3 | t2);
                    self->mUnk2D8 = (u16)t4;
                    if (v7 != 0) {
                        u64 v8 = At<u64>((void*)v7, 0x0);
                        u64 v9 = At<u64>((void*)v8, 0x10);
                        ((void (*)(u64, void*, u64))v9)(v7, (u8*)self + 0x100, 0x1);
                    } else {
                        u64 v10 = self->mUnk20;
                        u64 v11 = At<u64>((void*)v10, 0x90);
                        At<void*>(self, 0x108) = (u8*)v11 + 0xBC0;
                        self->mUnk118 = (u8*)v11 + 0xC00;
                        u64 v12 = At<u64>((void*)v11, 0xC20);
                        self->mUnk120 = v12;
                        At<void*>((void*)v11, 0xC20) = (u8*)self + 0x100;
                        u64 v13 = self->mUnk120;
                        At<void*>((void*)v13, 0x18) = (u8*)self + 0x100;
                        u32 v14 = (u32)At<u8>((void*)v11, 0xC40);
                        u64 m1;
                        if (v14 != 0) {
                            At<void*>(frame, 0x8) = (u8*)self + 0x100;
                            At<void*>(frame, 0x10) = (u8*)self + 0x100;
                            At<u32>(frame, 0x18) = 0x2;
                            Fn_7100B24D54((u8*)v11 + 0xC48, (frame + 0x10));
                            u64 v15 = At<u64>(frame, 0x8);
                            m1 = v15;
                        } else {
                            self->mUnk100 = (u8*)v11 + 0xC00;
                            u64 v16 = At<u64>((void*)v11, 0xC10);
                            self->mUnk110 = v16;
                            At<void*>((void*)v11, 0xC10) = (u8*)self + 0x100;
                            u64 v17 = self->mUnk110;
                            At<void*>((void*)v17, 0x0) = (u8*)self + 0x100;
                            m1 = (u64)((u64)self + 0x100);
                        }
                        u64 v18 = At<u64>(self, 0x108);
                        if (!(v18 == 0)) {
                            u64 v19 = At<u64>((void*)v18, 0x0);
                            u64 v20 = At<u64>((void*)v19, 0x10);
                            ((void (*)(u64, u64, u64))v20)(v18, m1, 0x1);
                        }
                    }
                    u64 v21 = At<u64>(self, 0x148);
                    u64 m11;
                    if (v21 != 0) {
                        u64 v22 = At<u64>((void*)v21, 0x0);
                        u64 v23 = At<u64>((void*)v22, 0x10);
                        Pair2 p5 = ((Pair2 (*)(u64, void*, u64))v23)(v21, (u8*)self + 0x140, 0x1);
                        u64 r5 = p5.x;
                        u64 y5 = p5.y;
                        m11 = y5;
                    } else {
                        u64 v24 = self->mUnk20;
                        u64 v25 = At<u64>((void*)v24, 0x90);
                        At<void*>(self, 0x148) = (u8*)v25 + 0xCC0;
                        self->mUnk158 = (u8*)v25 + 0xD00;
                        u64 v26 = At<u64>((void*)v25, 0xD20);
                        self->mUnk160 = v26;
                        At<void*>((void*)v25, 0xD20) = (u8*)self + 0x140;
                        u64 v27 = self->mUnk160;
                        At<void*>((void*)v27, 0x18) = (u8*)self + 0x140;
                        u32 v28 = (u32)At<u8>((void*)v25, 0xD40);
                        u64 m7;
                        if (v28 != 0) {
                            At<void*>(frame, 0x8) = (u8*)self + 0x140;
                            At<void*>(frame, 0x10) = (u8*)self + 0x140;
                            At<u32>(frame, 0x18) = 0x2;
                            Fn_7100B24D54((u8*)v25 + 0xD48, (frame + 0x10));
                            u64 v29 = At<u64>(frame, 0x8);
                            m7 = v29;
                        } else {
                            self->mUnk140 = (u8*)v25 + 0xD00;
                            u64 v30 = At<u64>((void*)v25, 0xD10);
                            self->mUnk150 = v30;
                            At<void*>((void*)v25, 0xD10) = (u8*)self + 0x140;
                            u64 v31 = self->mUnk150;
                            At<void*>((void*)v31, 0x0) = (u8*)self + 0x140;
                            m7 = (u64)((u64)self + 0x140);
                        }
                        u64 v32 = At<u64>(self, 0x148);
                        u64 m9;
                        if (v32 == 0) {
                            m9 = m7;
                        } else {
                            u64 v33 = At<u64>((void*)v32, 0x0);
                            u64 v34 = At<u64>((void*)v33, 0x10);
                            Pair2 p7 = ((Pair2 (*)(u64, u64, u64))v34)(v32, m7, 0x1);
                            u64 r7 = p7.x;
                            u64 y7 = p7.y;
                            m9 = y7;
                        }
                        m11 = m9;
                    }
                    u64 v35 = self->mUnk20;
                    u64 v36 = At<u64>((void*)v35, 0xF0);
                    u64 v37 = (u64)(s32)At<u32>((void*)v35, 0xE8);
                    u64 m23;
                    if ((u32)v37 == 0) {
                        u64 t5 = (u64)(v36 + (v37 << 2));
                        u64 m12;
                        if (v36 == t5) {
                            m12 = (u64)(u64)G_71013CE3C0;
                        } else {
                            u64 v38 = At<u64>((void*)v35, 0xB0);
                            u64 t6 = (u64)(v36 - v36);
                            u64 t7 = (u64)(v38 + t6);
                            m12 = t7;
                        }
                        m23 = m12;
                    } else {
                        u64 t8 = (u64)(v37 << 2);
                        u64 m16;
                        u64 l0 = v36;
                        u64 l1 = t8;
                        for (;;) {
                            u32 v39 = At<u32>((void*)l0, 0x0);
                            if (v39 == 0x7BA9E07Du) {
                                u64 t9 = (u64)&((f32*)(v36))[v37];
                                if (l0 == t9) {
                                    m16 = (u64)(u64)G_71013CE3C0;
                                    break;
                                } else {
                                    u64 v40 = At<u64>((void*)v35, 0xB0);
                                    u64 t10 = (u64)(l0 - v36);
                                    u64 t11 = (u64)(v40 + t10);
                                    m16 = t11;
                                    break;
                                }
                            } else {
                                u64 t12 = (u64)(l1 - 0x4ull);
                                if (l1 != 0x4ull) {
                                    u64 nl0 = (u64)((u64)l0 + 0x4);
                                    u64 nl1 = t12;
                                    l0 = nl0;
                                    l1 = nl1;
                                    continue;
                                } else {
                                    m16 = (u64)(u64)G_71013CE3C0;
                                    break;
                                }
                            }
                        }
                        m23 = m16;
                    }
                    u32 v41 = At<u32>((void*)m23, 0x0);
                    if ((u32)(v41 + 0x1u) != 0) {
                        u64 t13 = (u64)((u64)v41 & 0x1FFFFull);
                        u64 t14 = (u64)((u64)(u64)a1 + (t13 << 4));
                        u64 t15 = (u64)((u8*)t14) + 0x570160ull;
                        u64 v42 = At<u64>((void*)t15, 0x0);
                        u64 m30;
                        if (v42 == 0) {
                            m30 = 0x0;
                        } else {
                            u32 v43 = At<u32>((void*)v42, 0x18);
                            u64 m28;
                            if (v43 != v41) {
                                m28 = 0x0;
                            } else {
                                u32 v44 = (u32)At<u8>((void*)v42, 0x1C);
                                u32 t16 = (u32)(v44 & 0x6u);
                                u64 m27;
                                if (t16 != 0x2u) {
                                    m27 = 0x0;
                                } else {
                                    m27 = v42;
                                }
                                m28 = m27;
                            }
                            m30 = m28;
                        }
                        u64 r8 = Fn_CastEntity43619C(m30, m11);
                        if (!(r8 == 0)) {
                            At<void*>(frame, 0x10) = self;
                            At<void*>(frame, 0x18) = G_71012387D0;
                            At<u64>(frame, 0x20) = 0x0;
                            At<u64>(frame, 0x28) = 0x0;
                            Fn_710049D7A8(r8, (frame + 0x10));
                        }
                    }
                    u32 v45 = (u32)self->mUnk1C;
                    At<u16>(frame, 0x10) = 0x0;
                    At<u32>(frame, 0x14) = 0x0;
                    u32 t17 = (u32)(v45 & 0xF8u);
                    u64 m47;
                    if (t17 != 0xD8u) {
                        u64 r10 = Fn_71002C7F78(self, a1, 0x1);
                        m47 = r10;
                    } else {
                        u32 v46 = (u32)self->mUnk2D8;
                        u32 t18 = (u32)(v46 & 0x30u);
                        u64 m41;
                        if (t18 == 0x20u) {
                            u32 t19 = (u32)(v46 & 0xFFFFFBFFu);
                            self->mUnk2D8 = (u16)t19;
                            u64 r11 = Fn_71002C813C(self, a1, (frame + 0x10));
                            m41 = r11;
                        } else {
                            u64 r12 = Fn_71002C7F78(self, a1, 0x1);
                            m41 = r12;
                        }
                        m47 = m41;
                    }
                    m49 = m47;
                }
                m100 = m49;
            } else {
                u32 t20 = (u32)(v0 | 0x80u);
                self->mUnk2D8 = (u16)t20;
                u64 r13 = Fn_710043F3F0(a1);
                u32 v47 = (u32)self->mUnk2D8;
                u64 v48 = At<u64>(self, 0x108);
                u32 t21 = (u32)(((u32)((u32)r13 & 0x1u) != 0) ? 0x20u : 0x0u);
                u32 t22 = (u32)(v47 & 0xFFFFFFDFu);
                u32 t23 = (u32)(t22 | t21);
                self->mUnk2D8 = (u16)t23;
                if (v48 != 0) {
                    u64 v49 = At<u64>((void*)v48, 0x0);
                    u64 v50 = At<u64>((void*)v49, 0x10);
                    ((void (*)(u64, void*, u64))v50)(v48, (u8*)self + 0x100, 0x1);
                } else {
                    u64 v51 = self->mUnk20;
                    u64 v52 = At<u64>((void*)v51, 0x90);
                    At<void*>(self, 0x108) = (u8*)v52 + 0xBC0;
                    self->mUnk118 = (u8*)v52 + 0xC00;
                    u64 v53 = At<u64>((void*)v52, 0xC20);
                    self->mUnk120 = v53;
                    At<void*>((void*)v52, 0xC20) = (u8*)self + 0x100;
                    u64 v54 = self->mUnk120;
                    At<void*>((void*)v54, 0x18) = (u8*)self + 0x100;
                    u32 v55 = (u32)At<u8>((void*)v52, 0xC40);
                    u64 m52;
                    if (v55 != 0) {
                        At<void*>(frame, 0x8) = (u8*)self + 0x100;
                        At<void*>(frame, 0x10) = (u8*)self + 0x100;
                        At<u32>(frame, 0x18) = 0x2;
                        Fn_7100B24D54((u8*)v52 + 0xC48, (frame + 0x10));
                        u64 v56 = At<u64>(frame, 0x8);
                        m52 = v56;
                    } else {
                        self->mUnk100 = (u8*)v52 + 0xC00;
                        u64 v57 = At<u64>((void*)v52, 0xC10);
                        self->mUnk110 = v57;
                        At<void*>((void*)v52, 0xC10) = (u8*)self + 0x100;
                        u64 v58 = self->mUnk110;
                        At<void*>((void*)v58, 0x0) = (u8*)self + 0x100;
                        m52 = (u64)((u64)self + 0x100);
                    }
                    u64 v59 = At<u64>(self, 0x108);
                    if (!(v59 == 0)) {
                        u64 v60 = At<u64>((void*)v59, 0x0);
                        u64 v61 = At<u64>((void*)v60, 0x10);
                        ((void (*)(u64, u64, u64))v61)(v59, m52, 0x1);
                    }
                }
                u64 v62 = At<u64>(self, 0x148);
                u64 m62;
                if (v62 != 0) {
                    u64 v63 = At<u64>((void*)v62, 0x0);
                    u64 v64 = At<u64>((void*)v63, 0x10);
                    Pair2 p17 = ((Pair2 (*)(u64, void*, u64))v64)(v62, (u8*)self + 0x140, 0x1);
                    u64 r17 = p17.x;
                    u64 y17 = p17.y;
                    m62 = y17;
                } else {
                    u64 v65 = self->mUnk20;
                    u64 v66 = At<u64>((void*)v65, 0x90);
                    At<void*>(self, 0x148) = (u8*)v66 + 0xCC0;
                    self->mUnk158 = (u8*)v66 + 0xD00;
                    u64 v67 = At<u64>((void*)v66, 0xD20);
                    self->mUnk160 = v67;
                    At<void*>((void*)v66, 0xD20) = (u8*)self + 0x140;
                    u64 v68 = self->mUnk160;
                    At<void*>((void*)v68, 0x18) = (u8*)self + 0x140;
                    u32 v69 = (u32)At<u8>((void*)v66, 0xD40);
                    u64 m58;
                    if (v69 != 0) {
                        At<void*>(frame, 0x8) = (u8*)self + 0x140;
                        At<void*>(frame, 0x10) = (u8*)self + 0x140;
                        At<u32>(frame, 0x18) = 0x2;
                        Fn_7100B24D54((u8*)v66 + 0xD48, (frame + 0x10));
                        u64 v70 = At<u64>(frame, 0x8);
                        m58 = v70;
                    } else {
                        self->mUnk140 = (u8*)v66 + 0xD00;
                        u64 v71 = At<u64>((void*)v66, 0xD10);
                        self->mUnk150 = v71;
                        At<void*>((void*)v66, 0xD10) = (u8*)self + 0x140;
                        u64 v72 = self->mUnk150;
                        At<void*>((void*)v72, 0x0) = (u8*)self + 0x140;
                        m58 = (u64)((u64)self + 0x140);
                    }
                    u64 v73 = At<u64>(self, 0x148);
                    u64 m60;
                    if (v73 == 0) {
                        m60 = m58;
                    } else {
                        u64 v74 = At<u64>((void*)v73, 0x0);
                        u64 v75 = At<u64>((void*)v74, 0x10);
                        Pair2 p19 = ((Pair2 (*)(u64, u64, u64))v75)(v73, m58, 0x1);
                        u64 r19 = p19.x;
                        u64 y19 = p19.y;
                        m60 = y19;
                    }
                    m62 = m60;
                }
                u64 v76 = self->mUnk20;
                u64 v77 = At<u64>((void*)v76, 0xF0);
                u64 v78 = (u64)(s32)At<u32>((void*)v76, 0xE8);
                u64 m74;
                if ((u32)v78 == 0) {
                    u64 t24 = (u64)(v77 + (v78 << 2));
                    u64 m63;
                    if (v77 == t24) {
                        m63 = (u64)(u64)G_71013CE3C0;
                    } else {
                        u64 v79 = At<u64>((void*)v76, 0xB0);
                        u64 t25 = (u64)(v77 - v77);
                        u64 t26 = (u64)(v79 + t25);
                        m63 = t26;
                    }
                    m74 = m63;
                } else {
                    u64 t27 = (u64)(v78 << 2);
                    u64 m67;
                    u64 l2 = v77;
                    u64 l3 = t27;
                    for (;;) {
                        u32 v80 = At<u32>((void*)l2, 0x0);
                        if (v80 == 0x7BA9E07Du) {
                            u64 t28 = (u64)&((f32*)(v77))[v78];
                            if ((u8*)l2 == (u8*)t28) {
                                m67 = (u64)(u64)G_71013CE3C0;
                                break;
                            } else {
                                u64 v81 = At<u64>((void*)v76, 0xB0);
                                u64 t29 = (u64)(l2 - v77);
                                u64 t30 = (u64)(v81 + t29);
                                m67 = t30;
                                break;
                            }
                        } else {
                            u64 t31 = (u64)(l3 - 0x4ull);
                            if (l3 != 0x4ull) {
                                u64 nl2 = (u64)((u64)l2 + 0x4);
                                u64 nl3 = t31;
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            } else {
                                m67 = (u64)(u64)G_71013CE3C0;
                                break;
                            }
                        }
                    }
                    m74 = m67;
                }
                u32 v82 = At<u32>((void*)m74, 0x0);
                if ((u32)(v82 + 0x1u) != 0) {
                    u64 t32 = (u64)((u64)v82 & 0x1FFFFull);
                    u64 t33 = (u64)((u64)(u64)a1 + (t32 << 4));
                    u64 t34 = (u64)((u8*)t33) + 0x570160ull;
                    u64 v83 = At<u64>((void*)t34, 0x0);
                    u64 m81;
                    if (v83 == 0) {
                        m81 = 0x0;
                    } else {
                        u32 v84 = At<u32>((void*)v83, 0x18);
                        u64 m79;
                        if (v84 != v82) {
                            m79 = 0x0;
                        } else {
                            u32 v85 = (u32)At<u8>((void*)v83, 0x1C);
                            u32 t35 = (u32)(v85 & 0x6u);
                            u64 m78;
                            if (t35 != 0x2u) {
                                m78 = 0x0;
                            } else {
                                m78 = v83;
                            }
                            m79 = m78;
                        }
                        m81 = m79;
                    }
                    u64 r20 = Fn_CastEntity43619C(m81, m62);
                    if (!(r20 == 0)) {
                        At<void*>(frame, 0x10) = self;
                        At<void*>(frame, 0x18) = G_71012387D0;
                        At<u64>(frame, 0x20) = 0x0;
                        At<u64>(frame, 0x28) = 0x0;
                        Fn_710049D7A8(r20, (frame + 0x10));
                    }
                }
                u32 v86 = (u32)self->mUnk1C;
                At<u16>(frame, 0x10) = 0x0;
                At<u32>(frame, 0x14) = 0x0;
                u32 t36 = (u32)(v86 & 0xF8u);
                u64 m98;
                if (t36 != 0xD8u) {
                    u64 r22 = Fn_71002C7F78(self, a1, 0x1);
                    m98 = r22;
                } else {
                    u32 v87 = (u32)self->mUnk2D8;
                    u32 t37 = (u32)(v87 & 0x30u);
                    u64 m92;
                    if (t37 == 0x20u) {
                        u32 t38 = (u32)(v87 & 0xFFFFFBFFu);
                        self->mUnk2D8 = (u16)t38;
                        u64 r23 = Fn_71002C813C(self, a1, (frame + 0x10));
                        m92 = r23;
                    } else {
                        u64 r24 = Fn_71002C7F78(self, a1, 0x1);
                        m92 = r24;
                    }
                    m98 = m92;
                }
                m100 = m98;
            }
            m103 = m100;
        }
        m105 = m103;
    }
    return m105;
}

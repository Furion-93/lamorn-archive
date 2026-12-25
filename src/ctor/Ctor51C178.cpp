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
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
Pair2 Fn_710051C7F4(u64, void*) __asm__("Fn_710051C7F4");
Pair2 Fn_Init51C960(u64, void*, void*) __asm__("_Z10Init51C960P9Obj51C960mPh");

struct Obj51C178 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x48];
    u32 mUnk50;  // 0x50
    u8 mPad54[0x4];
    u64 mUnk58;  // 0x58
};

u64 Fn_710051C178(Obj51C178* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_710051C178");

// 0x710051C178
u64 Fn_710051C178(Obj51C178* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x70];
    u64 v0 = (u64)(s32)self->mUnk50;
    void* m94;
    u64 m92;
    if ((u32)v0 != 0) {
        u64 v1 = self->mUnk58;
        u64 v2 = (u64)Got_7101822E08;
        u64 t0 = (u64)(v1 + (v0 << 2));
        u64 m90;
        f32 l0 = f0;
        f32 l1 = f1;
        f32 l2 = f2;
        f32 l3 = f3;
        f32 l4 = f4;
        f32 l5 = f5;
        f32 l6 = f6;
        f32 l7 = f7;
        u64 l8 = (u64)(u64)self;
        u64 l9 = (u64)(u64)a1;
        u64 l10 = a2;
        u64 l11 = v1;
        u64 l12 = a3;
        u64 l13 = a4;
        u64 l14 = a5;
        u64 l15 = a6;
        u64 l16 = a7;
        for (;;) {
            u32 v3 = At<u32>((void*)l11, 0x0);
            u64 m88;
            u64 m89;
            u64 m86;
            u64 m87;
            EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, v3);
            if (!ent0) {
                m86 = l8;
                m87 = l9;
            } else {
                u64 m84;
                u64 m85;
                u64 m82;
                u64 m83;
                u64 v4 = (u64)ent0;
                u64 v7 = At<u64>((void*)v4, 0x20);
                u64 m80;
                u64 m81;
                if (v7 == 0) {
                    m80 = l8;
                    m81 = l9;
                } else {
                    u64 v8 = At<u64>((void*)v7, 0xF0);
                    u64 v9 = (u64)(s32)At<u32>((void*)v7, 0xE8);
                    u64 m8;
                    u64 t8 = (u64)(v9 << 2);
                    u8* e18 = (u8*)((u64)((u8*)v8 + (t8)));
                    if ((u8*)v8 == e18) {
                        u64 t5 = (u64)(v8 + (v9 << 2));  // cold
                        u64 m0;  // cold
                        if (v8 == t5) {  // cold
                            m0 = (u64)(u64)G_71013CE3C0;
                        } else {  // cold
                            u64 v10 = At<u64>((void*)v7, 0xB0);
                            u64 t6 = (u64)(v8 - v8);
                            u64 t7 = (u64)(v10 + t6);
                            m0 = t7;
                        }
                        m8 = m0;  // cold
                    } else {
                        u64 m5;
                        u8* l17 = (u8*)(v8);
                        for (;;) {
                            u32 v11 = At<u32>(l17, 0x0);
                            if (v11 == 0x134723E2u) {
                                u64 t9 = (u64)(v8 + (v9 << 2));
                                if ((u64)l17 == t9) {
                                    m5 = (u64)(u64)G_71013CE3C0;
                                    break;
                                } else {
                                    u64 v12 = At<u64>((void*)v7, 0xB0);
                                    u64 t10 = (u64)((u64)l17 - v8);
                                    u64 t11 = (u64)(v12 + t10);
                                    m5 = t11;
                                    break;
                                }
                            } else {
                                u8* nl17 = l17 + 0x4;
                                if (nl17 != e18) {
                                    l17 = nl17;
                                    continue;
                                } else {
                                    m5 = (u64)(u64)G_71013CE3C0;
                                    break;
                                }
                            }
                        }
                        m8 = m5;
                    }
                    u32 v13 = At<u32>((void*)m8, 0x0);
                    u64 m78;
                    u64 m79;
                    if ((u32)(v13 + 0x1u) == 0) {
                        Pair2 p0 = Fn_710051C7F4(v7, a1);
                        u64 r0 = p0.x;
                        u64 y0 = p0.y;
                        u64 m20;
                        u64 m21;
                        if (r0 == 0) {
                            m20 = r0;
                            m21 = y0;
                        } else {
                            At<u64>(frame, 0x0) = 0x0;
                            At<u64>(frame, 0x8) = v2;
                            __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            u64 v14 = At<u64>((void*)r0, 0x0);
                            u64 v15 = At<u64>((void*)v14, 0x78);
                            Pair2 p1 = ((Pair2 (*)(u64, void*, void*))v15)(r0, a1, (frame + 0x0));
                            u64 r1 = p1.x;
                            u64 y1 = p1.y;
                            u64 v16 = At<u64>(frame, 0x8);
                            u32 m13;
                            u32 t18 = __atomic_sub_fetch((u32*)((u8*)v16 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m13 = t18;
                            u64 m18;
                            u64 m19;
                            if ((s32)m13 > (s32)0x0u) {
                                m18 = r1;
                                m19 = y1;
                            } else {
                                u64 v17 = At<u64>(frame, 0x8);
                                u64 v18 = At<u64>((void*)v17, 0x0);
                                u64 v19 = At<u64>((void*)v18, 0x8);
                                Pair2 p2 = ((Pair2 (*)(u64))v19)(v17);
                                u64 r2 = p2.x;
                                u64 y2 = p2.y;
                                m18 = r2;
                                m19 = y2;
                            }
                            m20 = m18;
                            m21 = m19;
                        }
                        m78 = m20;
                        m79 = m21;
                    } else {
                        u64 m76;
                        u64 m77;
                        EntityBase* ent1 = FindAliveTypedEntity((EntityWorld*)a1, v13, 0x134723E2u);
                        if (!ent1) {
                            Pair2 p3 = Fn_710051C7F4(v7, a1);
                            u64 r3 = p3.x;
                            u64 y3 = p3.y;
                            u64 m32;
                            u64 m33;
                            if (r3 == 0) {
                                m32 = r3;
                                m33 = y3;
                            } else {
                                At<u64>(frame, 0x0) = 0x0;
                                At<u64>(frame, 0x8) = v2;
                                __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                u64 v21 = At<u64>((void*)r3, 0x0);
                                u64 v22 = At<u64>((void*)v21, 0x78);
                                Pair2 p4 = ((Pair2 (*)(u64, void*, void*))v22)(r3, a1, (frame + 0x0));
                                u64 r4 = p4.x;
                                u64 y4 = p4.y;
                                u64 v23 = At<u64>(frame, 0x8);
                                u32 m25;
                                u32 t29 = __atomic_sub_fetch((u32*)((u8*)v23 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m25 = t29;
                                u64 m30;
                                u64 m31;
                                if ((s32)m25 > (s32)0x0u) {
                                    m30 = r4;
                                    m31 = y4;
                                } else {
                                    u64 v24 = At<u64>(frame, 0x8);
                                    u64 v25 = At<u64>((void*)v24, 0x0);
                                    u64 v26 = At<u64>((void*)v25, 0x8);
                                    Pair2 p5 = ((Pair2 (*)(u64))v26)(v24);
                                    u64 r5 = p5.x;
                                    u64 y5 = p5.y;
                                    m30 = r5;
                                    m31 = y5;
                                }
                                m32 = m30;
                                m33 = m31;
                            }
                            m76 = m32;
                            m77 = m33;
                        } else {
                            u64 m74;
                            u64 m75;
                            u64 m72;
                            u64 m73;
                            u64 m70;
                            u64 m71;
                            u64 v20 = (u64)ent1;
                            Pair2 p16 = Fn_Init51C960(v20, a1, (u8*)self + 0x40);
                            u64 r16 = p16.x;
                            u64 y16 = p16.y;
                            m70 = r16;
                            m71 = y16;
                            m72 = m70;
                            m73 = m71;
                            m74 = m72;
                            m75 = m73;
                            m76 = m74;
                            m77 = m75;
                        }
                        m78 = m76;
                        m79 = m77;
                    }
                    m80 = m78;
                    m81 = m79;
                }
                m82 = m80;
                m83 = m81;
                m84 = m82;
                m85 = m83;
                m86 = m84;
                m87 = m85;
            }
            m88 = m86;
            m89 = m87;
            if ((u64)((u64)l11 + 0x4) == t0) {
                m90 = m88;
                break;
            } else {
                u64 nl8 = m88;
                u64 nl9 = m89;
                u64 nl11 = (u64)((u64)l11 + 0x4);
                l8 = nl8;
                l9 = nl9;
                l11 = nl11;
                continue;
            }
        }
        m94 = a1;
        m92 = m90;
    } else {
        m94 = a1;
        m92 = (u64)(u64)self;
    }
    u64 v49 = self->mUnk00;
    self->mUnk50 = 0x0;
    u64 v50 = At<u64>((void*)v49, 0x20);
    u64 v51 = At<u64>((void*)v50, 0xD0);
    u64 v52 = (u64)(s32)At<u32>((void*)v50, 0xC8);
    u64 m106;
    u64 t60 = (u64)(v52 << 2);
    u8* e20 = (u8*)((u64)((u8*)v51 + (t60)));
    if ((u8*)v51 == e20) {
        u64 t57 = (u64)(v51 + (v52 << 2));
        u64 m95;
        if (v51 != t57) {
            u64 v53 = At<u64>((void*)v50, 0xB0);
            u64 t58 = (u64)(v51 - v51);
            u64 t59 = (u64)(v53 + t58);
            m95 = t59;
        } else {
            m95 = (u64)(u64)G_71013CE3C0;
        }
        m106 = m95;
    } else {
        u64 m99;
        u8* l19 = (u8*)(v51);
        for (;;) {
            u32 v54 = At<u32>(l19, 0x0);
            if (v54 == 0xFBBDACDu) {
                u64 t61 = (u64)(v51 + (v52 << 2));
                if ((u64)l19 != t61) {
                    u64 v55 = At<u64>((void*)v50, 0xB0);
                    u64 t62 = (u64)((u64)l19 - v51);
                    u64 t63 = (u64)(v55 + t62);
                    m99 = t63;
                    break;
                } else {
                    m99 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            } else {
                u8* nl19 = l19 + 0x4;
                if (nl19 != e20) {
                    l19 = nl19;
                    continue;
                } else {
                    m99 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m106 = m99;
    }
    u32 v56 = At<u32>((void*)m106, 0x0);
    u64 m132;
    if ((u32)(v56 + 0x1u) == 0) {
        m132 = m92;
    } else {
        u64 t65 = (u64)((u64)v56 & 0x1FFFFull);
        u64 t66 = (u64)((u64)(u64)m94 + (t65 << 4));
        u64 t67 = (u64)((u8*)t66) + 0x570160ull;
        u64 v57 = At<u64>((void*)t67, 0x0);
        u64 m130;
        if (v57 == 0) {
            m130 = m92;
        } else {
            u32 v58 = At<u32>((void*)v57, 0x18);
            u64 m128;
            if (v58 != v56) {
                m128 = m92;
            } else {
                u32 v59 = (u32)At<u8>((void*)v57, 0x1C);
                u32 t68 = (u32)(v59 & 0x6u);
                u64 m126;
                if (t68 != 0x2u) {
                    m126 = m92;
                } else {
                    u64 v60 = At<u64>((void*)v57, 0x0);
                    u64 v61 = At<u64>((void*)v60, 0x18);
                    u64 r17 = ((u64 (*)(u64))v61)(v57);
                    u64 m124;
                    if ((u32)r17 != 0xFBBDACDu) {
                        m124 = r17;
                    } else {
                        At<u64>(frame, 0x0) = 0x0;
                        At<void*>(frame, 0x8) = G_7101825338;
                        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        u64 v62 = At<u64>((void*)v57, 0x0);
                        u64 v63 = At<u64>((void*)v62, 0x78);
                        u64 r18 = ((u64 (*)(u64, void*, void*))v63)(v57, m94, (frame + 0x0));
                        u64 v64 = At<u64>(frame, 0x8);
                        u32 m113;
                        u32 t74 = __atomic_sub_fetch((u32*)((u8*)v64 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m113 = t74;
                        u64 m118;
                        if ((s32)m113 <= (s32)0x0u) {
                            u64 v65 = At<u64>(frame, 0x8);
                            u64 v66 = At<u64>((void*)v65, 0x0);
                            u64 v67 = At<u64>((void*)v66, 0x8);
                            u64 r19 = ((u64 (*)(u64))v67)(v65);
                            m118 = r19;
                        } else {
                            m118 = r18;
                        }
                        m124 = m118;
                    }
                    m126 = m124;
                }
                m128 = m126;
            }
            m130 = m128;
        }
        m132 = m130;
    }
    return m132;
}

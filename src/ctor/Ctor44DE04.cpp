// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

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
extern u64 G_7101822E08 __asm__("g_7101822E08");
extern u32 G_71019C7168 __asm__("g_71019C7168");
extern u32 G_71019C7180 __asm__("g_71019C7180");
Pair2 Fn_71000C4740(u64, void*) __asm__("Fn_71000C4740");
u32 Fn_710042FD18(void*, void*) __asm__("Fn_710042FD18");
void Fn_710044E6D0(void*, void*) __asm__("Fn_710044E6D0");
u32 Fn_71005072C4(void*, void*) __asm__("Fn_71005072C4");
u32 Fn_7100507A34(void*, void*) __asm__("Fn_7100507A34");
u32 Fn_Init44F270(void*, u64) __asm__("_Z10Init44F270P9Obj44F270m");
u64 Fn_PostSharedEvent(void*, u64, void*) __asm__("_Z15PostSharedEventP14EventSender566jRK10TSharedPtrIvE");
u64 Fn_ReserveU32HeapArray(void*, u64, u64) __asm__("_Z19ReserveU32HeapArrayP9HeapArrayIjEm");

struct Obj44DE04 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x10];
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x36];
    u8 mUnk86;  // 0x86
    u8 mPad87[0x1];
    u32 mUnk88;  // 0x88
    u32 mUnk8C;  // 0x8C
    u64 mUnk90;  // 0x90
    u32 mUnk98;  // 0x98
    u32 mUnk9C;  // 0x9C
    u64 mUnkA0;  // 0xA0
    u8 mPadA8[0x10];
    u32 mUnkB8;  // 0xB8
    u8 mPadBC[0x4];
    u64 mUnkC0;  // 0xC0
    u8 mPadC8[0x20];
    u32 mUnkE8;  // 0xE8
};

u32 Fn_710044DE04(Obj44DE04* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_710044DE04");

// 0x710044DE04
u32 Fn_710044DE04(Obj44DE04* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0xC0];
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 > (s32)0x41435455u) {
        if ((s32)v0 <= (s32)0x5844454Bu) {
            if (v0 != 0x49434D50u) {
                if (v0 == 0x41435456u) {
                    return Fn_7100507A34(self, a1);
                } else {
                    if (v0 != 0x49435456u) {
                        return Fn_710042FD18(self, a1);
                    } else {
                        return Fn_71005072C4(self, a1);
                    }
                }
            } else {
                u32 v1 = (u32)self->mUnk1C;
                u32 t0 = (u32)(v1 & 0xFFFFFFF7u);
                u32 t1 = (u32)(v1 & 0xF8u);
                self->mUnk1C = (u8)t0;
                u64 v2 = self->mUnk20;
                if (!(v2 != (u64)(u64)self)) {
                    u32 t2 = (u32)(v1 & 0xFFFFFFE7u);
                    self->mUnk1C = (u8)t2;
                }
                if (t1 != 0xD8u) {
                    return (u64)(u64)self;
                } else {
                    u64 v3 = self->mUnk00;
                    u64 v4 = At<u64>((void*)v3, 0x38);
                    return ((u32 (*)(void*, void*, void*, u64, u64, u64, u64, u64))v4)(self, a1, a2, v4, a4, a5, a6, a7);
                }
            }
        } else {
            if (v0 != 0x5844454Cu) {
                return Fn_710042FD18(self, a1);
            } else {
                u64 v5 = (u64)(s32)self->mUnkB8;
                void* m86;
                if ((u32)v5 != 0) {
                    u64 v6 = G_7101822E08;
                    u64 v7 = self->mUnkC0;
                    u64 t3 = (u64)(v7 + (v5 << 2));
                    At<void*>(frame, 0x0) = (u8*)a1 + 0x6F0180;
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
                    u64 l10 = (u64)(u64)a2;
                    u64 l11 = v7;
                    u64 l12 = a3;
                    u64 l13 = a4;
                    u64 l14 = a5;
                    u64 l15 = a6;
                    u64 l16 = a7;
                    for (;;) {
                        u32 v8 = At<u32>((void*)l11, 0x0);
                        u64 m71;
                        u64 m72;
                        if ((u32)(v8 + 0x1u) == 0) {
                            m71 = l8;
                            m72 = l9;
                        } else {
                            u64 t4 = (u64)((u64)v8 & 0x1FFFFull);
                            u64 t6 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t4];
                            u64 v9 = At<u64>((void*)t6, 0x0);
                            u64 m65;
                            u64 m66;
                            if (v9 == 0) {
                                m65 = l8;
                                m66 = l9;
                            } else {
                                u32 v10 = At<u32>((void*)v9, 0x18);
                                u64 m59;
                                u64 m60;
                                if (v10 != v8) {
                                    m59 = l8;
                                    m60 = l9;
                                } else {
                                    u64 v11 = At<u64>((void*)v9, 0x0);
                                    u64 v12 = At<u64>((void*)v11, 0x10);
                                    Pair2 p5 = ((Pair2 (*)(u64))v12)(v9);
                                    u64 r5 = p5.x;
                                    u64 y5 = p5.y;
                                    u64 m53;
                                    u64 m54;
                                    if ((u32)r5 != 0x749749F1u) {
                                        m53 = r5;
                                        m54 = y5;
                                    } else {
                                        u32 v13 = (u32)At<u8>((void*)v9, 0x1C);
                                        At<u16>((void*)v9, 0x1BE) = 0x0;
                                        u32 t7 = (u32)(v13 & 0x7u);
                                        u32 m21;
                                        if (t7 == 0x3u) {
                                            u64 v14 = (u64)(s32)At<u32>((void*)v9, 0xA8);
                                            u32 m8;
                                            u64 v15 = At<u64>((void*)v9, 0xB0);
                                            u64 t8 = (u64)(v14 << 2);
                                            u8* e18 = (u8*)((u64)((u8*)v15 + (t8)));
                                            if ((u8*)v15 == e18) {
                                                m8 = v13;
                                            } else {
                                                u8* l17 = (u8*)(v15);
                                                for (;;) {
                                                    u32 v16 = At<u32>(l17, 0x0);
                                                    if (!((u32)(v16 + 0x1u) == 0)) {
                                                        u64 t9 = (u64)((u64)v16 & 0x1FFFFull);
                                                        u64 t11 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t9];
                                                        u64 v17 = At<u64>((void*)t11, 0x0);
                                                        if (!(v17 == 0)) {
                                                            u32 v18 = At<u32>((void*)v17, 0x18);
                                                            if (!(v18 != v16)) {
                                                                u32 v19 = (u32)At<u8>((void*)v17, 0x1C);
                                                                u32 t12 = (u32)(v19 & 0x7u);
                                                                if (!(t12 == 0x3u)) {
                                                                    u32 t13 = (u32)(v19 & 0xF8u);
                                                                    u32 t14 = (u32)(t13 | 0x3u);
                                                                    At<u8>((void*)v17, 0x1C) = (u8)t14;
                                                                }
                                                            }
                                                        }
                                                    }
                                                    u8* nl17 = l17 + 0x4;
                                                    if (nl17 != e18) {
                                                        l17 = nl17;
                                                        continue;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                                u32 v20 = (u32)At<u8>((void*)v9, 0x1C);
                                                m8 = v20;
                                            }
                                            m21 = m8;
                                        } else {
                                            u32 m19;
                                            if (t7 == 0x4u) {
                                                m19 = v13;
                                            } else {
                                                u32 t16 = (u32)(v13 & 0xF8u);
                                                u32 t17 = (u32)(t16 | 0x3u);
                                                At<u8>((void*)v9, 0x1C) = (u8)t17;
                                                u64 v21 = (u64)(s32)At<u32>((void*)v9, 0xA8);
                                                u32 m17;
                                                u64 v22 = At<u64>((void*)v9, 0xB0);
                                                u64 t18 = (u64)(v21 << 2);
                                                u8* e20 = (u8*)((u64)((u8*)v22 + (t18)));
                                                if ((u8*)v22 == e20) {
                                                    m17 = t17;
                                                } else {
                                                    u8* l19 = (u8*)(v22);
                                                    for (;;) {
                                                        u32 v23 = At<u32>(l19, 0x0);
                                                        if (!((u32)(v23 + 0x1u) == 0)) {
                                                            u64 t19 = (u64)((u64)v23 & 0x1FFFFull);
                                                            u64 t21 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t19];
                                                            u64 v24 = At<u64>((void*)t21, 0x0);
                                                            if (!(v24 == 0)) {
                                                                u32 v25 = At<u32>((void*)v24, 0x18);
                                                                if (!(v25 != v23)) {
                                                                    u32 v26 = (u32)At<u8>((void*)v24, 0x1C);
                                                                    u32 t22 = (u32)(v26 & 0x7u);
                                                                    if (!(t22 == 0x3u)) {
                                                                        u32 t23 = (u32)(v26 & 0xF8u);
                                                                        u32 t24 = (u32)(t23 | 0x3u);
                                                                        At<u8>((void*)v24, 0x1C) = (u8)t24;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                        u8* nl19 = l19 + 0x4;
                                                        if (nl19 != e20) {
                                                            l19 = nl19;
                                                            continue;
                                                        } else {
                                                            break;
                                                        }
                                                    }
                                                    u32 v27 = (u32)At<u8>((void*)v9, 0x1C);
                                                    m17 = v27;
                                                }
                                                m19 = m17;
                                            }
                                            m21 = m19;
                                        }
                                        u32 t26 = (u32)(m21 & 0x7u);
                                        u64 m47;
                                        u64 m48;
                                        if (t26 == 0x4u) {
                                            m47 = r5;
                                            m48 = y5;
                                        } else {
                                            u32 v28 = G_71019C7180;
                                            __atomic_add_fetch((u32*)((u8*)v6 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            At<u32>(frame, 0x8) = 0xFFFFFFFF;
                                            At<u32>(frame, 0xC) = v8;
                                            u32 v29 = G_71019C7168;
                                            At<u32>(frame, 0x10) = 0xFFFFFFFF;
                                            At<u8>(frame, 0x44) = 0x0;
                                            At<u32>(frame, 0x48) = v28;
                                            At<u32>(frame, 0x4C) = v29;
                                            At<u64>(frame, 0x50) = 0x0;
                                            At<u64>(frame, 0x58) = v6;
                                            __atomic_add_fetch((u32*)((u8*)v6 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            u32 m28;
                                            u32 t36 = __atomic_sub_fetch((u32*)((u8*)v6 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            m28 = t36;
                                            if ((s32)m28 <= (s32)0x0u) {
                                                u64 v30 = At<u64>((void*)v6, 0x0);
                                                u64 v31 = At<u64>((void*)v30, 0x8);
                                                ((void (*)(u64))v31)(v6);
                                            }
                                            u64 v32 = At<u64>(frame, 0x0);
                                            Pair2 p7 = Fn_71000C4740(v32, (frame + 0x8));
                                            u64 r7 = p7.x;
                                            u64 y7 = p7.y;
                                            u64 v33 = At<u64>(frame, 0x58);
                                            u32 m36;
                                            u32 t40 = __atomic_sub_fetch((u32*)((u8*)v33 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            m36 = t40;
                                            u64 m41;
                                            u64 m42;
                                            if ((s32)m36 <= (s32)0x0u) {
                                                u64 v34 = At<u64>(frame, 0x58);
                                                u64 v35 = At<u64>((void*)v34, 0x0);
                                                u64 v36 = At<u64>((void*)v35, 0x8);
                                                Pair2 p8 = ((Pair2 (*)(u64))v36)(v34);
                                                u64 r8 = p8.x;
                                                u64 y8 = p8.y;
                                                m41 = r8;
                                                m42 = y8;
                                            } else {
                                                m41 = r7;
                                                m42 = y7;
                                            }
                                            m47 = m41;
                                            m48 = m42;
                                        }
                                        m53 = m47;
                                        m54 = m48;
                                    }
                                    m59 = m53;
                                    m60 = m54;
                                }
                                m65 = m59;
                                m66 = m60;
                            }
                            m71 = m65;
                            m72 = m66;
                        }
                        if ((u64)((u64)l11 + 0x4) == t3) {
                            break;
                        } else {
                            u64 nl8 = m71;
                            u64 nl9 = m72;
                            u64 nl11 = (u64)((u64)l11 + 0x4);
                            l8 = nl8;
                            l9 = nl9;
                            l11 = nl11;
                            continue;
                        }
                    }
                    m86 = a1;
                } else {
                    m86 = a1;
                }
                self->mUnkB8 = 0x0;
                self->mUnkE8 = 0xFFFFFFFF;
                Fn_710044E6D0(self, m86);
                u64 v37 = self->mUnk48;
                u64 m91;
                if (v37 == 0) {
                    m91 = v37;
                } else {
                    u64 v38 = At<u64>((void*)v37, 0x0);
                    u64 v39 = At<u64>((void*)v38, 0x8);
                    u64 r10 = ((u64 (*)(u64, void*))v39)(v37, (u8*)self + 0x40);
                    m91 = r10;
                }
                self->mUnk48 = 0x0;
                return m91;
            }
        }
    } else {
        if ((s32)v0 <= (s32)0xEEFC6F87u) {
            if (v0 != 0xC9CE0622u) {
                if (v0 != 0xD565DEEFu) {
                    return Fn_710042FD18(self, a1);
                } else {
                    u32 v40 = self->mUnkE8;
                    u64 m127;
                    if ((u32)(v40 + 0x1u) != 0) {
                        Fn_710044E6D0(self, a1);
                        u64 v41 = G_7101822E08;
                        At<u64>(frame, 0x8) = 0x0;
                        At<u64>(frame, 0x10) = v41;
                        __atomic_add_fetch((u32*)((u8*)v41 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        u64 r13 = Fn_PostSharedEvent(self, 0x49434D50, (frame + 0x8));
                        u64 v42 = At<u64>(frame, 0x10);
                        u32 m96;
                        u32 t48 = __atomic_sub_fetch((u32*)((u8*)v42 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m96 = t48;
                        u64 m101;
                        if ((s32)m96 > (s32)0x0u) {
                            m101 = r13;
                        } else {
                            u64 v43 = At<u64>(frame, 0x10);
                            u64 v44 = At<u64>((void*)v43, 0x0);
                            u64 v45 = At<u64>((void*)v44, 0x8);
                            u64 r14 = ((u64 (*)(u64))v45)(v43);
                            m101 = r14;
                        }
                        m127 = m101;
                    } else {
                        u32 v46 = self->mUnk18;
                        u32 v47 = G_71019C7180;
                        u64 v48 = G_7101822E08;
                        __atomic_add_fetch((u32*)((u8*)v48 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        At<u8>(frame, 0x44) = 0x0;
                        u32 v49 = G_71019C7168;
                        At<u32>(frame, 0x8) = 0xFFFFFFFF;
                        At<u32>(frame, 0xC) = v46;
                        At<u32>(frame, 0x10) = 0xFFFFFFFF;
                        At<u32>(frame, 0x48) = v47;
                        At<u32>(frame, 0x4C) = v49;
                        At<u64>(frame, 0x50) = 0x0;
                        At<u64>(frame, 0x58) = v48;
                        __atomic_add_fetch((u32*)((u8*)v48 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        u32 m108;
                        u32 t60 = __atomic_sub_fetch((u32*)((u8*)v48 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m108 = t60;
                        if ((s32)m108 <= (s32)0x0u) {
                            u64 v50 = At<u64>((void*)v48, 0x0);
                            u64 v51 = At<u64>((void*)v50, 0x8);
                            ((void (*)(u64))v51)(v48);
                        }
                        u64 r16 = ((u64 (*)(u64, void*))Fn_71000C4740)((u64)((u64)a1 + 0x6F0180), (frame + 0x8));
                        u64 v52 = At<u64>(frame, 0x58);
                        u32 m116;
                        u32 t64 = __atomic_sub_fetch((u32*)((u8*)v52 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m116 = t64;
                        u64 m121;
                        if ((s32)m116 > (s32)0x0u) {
                            m121 = r16;
                        } else {
                            u64 v53 = At<u64>(frame, 0x58);
                            u64 v54 = At<u64>((void*)v53, 0x0);
                            u64 v55 = At<u64>((void*)v54, 0x8);
                            u64 r17 = ((u64 (*)(u64))v55)(v53);
                            m121 = r17;
                        }
                        m127 = m121;
                    }
                    return m127;
                }
            } else {
                u32 v56 = At<u32>(a2, 0x0);
                u32 v57 = self->mUnk88;
                u64 t67 = (u64)(s32)v57;
                u64 v58 = self->mUnk90;
                u64 t68 = (u64)(v58 + ((u64)(s32)v57 << 2));
                u64 m325;
                if (v57 == 0) {
                    u64 m207;
                    if (v58 == t68) {
                        void* m137;
                        if ((u32)(v56 + 0x1u) == 0) {
                            m137 = G_71013CE3C0;
                        } else {
                            u64 t69 = (u64)((u64)v56 & 0x1FFFFull);
                            u64 t70 = (u64)((u64)(u64)a1 + (t69 << 4));
                            u64 t71 = (u64)((u8*)t70) + 0x570160ull;
                            u64 v59 = At<u64>((void*)t71, 0x0);
                            void* m135;
                            if (v59 == 0) {
                                m135 = G_71013CE3C0;
                            } else {
                                u32 v60 = At<u32>((void*)v59, 0x18);
                                void* m132;
                                if (v60 != v56) {
                                    m132 = G_71013CE3C0;
                                } else {
                                    u64 v61 = At<u64>((void*)v59, 0x20);
                                    void* m130;
                                    if (v61 != 0) {
                                        m130 = (u8*)v61 + 0x18;
                                    } else {
                                        m130 = G_71013CE3C0;
                                    }
                                    m132 = m130;
                                }
                                m135 = m132;
                            }
                            m137 = m135;
                        }
                        u32 v62 = self->mUnk98;
                        u64 v63 = self->mUnkA0;
                        u64 t72 = (u64)(s32)v62;
                        u64 m182;
                        if (v62 == 0) {
                            u64 t73 = (u64)(v63 + ((u64)(s32)v62 << 2));
                            if (!(v63 == t73)) {
                                u64 t74 = (u64)(v63 - v63);
                                u64 m143;
                                u64 m144;
                                u32 m145;
                                if (t67 == (u64)((s64)t74 >> 2)) {
                                    m143 = v63;
                                    m144 = t72;
                                    m145 = v62;
                                } else {
                                    u64 t75 = (u64)(v58 + t74);
                                    u64 t76 = (u64)(t75 + 0x4ull);
                                    u32 m141;
                                    u64 m138;
                                    u64 m139;
                                    u32 m140;
                                    if (t76 != t68) {
                                        u32 t77 = (u32)(v57 - 0x1u);
                                        u64 t78 = (u64)((u8*)v58) + ((u64)(s32)t77 << 2);
                                        u32 v64 = At<u32>((void*)t78, 0x0);
                                        At<u32>((void*)t75, 0x0) = v64;
                                        u32 v65 = self->mUnk98;
                                        u32 v66 = self->mUnk88;
                                        u64 v67 = self->mUnkA0;
                                        u64 t79 = (u64)(s32)v65;
                                        m141 = v66;
                                        m138 = v67;
                                        m139 = t79;
                                        m140 = v65;
                                    } else {
                                        m141 = v57;
                                        m138 = v63;
                                        m139 = t72;
                                        m140 = v62;
                                    }
                                    u32 t80 = (u32)(m141 - 0x1u);
                                    self->mUnk88 = t80;
                                    m143 = m138;
                                    m144 = m139;
                                    m145 = m140;
                                }
                                u64 t81 = (u64)(m143 + (m144 << 2));
                                if (!(v63 == t81)) {
                                    u32 m148;
                                    if ((u64)((u64)v63 + 0x4) == t81) {
                                        m148 = m145;
                                    } else {
                                        u32 t82 = (u32)(m145 - 0x1u);
                                        u64 t83 = (u64)((u8*)m143) + ((u64)(s32)t82 << 2);
                                        u32 v68 = At<u32>((void*)t83, 0x0);
                                        At<u32>((void*)v63, 0x0) = v68;
                                        u32 v69 = self->mUnk98;
                                        m148 = v69;
                                    }
                                    u32 t84 = (u32)(m148 - 0x1u);
                                    self->mUnk98 = t84;
                                }
                            }
                            m182 = (u64)(u64)self;
                        } else {
                            u32 v70 = At<u32>((void*)m137, 0x0);
                            u64 t85 = (u64)(t72 << 2);
                            u64 m171;
                            u64 l21 = t85;
                            u64 l22 = v63;
                            for (;;) {
                                u32 v71 = At<u32>((void*)l22, 0x0);
                                if (v71 == v70) {
                                    u64 t86 = (u64)(v63 + ((u64)(s32)v62 << 2));
                                    if (l22 == t86) {
                                        m171 = l21;
                                        break;
                                    } else {
                                        u64 t87 = (u64)(l22 - v63);
                                        u64 m165;
                                        u64 m166;
                                        u32 m167;
                                        if (t67 == (u64)((s64)t87 >> 2)) {
                                            m165 = v63;
                                            m166 = t72;
                                            m167 = v62;
                                        } else {
                                            u64 t88 = (u64)(v58 + t87);
                                            u64 t89 = (u64)(t88 + 0x4ull);
                                            u32 m163;
                                            u64 m160;
                                            u64 m161;
                                            u32 m162;
                                            if (t89 != t68) {
                                                u32 t90 = (u32)(v57 - 0x1u);
                                                u64 t91 = (u64)((u8*)v58) + ((u64)(s32)t90 << 2);
                                                u32 v72 = At<u32>((void*)t91, 0x0);
                                                At<u32>((void*)t88, 0x0) = v72;
                                                u32 v73 = self->mUnk98;
                                                u32 v74 = self->mUnk88;
                                                u64 v75 = self->mUnkA0;
                                                u64 t92 = (u64)(s32)v73;
                                                m163 = v74;
                                                m160 = v75;
                                                m161 = t92;
                                                m162 = v73;
                                            } else {
                                                m163 = v57;
                                                m160 = v63;
                                                m161 = t72;
                                                m162 = v62;
                                            }
                                            u32 t93 = (u32)(m163 - 0x1u);
                                            self->mUnk88 = t93;
                                            m165 = m160;
                                            m166 = m161;
                                            m167 = m162;
                                        }
                                        u64 t94 = (u64)(m165 + (m166 << 2));
                                        if (l22 == t94) {
                                            m171 = l21;
                                            break;
                                        } else {
                                            u32 m170;
                                            if ((u64)((u64)l22 + 0x4) == t94) {
                                                m170 = m167;
                                            } else {
                                                u32 t95 = (u32)(m167 - 0x1u);
                                                u64 t96 = (u64)((u8*)m165) + ((u64)(s32)t95 << 2);
                                                u32 v76 = At<u32>((void*)t96, 0x0);
                                                At<u32>((void*)l22, 0x0) = v76;
                                                u32 v77 = self->mUnk98;
                                                m170 = v77;
                                            }
                                            u32 t97 = (u32)(m170 - 0x1u);
                                            self->mUnk98 = t97;
                                            m171 = l21;
                                            break;
                                        }
                                    }
                                } else {
                                    u64 t98 = (u64)(l21 - 0x4ull);
                                    if (l21 != 0x4ull) {
                                        u64 nl21 = t98;
                                        u64 nl22 = (u64)((u64)l22 + 0x4);
                                        l21 = nl21;
                                        l22 = nl22;
                                        continue;
                                    } else {
                                        m171 = t98;
                                        break;
                                    }
                                }
                            }
                            m182 = m171;
                        }
                        m207 = m182;
                    } else {
                        u32 v78 = self->mUnk98;
                        u64 t99 = (u64)(v58 - v58);
                        u64 t100 = (u64)(s32)v78;
                        u64 m197;
                        u64 m198;
                        u32 m203;
                        if (t100 == (u64)((s64)t99 >> 2)) {
                            m197 = v58;
                            m198 = t67;
                            m203 = v57;
                        } else {
                            u64 v79 = self->mUnkA0;
                            u64 t101 = (u64)(v79 + t99);
                            u64 t102 = (u64)(v79 + (t100 << 2));
                            u64 t103 = (u64)(t101 + 0x4ull);
                            u32 m195;
                            u64 m193;
                            u64 m194;
                            u32 m196;
                            if (t103 != t102) {
                                u32 t104 = (u32)(v78 - 0x1u);
                                u64 t105 = (u64)((u8*)v79) + ((u64)(s32)t104 << 2);
                                u32 v80 = At<u32>((void*)t105, 0x0);
                                At<u32>((void*)t101, 0x0) = v80;
                                u32 v81 = self->mUnk88;
                                u32 v82 = self->mUnk98;
                                u64 v83 = self->mUnk90;
                                u64 t106 = (u64)(s32)v81;
                                m195 = v82;
                                m193 = v83;
                                m194 = t106;
                                m196 = v81;
                            } else {
                                m195 = v78;
                                m193 = v58;
                                m194 = t67;
                                m196 = v57;
                            }
                            u32 t107 = (u32)(m195 - 0x1u);
                            self->mUnk98 = t107;
                            m197 = m193;
                            m198 = m194;
                            m203 = m196;
                        }
                        u64 t108 = (u64)(m197 + (m198 << 2));
                        if (!(v58 == t108)) {
                            u32 m204;
                            if ((u64)((u64)v58 + 0x4) != t108) {
                                u32 t109 = (u32)(m203 - 0x1u);
                                u64 t110 = (u64)((u8*)m197) + ((u64)(s32)t109 << 2);
                                u32 v84 = At<u32>((void*)t110, 0x0);
                                At<u32>((void*)v58, 0x0) = v84;
                                u32 v85 = self->mUnk88;
                                m204 = v85;
                            } else {
                                m204 = m203;
                            }
                            u32 t111 = (u32)(m204 - 0x1u);
                            self->mUnk88 = t111;
                        }
                        m207 = (u64)(u64)self;
                    }
                    m325 = m207;
                } else {
                    u64 t112 = (u64)(t67 << 2);
                    u64 m314;
                    u64 l23 = v58;
                    u64 l24 = t112;
                    for (;;) {
                        u32 v86 = At<u32>((void*)l23, 0x0);
                        if (v86 == v56) {
                            if (l23 == t68) {
                                void* m226;
                                if ((u32)(v56 + 0x1u) == 0) {
                                    m226 = G_71013CE3C0;
                                } else {
                                    u64 t113 = (u64)((u64)v56 & 0x1FFFFull);
                                    u64 t114 = (u64)((u64)(u64)a1 + (t113 << 4));
                                    u64 t115 = (u64)((u8*)t114) + 0x570160ull;
                                    u64 v87 = At<u64>((void*)t115, 0x0);
                                    void* m223;
                                    if (v87 == 0) {
                                        m223 = G_71013CE3C0;
                                    } else {
                                        u32 v88 = At<u32>((void*)v87, 0x18);
                                        void* m220;
                                        if (v88 != v56) {
                                            m220 = G_71013CE3C0;
                                        } else {
                                            u64 v89 = At<u64>((void*)v87, 0x20);
                                            void* m218;
                                            if (v89 != 0) {
                                                m218 = (u8*)v89 + 0x18;
                                            } else {
                                                m218 = G_71013CE3C0;
                                            }
                                            m220 = m218;
                                        }
                                        m223 = m220;
                                    }
                                    m226 = m223;
                                }
                                u32 v90 = self->mUnk98;
                                u64 v91 = self->mUnkA0;
                                u64 t116 = (u64)(s32)v90;
                                if (v90 == 0) {
                                    u64 t117 = (u64)(v91 + ((u64)(s32)v90 << 2));
                                    if (v91 == t117) {
                                        m314 = (u64)(u64)self;
                                        break;
                                    } else {
                                        u64 t118 = (u64)(v91 - v91);
                                        u64 m232;
                                        u64 m233;
                                        u32 m234;
                                        if (t67 == (u64)((s64)t118 >> 2)) {
                                            m232 = v91;
                                            m233 = t116;
                                            m234 = v90;
                                        } else {
                                            u64 t119 = (u64)(v58 + t118);
                                            u64 t120 = (u64)(t119 + 0x4ull);
                                            u32 m230;
                                            u64 m227;
                                            u64 m228;
                                            u32 m229;
                                            if (t120 != t68) {
                                                u32 t121 = (u32)(v57 - 0x1u);
                                                u64 t122 = (u64)((u8*)v58) + ((u64)(s32)t121 << 2);
                                                u32 v92 = At<u32>((void*)t122, 0x0);
                                                At<u32>((void*)t119, 0x0) = v92;
                                                u32 v93 = self->mUnk98;
                                                u32 v94 = self->mUnk88;
                                                u64 v95 = self->mUnkA0;
                                                u64 t123 = (u64)(s32)v93;
                                                m230 = v94;
                                                m227 = v95;
                                                m228 = t123;
                                                m229 = v93;
                                            } else {
                                                m230 = v57;
                                                m227 = v91;
                                                m228 = t116;
                                                m229 = v90;
                                            }
                                            u32 t124 = (u32)(m230 - 0x1u);
                                            self->mUnk88 = t124;
                                            m232 = m227;
                                            m233 = m228;
                                            m234 = m229;
                                        }
                                        u64 t125 = (u64)(m232 + (m233 << 2));
                                        if (v91 == t125) {
                                            m314 = (u64)(u64)self;
                                            break;
                                        } else {
                                            u32 m237;
                                            if ((u64)((u64)v91 + 0x4) == t125) {
                                                m237 = m234;
                                            } else {
                                                u32 t126 = (u32)(m234 - 0x1u);
                                                u64 t127 = (u64)((u8*)m232) + ((u64)(s32)t126 << 2);
                                                u32 v96 = At<u32>((void*)t127, 0x0);
                                                At<u32>((void*)v91, 0x0) = v96;
                                                u32 v97 = self->mUnk98;
                                                m237 = v97;
                                            }
                                            u32 t128 = (u32)(m237 - 0x1u);
                                            self->mUnk98 = t128;
                                            m314 = (u64)(u64)self;
                                            break;
                                        }
                                    }
                                } else {
                                    u32 v98 = At<u32>((void*)m226, 0x0);
                                    u64 t129 = (u64)(t116 << 2);
                                    u64 m249;
                                    u64 l25 = t129;
                                    u64 l26 = v91;
                                    for (;;) {
                                        u32 v99 = At<u32>((void*)l26, 0x0);
                                        if (v99 == v98) {
                                            u64 t130 = (u64)(v91 + ((u64)(s32)v90 << 2));
                                            if (l26 == t130) {
                                                m249 = l25;
                                                break;
                                            } else {
                                                u64 t131 = (u64)(l26 - v91);
                                                u64 m243;
                                                u64 m244;
                                                u32 m245;
                                                if (t67 == (u64)((s64)t131 >> 2)) {
                                                    m243 = v91;
                                                    m244 = t116;
                                                    m245 = v90;
                                                } else {
                                                    u64 t132 = (u64)(v58 + t131);
                                                    u64 t133 = (u64)(t132 + 0x4ull);
                                                    u32 m241;
                                                    u64 m238;
                                                    u64 m239;
                                                    u32 m240;
                                                    if (t133 != t68) {
                                                        u32 t134 = (u32)(v57 - 0x1u);
                                                        u64 t135 = (u64)((u8*)v58) + ((u64)(s32)t134 << 2);
                                                        u32 v100 = At<u32>((void*)t135, 0x0);
                                                        At<u32>((void*)t132, 0x0) = v100;
                                                        u32 v101 = self->mUnk98;
                                                        u32 v102 = self->mUnk88;
                                                        u64 v103 = self->mUnkA0;
                                                        u64 t136 = (u64)(s32)v101;
                                                        m241 = v102;
                                                        m238 = v103;
                                                        m239 = t136;
                                                        m240 = v101;
                                                    } else {
                                                        m241 = v57;
                                                        m238 = v91;
                                                        m239 = t116;
                                                        m240 = v90;
                                                    }
                                                    u32 t137 = (u32)(m241 - 0x1u);
                                                    self->mUnk88 = t137;
                                                    m243 = m238;
                                                    m244 = m239;
                                                    m245 = m240;
                                                }
                                                u64 t138 = (u64)(m243 + (m244 << 2));
                                                if (l26 == t138) {
                                                    m249 = l25;
                                                    break;
                                                } else {
                                                    u32 m248;
                                                    if ((u64)((u64)l26 + 0x4) == t138) {
                                                        m248 = m245;
                                                    } else {
                                                        u32 t139 = (u32)(m245 - 0x1u);
                                                        u64 t140 = (u64)((u8*)m243) + ((u64)(s32)t139 << 2);
                                                        u32 v104 = At<u32>((void*)t140, 0x0);
                                                        At<u32>((void*)l26, 0x0) = v104;
                                                        u32 v105 = self->mUnk98;
                                                        m248 = v105;
                                                    }
                                                    u32 t141 = (u32)(m248 - 0x1u);
                                                    self->mUnk98 = t141;
                                                    m249 = l25;
                                                    break;
                                                }
                                            }
                                        } else {
                                            u64 t142 = (u64)(l25 - 0x4ull);
                                            if (l25 != 0x4ull) {
                                                u64 nl25 = t142;
                                                u64 nl26 = (u64)((u64)l26 + 0x4);
                                                l25 = nl25;
                                                l26 = nl26;
                                                continue;
                                            } else {
                                                m249 = t142;
                                                break;
                                            }
                                        }
                                    }
                                    m314 = m249;
                                    break;
                                }
                            } else {
                                u32 v106 = self->mUnk98;
                                u64 t143 = (u64)(l23 - v58);
                                u64 t144 = (u64)(s32)v106;
                                u64 m264;
                                u64 m265;
                                u32 m270;
                                if (t144 == (u64)((s64)t143 >> 2)) {
                                    m264 = v58;
                                    m265 = t67;
                                    m270 = v57;
                                } else {
                                    u64 v107 = self->mUnkA0;
                                    u64 t145 = (u64)(v107 + t143);
                                    u64 t146 = (u64)(v107 + (t144 << 2));
                                    u64 t147 = (u64)(t145 + 0x4ull);
                                    u32 m262;
                                    u64 m260;
                                    u64 m261;
                                    u32 m263;
                                    if (t147 != t146) {
                                        u32 t148 = (u32)(v106 - 0x1u);
                                        u64 t149 = (u64)((u8*)v107) + ((u64)(s32)t148 << 2);
                                        u32 v108 = At<u32>((void*)t149, 0x0);
                                        At<u32>((void*)t145, 0x0) = v108;
                                        u32 v109 = self->mUnk88;
                                        u32 v110 = self->mUnk98;
                                        u64 v111 = self->mUnk90;
                                        u64 t150 = (u64)(s32)v109;
                                        m262 = v110;
                                        m260 = v111;
                                        m261 = t150;
                                        m263 = v109;
                                    } else {
                                        m262 = v106;
                                        m260 = v58;
                                        m261 = t67;
                                        m263 = v57;
                                    }
                                    u32 t151 = (u32)(m262 - 0x1u);
                                    self->mUnk98 = t151;
                                    m264 = m260;
                                    m265 = m261;
                                    m270 = m263;
                                }
                                u64 t152 = (u64)(m264 + (m265 << 2));
                                if (l23 == t152) {
                                    m314 = (u64)(u64)self;
                                    break;
                                } else {
                                    u32 m271;
                                    if ((u64)((u64)l23 + 0x4) != t152) {
                                        u32 t153 = (u32)(m270 - 0x1u);
                                        u64 t154 = (u64)((u8*)m264) + ((u64)(s32)t153 << 2);
                                        u32 v112 = At<u32>((void*)t154, 0x0);
                                        At<u32>((void*)l23, 0x0) = v112;
                                        u32 v113 = self->mUnk88;
                                        m271 = v113;
                                    } else {
                                        m271 = m270;
                                    }
                                    u32 t155 = (u32)(m271 - 0x1u);
                                    self->mUnk88 = t155;
                                    m314 = (u64)(u64)self;
                                    break;
                                }
                            }
                        } else {
                            u64 t156 = (u64)(l24 - 0x4ull);
                            if (l24 != 0x4ull) {
                                u64 nl23 = (u64)((u64)l23 + 0x4);
                                u64 nl24 = t156;
                                l23 = nl23;
                                l24 = nl24;
                                continue;
                            } else {
                                void* m280;
                                if ((u32)(v56 + 0x1u) == 0) {
                                    m280 = G_71013CE3C0;
                                } else {
                                    u64 t157 = (u64)((u64)v56 & 0x1FFFFull);
                                    u64 t158 = (u64)((u64)(u64)a1 + (t157 << 4));
                                    u64 t159 = (u64)((u8*)t158) + 0x570160ull;
                                    u64 v114 = At<u64>((void*)t159, 0x0);
                                    void* m277;
                                    if (v114 == 0) {
                                        m277 = G_71013CE3C0;
                                    } else {
                                        u32 v115 = At<u32>((void*)v114, 0x18);
                                        void* m274;
                                        if (v115 != v56) {
                                            m274 = G_71013CE3C0;
                                        } else {
                                            u64 v116 = At<u64>((void*)v114, 0x20);
                                            void* m272;
                                            if (v116 != 0) {
                                                m272 = (u8*)v116 + 0x18;
                                            } else {
                                                m272 = G_71013CE3C0;
                                            }
                                            m274 = m272;
                                        }
                                        m277 = m274;
                                    }
                                    m280 = m277;
                                }
                                u32 v117 = self->mUnk98;
                                u64 v118 = self->mUnkA0;
                                u64 t160 = (u64)(s32)v117;
                                if (v117 == 0) {
                                    u64 t161 = (u64)(v118 + ((u64)(s32)v117 << 2));
                                    if (v118 == t161) {
                                        m314 = (u64)(u64)self;
                                        break;
                                    } else {
                                        u64 t162 = (u64)(v118 - v118);
                                        u64 m286;
                                        u64 m287;
                                        u32 m288;
                                        if (t67 == (u64)((s64)t162 >> 2)) {
                                            m286 = v118;
                                            m287 = t160;
                                            m288 = v117;
                                        } else {
                                            u64 t163 = (u64)(v58 + t162);
                                            u64 t164 = (u64)(t163 + 0x4ull);
                                            u32 m284;
                                            u64 m281;
                                            u64 m282;
                                            u32 m283;
                                            if (t164 != t68) {
                                                u32 t165 = (u32)(v57 - 0x1u);
                                                u64 t166 = (u64)((u8*)v58) + ((u64)(s32)t165 << 2);
                                                u32 v119 = At<u32>((void*)t166, 0x0);
                                                At<u32>((void*)t163, 0x0) = v119;
                                                u32 v120 = self->mUnk98;
                                                u32 v121 = self->mUnk88;
                                                u64 v122 = self->mUnkA0;
                                                u64 t167 = (u64)(s32)v120;
                                                m284 = v121;
                                                m281 = v122;
                                                m282 = t167;
                                                m283 = v120;
                                            } else {
                                                m284 = v57;
                                                m281 = v118;
                                                m282 = t160;
                                                m283 = v117;
                                            }
                                            u32 t168 = (u32)(m284 - 0x1u);
                                            self->mUnk88 = t168;
                                            m286 = m281;
                                            m287 = m282;
                                            m288 = m283;
                                        }
                                        u64 t169 = (u64)(m286 + (m287 << 2));
                                        if (v118 == t169) {
                                            m314 = (u64)(u64)self;
                                            break;
                                        } else {
                                            u32 m291;
                                            if ((u64)((u64)v118 + 0x4) == t169) {
                                                m291 = m288;
                                            } else {
                                                u32 t170 = (u32)(m288 - 0x1u);
                                                u64 t171 = (u64)((u8*)m286) + ((u64)(s32)t170 << 2);
                                                u32 v123 = At<u32>((void*)t171, 0x0);
                                                At<u32>((void*)v118, 0x0) = v123;
                                                u32 v124 = self->mUnk98;
                                                m291 = v124;
                                            }
                                            u32 t172 = (u32)(m291 - 0x1u);
                                            self->mUnk98 = t172;
                                            m314 = (u64)(u64)self;
                                            break;
                                        }
                                    }
                                } else {
                                    u32 v125 = At<u32>((void*)m280, 0x0);
                                    u64 t173 = (u64)(t160 << 2);
                                    u64 m303;
                                    u64 l27 = t173;
                                    u64 l28 = v118;
                                    for (;;) {
                                        u32 v126 = At<u32>((void*)l28, 0x0);
                                        if (v126 == v125) {
                                            u64 t174 = (u64)(v118 + ((u64)(s32)v117 << 2));
                                            if (l28 == t174) {
                                                m303 = l27;
                                                break;
                                            } else {
                                                u64 t175 = (u64)(l28 - v118);
                                                u64 m297;
                                                u64 m298;
                                                u32 m299;
                                                if (t67 == (u64)((s64)t175 >> 2)) {
                                                    m297 = v118;
                                                    m298 = t160;
                                                    m299 = v117;
                                                } else {
                                                    u64 t176 = (u64)(v58 + t175);
                                                    u64 t177 = (u64)(t176 + 0x4ull);
                                                    u32 m295;
                                                    u64 m292;
                                                    u64 m293;
                                                    u32 m294;
                                                    if (t177 != t68) {
                                                        u32 t178 = (u32)(v57 - 0x1u);
                                                        u64 t179 = (u64)((u8*)v58) + ((u64)(s32)t178 << 2);
                                                        u32 v127 = At<u32>((void*)t179, 0x0);
                                                        At<u32>((void*)t176, 0x0) = v127;
                                                        u32 v128 = self->mUnk98;
                                                        u32 v129 = self->mUnk88;
                                                        u64 v130 = self->mUnkA0;
                                                        u64 t180 = (u64)(s32)v128;
                                                        m295 = v129;
                                                        m292 = v130;
                                                        m293 = t180;
                                                        m294 = v128;
                                                    } else {
                                                        m295 = v57;
                                                        m292 = v118;
                                                        m293 = t160;
                                                        m294 = v117;
                                                    }
                                                    u32 t181 = (u32)(m295 - 0x1u);
                                                    self->mUnk88 = t181;
                                                    m297 = m292;
                                                    m298 = m293;
                                                    m299 = m294;
                                                }
                                                u64 t182 = (u64)(m297 + (m298 << 2));
                                                if (l28 == t182) {
                                                    m303 = l27;
                                                    break;
                                                } else {
                                                    u32 m302;
                                                    if ((u64)((u64)l28 + 0x4) == t182) {
                                                        m302 = m299;
                                                    } else {
                                                        u32 t183 = (u32)(m299 - 0x1u);
                                                        u64 t184 = (u64)((u8*)m297) + ((u64)(s32)t183 << 2);
                                                        u32 v131 = At<u32>((void*)t184, 0x0);
                                                        At<u32>((void*)l28, 0x0) = v131;
                                                        u32 v132 = self->mUnk98;
                                                        m302 = v132;
                                                    }
                                                    u32 t185 = (u32)(m302 - 0x1u);
                                                    self->mUnk98 = t185;
                                                    m303 = l27;
                                                    break;
                                                }
                                            }
                                        } else {
                                            u64 t186 = (u64)(l27 - 0x4ull);
                                            if (l27 != 0x4ull) {
                                                u64 nl27 = t186;
                                                u64 nl28 = (u64)((u64)l28 + 0x4);
                                                l27 = nl27;
                                                l28 = nl28;
                                                continue;
                                            } else {
                                                m303 = t186;
                                                break;
                                            }
                                        }
                                    }
                                    m314 = m303;
                                    break;
                                }
                            }
                        }
                    }
                    m325 = m314;
                }
                return m325;
            }
        } else {
            if (v0 != 0xEEFC6F88u) {
                if (v0 != 0x41434D50u) {
                    if (v0 != 0x3B75B33Cu) {
                        return Fn_710042FD18(self, a1);
                    } else {
                        u64 v133 = At<u64>(a2, 0x48);
                        return Fn_Init44F270(self, v133);
                    }
                } else {
                    u32 v134 = (u32)self->mUnk1C;
                    u32 t187 = (u32)(v134 & 0xF8u);
                    u64 v135 = self->mUnk20;
                    u32 t188 = (u32)(v134 | 0x8u);
                    self->mUnk1C = (u8)t188;
                    u32 m336;
                    if (v135 != (u64)(u64)self) {
                        m336 = t188;
                    } else {
                        u32 t189 = (u32)(v134 | 0x18u);
                        self->mUnk1C = (u8)t189;
                        m336 = t189;
                    }
                    u32 t190 = (u32)(m336 & 0xF8u);
                    u32 t191 = (u32)((t187 == 0xD8u) ? 1 : 0);
                    u32 t192 = (u32)((t190 == 0xD8u) ? 1 : 0);
                    if (t191 == t192) {
                        return (u64)(u64)self;
                    } else {
                        u64 v136 = self->mUnk00;
                        u64 v137 = At<u64>((void*)v136, 0x38);
                        return ((u32 (*)(void*, void*, void*, u64, u64, u64, u64, u64))v137)(self, a1, a2, v137, a4, a5, a6, a7);
                    }
                }
            } else {
                u32 v138 = At<u32>(a2, 0x0);
                u32 v139 = self->mUnk88;
                u64 t193 = (u64)(s32)v139;
                u64 v140 = self->mUnk90;
                u64 m454;
                if (v139 == 0) {
                    u64 t194 = (u64)(v140 + ((u64)(s32)v139 << 2));
                    u64 m372;
                    if (v140 != t194) {
                        m372 = (u64)((u64)self + 0x88);
                    } else {
                        u32 v141 = self->mUnk8C;
                        u32 m343;
                        u64 m344;
                        u64 m345;
                        u64 m341;
                        if ((s32)v139 >= (s32)v141) {
                            u32 t195 = (u32)(v141 << 1);
                            u32 t196 = (u32)((v141 == 0x0u) ? 0x4u : t195);
                            u64 t197 = (u64)(s32)t196;
                            u64 r21 = Fn_ReserveU32HeapArray((u8*)self + 0x88, t197, 0x0);
                            u32 v142 = self->mUnk88;
                            u64 t198 = (u64)(s32)v142;
                            u64 v143 = self->mUnk90;
                            m343 = v142;
                            m344 = v143;
                            m345 = t198;
                            m341 = r21;
                        } else {
                            m343 = v139;
                            m344 = v140;
                            m345 = t193;
                            m341 = (u64)((u64)self + 0x88);
                        }
                        u32 t199 = (u32)(m343 + 0x1u);
                        self->mUnk88 = t199;
                        u64 t200 = (u64)((u8*)m344) + (m345 << 2);
                        At<u32>((void*)t200, 0x0) = v138;
                        u32 v144 = At<u32>(a2, 0x0);
                        u32 m355;
                        if ((u32)(v144 + 0x1u) == 0) {
                            m355 = 0xFFFFFFFF;
                        } else {
                            u64 t201 = (u64)((u64)v144 & 0x1FFFFull);
                            u64 t202 = (u64)((u64)(u64)a1 + (t201 << 4));
                            u64 t203 = (u64)((u8*)t202) + 0x570160ull;
                            u64 v145 = At<u64>((void*)t203, 0x0);
                            u32 m352;
                            if (v145 == 0) {
                                m352 = 0xFFFFFFFF;
                            } else {
                                u32 v146 = At<u32>((void*)v145, 0x18);
                                u32 m349;
                                if (v146 != v144) {
                                    m349 = 0xFFFFFFFF;
                                } else {
                                    u32 v147 = (u32)At<u8>((void*)v145, 0x1C);
                                    u32 t204 = (u32)(v147 & 0x6u);
                                    u32 m347;
                                    if (t204 != 0x2u) {
                                        m347 = 0xFFFFFFFF;
                                    } else {
                                        u64 v148 = At<u64>((void*)v145, 0x20);
                                        void* m346;
                                        if (v148 != 0) {
                                            m346 = (u8*)v148 + 0x18;
                                        } else {
                                            m346 = G_71013CE3C0;
                                        }
                                        u32 v149 = At<u32>((void*)m346, 0x0);
                                        m347 = v149;
                                    }
                                    m349 = m347;
                                }
                                m352 = m349;
                            }
                            m355 = m352;
                        }
                        u32 v150 = self->mUnk98;
                        u32 v151 = self->mUnk9C;
                        u32 m365;
                        u64 m362;
                        if ((s32)v150 >= (s32)v151) {
                            u32 t205 = (u32)(v151 << 1);
                            u32 t206 = (u32)((v151 == 0x0u) ? 0x4u : t205);
                            u64 t207 = (u64)(s32)t206;
                            u64 r22 = Fn_ReserveU32HeapArray((u8*)self + 0x98, t207, (u64)(u64)a2);
                            u32 v152 = self->mUnk98;
                            m365 = v152;
                            m362 = r22;
                        } else {
                            m365 = v150;
                            m362 = m341;
                        }
                        u64 v153 = self->mUnkA0;
                        u32 t208 = (u32)(m365 + 0x1u);
                        self->mUnk98 = t208;
                        u64 t209 = (u64)((u8*)v153) + ((u64)(s32)m365 << 2);
                        At<u32>((void*)t209, 0x0) = m355;
                        u32 v154 = self->mUnk88;
                        if (!(v154 == 0)) {
                            u32 v155 = (u32)self->mUnk86;
                            u32 m366;
                            if (v155 == 0) {
                                u64 v156 = self->mUnk30;
                                u32 v157 = (u32)At<u8>((void*)v156, 0xC);
                                u32 t210 = (u32)((v157 != 0x0u) ? 1 : 0);
                                m366 = t210;
                            } else {
                                m366 = 0x1;
                            }
                            self->mUnk86 = (u8)m366;
                        }
                        m372 = m362;
                    }
                    m454 = m372;
                } else {
                    u64 t211 = (u64)(t193 << 2);
                    u64 m443;
                    u8* l29 = (u8*)(v140);
                    u8* e30 = (u8*)((u64)(l29 + (t211)));
                    for (;;) {
                        u32 v158 = At<u32>(l29, 0x0);
                        if (v158 == v138) {
                            u64 t212 = (u64)(v140 + ((u64)(s32)v139 << 2));
                            if ((u64)l29 != t212) {
                                m443 = (u64)((u64)self + 0x88);
                                break;
                            } else {
                                u32 v159 = self->mUnk8C;
                                u32 m385;
                                u64 m386;
                                u64 m387;
                                u64 m383;
                                if ((s32)v139 >= (s32)v159) {
                                    u32 t213 = (u32)(v159 << 1);
                                    u32 t214 = (u32)((v159 == 0x0u) ? 0x4u : t213);
                                    u64 t215 = (u64)(s32)t214;
                                    u64 r23 = Fn_ReserveU32HeapArray((u8*)self + 0x88, t215, 0x0);
                                    u32 v160 = self->mUnk88;
                                    u64 t216 = (u64)(s32)v160;
                                    u64 v161 = self->mUnk90;
                                    m385 = v160;
                                    m386 = v161;
                                    m387 = t216;
                                    m383 = r23;
                                } else {
                                    m385 = v139;
                                    m386 = v140;
                                    m387 = t193;
                                    m383 = (u64)((u64)self + 0x88);
                                }
                                u32 t217 = (u32)(m385 + 0x1u);
                                self->mUnk88 = t217;
                                u64 t218 = (u64)((u8*)m386) + (m387 << 2);
                                At<u32>((void*)t218, 0x0) = v138;
                                u32 v162 = At<u32>(a2, 0x0);
                                u32 m397;
                                if ((u32)(v162 + 0x1u) == 0) {
                                    m397 = 0xFFFFFFFF;
                                } else {
                                    u64 t219 = (u64)((u64)v162 & 0x1FFFFull);
                                    u64 t220 = (u64)((u64)(u64)a1 + (t219 << 4));
                                    u64 t221 = (u64)((u8*)t220) + 0x570160ull;
                                    u64 v163 = At<u64>((void*)t221, 0x0);
                                    u32 m394;
                                    if (v163 == 0) {
                                        m394 = 0xFFFFFFFF;
                                    } else {
                                        u32 v164 = At<u32>((void*)v163, 0x18);
                                        u32 m391;
                                        if (v164 != v162) {
                                            m391 = 0xFFFFFFFF;
                                        } else {
                                            u32 v165 = (u32)At<u8>((void*)v163, 0x1C);
                                            u32 t222 = (u32)(v165 & 0x6u);
                                            u32 m389;
                                            if (t222 != 0x2u) {
                                                m389 = 0xFFFFFFFF;
                                            } else {
                                                u64 v166 = At<u64>((void*)v163, 0x20);
                                                void* m388;
                                                if (v166 != 0) {
                                                    m388 = (u8*)v166 + 0x18;
                                                } else {
                                                    m388 = G_71013CE3C0;
                                                }
                                                u32 v167 = At<u32>((void*)m388, 0x0);
                                                m389 = v167;
                                            }
                                            m391 = m389;
                                        }
                                        m394 = m391;
                                    }
                                    m397 = m394;
                                }
                                u32 v168 = self->mUnk98;
                                u32 v169 = self->mUnk9C;
                                u32 m407;
                                u64 m404;
                                if ((s32)v168 >= (s32)v169) {
                                    u32 t223 = (u32)(v169 << 1);
                                    u32 t224 = (u32)((v169 == 0x0u) ? 0x4u : t223);
                                    u64 t225 = (u64)(s32)t224;
                                    u64 r24 = Fn_ReserveU32HeapArray((u8*)self + 0x98, t225, (u64)(u64)a2);
                                    u32 v170 = self->mUnk98;
                                    m407 = v170;
                                    m404 = r24;
                                } else {
                                    m407 = v168;
                                    m404 = m383;
                                }
                                u64 v171 = self->mUnkA0;
                                u32 t226 = (u32)(m407 + 0x1u);
                                self->mUnk98 = t226;
                                u64 t227 = (u64)((u8*)v171) + ((u64)(s32)m407 << 2);
                                At<u32>((void*)t227, 0x0) = m397;
                                u32 v172 = self->mUnk88;
                                if (v172 == 0) {
                                    m443 = m404;
                                    break;
                                } else {
                                    u32 v173 = (u32)self->mUnk86;
                                    u32 m408;
                                    if (v173 == 0) {
                                        u64 v174 = self->mUnk30;
                                        u32 v175 = (u32)At<u8>((void*)v174, 0xC);
                                        u32 t228 = (u32)((v175 != 0x0u) ? 1 : 0);
                                        m408 = t228;
                                    } else {
                                        m408 = 0x1;
                                    }
                                    self->mUnk86 = (u8)m408;
                                    m443 = m404;
                                    break;
                                }
                            }
                        } else {
                            u8* nl29 = l29 + 0x4;
                            if (nl29 != e30) {
                                l29 = nl29;
                                continue;
                            } else {
                                u32 v176 = self->mUnk8C;
                                u32 m415;
                                u64 m416;
                                u64 m417;
                                u64 m413;
                                if ((s32)v139 >= (s32)v176) {
                                    u32 t230 = (u32)(v176 << 1);
                                    u32 t231 = (u32)((v176 == 0x0u) ? 0x4u : t230);
                                    u64 t232 = (u64)(s32)t231;
                                    u64 r25 = Fn_ReserveU32HeapArray((u8*)self + 0x88, t232, 0x0);
                                    u32 v177 = self->mUnk88;
                                    u64 t233 = (u64)(s32)v177;
                                    u64 v178 = self->mUnk90;
                                    m415 = v177;
                                    m416 = v178;
                                    m417 = t233;
                                    m413 = r25;
                                } else {
                                    m415 = v139;
                                    m416 = v140;
                                    m417 = t193;
                                    m413 = (u64)((u64)self + 0x88);
                                }
                                u32 t234 = (u32)(m415 + 0x1u);
                                self->mUnk88 = t234;
                                u64 t235 = (u64)((u8*)m416) + (m417 << 2);
                                At<u32>((void*)t235, 0x0) = v138;
                                u32 v179 = At<u32>(a2, 0x0);
                                u32 m427;
                                if ((u32)(v179 + 0x1u) == 0) {
                                    m427 = 0xFFFFFFFF;
                                } else {
                                    u64 t236 = (u64)((u64)v179 & 0x1FFFFull);
                                    u64 t237 = (u64)((u64)(u64)a1 + (t236 << 4));
                                    u64 t238 = (u64)((u8*)t237) + 0x570160ull;
                                    u64 v180 = At<u64>((void*)t238, 0x0);
                                    u32 m424;
                                    if (v180 == 0) {
                                        m424 = 0xFFFFFFFF;
                                    } else {
                                        u32 v181 = At<u32>((void*)v180, 0x18);
                                        u32 m421;
                                        if (v181 != v179) {
                                            m421 = 0xFFFFFFFF;
                                        } else {
                                            u32 v182 = (u32)At<u8>((void*)v180, 0x1C);
                                            u32 t239 = (u32)(v182 & 0x6u);
                                            u32 m419;
                                            if (t239 != 0x2u) {
                                                m419 = 0xFFFFFFFF;
                                            } else {
                                                u64 v183 = At<u64>((void*)v180, 0x20);
                                                void* m418;
                                                if (v183 != 0) {
                                                    m418 = (u8*)v183 + 0x18;
                                                } else {
                                                    m418 = G_71013CE3C0;
                                                }
                                                u32 v184 = At<u32>((void*)m418, 0x0);
                                                m419 = v184;
                                            }
                                            m421 = m419;
                                        }
                                        m424 = m421;
                                    }
                                    m427 = m424;
                                }
                                u32 v185 = self->mUnk98;
                                u32 v186 = self->mUnk9C;
                                u32 m437;
                                u64 m434;
                                if ((s32)v185 >= (s32)v186) {
                                    u32 t240 = (u32)(v186 << 1);
                                    u32 t241 = (u32)((v186 == 0x0u) ? 0x4u : t240);
                                    u64 t242 = (u64)(s32)t241;
                                    u64 r26 = Fn_ReserveU32HeapArray((u8*)self + 0x98, t242, (u64)(u64)a2);
                                    u32 v187 = self->mUnk98;
                                    m437 = v187;
                                    m434 = r26;
                                } else {
                                    m437 = v185;
                                    m434 = m413;
                                }
                                u64 v188 = self->mUnkA0;
                                u32 t243 = (u32)(m437 + 0x1u);
                                self->mUnk98 = t243;
                                u64 t244 = (u64)((u8*)v188) + ((u64)(s32)m437 << 2);
                                At<u32>((void*)t244, 0x0) = m427;
                                u32 v189 = self->mUnk88;
                                if (v189 == 0) {
                                    m443 = m434;
                                    break;
                                } else {
                                    u32 v190 = (u32)self->mUnk86;
                                    u32 m438;
                                    if (v190 == 0) {
                                        u64 v191 = self->mUnk30;
                                        u32 v192 = (u32)At<u8>((void*)v191, 0xC);
                                        u32 t245 = (u32)((v192 != 0x0u) ? 1 : 0);
                                        m438 = t245;
                                    } else {
                                        m438 = 0x1;
                                    }
                                    self->mUnk86 = (u8)m438;
                                    m443 = m434;
                                    break;
                                }
                            }
                        }
                    }
                    m454 = m443;
                }
                return m454;
            }
        }
    }
}

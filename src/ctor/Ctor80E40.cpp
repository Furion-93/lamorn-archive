// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101825340[] __asm__("g_7101825340") __attribute__((aligned(8)));
void Fn_7100080E40(void*, void*) __asm__("Fn_7100080E40");
Pair2 Fn_71000813C0(u64, u64) __asm__("Fn_71000813C0");
Pair2 Fn_Init81460(void*, u64) __asm__("_Z9Init81460P8Obj81460Ph");

struct Obj80E40 {
    u64 mUnk00;  // 0x00
};

void Fn_7100080E40(Obj80E40* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100080E40");

// 0x7100080E40
void Fn_7100080E40(Obj80E40* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x60];
    u64 t0 = (u64)((u64)a1 - (u64)(u64)self);
    if ((s64)t0 >= (s64)0x20ull) {
        if (t0 > 0x14Full) {
            u64 t1 = (u64)((s64)t0 >> 4);
            u64 t2 = (u64)(t1 >> 1);
            u64 t3 = (u64)((u64)(u64)self + (t2 << 4));
            u64 v0 = At<u64>((void*)t3, 0x0);
            u32 v1 = (u32)At<u16>((void*)v0, 0x30);
            u32 m14;
            void* m13;
            if (((v1 >> 1) & 1) == 0) {
                m14 = v1;
                m13 = self;
            } else {
                u64 v2 = self->mUnk00;
                u32 v3 = (u32)At<u16>((void*)v2, 0x30);
                u32 m6;
                if (((v3 >> 1) & 1) == 0) {
                    Pair2 p0 = Fn_Init81460(self, t3);
                    u64 y0 = p0.y;
                    u64 v4 = At<u64>((void*)t3, 0x0);
                    u32 v5 = (u32)At<u16>((void*)v4, 0x30);
                    m6 = v5;
                } else {
                    m6 = v1;
                }
                m14 = m6;
                m13 = self;
            }
            void* m107;
            if (((m14 >> 1) & 1) != 0) {
                m107 = a1;
            } else {
                u64 v6 = At<u64>(a1, -0x10);
                u32 v7 = (u32)At<u16>((void*)v6, 0x30);
                if (((v7 >> 1) & 1) != 0) {
                    At<u64>(a1, -0x10) = 0x0;
                    u64 v8 = At<u64>(a1, -0x8);
                    u64 v9 = (u64)Got_7101822E08;
                    At<u64>(a1, -0x8) = v9;
                    __atomic_add_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
                    Pair2 p1 = Fn_71000813C0((u64)((u64)a1 - 0x10), t3);
                    u64 y1 = p1.y;
                    u32 v10 = (u32)At<u16>((void*)v6, 0x30);
                    u64 m85;
                    if (((v10 >> 1) & 1) == 0) {
                        u64 v11 = At<u64>((void*)t3, 0x0);
                        u64 m33;
                        if (v11 == v6) {
                            m33 = v8;
                        } else {
                            u64 v12 = At<u64>((void*)t3, 0x8);
                            u32 m18;
                            u32 t9 = __atomic_sub_fetch((u32*)((u8*)v12 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m18 = t9;
                            if (!((s32)m18 > (s32)0x0u)) {
                                u64 v13 = At<u64>((void*)t3, 0x8);
                                u64 v14 = At<u64>((void*)v13, 0x0);
                                u64 v15 = At<u64>((void*)v14, 0x8);
                                Pair2 p2 = ((Pair2 (*)(u64))v15)(v13);
                                u64 y2 = p2.y;
                            }
                            At<u64>((void*)t3, 0x0) = v6;
                            At<u64>((void*)t3, 0x8) = v8;
                            __atomic_add_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
                            m33 = (u64)(u64)G_7101825338;
                        }
                        m85 = m33;
                    } else {
                        u64 v16 = At<u64>((void*)m13, 0x0);
                        u32 v17 = (u32)At<u16>((void*)v16, 0x30);
                        u64 m77;
                        if (((v17 >> 1) & 1) != 0) {
                            u64 v18 = At<u64>((void*)t3, 0x0);
                            u64 m51;
                            if (v18 == v6) {
                                m51 = v8;
                            } else {
                                u64 v19 = At<u64>((void*)t3, 0x8);
                                u32 m36;
                                u32 t17 = __atomic_sub_fetch((u32*)((u8*)v19 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m36 = t17;
                                if (!((s32)m36 > (s32)0x0u)) {
                                    u64 v20 = At<u64>((void*)t3, 0x8);
                                    u64 v21 = At<u64>((void*)v20, 0x0);
                                    u64 v22 = At<u64>((void*)v21, 0x8);
                                    Pair2 p3 = ((Pair2 (*)(u64))v22)(v20);
                                    u64 y3 = p3.y;
                                }
                                At<u64>((void*)t3, 0x0) = v6;
                                At<u64>((void*)t3, 0x8) = v8;
                                __atomic_add_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
                                m51 = (u64)(u64)G_7101825338;
                            }
                            m77 = m51;
                        } else {
                            Pair2 p4 = Fn_71000813C0(t3, (u64)(u64)m13);
                            u64 y4 = p4.y;
                            u64 v23 = At<u64>((void*)m13, 0x0);
                            u64 m69;
                            if (v23 == v6) {
                                m69 = v8;
                            } else {
                                u64 v24 = At<u64>((void*)m13, 0x8);
                                u32 m54;
                                u32 t25 = __atomic_sub_fetch((u32*)((u8*)v24 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m54 = t25;
                                if ((s32)m54 < (s32)0x1u) {
                                    u64 v25 = At<u64>((void*)m13, 0x8);
                                    u64 v26 = At<u64>((void*)v25, 0x0);
                                    u64 v27 = At<u64>((void*)v26, 0x8);
                                    Pair2 p5 = ((Pair2 (*)(u64))v27)(v25);
                                    u64 y5 = p5.y;
                                }
                                At<u64>((void*)m13, 0x0) = v6;
                                At<u64>((void*)m13, 0x8) = v8;
                                __atomic_add_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
                                m69 = (u64)(u64)G_7101825338;
                            }
                            m77 = m69;
                        }
                        m85 = m77;
                    }
                    u32 m88;
                    u32 t33 = __atomic_sub_fetch((u32*)((u8*)m85 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m88 = t33;
                    if (!((s32)m88 > (s32)0x0u)) {
                        u64 v28 = At<u64>((void*)m85, 0x0);
                        u64 v29 = At<u64>((void*)v28, 0x8);
                        Pair2 p6 = ((Pair2 (*)(u64))v29)(m85);
                        u64 y6 = p6.y;
                    }
                }
                m107 = a1;
            }
            u64 v30 = At<u64>((void*)t3, 0x0);
            u64 v31 = At<u64>((void*)t3, 0x8);
            __atomic_add_fetch((u32*)((u8*)v31 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            void* m161;
            u64 l2 = (u64)(u64)m13;
            u64 l3 = (u64)((u64)m107 - 0x20);
            u64 l4 = v30;
            for (;;) {
            cont9:;
                u64 l7 = l2;
                u64 l8 = l3;
                u64 l9 = (u64)(u64)G_7101825338;
                u64 l10 = l4;
                for (;;) {
                    u32 v32 = (u32)At<u16>((void*)l10, 0x30);
                    u64 m110;
                    u64 l11 = l7;
                    u64 l12 = l7;
                    for (;;) {
                        u64 v33 = At<u64>((void*)l11, 0x10);
                        u32 v34 = (u32)At<u16>((void*)v33, 0x30);
                        if (((v34 >> 1) & 1) == 0) {
                            m110 = v33;
                            break;
                        } else {
                            if (((v32 >> 1) & 1) == 0) {
                                u64 nl11 = (u64)((u64)l11 + 0x10);
                                u64 nl12 = (u64)((u64)l12 + 0x10);
                                l11 = nl11;
                                l12 = nl12;
                                continue;
                            } else {
                                m110 = v33;
                                break;
                            }
                        }
                    }
                    u64 l13 = (u64)((u64)l8 + 0x10);
                    for (;;) {
                        u64 v35 = At<u64>((void*)l13, -0x10);
                        if (((v32 >> 1) & 1) == 0) {
                            break;
                        } else {
                            u32 v36 = (u32)At<u16>((void*)v35, 0x30);
                            if (((v36 >> 1) & 1) == 0) {
                                l13 = (u64)((u64)l13 - 0x10);
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    if ((u64)((u64)l11 + 0x10) >= (u64)((u64)l13 - 0x10)) {
                        m161 = (u8*)l12 + 0x10;
                        goto brk9;
                    } else {
                        u64 v37 = At<u64>((void*)l11, 0x18);
                        At<u64>((void*)l11, 0x10) = 0x0;
                        At<u64>((void*)l11, 0x18) = l9;
                        __atomic_add_fetch((u32*)((u8*)l9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        u64 v38 = At<u64>((void*)l11, 0x10);
                        u64 v39 = At<u64>((void*)l13, -0x10);
                        u64 m129;
                        u64 m128;
                        u64 m133;
                        u64 m127;
                        u64 m132;
                        if (v38 == v39) {
                            m129 = v38;
                            m128 = m110;
                            m133 = l10;
                            m127 = (u64)((u64)l11 + 0x10);
                            m132 = l9;
                        } else {
                            u64 v40 = At<u64>((void*)l11, 0x18);
                            u32 m115;
                            u32 t45 = __atomic_sub_fetch((u32*)((u8*)v40 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m115 = t45;
                            u64 m119;
                            u64 m121;
                            u64 m120;
                            u64 m122;
                            if ((s32)m115 <= (s32)0x0u) {
                                u64 v41 = At<u64>((void*)l11, 0x18);
                                At<u64>(frame, 0x0) = l10;
                                At<void*>(frame, 0x28) = (u8*)l11 + 0x10;
                                u64 v42 = At<u64>((void*)v41, 0x0);
                                At<u64>(frame, 0x8) = m110;
                                u64 v43 = At<u64>((void*)v42, 0x8);
                                Pair2 p7 = ((Pair2 (*)(u64))v43)(v41);
                                u64 y7 = p7.y;
                                u64 v44 = At<u64>(frame, 0x0);
                                u64 v45 = At<u64>(frame, 0x8);
                                u64 v46 = At<u64>(frame, 0x28);
                                u64 v47 = (u64)Got_7101822E08;
                                m119 = v46;
                                m121 = v47;
                                m120 = v45;
                                m122 = v44;
                            } else {
                                m119 = (u64)((u64)l11 + 0x10);
                                m121 = l9;
                                m120 = m110;
                                m122 = l10;
                            }
                            u64 v48 = At<u64>((void*)l13, -0x10);
                            At<u64>((void*)m119, 0x0) = v48;
                            u64 v49 = At<u64>((void*)l13, -0x8);
                            At<u64>((void*)m119, 0x8) = v49;
                            At<u64>((void*)l13, -0x10) = 0x0;
                            At<u64>((void*)l13, -0x8) = m121;
                            __atomic_add_fetch((u32*)((u8*)m121 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            u64 v50 = At<u64>((void*)l13, -0x10);
                            m129 = v50;
                            m128 = m120;
                            m133 = m122;
                            m127 = m119;
                            m132 = m121;
                        }
                        u64 m149;
                        u64 m146;
                        u64 m150;
                        u64 m151;
                        if (m129 == m128) {
                            m149 = v37;
                            m146 = m127;
                            m150 = m132;
                            m151 = m133;
                        } else {
                            u64 v51 = At<u64>((void*)l13, -0x8);
                            u32 m134;
                            u32 t53 = __atomic_sub_fetch((u32*)((u8*)v51 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m134 = t53;
                            u64 m139;
                            u64 m140;
                            u64 m138;
                            u64 m141;
                            if ((s32)m134 <= (s32)0x0u) {
                                u64 v52 = At<u64>((void*)l13, -0x8);
                                At<u64>(frame, 0x0) = m133;
                                At<u64>(frame, 0x28) = m127;
                                u64 v53 = At<u64>((void*)v52, 0x0);
                                At<u64>(frame, 0x8) = m128;
                                u64 v54 = At<u64>((void*)v53, 0x8);
                                Pair2 p8 = ((Pair2 (*)(u64))v54)(v52);
                                u64 y8 = p8.y;
                                u64 v55 = At<u64>(frame, 0x0);
                                u64 v56 = At<u64>(frame, 0x8);
                                u64 v57 = At<u64>(frame, 0x28);
                                u64 v58 = (u64)Got_7101822E08;
                                m139 = v56;
                                m140 = v58;
                                m138 = v57;
                                m141 = v55;
                            } else {
                                m139 = m128;
                                m140 = m132;
                                m138 = m127;
                                m141 = m133;
                            }
                            At<u64>((void*)l13, -0x10) = m139;
                            At<u64>((void*)l13, -0x8) = v37;
                            __atomic_add_fetch((u32*)((u8*)m140 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m149 = m140;
                            m146 = m138;
                            m150 = m140;
                            m151 = m141;
                        }
                        u32 m152;
                        u32 t61 = __atomic_sub_fetch((u32*)((u8*)m149 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m152 = t61;
                        if ((s32)m152 > (s32)0x0u) {
                            u64 nl7 = m146;
                            u64 nl8 = (u64)((u64)l13 - 0x20);
                            u64 nl9 = m150;
                            u64 nl10 = m151;
                            l7 = nl7;
                            l8 = nl8;
                            l9 = nl9;
                            l10 = nl10;
                            continue;
                        } else {
                            u64 v59 = At<u64>((void*)m149, 0x0);
                            u64 v60 = At<u64>((void*)v59, 0x8);
                            Pair2 p9 = ((Pair2 (*)(u64))v60)(m149);
                            u64 y9 = p9.y;
                            u64 nl2 = m146;
                            u64 nl3 = (u64)((u64)l13 - 0x20);
                            u64 nl4 = m151;
                            l2 = nl2;
                            l3 = nl3;
                            l4 = nl4;
                            goto cont9;
                        }
                    }
                }
            }
            brk9:;
            Fn_7100080E40(m13, m161);
            Fn_7100080E40(m161, m107);
            u32 m166;
            u32 t65 = __atomic_sub_fetch((u32*)((u8*)v31 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m166 = t65;
            if ((s32)m166 > (s32)0x0u) {
                return;
            } else {
                u64 v61 = At<u64>((void*)v31, 0x0);
                u64 v62 = At<u64>((void*)v61, 0x8);
                ((u64 (*)(u64, u64))v62)(v31, v62);
                return;
            }
        } else {
            if (!((u64)((u64)self + 0x10) >= (u64)(u64)a1)) {
                u64 l25 = (u64)(u64)self;
                u64 l31 = (u64)((u64)self + 0x10);
                for (;;) {
                    u64 v63 = At<u64>((void*)l31, 0x0);
                    u64 v64 = At<u64>((void*)l25, 0x18);
                    __atomic_add_fetch((u32*)((u8*)v64 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    u64 m207;
                    u64 m208;
                    if (l31 <= (u64)(u64)self) {
                        m207 = l31;
                        m208 = v63;
                    } else {
                        u64 m197;
                        u64 m198;
                        u64 l43 = l25;
                        u64 l49 = l31;
                        u64 l50 = v63;
                        for (;;) {
                            u32 v65 = (u32)At<u16>((void*)l50, 0x30);
                            if (((v65 >> 1) & 1) == 0) {
                                m197 = l49;
                                m198 = l50;
                                break;
                            } else {
                                u64 v66 = At<u64>((void*)l43, 0x0);
                                u32 v67 = (u32)At<u16>((void*)v66, 0x30);
                                if (((v67 >> 1) & 1) == 0) {
                                    u64 v68 = At<u64>((void*)l49, 0x0);
                                    u64 m188;
                                    if (v68 != v66) {
                                        u64 v69 = At<u64>((void*)l49, 0x8);
                                        At<u64>(frame, 0x28) = l50;
                                        u32 m171;
                                        u32 t73 = __atomic_sub_fetch((u32*)((u8*)v69 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m171 = t73;
                                        if ((s32)m171 <= (s32)0x0u) {
                                            u64 v70 = At<u64>((void*)l49, 0x8);
                                            u64 v71 = At<u64>((void*)v70, 0x0);
                                            u64 v72 = At<u64>((void*)v71, 0x8);
                                            Pair2 p13 = ((Pair2 (*)(u64))v72)(v70);
                                            u64 y13 = p13.y;
                                        }
                                        u64 v73 = At<u64>((void*)l43, 0x0);
                                        At<u64>((void*)l49, 0x0) = v73;
                                        u64 v74 = At<u64>((void*)l43, 0x8);
                                        At<u64>((void*)l49, 0x8) = v74;
                                        u64 v75 = At<u64>(frame, 0x28);
                                        __atomic_add_fetch((u32*)((u8*)v74 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m188 = v75;
                                    } else {
                                        m188 = l50;
                                    }
                                    if ((u64)((u64)l49 - 0x10) > (u64)(u64)self) {
                                        u64 nl43 = (u64)((u64)l43 - 0x10);
                                        u64 nl49 = (u64)((u64)l49 - 0x10);
                                        u64 nl50 = m188;
                                        l43 = nl43;
                                        l49 = nl49;
                                        l50 = nl50;
                                        continue;
                                    } else {
                                        m197 = (u64)((u64)l49 - 0x10);
                                        m198 = m188;
                                        break;
                                    }
                                } else {
                                    m197 = l49;
                                    m198 = l50;
                                    break;
                                }
                            }
                        }
                        m207 = m197;
                        m208 = m198;
                    }
                    u64 v76 = At<u64>((void*)m207, 0x0);
                    if (v76 != m208) {
                        u64 v77 = At<u64>((void*)m207, 0x8);
                        u32 m209;
                        u32 t81 = __atomic_sub_fetch((u32*)((u8*)v77 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m209 = t81;
                        u64 m218;
                        u64 m219;
                        if ((s32)m209 <= (s32)0x0u) {
                            u64 v78 = At<u64>((void*)m207, 0x8);
                            u64 v79 = At<u64>((void*)v78, 0x0);
                            u64 v80 = At<u64>((void*)v79, 0x8);
                            Pair2 p14 = ((Pair2 (*)(u64))v80)(v78);
                            u64 y14 = p14.y;
                            m218 = m207;
                            m219 = m208;
                        } else {
                            m218 = m207;
                            m219 = m208;
                        }
                        At<u64>((void*)m218, 0x0) = m219;
                        At<u64>((void*)m218, 0x8) = v64;
                        __atomic_add_fetch((u32*)((u8*)v64 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    }
                    u32 m231;
                    u32 t89 = __atomic_sub_fetch((u32*)((u8*)v64 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m231 = t89;
                    if ((s32)m231 <= (s32)0x0u) {
                        u64 v81 = At<u64>((void*)v64, 0x0);
                        u64 v82 = At<u64>((void*)v81, 0x8);
                        Pair2 p15 = ((Pair2 (*)(u64))v82)(v64);
                        u64 y15 = p15.y;
                    }
                    if ((u64)((u64)l31 + 0x10) < (u64)(u64)a1) {
                        u64 nl25 = l31;
                        u64 nl31 = (u64)((u64)l31 + 0x10);
                        l25 = nl25;
                        l31 = nl31;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            return;
        }
    } else {
        return;
    }
}

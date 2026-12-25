// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CB294[] __asm__("g_71013CB294");
Pair2 Fn_710056A02C(u64, u64) __asm__("Fn_710056A02C");
Pair2 Fn_710056A030(u64, u64) __asm__("Fn_710056A030");
Pair2 Fn_710056A234(u64, void*, void*) __asm__("Fn_710056A234");
Pair2 Fn_710056AE30(u64, u64) __asm__("Fn_710056AE30");
u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
Pair2 Fn_Free(u64, u64) __asm__("_Z4FreePv");
Pair2 Fn_Init56AF58(void*, u64) __asm__("_Z10Init56AF58P9Obj56AF58m");
Pair2 Fn_ReadProps56A034(u64, void*, void*) __asm__("_Z15ReadProps56A034P11Props56A034R12CInputStream");

struct Obj569A98 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u32 mUnk30;  // 0x30
    u32 mUnk34;  // 0x34
    u64 mUnk38;  // 0x38
};

u64 Fn_7100569A98(Obj569A98* self, u8* a1, u8* a2) __asm__("Fn_7100569A98");

// 0x7100569A98
u64 Fn_7100569A98(Obj569A98* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0xB0];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(frame, 0x30) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (frame + 0x30), 0x2, 0x0);
        u32 v1 = (u32)At<u16>(frame, 0x30);
        m6 = v1;
        m4 = r0;
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x2;
        m6 = v4;
        m4 = (u64)(u64)self;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t1 = (u32)(u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m6 : t1);
    At<u32>(frame, 0x14) = t2;
    u64 m134;
    if (t2 == 0) {
        m134 = m4;
    } else {
        At<void*>(frame, 0x8) = (u8*)self + 0x20;
        At<void*>(frame, 0x18) = (frame + 0x40);
        u64 m127;
        u64 l0 = m4;
        u64 l1 = 0x0;
        u64 l2 = (u64)(u64)(frame + 0x30);
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x30) = 0x0;
            u32 m8;
            u64 m7;
            if (v7 == 0) {
                u64 r1 = Fn_CInputStream_Read(a1, (frame + 0x30), 0x4, 0x0);
                u32 v8 = At<u32>(frame, 0x30);
                m8 = v8;
                m7 = r1;
            } else {
                u64 v9 = At<u64>(a1, 0x20);
                u64 v10 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v12 + 0x4;
                m8 = v11;
                m7 = l0;
            }
            u32 v13 = At<u32>(a1, 0x38);
            u32 m9;
            if (v13 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m8);
                m9 = t4;
            } else {
                m9 = m8;
            }
            u32 v14 = (u32)At<u8>(a1, 0x29);
            At<u16>(frame, 0x30) = 0x0;
            u32 m12;
            u32 m11;
            u64 m10;
            if (v14 == 0) {
                u64 r2 = Fn_CInputStream_Read(a1, (frame + 0x30), 0x2, 0x0);
                u32 v15 = (u32)At<u16>(frame, 0x30);
                u32 v16 = At<u32>(a1, 0x38);
                m12 = v15;
                m11 = v16;
                m10 = r2;
            } else {
                u64 v17 = At<u64>(a1, 0x20);
                u64 v18 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v17) + v18;
                u32 v19 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v18 + 0x2;
                u64 v20 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v20 + 0x2;
                m12 = v19;
                m11 = v13;
                m10 = m7;
            }
            u32 t6 = (u32)(u32)(((m12 >> 8) & 0x00FF00FF) | ((m12 & 0x00FF00FF) << 8));
            u32 t7 = (u32)((m11 != 0x0u) ? m12 : t6);
            u64 m122;
            u64 m126;
            if (m9 == 0xD4DB8259u) {
                u32 v21 = self->mUnk30;
                At<u32>(frame, 0x30) = 0x0;
                u32 v22 = (u32)At<u8>(a1, 0x29);
                u32 m16;
                u32 m15;
                u64 m13;
                u64 m14;
                if (v22 == 0) {
                    Pair2 p3 = ((Pair2 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x30), 0x4, 0x0);
                    u64 r3 = p3.x;
                    u64 y3 = p3.y;
                    u32 v23 = At<u32>(frame, 0x30);
                    u32 v24 = At<u32>(a1, 0x38);
                    m16 = v24;
                    m15 = v23;
                    m13 = r3;
                    m14 = y3;
                } else {
                    u64 v25 = At<u64>(a1, 0x20);
                    u64 v26 = At<u64>(a1, 0x8);
                    u64 t8 = (u64)((u8*)v25) + v26;
                    u32 v27 = At<u32>((void*)t8, 0x0);
                    At<void*>(a1, 0x8) = (u8*)v26 + 0x4;
                    u64 v28 = At<u64>(a1, 0x30);
                    At<void*>(a1, 0x30) = (u8*)v28 + 0x4;
                    m16 = m11;
                    m15 = v27;
                    m13 = m10;
                    m14 = (u64)t7;
                }
                u32 m17;
                if (m16 == 0) {
                    u32 t9 = (u32)__builtin_bswap32(m15);
                    m17 = t9;
                } else {
                    m17 = m15;
                }
                u64 m48;
                u64 m49;
                void* m50;
                u64 m52;
                if (m17 == v21) {
                    m48 = m13;
                    m49 = m14;
                    m50 = a2;
                    m52 = l2;
                } else {
                    u64 v29 = At<u64>(a2, 0x0);
                    At<u64>(frame, 0x20) = v29;
                    At<void*>(frame, 0x28) = (frame + 0x20);
                    u64 v30 = At<u64>(frame, 0x8);
                    At<u64>(frame, 0x30) = v29;
                    At<u64>(frame, 0x38) = 0x0;
                    u64 v31 = At<u64>(frame, 0x18);
                    At<u64>((void*)v31, 0x0) = 0x0;
                    At<u64>((void*)v31, 0x8) = 0x0;
                    u64 m33;
                    if (l2 == v30) {
                        m33 = m13;
                    } else {
                        u64 v32 = self->mUnk38;
                        u64 v33 = (u64)(s32)self->mUnk30;
                        u64 m27;
                        u64 m26;
                        u64 m28;
                        if ((u32)v33 != 0) {
                            u64 t10 = (u64)(v33 + (v33 << 1));
                            u64 t11 = (u64)(t10 << 3);
                            u64 m23;
                            u64 l3 = m13;
                            u64 l4 = v32;
                            u64 l5 = t11;
                            for (;;) {
                                Pair2 p4 = Fn_710056A030(l4, JUNK_X(1));
                                u64 r4 = p4.x;
                                u64 y4 = p4.y;
                                u64 t12 = (u64)(l5 - 0x18ull);
                                if (l5 != 0x18ull) {
                                    u64 nl3 = r4;
                                    u64 nl4 = (u64)((u64)l4 + 0x18);
                                    u64 nl5 = t12;
                                    l3 = nl3;
                                    l4 = nl4;
                                    l5 = nl5;
                                    continue;
                                } else {
                                    m23 = y4;
                                    break;
                                }
                            }
                            u64 v34 = self->mUnk38;
                            m27 = v34;
                            m26 = m23;
                            m28 = (u64)(u64)(frame + 0x30);
                        } else {
                            m27 = v32;
                            m26 = m14;
                            m28 = l2;
                        }
                        u64 v35 = self->mUnk28;
                        self->mUnk30 = 0x0;
                        u64 m30;
                        if (v35 == m27) {
                            m30 = m26;
                        } else {
                            Pair2 p5 = Fn_Free(m27, m26);
                            u64 r5 = p5.x;
                            u64 y5 = p5.y;
                            m30 = y5;
                        }
                        u64 v36 = At<u64>(frame, 0x30);
                        u64 v37 = At<u64>(frame, 0x38);
                        self->mUnk20 = v36;
                        self->mUnk28 = 0x0;
                        if (v37 != 0) {
                            u64 m31;
                            if ((u8*)v37 == (u8*)m28) {
                                u64 v38 = At<u64>(frame, 0x8);
                                m31 = v38;
                            } else {
                                At<u64>(frame, 0x38) = m28;
                                m31 = v37;
                            }
                            self->mUnk28 = m31;
                        } else {
                            At<u64>(frame, 0x38) = m28;
                        }
                        u32 v39 = At<u32>(frame, 0x40);
                        u32 v40 = At<u32>(frame, 0x44);
                        self->mUnk30 = v39;
                        self->mUnk34 = v40;
                        u64 v41 = At<u64>(frame, 0x48);
                        self->mUnk38 = v41;
                        u64 v42 = At<u64>(frame, 0x18);
                        At<u64>((void*)v42, 0x0) = 0x0;
                        At<u64>((void*)v42, 0x8) = 0x0;
                        u64 r6 = ((u64 (*)(u64, u64))Fn_Free)(0x0, m30);
                        m33 = r6;
                    }
                    u64 v43 = (u64)(s32)self->mUnk30;
                    if ((u32)v43 != 0) {
                        u64 v44 = self->mUnk38;
                        u64 t13 = (u64)(v43 + (v43 << 1));
                        u64 t14 = (u64)(t13 << 3);
                        u64 l6 = m33;
                        u64 l7 = v44;
                        u64 l8 = t14;
                        for (;;) {
                            u64 r7 = ((u64 (*)(u64, u64))Fn_710056A030)(l7, JUNK_X(1));
                            u64 t15 = (u64)(l8 - 0x18ull);
                            if (l8 == 0x18ull) {
                                break;
                            } else {
                                u64 nl6 = r7;
                                u64 nl7 = (u64)((u64)l7 + 0x18);
                                u64 nl8 = t15;
                                l6 = nl6;
                                l7 = nl7;
                                l8 = nl8;
                                continue;
                            }
                        }
                    }
                    u64 v45 = At<u64>(frame, 0x8);
                    self->mUnk30 = 0x0;
                    Pair2 p8 = Fn_710056AE30(v45, (u64)m17);
                    u64 r8 = p8.x;
                    u64 y8 = p8.y;
                    m48 = r8;
                    m49 = y8;
                    m50 = a2;
                    m52 = (u64)(u64)(frame + 0x30);
                }
                u64 m63;
                if (m17 == 0) {
                    m63 = m48;
                } else {
                    u64 m60;
                    u64 l9 = m48;
                    u64 l10 = m49;
                    u64 l11 = (u64)m17;
                    for (;;) {
                        u32 v46 = self->mUnk30;
                        u32 v47 = self->mUnk34;
                        u32 m55;
                        if ((s32)v46 >= (s32)v47) {
                            u64 v48 = At<u64>(frame, 0x8);
                            u32 t16 = (u32)(v47 << 1);
                            u32 t17 = (u32)((v47 == 0x0u) ? 0x4u : t16);
                            u64 t18 = (u64)(s32)t17;
                            Fn_710056AE30(v48, t18);
                            u32 v49 = self->mUnk30;
                            m55 = v49;
                        } else {
                            m55 = v46;
                        }
                        u64 v50 = self->mUnk38;
                        u32 t19 = (u32)(m55 + 0x1u);
                        self->mUnk30 = t19;
                        u32 v51 = At<u32>(G_71013CB294, 0x10);
                        u64 t20 = (u64)(v50 + (u64)(s64)(s32)m55 * (u64)(s64)(s32)0x18u);
                        u64 v52 = At<u64>(G_71013CB294, 0);
                        u64 v53 = At<u64>(G_71013CB294, 0x8);
                        At<u32>((void*)t20, 0x10) = v51;
                        At<u32>((void*)t20, 0x14) = 0x0;
                        At<u64>((void*)t20, 0x0) = v52;
                        At<u64>((void*)t20, 0x8) = v53;
                        u64 v54 = self->mUnk38;
                        u64 v55 = (u64)(s32)self->mUnk30;
                        u64 t21 = (u64)(v54 + (u64)(s64)(s32)(u32)v55 * (u64)(s64)(s32)0x18u);
                        u64 t22 = (u64)(t21 - 0x18ull);
                        Pair2 p10 = Fn_ReadProps56A034(t22, a1, m50);
                        u64 r10 = p10.x;
                        u64 y10 = p10.y;
                        u32 t23 = (u32)((u32)l11 - 0x1u);
                        if ((u32)l11 != 0x1u) {
                            u64 nl9 = r10;
                            u64 nl10 = y10;
                            u64 nl11 = (u64)t23;
                            l9 = nl9;
                            l10 = nl10;
                            l11 = nl11;
                            continue;
                        } else {
                            m60 = r10;
                            break;
                        }
                    }
                    m63 = m60;
                }
                m122 = m63;
                m126 = m52;
            } else {
                u64 m117;
                u64 m121;
                if (m9 != 0x8163738Au) {
                    u64 r11 = Fn_CInputStream_Skip(a1, (u64)t7);
                    m117 = r11;
                    m121 = l2;
                } else {
                    u32 v56 = self->mUnk10;
                    At<u32>(frame, 0x30) = 0x0;
                    u32 v57 = (u32)At<u8>(a1, 0x29);
                    u32 m69;
                    u32 m68;
                    u64 m66;
                    u64 m67;
                    if (v57 == 0) {
                        Pair2 p12 = ((Pair2 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x30), 0x4, 0x0);
                        u64 r12 = p12.x;
                        u64 y12 = p12.y;
                        u32 v58 = At<u32>(frame, 0x30);
                        u32 v59 = At<u32>(a1, 0x38);
                        m69 = v59;
                        m68 = v58;
                        m66 = r12;
                        m67 = y12;
                    } else {
                        u64 v60 = At<u64>(a1, 0x20);
                        u64 v61 = At<u64>(a1, 0x8);
                        u64 t24 = (u64)((u8*)v60) + v61;
                        u32 v62 = At<u32>((void*)t24, 0x0);
                        At<void*>(a1, 0x8) = (u8*)v61 + 0x4;
                        u64 v63 = At<u64>(a1, 0x30);
                        At<void*>(a1, 0x30) = (u8*)v63 + 0x4;
                        m69 = m11;
                        m68 = v62;
                        m66 = m10;
                        m67 = (u64)t7;
                    }
                    u32 m70;
                    if (m69 == 0) {
                        u32 t25 = (u32)__builtin_bswap32(m68);
                        m70 = t25;
                    } else {
                        m70 = m68;
                    }
                    u64 m99;
                    u64 m100;
                    void* m101;
                    u64 m103;
                    if (m70 == v56) {
                        m99 = m66;
                        m100 = m67;
                        m101 = a2;
                        m103 = l2;
                    } else {
                        u64 v64 = At<u64>(a2, 0x0);
                        At<u64>(frame, 0x20) = v64;
                        At<void*>(frame, 0x28) = (frame + 0x20);
                        u64 v65 = At<u64>(frame, 0x18);
                        At<u64>(frame, 0x30) = v64;
                        At<u64>(frame, 0x38) = 0x0;
                        At<u64>((void*)v65, 0x0) = 0x0;
                        At<u64>((void*)v65, 0x8) = 0x0;
                        u64 m84;
                        if (l2 == (u64)(u64)self) {
                            m84 = m66;
                        } else {
                            u64 v66 = self->mUnk18;
                            u64 v67 = (u64)(s32)self->mUnk10;
                            u64 m80;
                            u64 m79;
                            u64 m81;
                            if ((u32)v67 != 0) {
                                u64 t26 = (u64)(v67 + (v67 << 2));
                                u64 t27 = (u64)(t26 << 4);
                                u64 m76;
                                u64 l12 = m66;
                                u64 l13 = v66;
                                u64 l14 = t27;
                                for (;;) {
                                    Pair2 p13 = Fn_710056A02C(l13, JUNK_X(1));
                                    u64 r13 = p13.x;
                                    u64 y13 = p13.y;
                                    u64 t28 = (u64)(l14 - 0x50ull);
                                    if (l14 != 0x50ull) {
                                        u64 nl12 = r13;
                                        u64 nl13 = (u64)((u64)l13 + 0x50);
                                        u64 nl14 = t28;
                                        l12 = nl12;
                                        l13 = nl13;
                                        l14 = nl14;
                                        continue;
                                    } else {
                                        m76 = y13;
                                        break;
                                    }
                                }
                                u64 v68 = self->mUnk18;
                                m80 = v68;
                                m79 = m76;
                                m81 = (u64)(u64)(frame + 0x30);
                            } else {
                                m80 = v66;
                                m79 = m67;
                                m81 = l2;
                            }
                            u64 v69 = At<u64>(self, 0x8);
                            self->mUnk10 = 0x0;
                            u64 m83;
                            if (v69 == m80) {
                                m83 = m79;
                            } else {
                                Pair2 p14 = Fn_Free(m80, m79);
                                u64 r14 = p14.x;
                                u64 y14 = p14.y;
                                m83 = y14;
                            }
                            u64 v70 = At<u64>(frame, 0x30);
                            u64 v71 = At<u64>(frame, 0x38);
                            self->mUnk00 = v70;
                            At<u64>(self, 0x8) = 0x0;
                            if (v71 != 0) {
                                if (v71 == m81) {
                                    At<void*>(self, 0x8) = self;
                                } else {
                                    At<u64>(frame, 0x38) = m81;
                                    At<u64>(self, 0x8) = v71;
                                }
                            } else {
                                At<u64>(frame, 0x38) = m81;
                            }
                            u32 v72 = At<u32>(frame, 0x40);
                            u32 v73 = At<u32>(frame, 0x44);
                            self->mUnk10 = v72;
                            self->mUnk14 = v73;
                            u64 v74 = At<u64>(frame, 0x48);
                            self->mUnk18 = v74;
                            u64 v75 = At<u64>(frame, 0x18);
                            At<u64>((void*)v75, 0x0) = 0x0;
                            At<u64>((void*)v75, 0x8) = 0x0;
                            u64 r15 = ((u64 (*)(u64, u64))Fn_Free)(0x0, m83);
                            m84 = r15;
                        }
                        u64 v76 = (u64)(s32)self->mUnk10;
                        if ((u32)v76 != 0) {
                            u64 v77 = self->mUnk18;
                            u64 t29 = (u64)(v76 + (v76 << 2));
                            u64 t30 = (u64)(t29 << 4);
                            u64 l15 = m84;
                            u64 l16 = v77;
                            u64 l17 = t30;
                            for (;;) {
                                u64 r16 = ((u64 (*)(u64, u64))Fn_710056A02C)(l16, JUNK_X(1));
                                u64 t31 = (u64)(l17 - 0x50ull);
                                if (l17 == 0x50ull) {
                                    break;
                                } else {
                                    u64 nl15 = r16;
                                    u64 nl16 = (u64)((u64)l16 + 0x50);
                                    u64 nl17 = t31;
                                    l15 = nl15;
                                    l16 = nl16;
                                    l17 = nl17;
                                    continue;
                                }
                            }
                        }
                        self->mUnk10 = 0x0;
                        Pair2 p17 = Fn_Init56AF58(self, (u64)m70);
                        u64 r17 = p17.x;
                        u64 y17 = p17.y;
                        m99 = r17;
                        m100 = y17;
                        m101 = a2;
                        m103 = (u64)(u64)(frame + 0x30);
                    }
                    u64 m114;
                    if (m70 == 0) {
                        m114 = m99;
                    } else {
                        u64 m111;
                        u64 l18 = m99;
                        u64 l19 = m100;
                        u64 l20 = (u64)m70;
                        for (;;) {
                            u32 v78 = self->mUnk10;
                            u32 v79 = self->mUnk14;
                            u32 m106;
                            if ((s32)v78 >= (s32)v79) {
                                u32 t32 = (u32)(v79 << 1);
                                u32 t33 = (u32)((v79 == 0x0u) ? 0x4u : t32);
                                u64 t34 = (u64)(s32)t33;
                                Fn_Init56AF58(self, t34);
                                u32 v80 = self->mUnk10;
                                m106 = v80;
                            } else {
                                m106 = v78;
                            }
                            u64 v81 = self->mUnk18;
                            u32 t35 = (u32)(m106 + 0x1u);
                            self->mUnk10 = t35;
                            u32 v82 = At<u32>(G_71013CB294, 0x10);
                            u64 t36 = (u64)(v81 + (u64)(s64)(s32)m106 * (u64)(s64)(s32)0x50u);
                            u64 v83 = At<u64>(G_71013CB294, 0);
                            u64 v84 = At<u64>(G_71013CB294, 0x8);
                            At<u32>((void*)t36, 0x10) = v82;
                            At<u64>((void*)t36, 0x14) = 0x0;
                            At<u64>((void*)t36, 0x1C) = 0x0;
                            At<u64>((void*)t36, 0x24) = 0x0;
                            At<u64>((void*)t36, 0x2C) = 0x0;
                            At<u64>((void*)t36, 0x34) = 0x0;
                            At<u32>((void*)t36, 0x3C) = 0x0;
                            At<u64>((void*)t36, 0x40) = 0x3;
                            At<u64>((void*)t36, 0x48) = 0x0;
                            At<u64>((void*)t36, 0x0) = v83;
                            At<u64>((void*)t36, 0x8) = v84;
                            u64 v85 = self->mUnk18;
                            u64 v86 = (u64)(s32)self->mUnk10;
                            u64 t37 = (u64)(v85 + (u64)(s64)(s32)(u32)v86 * (u64)(s64)(s32)0x50u);
                            u64 t38 = (u64)(t37 - 0x50ull);
                            Pair2 p19 = Fn_710056A234(t38, a1, m101);
                            u64 r19 = p19.x;
                            u64 y19 = p19.y;
                            u32 t39 = (u32)((u32)l20 - 0x1u);
                            if ((u32)l20 != 0x1u) {
                                u64 nl18 = r19;
                                u64 nl19 = y19;
                                u64 nl20 = (u64)t39;
                                l18 = nl18;
                                l19 = nl19;
                                l20 = nl20;
                                continue;
                            } else {
                                m111 = r19;
                                break;
                            }
                        }
                        m114 = m111;
                    }
                    m117 = m114;
                    m121 = m103;
                }
                m122 = m117;
                m126 = m121;
            }
            u32 v87 = At<u32>(frame, 0x14);
            u32 t40 = (u32)((u32)l1 + 0x1u);
            if (t40 != v87) {
                u64 nl0 = m122;
                u64 nl1 = (u64)t40;
                u64 nl2 = m126;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m127 = m122;
                break;
            }
        }
        m134 = m127;
    }
    return m134;
}

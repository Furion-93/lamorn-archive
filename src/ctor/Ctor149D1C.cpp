// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710014A730(void*, u64, void*, void*) __asm__("Fn_710014A730");
Pair2 Fn_AllocScratch(u64) __asm__("_Z12AllocScratchm");
Pair2 Fn_ReserveScratchRecords(u64, u64) __asm__("_Z21ReserveScratchRecordsP13ScratchVectorI15ScratchRecord30Em");
Pair2 Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj149D1C {
    u8 mPad0[0x1A8];
    u32 mUnk1A8;  // 0x1A8
    u8 mPad1AC[0x4];
    u64 mUnk1B0;  // 0x1B0
};

u64 Fn_7100149D1C(Obj149D1C* self, u64 a1, u8* a2, f32 f0) __asm__("Fn_7100149D1C");

// 0x7100149D1C
u64 Fn_7100149D1C(Obj149D1C* self, u64 a1, u8* a2, f32 f0) {
    alignas(16) u8 frame[0x80];
    u64 v0 = (u64)(s32)self->mUnk1A8;
    void* m332;
    u64 m331;
    if ((u32)v0 == 0) {
        m332 = a2;
        m331 = a1;
    } else {
        u64 v1 = self->mUnk1B0;
        u64 t0 = (u64)(v1 + (u64)(s64)(s32)(u32)v0 * (u64)(s64)(s32)0x30u);
        void* m323;
        u64 m322;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = a1;
        u64 l3 = v1;
        u64 l4 = 0x30;
        u64 l5 = t0;
        for (;;) {
            u64 v2 = At<u64>((void*)l3, 0x8);
            u32 v3 = At<u32>((void*)l3, 0x0);
            u64 m98;
            void* m97;
            u64 m100;
            u64 m95;
            u64 m96;
            u64 m99;
            if ((v2 != 0x0ull) ? v3 != 0x0u : 0) {
                u32 v4 = At<u32>(a2, 0x60);
                At<void*>(frame, 0x18) = (u8*)a2 + 0x58;
                u64 m35;
                u32 m31;
                u64 m29;
                u64 m30;
                u64 m32;
                u64 m33;
                if (v4 != 0) {
                    u32 v5 = At<u32>(a2, 0x64);
                    m35 = (u64)v4;
                    m31 = v5;
                    m29 = l1;
                    m30 = l2;
                    m32 = l4;
                    m33 = l5;
                } else {
                    u32 v6 = At<u32>(a2, 0x94);
                    u64 v7 = (u64)(s32)At<u32>(a2, 0x64);
                    u64 m27;
                    u32 m23;
                    u64 m21;
                    u64 m22;
                    u64 m24;
                    u64 m25;
                    if (v7 >= (u64)v6) {
                        m27 = 0x0;
                        m23 = (u32)v7;
                        m21 = l1;
                        m22 = l2;
                        m24 = l4;
                        m25 = l5;
                    } else {
                        u64 v8 = At<u64>(a2, 0x58);
                        u64 t1 = (u64)((u64)v6 + ((u64)v6 << 1));
                        u64 t2 = (u64)(t1 << 4);
                        u64 v9 = At<u64>((void*)v8, 0x8);
                        u64 v10 = At<u64>((void*)v8, 0x10);
                        u64 t3 = (u64)(v10 + (t1 << 4));
                        u64 t4 = (u64)(t3 + 0x7ull);
                        u64 m5;
                        u64 m3;
                        u64 m4;
                        if (t4 > v9) {
                            u64 t5 = (u64)(t2 | 0xFull);
                            At<u64>(frame, 0x10) = t2;
                            u64 m0;
                            if (t5 > v9) {
                                At<u64>((void*)v8, 0x8) = t5;
                                m0 = t5;
                            } else {
                                m0 = v9;
                            }
                            Pair2 p0 = Fn_AllocScratch(m0);
                            u64 r0 = p0.x;
                            u64 y0 = p0.y;
                            u64 m1;
                            if (r0 == 0) {
                                m1 = 0x0;
                            } else {
                                u64 v11 = At<u64>((void*)v8, 0x0);
                                At<u64>((void*)r0, 0x0) = v11;
                                u64 v12 = At<u64>(frame, 0x10);
                                At<u64>((void*)v8, 0x0) = r0;
                                u64 t6 = (u64)(r0 + 0x8ull);
                                u64 t7 = (u64)(t6 + 0x7ull);
                                u64 t8 = (u64)(t7 & 0xFFFFFFFFFFFFFFF8ull);
                                u64 t9 = (u64)(v12 - r0);
                                u64 t10 = (u64)(t9 + t8);
                                At<u64>((void*)v8, 0x10) = t10;
                                m1 = t8;
                            }
                            m5 = m1;
                            m3 = r0;
                            m4 = y0;
                        } else {
                            u64 v13 = At<u64>((void*)v8, 0x0);
                            u64 t11 = (u64)(v13 + v10);
                            u64 t12 = (u64)(t11 + 0x7ull);
                            u64 t13 = (u64)(t12 & 0xFFFFFFFFFFFFFFF8ull);
                            u64 t14 = (u64)(t2 - v13);
                            u64 t15 = (u64)(t14 + t13);
                            At<u64>((void*)v8, 0x10) = t15;
                            m5 = t13;
                            m3 = v13;
                            m4 = l2;
                        }
                        u64 v14 = (u64)(s32)At<u32>(a2, 0x60);
                        u64 m19;
                        u64 m14;
                        u64 m15;
                        u64 m16;
                        u64 m17;
                        if ((u32)v14 != 0) {
                            At<u64>(frame, 0x10) = l5;
                            u64 v15 = At<u64>(a2, 0x68);
                            u64 t16 = (u64)(v14 + (v14 << 1));
                            u64 t17 = (u64)(t16 << 4);
                            u64 m10;
                            u64 m11;
                            u64 l6 = m3;
                            u64 l7 = v15;
                            u64 l8 = m5;
                            u64 l9 = t17;
                            for (;;) {
                                Pair2 p1 = Fn_memcpy(l8, l7, 0x30);
                                u64 r1 = p1.x;
                                u64 y1 = p1.y;
                                u64 t18 = (u64)(l9 - 0x30ull);
                                if (l9 != 0x30ull) {
                                    u64 nl6 = r1;
                                    u64 nl7 = (u64)(u64)(u8*)l7 + 0x30;
                                    u64 nl8 = (u64)(u64)(u8*)l8 + 0x30;
                                    u64 nl9 = t18;
                                    l6 = nl6;
                                    l7 = nl7;
                                    l8 = nl8;
                                    l9 = nl9;
                                    continue;
                                } else {
                                    m10 = r1;
                                    m11 = y1;
                                    break;
                                }
                            }
                            u32 v16 = At<u32>(a2, 0x60);
                            u64 v17 = At<u64>(frame, 0x10);
                            m19 = (u64)v16;
                            m14 = m10;
                            m15 = m11;
                            m16 = 0x30;
                            m17 = v17;
                        } else {
                            m19 = v14;
                            m14 = m3;
                            m15 = m4;
                            m16 = l4;
                            m17 = l5;
                        }
                        At<u64>(a2, 0x68) = m5;
                        At<u32>(a2, 0x64) = v6;
                        m27 = m19;
                        m23 = v6;
                        m21 = m14;
                        m22 = m15;
                        m24 = m16;
                        m25 = m17;
                    }
                    m35 = m27;
                    m31 = m23;
                    m29 = m21;
                    m30 = m22;
                    m32 = m24;
                    m33 = m25;
                }
                u64 t19 = (u64)((u64)v3 + (u64)(s32)(u32)m35);
                u64 m38;
                u64 m39;
                u64 m40;
                if (t19 > (u64)(s32)m31) {
                    u32 t20 = (u32)(m31 << 1);
                    u64 t21 = (u64)(s32)t20;
                    u64 t22 = (u64)(((u64)v3 > (u64)(s32)t20) ? (u64)v3 : t21);
                    u64 l10 = t22;
                    for (;;) {
                        u64 t23 = (u64)(l10 << 1);
                        if (l10 < t19) {
                            l10 = t23;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v18 = At<u64>(frame, 0x18);
                    Pair2 p2 = Fn_ReserveScratchRecords(v18, l10);
                    u64 r2 = p2.x;
                    u64 y2 = p2.y;
                    m38 = r2;
                    m39 = y2;
                    m40 = 0x30;
                } else {
                    m38 = m29;
                    m39 = m30;
                    m40 = m32;
                }
                u32 t24 = (u32)((v3 > 0x1u) ? v3 : 0x0u + 1);
                u64 m91;
                u64 m86;
                u64 m87;
                u64 m90;
                u64 l11 = m38;
                u64 l12 = m39;
                u64 l13 = l3;
                u64 l14 = m40;
                u64 l15 = m33;
                u64 l16 = 0x0;
                for (;;) {
                    u32 v19 = At<u32>(a2, 0x60);
                    u64 m72;
                    u32 m69;
                    u64 m70;
                    u64 m71;
                    if (v19 == 0) {
                        u32 v20 = At<u32>(a2, 0x94);
                        u64 v21 = (u64)(s32)At<u32>(a2, 0x64);
                        u64 m65;
                        u32 m62;
                        u64 m63;
                        u64 m64;
                        if (v21 >= (u64)v20) {
                            m65 = 0x0;
                            m62 = (u32)v21;
                            m63 = l14;
                            m64 = l15;
                        } else {
                            u64 v22 = At<u64>(frame, 0x18);
                            u64 t25 = (u64)((u64)v20 + ((u64)v20 << 1));
                            u64 t26 = (u64)(t25 << 4);
                            u64 v23 = At<u64>((void*)v22, 0x0);
                            u64 v24 = At<u64>((void*)v23, 0x8);
                            u64 v25 = At<u64>((void*)v23, 0x10);
                            u64 t27 = (u64)(v25 + (t25 << 4));
                            u64 t28 = (u64)(t27 + 0x7ull);
                            u64 m45;
                            u64 m43;
                            if (t28 > v24) {
                                u64 t29 = (u64)(t26 | 0xFull);
                                At<u64>(frame, 0x10) = t26;
                                u64 m41;
                                if (t29 > v24) {
                                    At<u64>((void*)v23, 0x8) = t29;
                                    m41 = t29;
                                } else {
                                    m41 = v24;
                                }
                                u64 r3 = ((u64 (*)(u64))Fn_AllocScratch)(m41);
                                u64 m42;
                                if (r3 == 0) {
                                    m42 = 0x0;
                                } else {
                                    u64 v26 = At<u64>((void*)v23, 0x0);
                                    At<u64>((void*)r3, 0x0) = v26;
                                    u64 v27 = At<u64>(frame, 0x10);
                                    At<u64>((void*)v23, 0x0) = r3;
                                    u64 t30 = (u64)(r3 + 0x8ull);
                                    u64 t31 = (u64)(t30 + 0x7ull);
                                    u64 t32 = (u64)(t31 & 0xFFFFFFFFFFFFFFF8ull);
                                    u64 t33 = (u64)(v27 - r3);
                                    u64 t34 = (u64)(t33 + t32);
                                    At<u64>((void*)v23, 0x10) = t34;
                                    m42 = t32;
                                }
                                m45 = m42;
                                m43 = r3;
                            } else {
                                u64 v28 = At<u64>((void*)v23, 0x0);
                                u64 t35 = (u64)(v28 + v25);
                                u64 t36 = (u64)(t35 + 0x7ull);
                                u64 t37 = (u64)(t36 & 0xFFFFFFFFFFFFFFF8ull);
                                u64 t38 = (u64)(t26 - v28);
                                u64 t39 = (u64)(t38 + t37);
                                At<u64>((void*)v23, 0x10) = t39;
                                m45 = t37;
                                m43 = v28;
                            }
                            u64 v29 = (u64)(s32)At<u32>(a2, 0x60);
                            u64 m59;
                            u64 m58;
                            u64 m55;
                            u64 m56;
                            if ((u32)v29 != 0) {
                                At<u64>(frame, 0x8) = m45;
                                At<u64>(frame, 0x10) = l15;
                                u64 v30 = At<u64>(a2, 0x68);
                                u64 t40 = (u64)(v29 + (v29 << 1));
                                u64 t41 = (u64)(t40 << 4);
                                u64 l17 = m43;
                                u64 l18 = v30;
                                u64 l19 = m45;
                                u64 l20 = t41;
                                for (;;) {
                                    u64 r4 = ((u64 (*)(u64, u64, u64))Fn_memcpy)(l19, l18, 0x30);
                                    u64 t42 = (u64)(l20 - 0x30ull);
                                    if (l20 != 0x30ull) {
                                        u64 nl17 = r4;
                                        u64 nl18 = (u64)(u64)(u8*)l18 + 0x30;
                                        u64 nl19 = (u64)(u64)(u8*)l19 + 0x30;
                                        u64 nl20 = t42;
                                        l17 = nl17;
                                        l18 = nl18;
                                        l19 = nl19;
                                        l20 = nl20;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                u32 v31 = At<u32>(a2, 0x60);
                                u64 v32 = At<u64>(frame, 0x8);
                                u64 v33 = At<u64>(frame, 0x10);
                                m59 = v32;
                                m58 = (u64)v31;
                                m55 = 0x30;
                                m56 = v33;
                            } else {
                                m59 = m45;
                                m58 = v29;
                                m55 = l14;
                                m56 = l15;
                            }
                            At<u64>(a2, 0x68) = m59;
                            At<u32>(a2, 0x64) = v20;
                            m65 = m58;
                            m62 = v20;
                            m63 = m55;
                            m64 = m56;
                        }
                        m72 = m65;
                        m69 = m62;
                        m70 = m63;
                        m71 = m64;
                    } else {
                        u32 v34 = At<u32>(a2, 0x64);
                        m72 = (u64)v19;
                        m69 = v34;
                        m70 = l14;
                        m71 = l15;
                    }
                    u64 t43 = (u64)(s32)(u32)m72;
                    u64 t44 = (u64)(t43 + 0x1ull);
                    u64 m78;
                    u32 m76;
                    u64 m77;
                    if (t44 > (u64)(s32)m69) {
                        u32 t45 = (u32)(m69 << 1);
                        u32 t46 = (u32)((t45 > 0x1u) ? t45 : 0x0u + 1);
                        u64 t47 = (u64)(s32)t46;
                        u64 l21 = t47;
                        for (;;) {
                            u64 t48 = (u64)(l21 << 1);
                            if (l21 < t44) {
                                l21 = t48;
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 v35 = At<u64>(frame, 0x18);
                        Fn_ReserveScratchRecords(v35, l21);
                        u32 v36 = At<u32>(a2, 0x60);
                        u32 v37 = At<u32>(a2, 0x64);
                        m78 = (u64)v36;
                        m76 = v37;
                        m77 = 0x30;
                    } else {
                        m78 = m72;
                        m76 = m69;
                        m77 = m70;
                    }
                    u64 m81;
                    if ((s32)(u32)m78 >= (s32)m76) {
                        u64 v38 = At<u64>(frame, 0x18);
                        u32 t49 = (u32)(m76 << 1);
                        u32 t50 = (u32)((m76 == 0x0u) ? 0x4u : t49);
                        u64 t51 = (u64)(s32)t50;
                        Fn_ReserveScratchRecords(v38, t51);
                        u32 v39 = At<u32>(a2, 0x60);
                        m81 = (u64)v39;
                    } else {
                        m81 = m78;
                    }
                    u64 v40 = At<u64>(a2, 0x68);
                    u64 t52 = (u64)(v2 + l16 * m77);
                    u32 t53 = (u32)((u32)m81 + 0x1u);
                    At<u32>(a2, 0x60) = t53;
                    u64 t54 = (u64)(v40 + (u64)(s64)(s32)(u32)m81 * (u64)(s64)(s32)(u32)m77);
                    Pair2 p7 = Fn_memcpy(t54, t52, 0x30);
                    u64 r7 = p7.x;
                    u64 y7 = p7.y;
                    u64 v41 = At<u64>(a2, 0x68);
                    u64 v42 = (u64)(s32)At<u32>(a2, 0x60);
                    u64 t55 = (u64)(v41 + (u64)(s64)(s32)(u32)v42 * (u64)(s64)(s32)(u32)m77);
                    u32 v43 = (u32)At<u8>(a2, 0x84);
                    At<u8>((void*)t55, -0x10) = (u8)v43;
                    At<u8>(a2, 0x91) = 0x0;
                    if ((u64)(u64)((u8*)l16 + 0x1) != (u64)t24) {
                        u64 nl11 = r7;
                        u64 nl12 = y7;
                        u64 nl14 = m77;
                        u64 nl15 = m71;
                        u64 nl16 = (u64)(u64)(u8*)l16 + 0x1;
                        l11 = nl11;
                        l12 = nl12;
                        l14 = nl14;
                        l15 = nl15;
                        l16 = nl16;
                        continue;
                    } else {
                        m91 = m71;
                        m86 = r7;
                        m87 = y7;
                        m90 = m77;
                        break;
                    }
                }
                m98 = l13;
                m97 = a2;
                m100 = m91;
                m95 = m86;
                m96 = m87;
                m99 = m90;
            } else {
                m98 = l3;
                m97 = a2;
                m100 = l5;
                m95 = l1;
                m96 = l2;
                m99 = l4;
            }
            u64 v44 = At<u64>((void*)m98, 0x18);
            u64 m207;
            u64 m209;
            u64 m205;
            u64 m206;
            u64 m208;
            if (v44 == 0) {
                m207 = m98;
                m209 = m100;
                m205 = m95;
                m206 = m96;
                m208 = m99;
            } else {
                u32 v45 = At<u32>((void*)m98, 0x10);
                u64 m200;
                u64 m202;
                u64 m198;
                u64 m199;
                u64 m201;
                if (v45 != 0) {
                    At<void*>(frame, 0x18) = (u8*)m97 + 0x98;
                    u32 v46 = At<u32>((void*)m97, 0xA0);
                    u64 m138;
                    u32 m134;
                    u64 m132;
                    u64 m133;
                    u64 m135;
                    u64 m136;
                    u64 m137;
                    if (v46 == 0) {
                        u32 v47 = At<u32>((void*)m97, 0xD4);
                        u64 v48 = (u64)(s32)At<u32>((void*)m97, 0xA4);
                        u64 m130;
                        u32 m126;
                        u64 m124;
                        u64 m125;
                        u64 m127;
                        u64 m128;
                        u64 m129;
                        if (v48 >= (u64)v47) {
                            m130 = 0x0;
                            m126 = (u32)v48;
                            m124 = m95;
                            m125 = m96;
                            m127 = m98;
                            m128 = m99;
                            m129 = m100;
                        } else {
                            u64 v49 = At<u64>(frame, 0x18);
                            u64 t56 = (u64)((u64)v47 + ((u64)v47 << 1));
                            u64 t57 = (u64)(t56 << 4);
                            u64 v50 = At<u64>((void*)v49, 0x0);
                            u64 v51 = At<u64>((void*)v50, 0x8);
                            u64 v52 = At<u64>((void*)v50, 0x10);
                            u64 t58 = (u64)(v52 + (t56 << 4));
                            u64 t59 = (u64)(t58 + 0x7ull);
                            u64 m107;
                            u64 m105;
                            u64 m106;
                            if (t59 > v51) {
                                u64 t60 = (u64)(t57 | 0xFull);
                                u64 m102;
                                if (t60 > v51) {
                                    At<u64>((void*)v50, 0x8) = t60;
                                    m102 = t60;
                                } else {
                                    m102 = v51;
                                }
                                Pair2 p8 = Fn_AllocScratch(m102);
                                u64 r8 = p8.x;
                                u64 y8 = p8.y;
                                u64 m103;
                                if (r8 == 0) {
                                    m103 = 0x0;
                                } else {
                                    u64 v53 = At<u64>((void*)v50, 0x0);
                                    At<u64>((void*)r8, 0x0) = v53;
                                    At<u64>((void*)v50, 0x0) = r8;
                                    u64 t61 = (u64)(r8 + 0x8ull);
                                    u64 t62 = (u64)(t61 + 0x7ull);
                                    u64 t63 = (u64)(t62 & 0xFFFFFFFFFFFFFFF8ull);
                                    u64 t64 = (u64)(t57 - r8);
                                    u64 t65 = (u64)(t64 + t63);
                                    At<u64>((void*)v50, 0x10) = t65;
                                    m103 = t63;
                                }
                                m107 = m103;
                                m105 = r8;
                                m106 = y8;
                            } else {
                                u64 v54 = At<u64>((void*)v50, 0x0);
                                u64 t66 = (u64)(v54 + v52);
                                u64 t67 = (u64)(t66 + 0x7ull);
                                u64 t68 = (u64)(t67 & 0xFFFFFFFFFFFFFFF8ull);
                                u64 t69 = (u64)(t57 - v54);
                                u64 t70 = (u64)(t69 + t68);
                                At<u64>((void*)v50, 0x10) = t70;
                                m107 = t68;
                                m105 = v54;
                                m106 = m96;
                            }
                            u64 v55 = (u64)(s32)At<u32>((void*)m97, 0xA0);
                            u64 m122;
                            u64 m116;
                            u64 m117;
                            u64 m118;
                            u64 m119;
                            u64 m120;
                            if ((u32)v55 != 0) {
                                At<u64>(frame, 0x10) = m100;
                                u64 v56 = At<u64>((void*)m97, 0xA8);
                                u64 t71 = (u64)(v55 + (v55 << 1));
                                u64 t72 = (u64)(t71 << 4);
                                u64 m112;
                                u64 m113;
                                u64 l22 = m105;
                                u64 l23 = v56;
                                u64 l24 = m107;
                                u64 l25 = t72;
                                for (;;) {
                                    Pair2 p9 = Fn_memcpy(l24, l23, 0x30);
                                    u64 r9 = p9.x;
                                    u64 y9 = p9.y;
                                    u64 t73 = (u64)(l25 - 0x30ull);
                                    if (l25 != 0x30ull) {
                                        u64 nl22 = r9;
                                        u64 nl23 = (u64)(u64)(u8*)l23 + 0x30;
                                        u64 nl24 = (u64)(u64)(u8*)l24 + 0x30;
                                        u64 nl25 = t73;
                                        l22 = nl22;
                                        l23 = nl23;
                                        l24 = nl24;
                                        l25 = nl25;
                                        continue;
                                    } else {
                                        m112 = r9;
                                        m113 = y9;
                                        break;
                                    }
                                }
                                u32 v57 = At<u32>((void*)m97, 0xA0);
                                u64 v58 = At<u64>(frame, 0x10);
                                m122 = (u64)v57;
                                m116 = m112;
                                m117 = m113;
                                m118 = m98;
                                m119 = 0x30;
                                m120 = v58;
                            } else {
                                m122 = v55;
                                m116 = m105;
                                m117 = m106;
                                m118 = m98;
                                m119 = m99;
                                m120 = m100;
                            }
                            At<u64>((void*)m97, 0xA8) = m107;
                            At<u32>((void*)m97, 0xA4) = v47;
                            m130 = m122;
                            m126 = v47;
                            m124 = m116;
                            m125 = m117;
                            m127 = m118;
                            m128 = m119;
                            m129 = m120;
                        }
                        m138 = m130;
                        m134 = m126;
                        m132 = m124;
                        m133 = m125;
                        m135 = m127;
                        m136 = m128;
                        m137 = m129;
                    } else {
                        u32 v59 = At<u32>((void*)m97, 0xA4);
                        m138 = (u64)v46;
                        m134 = v59;
                        m132 = m95;
                        m133 = m96;
                        m135 = m98;
                        m136 = m99;
                        m137 = m100;
                    }
                    u64 t74 = (u64)((u64)v45 + (u64)(s32)(u32)m138);
                    u64 m141;
                    u64 m142;
                    u64 m143;
                    if (t74 > (u64)(s32)m134) {
                        u32 t75 = (u32)(m134 << 1);
                        u64 t76 = (u64)(s32)t75;
                        u64 t77 = (u64)(((u64)v45 > (u64)(s32)t75) ? (u64)v45 : t76);
                        u64 l26 = t77;
                        for (;;) {
                            u64 t78 = (u64)(l26 << 1);
                            if (l26 < t74) {
                                l26 = t78;
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 v60 = At<u64>(frame, 0x18);
                        Pair2 p10 = Fn_ReserveScratchRecords(v60, l26);
                        u64 r10 = p10.x;
                        u64 y10 = p10.y;
                        m141 = r10;
                        m142 = y10;
                        m143 = 0x30;
                    } else {
                        m141 = m132;
                        m142 = m133;
                        m143 = m136;
                    }
                    u32 t79 = (u32)((v45 > 0x1u) ? v45 : 0x0u + 1);
                    u64 m194;
                    u64 m189;
                    u64 m190;
                    u64 m193;
                    u64 l27 = m141;
                    u64 l28 = m142;
                    u64 l29 = m135;
                    u64 l30 = m143;
                    u64 l31 = m137;
                    u64 l32 = 0x0;
                    for (;;) {
                        u32 v61 = At<u32>((void*)m97, 0xA0);
                        u64 m175;
                        u32 m172;
                        u64 m173;
                        u64 m174;
                        if (v61 == 0) {
                            u32 v62 = At<u32>((void*)m97, 0xD4);
                            u64 v63 = (u64)(s32)At<u32>((void*)m97, 0xA4);
                            u64 m168;
                            u32 m165;
                            u64 m166;
                            u64 m167;
                            if (v63 >= (u64)v62) {
                                m168 = 0x0;
                                m165 = (u32)v63;
                                m166 = l30;
                                m167 = l31;
                            } else {
                                u64 v64 = At<u64>(frame, 0x18);
                                u64 t80 = (u64)((u64)v62 + ((u64)v62 << 1));
                                u64 t81 = (u64)(t80 << 4);
                                u64 v65 = At<u64>((void*)v64, 0x0);
                                u64 v66 = At<u64>((void*)v65, 0x8);
                                u64 v67 = At<u64>((void*)v65, 0x10);
                                u64 t82 = (u64)(v67 + (t80 << 4));
                                u64 t83 = (u64)(t82 + 0x7ull);
                                u64 m148;
                                u64 m146;
                                if (t83 > v66) {
                                    u64 t84 = (u64)(t81 | 0xFull);
                                    At<u64>(frame, 0x10) = t81;
                                    u64 m144;
                                    if (t84 > v66) {
                                        At<u64>((void*)v65, 0x8) = t84;
                                        m144 = t84;
                                    } else {
                                        m144 = v66;
                                    }
                                    u64 r11 = ((u64 (*)(u64))Fn_AllocScratch)(m144);
                                    u64 m145;
                                    if (r11 == 0) {
                                        m145 = 0x0;
                                    } else {
                                        u64 v68 = At<u64>((void*)v65, 0x0);
                                        At<u64>((void*)r11, 0x0) = v68;
                                        u64 v69 = At<u64>(frame, 0x10);
                                        At<u64>((void*)v65, 0x0) = r11;
                                        u64 t85 = (u64)(r11 + 0x8ull);
                                        u64 t86 = (u64)(t85 + 0x7ull);
                                        u64 t87 = (u64)(t86 & 0xFFFFFFFFFFFFFFF8ull);
                                        u64 t88 = (u64)(v69 - r11);
                                        u64 t89 = (u64)(t88 + t87);
                                        At<u64>((void*)v65, 0x10) = t89;
                                        m145 = t87;
                                    }
                                    m148 = m145;
                                    m146 = r11;
                                } else {
                                    u64 v70 = At<u64>((void*)v65, 0x0);
                                    u64 t90 = (u64)(v70 + v67);
                                    u64 t91 = (u64)(t90 + 0x7ull);
                                    u64 t92 = (u64)(t91 & 0xFFFFFFFFFFFFFFF8ull);
                                    u64 t93 = (u64)(t81 - v70);
                                    u64 t94 = (u64)(t93 + t92);
                                    At<u64>((void*)v65, 0x10) = t94;
                                    m148 = t92;
                                    m146 = v70;
                                }
                                u64 v71 = (u64)(s32)At<u32>((void*)m97, 0xA0);
                                u64 m162;
                                u64 m161;
                                u64 m158;
                                u64 m159;
                                if ((u32)v71 != 0) {
                                    At<u64>(frame, 0x8) = m148;
                                    At<u64>(frame, 0x10) = l31;
                                    u64 v72 = At<u64>((void*)m97, 0xA8);
                                    u64 t95 = (u64)(v71 + (v71 << 1));
                                    u64 t96 = (u64)(t95 << 4);
                                    u64 l33 = m146;
                                    u64 l34 = v72;
                                    u64 l35 = m148;
                                    u64 l36 = t96;
                                    for (;;) {
                                        u64 r12 = ((u64 (*)(u64, u64, u64))Fn_memcpy)(l35, l34, 0x30);
                                        u64 t97 = (u64)(l36 - 0x30ull);
                                        if (l36 != 0x30ull) {
                                            u64 nl33 = r12;
                                            u64 nl34 = (u64)(u64)(u8*)l34 + 0x30;
                                            u64 nl35 = (u64)(u64)(u8*)l35 + 0x30;
                                            u64 nl36 = t97;
                                            l33 = nl33;
                                            l34 = nl34;
                                            l35 = nl35;
                                            l36 = nl36;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    u32 v73 = At<u32>((void*)m97, 0xA0);
                                    u64 v74 = At<u64>(frame, 0x8);
                                    u64 v75 = At<u64>(frame, 0x10);
                                    m162 = v74;
                                    m161 = (u64)v73;
                                    m158 = 0x30;
                                    m159 = v75;
                                } else {
                                    m162 = m148;
                                    m161 = v71;
                                    m158 = l30;
                                    m159 = l31;
                                }
                                At<u64>((void*)m97, 0xA8) = m162;
                                At<u32>((void*)m97, 0xA4) = v62;
                                m168 = m161;
                                m165 = v62;
                                m166 = m158;
                                m167 = m159;
                            }
                            m175 = m168;
                            m172 = m165;
                            m173 = m166;
                            m174 = m167;
                        } else {
                            u32 v76 = At<u32>((void*)m97, 0xA4);
                            m175 = (u64)v61;
                            m172 = v76;
                            m173 = l30;
                            m174 = l31;
                        }
                        u64 t98 = (u64)(s32)(u32)m175;
                        u64 t99 = (u64)(t98 + 0x1ull);
                        u64 m181;
                        u32 m179;
                        u64 m180;
                        if (t99 > (u64)(s32)m172) {
                            u32 t100 = (u32)(m172 << 1);
                            u32 t101 = (u32)((t100 > 0x1u) ? t100 : 0x0u + 1);
                            u64 t102 = (u64)(s32)t101;
                            u64 l37 = t102;
                            for (;;) {
                                u64 t103 = (u64)(l37 << 1);
                                if (l37 < t99) {
                                    l37 = t103;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u64 v77 = At<u64>(frame, 0x18);
                            Fn_ReserveScratchRecords(v77, l37);
                            u32 v78 = At<u32>((void*)m97, 0xA0);
                            u32 v79 = At<u32>((void*)m97, 0xA4);
                            m181 = (u64)v78;
                            m179 = v79;
                            m180 = 0x30;
                        } else {
                            m181 = m175;
                            m179 = m172;
                            m180 = m173;
                        }
                        u64 m184;
                        if ((s32)(u32)m181 >= (s32)m179) {
                            u64 v80 = At<u64>(frame, 0x18);
                            u32 t104 = (u32)(m179 << 1);
                            u32 t105 = (u32)((m179 == 0x0u) ? 0x4u : t104);
                            u64 t106 = (u64)(s32)t105;
                            Fn_ReserveScratchRecords(v80, t106);
                            u32 v81 = At<u32>((void*)m97, 0xA0);
                            m184 = (u64)v81;
                        } else {
                            m184 = m181;
                        }
                        u64 v82 = At<u64>((void*)m97, 0xA8);
                        u64 t107 = (u64)(v44 + l32 * m180);
                        u32 t108 = (u32)((u32)m184 + 0x1u);
                        At<u32>((void*)m97, 0xA0) = t108;
                        u64 t109 = (u64)(v82 + (u64)(s64)(s32)(u32)m184 * (u64)(s64)(s32)(u32)m180);
                        Pair2 p15 = Fn_memcpy(t109, t107, 0x30);
                        u64 r15 = p15.x;
                        u64 y15 = p15.y;
                        u64 v83 = At<u64>((void*)m97, 0xA8);
                        u64 v84 = (u64)(s32)At<u32>((void*)m97, 0xA0);
                        u64 t110 = (u64)(v83 + (u64)(s64)(s32)(u32)v84 * (u64)(s64)(s32)(u32)m180);
                        u32 v85 = (u32)At<u8>((void*)m97, 0xC4);
                        At<u8>((void*)t110, -0x10) = (u8)v85;
                        At<u8>((void*)m97, 0xD1) = 0x0;
                        if ((u64)(u64)((u8*)l32 + 0x1) != (u64)t79) {
                            u64 nl27 = r15;
                            u64 nl28 = y15;
                            u64 nl30 = m180;
                            u64 nl31 = m174;
                            u64 nl32 = (u64)(u64)(u8*)l32 + 0x1;
                            l27 = nl27;
                            l28 = nl28;
                            l30 = nl30;
                            l31 = nl31;
                            l32 = nl32;
                            continue;
                        } else {
                            m194 = m174;
                            m189 = r15;
                            m190 = y15;
                            m193 = m180;
                            break;
                        }
                    }
                    m200 = l29;
                    m202 = m194;
                    m198 = m189;
                    m199 = m190;
                    m201 = m193;
                } else {
                    m200 = m98;
                    m202 = m100;
                    m198 = m95;
                    m199 = m96;
                    m201 = m99;
                }
                m207 = m200;
                m209 = m202;
                m205 = m198;
                m206 = m199;
                m208 = m201;
            }
            u64 v86 = At<u64>((void*)m207, 0x28);
            u64 m316;
            u64 m318;
            u64 m314;
            u64 m315;
            u64 m317;
            if (v86 == 0) {
                m316 = m207;
                m318 = m209;
                m314 = m205;
                m315 = m206;
                m317 = m208;
            } else {
                u32 v87 = At<u32>((void*)m207, 0x20);
                u64 m309;
                u64 m311;
                u64 m307;
                u64 m308;
                u64 m310;
                if (v87 != 0) {
                    At<void*>(frame, 0x18) = (u8*)m97 + 0x118;
                    u32 v88 = At<u32>((void*)m97, 0x120);
                    u64 m247;
                    u32 m243;
                    u64 m241;
                    u64 m242;
                    u64 m244;
                    u64 m245;
                    u64 m246;
                    if (v88 == 0) {
                        u32 v89 = At<u32>((void*)m97, 0x154);
                        u64 v90 = (u64)(s32)At<u32>((void*)m97, 0x124);
                        u64 m239;
                        u32 m235;
                        u64 m233;
                        u64 m234;
                        u64 m236;
                        u64 m237;
                        u64 m238;
                        if (v90 >= (u64)v89) {
                            m239 = 0x0;
                            m235 = (u32)v90;
                            m233 = m205;
                            m234 = m206;
                            m236 = m207;
                            m237 = m208;
                            m238 = m209;
                        } else {
                            u64 v91 = At<u64>(frame, 0x18);
                            u64 t111 = (u64)((u64)v89 + ((u64)v89 << 1));
                            u64 t112 = (u64)(t111 << 4);
                            u64 v92 = At<u64>((void*)v91, 0x0);
                            u64 v93 = At<u64>((void*)v92, 0x8);
                            u64 v94 = At<u64>((void*)v92, 0x10);
                            u64 t113 = (u64)(v94 + (t111 << 4));
                            u64 t114 = (u64)(t113 + 0x7ull);
                            u64 m216;
                            u64 m214;
                            u64 m215;
                            if (t114 > v93) {
                                u64 t115 = (u64)(t112 | 0xFull);
                                u64 m211;
                                if (t115 > v93) {
                                    At<u64>((void*)v92, 0x8) = t115;
                                    m211 = t115;
                                } else {
                                    m211 = v93;
                                }
                                Pair2 p16 = Fn_AllocScratch(m211);
                                u64 r16 = p16.x;
                                u64 y16 = p16.y;
                                u64 m212;
                                if (r16 == 0) {
                                    m212 = 0x0;
                                } else {
                                    u64 v95 = At<u64>((void*)v92, 0x0);
                                    At<u64>((void*)r16, 0x0) = v95;
                                    At<u64>((void*)v92, 0x0) = r16;
                                    u64 t116 = (u64)(r16 + 0x8ull);
                                    u64 t117 = (u64)(t116 + 0x7ull);
                                    u64 t118 = (u64)(t117 & 0xFFFFFFFFFFFFFFF8ull);
                                    u64 t119 = (u64)(t112 - r16);
                                    u64 t120 = (u64)(t119 + t118);
                                    At<u64>((void*)v92, 0x10) = t120;
                                    m212 = t118;
                                }
                                m216 = m212;
                                m214 = r16;
                                m215 = y16;
                            } else {
                                u64 v96 = At<u64>((void*)v92, 0x0);
                                u64 t121 = (u64)(v96 + v94);
                                u64 t122 = (u64)(t121 + 0x7ull);
                                u64 t123 = (u64)(t122 & 0xFFFFFFFFFFFFFFF8ull);
                                u64 t124 = (u64)(t112 - v96);
                                u64 t125 = (u64)(t124 + t123);
                                At<u64>((void*)v92, 0x10) = t125;
                                m216 = t123;
                                m214 = v96;
                                m215 = m206;
                            }
                            u64 v97 = (u64)(s32)At<u32>((void*)m97, 0x120);
                            u64 m231;
                            u64 m225;
                            u64 m226;
                            u64 m227;
                            u64 m228;
                            u64 m229;
                            if ((u32)v97 != 0) {
                                At<u64>(frame, 0x10) = m209;
                                u64 v98 = At<u64>((void*)m97, 0x128);
                                u64 t126 = (u64)(v97 + (v97 << 1));
                                u64 t127 = (u64)(t126 << 4);
                                u64 m221;
                                u64 m222;
                                u64 l38 = m214;
                                u64 l39 = v98;
                                u64 l40 = m216;
                                u64 l41 = t127;
                                for (;;) {
                                    Pair2 p17 = Fn_memcpy(l40, l39, 0x30);
                                    u64 r17 = p17.x;
                                    u64 y17 = p17.y;
                                    u64 t128 = (u64)(l41 - 0x30ull);
                                    if (l41 != 0x30ull) {
                                        u64 nl38 = r17;
                                        u64 nl39 = (u64)(u64)(u8*)l39 + 0x30;
                                        u64 nl40 = (u64)(u64)(u8*)l40 + 0x30;
                                        u64 nl41 = t128;
                                        l38 = nl38;
                                        l39 = nl39;
                                        l40 = nl40;
                                        l41 = nl41;
                                        continue;
                                    } else {
                                        m221 = r17;
                                        m222 = y17;
                                        break;
                                    }
                                }
                                u32 v99 = At<u32>((void*)m97, 0x120);
                                u64 v100 = At<u64>(frame, 0x10);
                                m231 = (u64)v99;
                                m225 = m221;
                                m226 = m222;
                                m227 = m207;
                                m228 = 0x30;
                                m229 = v100;
                            } else {
                                m231 = v97;
                                m225 = m214;
                                m226 = m215;
                                m227 = m207;
                                m228 = m208;
                                m229 = m209;
                            }
                            At<u64>((void*)m97, 0x128) = m216;
                            At<u32>((void*)m97, 0x124) = v89;
                            m239 = m231;
                            m235 = v89;
                            m233 = m225;
                            m234 = m226;
                            m236 = m227;
                            m237 = m228;
                            m238 = m229;
                        }
                        m247 = m239;
                        m243 = m235;
                        m241 = m233;
                        m242 = m234;
                        m244 = m236;
                        m245 = m237;
                        m246 = m238;
                    } else {
                        u32 v101 = At<u32>((void*)m97, 0x124);
                        m247 = (u64)v88;
                        m243 = v101;
                        m241 = m205;
                        m242 = m206;
                        m244 = m207;
                        m245 = m208;
                        m246 = m209;
                    }
                    u64 t129 = (u64)((u64)v87 + (u64)(s32)(u32)m247);
                    u64 m250;
                    u64 m251;
                    u64 m252;
                    if (t129 > (u64)(s32)m243) {
                        u32 t130 = (u32)(m243 << 1);
                        u64 t131 = (u64)(s32)t130;
                        u64 t132 = (u64)(((u64)v87 > (u64)(s32)t130) ? (u64)v87 : t131);
                        u64 l42 = t132;
                        for (;;) {
                            u64 t133 = (u64)(l42 << 1);
                            if (l42 < t129) {
                                l42 = t133;
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 v102 = At<u64>(frame, 0x18);
                        Pair2 p18 = Fn_ReserveScratchRecords(v102, l42);
                        u64 r18 = p18.x;
                        u64 y18 = p18.y;
                        m250 = r18;
                        m251 = y18;
                        m252 = 0x30;
                    } else {
                        m250 = m241;
                        m251 = m242;
                        m252 = m245;
                    }
                    u32 t134 = (u32)((v87 > 0x1u) ? v87 : 0x0u + 1);
                    u64 m303;
                    u64 m298;
                    u64 m299;
                    u64 m302;
                    u64 l43 = m250;
                    u64 l44 = m251;
                    u64 l45 = m244;
                    u64 l46 = m252;
                    u64 l47 = m246;
                    u64 l48 = 0x0;
                    for (;;) {
                        u32 v103 = At<u32>((void*)m97, 0x120);
                        u64 m284;
                        u32 m281;
                        u64 m282;
                        u64 m283;
                        if (v103 == 0) {
                            u32 v104 = At<u32>((void*)m97, 0x154);
                            u64 v105 = (u64)(s32)At<u32>((void*)m97, 0x124);
                            u64 m277;
                            u32 m274;
                            u64 m275;
                            u64 m276;
                            if (v105 >= (u64)v104) {
                                m277 = 0x0;
                                m274 = (u32)v105;
                                m275 = l46;
                                m276 = l47;
                            } else {
                                u64 v106 = At<u64>(frame, 0x18);
                                u64 t135 = (u64)((u64)v104 + ((u64)v104 << 1));
                                u64 t136 = (u64)(t135 << 4);
                                u64 v107 = At<u64>((void*)v106, 0x0);
                                u64 v108 = At<u64>((void*)v107, 0x8);
                                u64 v109 = At<u64>((void*)v107, 0x10);
                                u64 t137 = (u64)(v109 + (t135 << 4));
                                u64 t138 = (u64)(t137 + 0x7ull);
                                u64 m257;
                                u64 m255;
                                if (t138 > v108) {
                                    u64 t139 = (u64)(t136 | 0xFull);
                                    At<u64>(frame, 0x10) = t136;
                                    u64 m253;
                                    if (t139 > v108) {
                                        At<u64>((void*)v107, 0x8) = t139;
                                        m253 = t139;
                                    } else {
                                        m253 = v108;
                                    }
                                    u64 r19 = ((u64 (*)(u64))Fn_AllocScratch)(m253);
                                    u64 m254;
                                    if (r19 == 0) {
                                        m254 = 0x0;
                                    } else {
                                        u64 v110 = At<u64>((void*)v107, 0x0);
                                        At<u64>((void*)r19, 0x0) = v110;
                                        u64 v111 = At<u64>(frame, 0x10);
                                        At<u64>((void*)v107, 0x0) = r19;
                                        u64 t140 = (u64)(r19 + 0x8ull);
                                        u64 t141 = (u64)(t140 + 0x7ull);
                                        u64 t142 = (u64)(t141 & 0xFFFFFFFFFFFFFFF8ull);
                                        u64 t143 = (u64)(v111 - r19);
                                        u64 t144 = (u64)(t143 + t142);
                                        At<u64>((void*)v107, 0x10) = t144;
                                        m254 = t142;
                                    }
                                    m257 = m254;
                                    m255 = r19;
                                } else {
                                    u64 v112 = At<u64>((void*)v107, 0x0);
                                    u64 t145 = (u64)(v112 + v109);
                                    u64 t146 = (u64)(t145 + 0x7ull);
                                    u64 t147 = (u64)(t146 & 0xFFFFFFFFFFFFFFF8ull);
                                    u64 t148 = (u64)(t136 - v112);
                                    u64 t149 = (u64)(t148 + t147);
                                    At<u64>((void*)v107, 0x10) = t149;
                                    m257 = t147;
                                    m255 = v112;
                                }
                                u64 v113 = (u64)(s32)At<u32>((void*)m97, 0x120);
                                u64 m271;
                                u64 m270;
                                u64 m267;
                                u64 m268;
                                if ((u32)v113 != 0) {
                                    At<u64>(frame, 0x8) = m257;
                                    At<u64>(frame, 0x10) = l47;
                                    u64 v114 = At<u64>((void*)m97, 0x128);
                                    u64 t150 = (u64)(v113 + (v113 << 1));
                                    u64 t151 = (u64)(t150 << 4);
                                    u64 l49 = m255;
                                    u64 l50 = v114;
                                    u64 l51 = m257;
                                    u64 l52 = t151;
                                    for (;;) {
                                        u64 r20 = ((u64 (*)(u64, u64, u64))Fn_memcpy)(l51, l50, 0x30);
                                        u64 t152 = (u64)(l52 - 0x30ull);
                                        if (l52 != 0x30ull) {
                                            u64 nl49 = r20;
                                            u64 nl50 = (u64)(u64)(u8*)l50 + 0x30;
                                            u64 nl51 = (u64)(u64)(u8*)l51 + 0x30;
                                            u64 nl52 = t152;
                                            l49 = nl49;
                                            l50 = nl50;
                                            l51 = nl51;
                                            l52 = nl52;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    u32 v115 = At<u32>((void*)m97, 0x120);
                                    u64 v116 = At<u64>(frame, 0x8);
                                    u64 v117 = At<u64>(frame, 0x10);
                                    m271 = v116;
                                    m270 = (u64)v115;
                                    m267 = 0x30;
                                    m268 = v117;
                                } else {
                                    m271 = m257;
                                    m270 = v113;
                                    m267 = l46;
                                    m268 = l47;
                                }
                                At<u64>((void*)m97, 0x128) = m271;
                                At<u32>((void*)m97, 0x124) = v104;
                                m277 = m270;
                                m274 = v104;
                                m275 = m267;
                                m276 = m268;
                            }
                            m284 = m277;
                            m281 = m274;
                            m282 = m275;
                            m283 = m276;
                        } else {
                            u32 v118 = At<u32>((void*)m97, 0x124);
                            m284 = (u64)v103;
                            m281 = v118;
                            m282 = l46;
                            m283 = l47;
                        }
                        u64 t153 = (u64)(s32)(u32)m284;
                        u64 t154 = (u64)(t153 + 0x1ull);
                        u64 m290;
                        u32 m288;
                        u64 m289;
                        if (t154 > (u64)(s32)m281) {
                            u32 t155 = (u32)(m281 << 1);
                            u32 t156 = (u32)((t155 > 0x1u) ? t155 : 0x0u + 1);
                            u64 t157 = (u64)(s32)t156;
                            u64 l53 = t157;
                            for (;;) {
                                u64 t158 = (u64)(l53 << 1);
                                if (l53 < t154) {
                                    l53 = t158;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u64 v119 = At<u64>(frame, 0x18);
                            Fn_ReserveScratchRecords(v119, l53);
                            u32 v120 = At<u32>((void*)m97, 0x120);
                            u32 v121 = At<u32>((void*)m97, 0x124);
                            m290 = (u64)v120;
                            m288 = v121;
                            m289 = 0x30;
                        } else {
                            m290 = m284;
                            m288 = m281;
                            m289 = m282;
                        }
                        u64 m293;
                        if ((s32)(u32)m290 >= (s32)m288) {
                            u64 v122 = At<u64>(frame, 0x18);
                            u32 t159 = (u32)(m288 << 1);
                            u32 t160 = (u32)((m288 == 0x0u) ? 0x4u : t159);
                            u64 t161 = (u64)(s32)t160;
                            Fn_ReserveScratchRecords(v122, t161);
                            u32 v123 = At<u32>((void*)m97, 0x120);
                            m293 = (u64)v123;
                        } else {
                            m293 = m290;
                        }
                        u64 v124 = At<u64>((void*)m97, 0x128);
                        u64 t162 = (u64)(v86 + l48 * m289);
                        u32 t163 = (u32)((u32)m293 + 0x1u);
                        At<u32>((void*)m97, 0x120) = t163;
                        u64 t164 = (u64)(v124 + (u64)(s64)(s32)(u32)m293 * (u64)(s64)(s32)(u32)m289);
                        Pair2 p23 = Fn_memcpy(t164, t162, 0x30);
                        u64 r23 = p23.x;
                        u64 y23 = p23.y;
                        u64 v125 = At<u64>((void*)m97, 0x128);
                        u64 v126 = (u64)(s32)At<u32>((void*)m97, 0x120);
                        u64 t165 = (u64)(v125 + (u64)(s64)(s32)(u32)v126 * (u64)(s64)(s32)(u32)m289);
                        u32 v127 = (u32)At<u8>((void*)m97, 0x144);
                        At<u8>((void*)t165, -0x10) = (u8)v127;
                        At<u8>((void*)m97, 0x151) = 0x0;
                        if ((u64)(u64)((u8*)l48 + 0x1) != (u64)t134) {
                            u64 nl43 = r23;
                            u64 nl44 = y23;
                            u64 nl46 = m289;
                            u64 nl47 = m283;
                            u64 nl48 = (u64)(u64)(u8*)l48 + 0x1;
                            l43 = nl43;
                            l44 = nl44;
                            l46 = nl46;
                            l47 = nl47;
                            l48 = nl48;
                            continue;
                        } else {
                            m303 = m283;
                            m298 = r23;
                            m299 = y23;
                            m302 = m289;
                            break;
                        }
                    }
                    m309 = l45;
                    m311 = m303;
                    m307 = m298;
                    m308 = m299;
                    m310 = m302;
                } else {
                    m309 = m207;
                    m311 = m209;
                    m307 = m205;
                    m308 = m206;
                    m310 = m208;
                }
                m316 = m309;
                m318 = m311;
                m314 = m307;
                m315 = m308;
                m317 = m310;
            }
            if ((u64)(u64)((u8*)m316 + 0x30) != m318) {
                u64 nl1 = m314;
                u64 nl2 = m315;
                u64 nl3 = (u64)(u64)(u8*)m316 + 0x30;
                u64 nl4 = m317;
                u64 nl5 = m318;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                continue;
            } else {
                m323 = m97;
                m322 = m315;
                break;
            }
        }
        m332 = m323;
        m331 = m322;
    }
    return Fn_710014A730(self, m331, (u8*)self + 0xC8, (u8*)m332 + 0x158);
}

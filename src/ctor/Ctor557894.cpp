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

Pair2 Fn_7100154340(u64, u64) __asm__("Fn_7100154340");
void Fn_CInputStream_Read(u64, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");

struct Obj557894 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
};

Pair2 Fn_7100557894(Obj557894* self) __asm__("Fn_7100557894");

// 0x7100557894
Pair2 Fn_7100557894(Obj557894* self) {
    alignas(4) u8 loc3C[0x4];
    alignas(4) u8 loc38[0x4];
    alignas(4) u8 loc34[0x4];
    alignas(16) u8 loc0[0x34];
    u32 v0 = (u32)self->mUnk29;
    At<u16>(loc0, 0x30) = 0x0;
    u64 m8;
    u32 m16;
    if (v0 == 0) {
        At<void*>(loc0, 0x28) = self;
        Fn_CInputStream_Read((u64)(u64)self, (loc0 + 0x30), 0x2, 0x0);
        u64 v1 = At<u64>(loc0, 0x28);
        u32 v2 = (u32)At<u16>(loc0, 0x30);
        m8 = v1;
        m16 = v2;
    } else {
        u64 v3 = self->mUnk20;
        u64 v4 = At<u64>(self, 0x8);
        u64 t0 = (u64)((u8*)v3) + v4;
        u32 v5 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(self, 0x8) = (u8*)v4 + 0x2;
        u64 v6 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v6 + 0x2;
        m8 = (u64)(u64)self;
        m16 = v5;
    }
    u32 v7 = At<u32>((void*)m8, 0x38);
    u32 t2 = (u32)(m16);
    if (!((v7 != 0x0u)))  // cold
        t2 = (u32)((u32)((u32)(u32)(((m16 >> 8) & 0x00FF00FF) | ((m16 & 0x00FF00FF) << 8))));  // cold
    u64 m177;
    u64 m163;
    if (t2 == 0) {
        m177 = 0x1;
        m163 = 0x0;
    } else {
        u64 m152;
        u64 m144;
        u64 l0 = m8;
        u64 l1 = 0x0;
        u64 l2 = (u64)t2;
        u64 l3 = 0x0;
        u64 l4 = 0xFD95146B;
        u64 l5 = 0x1;
        for (;;) {
            u32 v8 = (u32)At<u8>((void*)l0, 0x29);
            At<u32>(loc34, 0x0) = 0x0;
            u64 m22;
            u32 m27;
            u64 m23;
            u64 m29;
            u64 m25;
            u64 m24;
            u64 m26;
            if (v8 == 0) {
                At<u64>(loc0, 0x20) = l1;
                At<u64>(loc0, 0x28) = l0;
                At<u64>(loc0, 0x18) = l5;
                At<u32>(loc0, 0x10) = (u32)l3;
                At<u32>(loc0, 0x14) = (u32)l2;
                Fn_CInputStream_Read(l0, (loc34 + 0x0), 0x4, 0x0);
                u32 v9 = At<u32>(loc0, 0x10);
                u32 v10 = At<u32>(loc0, 0x14);
                u64 v11 = At<u64>(loc0, 0x18);
                u64 v12 = At<u64>(loc0, 0x20);
                u64 v13 = At<u64>(loc0, 0x28);
                u32 v14 = At<u32>(loc34, 0x0);
                m22 = v13;
                m27 = v14;
                m23 = v12;
                m29 = v11;
                m25 = (u64)v9;
                m24 = (u64)v10;
                m26 = 0xFD95146B;
            } else {
                u64 v15 = At<u64>((void*)l0, 0x20);
                u64 v16 = At<u64>((void*)l0, 0x8);
                u64 t3 = (u64)((u8*)v15) + v16;
                u32 v17 = At<u32>((void*)t3, 0x0);
                At<void*>((void*)l0, 0x8) = (u8*)v16 + 0x4;
                u64 v18 = At<u64>((void*)l0, 0x30);
                At<void*>((void*)l0, 0x30) = (u8*)v18 + 0x4;
                m22 = l0;
                m27 = v17;
                m23 = l1;
                m29 = l5;
                m25 = l3;
                m24 = l2;
                m26 = l4;
            }
            u32 v19 = At<u32>((void*)m22, 0x38);
            u32 m31;
            if (v19 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m27);
                m31 = t4;
            } else {
                m31 = m27;
            }
            u32 v20 = (u32)At<u8>((void*)m22, 0x29);
            At<u16>(loc38, 0x0) = 0x0;
            u32 m42;
            u32 m45;
            u32 m41;
            u64 m40;
            u64 m36;
            u64 m37;
            u64 m44;
            u64 m39;
            u64 m38;
            if (v20 == 0) {
                At<u64>(loc0, 0x20) = m23;
                At<u64>(loc0, 0x28) = m22;
                At<u64>(loc0, 0x18) = m29;
                At<u32>(loc0, 0x10) = (u32)m25;
                At<u32>(loc0, 0x14) = (u32)m24;
                At<u32>(loc0, 0x8) = m31;
                Fn_CInputStream_Read(m22, (loc38 + 0x0), 0x2, 0x0);
                u64 v21 = At<u64>(loc0, 0x28);
                u32 v22 = At<u32>(loc0, 0x8);
                u32 v23 = At<u32>(loc0, 0x10);
                u32 v24 = At<u32>(loc0, 0x14);
                u64 v25 = At<u64>(loc0, 0x18);
                u64 v26 = At<u64>(loc0, 0x20);
                u32 v27 = (u32)At<u16>(loc38, 0x0);
                u32 v28 = At<u32>((void*)v21, 0x38);
                m42 = v27;
                m45 = v28;
                m41 = v22;
                m40 = 0xFD95146B;
                m36 = v21;
                m37 = v26;
                m44 = v25;
                m39 = (u64)v23;
                m38 = (u64)v24;
            } else {
                u64 v29 = At<u64>((void*)m22, 0x20);
                u64 v30 = At<u64>((void*)m22, 0x8);
                u64 t5 = (u64)((u8*)v29) + v30;
                u32 v31 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>((void*)m22, 0x8) = (u8*)v30 + 0x2;
                u64 v32 = At<u64>((void*)m22, 0x30);
                At<void*>((void*)m22, 0x30) = (u8*)v32 + 0x2;
                m42 = v31;
                m45 = v19;
                m41 = m31;
                m40 = m26;
                m36 = m22;
                m37 = m23;
                m44 = m29;
                m39 = m25;
                m38 = m24;
            }
            u32 t7 = (u32)(m42);
            if (!((m45 != 0x0u)))  // cold
                t7 = (u32)((u32)((u32)(u32)(((m42 >> 8) & 0x00FF00FF) | ((m42 & 0x00FF00FF) << 8))));  // cold
            u64 m131;
            u64 m130;
            u64 m128;
            u64 m129;
            u64 m132;
            u64 m137;
            if (m41 == (u32)m40) {
                u32 v33 = (u32)At<u8>((void*)m36, 0x29);
                At<u32>(loc3C, 0x0) = 0x0;
                u32 m59;
                u32 m55;
                u64 m58;
                u64 m51;
                u64 m50;
                u64 m53;
                u64 m52;
                u64 m54;
                if (v33 == 0) {
                    At<u64>(loc0, 0x20) = m37;
                    At<u64>(loc0, 0x28) = m36;
                    At<u64>(loc0, 0x18) = m44;
                    At<u32>(loc0, 0x10) = (u32)m39;
                    At<u32>(loc0, 0x14) = (u32)m38;
                    Fn_CInputStream_Read(m36, (loc3C + 0x0), 0x4, 0x0);
                    u64 v34 = At<u64>(loc0, 0x28);
                    u32 v35 = At<u32>(loc0, 0x10);
                    u32 v36 = At<u32>(loc0, 0x14);
                    u32 v37 = At<u32>(loc3C, 0x0);
                    u64 v38 = At<u64>(loc0, 0x18);
                    u64 v39 = At<u64>(loc0, 0x20);
                    u32 v40 = At<u32>((void*)v34, 0x38);
                    m59 = v40;
                    m55 = v37;
                    m58 = v38;
                    m51 = v39;
                    m50 = v34;
                    m53 = (u64)v35;
                    m52 = (u64)v36;
                    m54 = 0xFD95146B;
                } else {
                    u64 v41 = At<u64>((void*)m36, 0x20);
                    u64 v42 = At<u64>((void*)m36, 0x8);
                    u64 t8 = (u64)((u8*)v41) + v42;
                    u32 v43 = At<u32>((void*)t8, 0x0);
                    At<void*>((void*)m36, 0x8) = (u8*)v42 + 0x4;
                    u64 v44 = At<u64>((void*)m36, 0x30);
                    At<void*>((void*)m36, 0x30) = (u8*)v44 + 0x4;
                    m59 = m45;
                    m55 = v43;
                    m58 = m44;
                    m51 = m37;
                    m50 = m36;
                    m53 = m39;
                    m52 = m38;
                    m54 = m40;
                }
                u32 m60;
                if (m59 == 0) {
                    u32 t9 = (u32)__builtin_bswap32(m55);
                    m60 = t9;
                } else {
                    m60 = m55;
                }
                u64 m75;
                u64 m74;
                u64 m72;
                u64 m73;
                u64 m76;
                u64 m80;
                if (m60 == 0) {
                    m75 = m53;
                    m74 = m52;
                    m72 = m50;
                    m73 = m51;
                    m76 = m54;
                    m80 = m58;
                } else {
                    At<u32>(loc0, 0x8) = m60;
                    u64 t10 = (u64)((m58 > 0x8ull) ? m58 : 0x8ull);
                    At<u64>(loc0, 0x28) = m50;
                    u64 t11 = (u64)((u64)((u64)m51 + 0x7) & 0xFFFFFFFFFFFFFFF8ull);
                    At<u32>(loc0, 0x10) = (u32)m53;
                    At<u32>(loc0, 0x14) = (u32)m52;
                    u64 t12 = (u64)(t11 + ((u64)(u32)m60 << 4));
                    u32 m64;
                    u32 m63;
                    u64 m61;
                    u64 m62;
                    u64 m66;
                    u64 l6 = m50;
                    u64 l7 = t12;
                    u64 l8 = t10;
                    for (;;) {
                        u64 v45 = At<u64>(loc0, 0x28);
                        At<u64>(loc0, 0x18) = l8;
                        At<u64>(loc0, 0x20) = l7;
                        Pair2 p4 = Fn_7100154340(v45, l7);
                        u64 r4 = p4.x;
                        u64 y4 = p4.y;
                        u64 v46 = At<u64>(loc0, 0x18);
                        u64 v47 = At<u64>(loc0, 0x20);
                        u64 v48 = At<u64>(loc0, 0x28);
                        u64 t13 = (u64)(v47 + r4);
                        u64 t14 = (u64)((v46 > r4) ? v46 : r4);
                        u64 t15 = (u64)(t13 - 0x1ull);
                        u64 t16 = (u64)(-r4);
                        u64 t17 = (u64)(t15 & t16);
                        u64 t18 = (u64)((y4 == 0x0ull) ? v46 : t14);
                        u64 t19 = (u64)(t17 + y4);
                        u32 v49 = At<u32>(loc0, 0x10);
                        u32 v50 = At<u32>(loc0, 0x14);
                        u64 t20 = (u64)((y4 == 0x0ull) ? v47 : t19);
                        u32 v51 = At<u32>(loc0, 0x8);
                        u32 t21 = (u32)(v51 - 0x1u);
                        At<u32>(loc0, 0x8) = t21;
                        if (v51 != 0x1u) {
                            u64 nl6 = v48;
                            u64 nl7 = t20;
                            u64 nl8 = t18;
                            l6 = nl6;
                            l7 = nl7;
                            l8 = nl8;
                            continue;
                        } else {
                            m64 = v49;
                            m63 = v50;
                            m61 = v48;
                            m62 = t20;
                            m66 = t18;
                            break;
                        }
                    }
                    m75 = (u64)m64;
                    m74 = (u64)m63;
                    m72 = m61;
                    m73 = m62;
                    m76 = 0xFD95146B;
                    m80 = m66;
                }
                m131 = m75;
                m130 = m74;
                m128 = m72;
                m129 = m73;
                m132 = m76;
                m137 = m80;
            } else {
                u64 v52 = At<u64>((void*)m36, 0x8);
                u64 m98;
                u64 m103;
                u64 m104;
                u64 m101;
                u64 m116;
                u64 m100;
                u64 m115;
                u64 m113;
                u64 m99;
                u64 m114;
                u64 m102;
                u64 m117;
                u64 m107;
                u64 m122;
                if (!(t7 != 0)) {
                    m98 = m36;
                    m103 = v52;
                    m104 = (u64)t7;
                    m101 = m39;
                    m100 = m38;
                    m99 = m37;
                    m102 = m40;
                    m107 = m44;
                    goto tail0;
                }
                {
                    u64 v53 = At<u64>((void*)m36, 0x10);
                    u32 m89;
                    u32 m88;
                    u64 m86;
                    u64 m87;
                    u64 m92;
                    u64 l9 = v52;
                    u64 l10 = (u64)t7;
                    for (;;) {
                        u64 t22 = (u64)(v53 - l9);
                        u64 t23 = (u64)((l10 < t22) ? l10 : t22);
                        if (t23 == 0) {
                            u64 v54 = At<u64>((void*)m36, 0x0);
                            At<u64>(loc0, 0x18) = m44;
                            At<u64>(loc0, 0x20) = m37;
                            u64 v55 = At<u64>((void*)v54, 0x20);
                            At<u64>(loc0, 0x28) = m36;
                            At<u32>(loc0, 0x10) = (u32)m39;
                            At<u32>(loc0, 0x14) = (u32)m38;
                            At<u64>(loc0, 0x0) = l9;
                            At<u64>(loc0, 0x8) = (u64)t7;
                            u64 r5 = ((u64 (*)(u64, u64))v55)(m36, l10);
                            u64 v56 = At<u64>(loc0, 0x0);
                            u64 v57 = At<u64>(loc0, 0x8);
                            u32 v58 = At<u32>(loc0, 0x10);
                            u32 v59 = At<u32>(loc0, 0x14);
                            u64 v60 = At<u64>(loc0, 0x18);
                            u64 v61 = At<u64>(loc0, 0x20);
                            u64 v62 = At<u64>(loc0, 0x28);
                            if ((((u32)r5 >> 0) & 1) != 0) {
                                m98 = v62;
                                m103 = v56;
                                m104 = v57;
                                m101 = (u64)v58;
                                m100 = (u64)v59;
                                m99 = v61;
                                m102 = 0xFD95146B;
                                m107 = v60;
                                goto tail0;
                            } else {
                                m89 = v58;
                                m88 = v59;
                                m86 = v62;
                                m87 = v61;
                                m92 = v60;
                                break;
                            }
                        } else {
                            u64 t24 = (u64)(t23 + l9);
                            u64 t25 = (u64)(l10 - t23);
                            if ((u8*)l10 == (u8*)t23) {
                                m98 = m36;
                                m103 = t24;
                                m104 = (u64)t7;
                                m101 = m39;
                                m100 = m38;
                                m99 = m37;
                                m102 = m40;
                                m107 = m44;
                                goto tail0;
                            } else {
                                u64 nl9 = t24;
                                u64 nl10 = t25;
                                l9 = nl9;
                                l10 = nl10;
                                continue;
                            }
                        }
                    }
                    m116 = (u64)m89;
                    m115 = (u64)m88;
                    m113 = m86;
                    m114 = m87;
                    m117 = 0xFD95146B;
                    m122 = m92;
                    goto tail1;
                }
                tail0:;
                {
                    u64 v63 = At<u64>((void*)m98, 0x30);
                    At<u64>((void*)m98, 0x8) = m103;
                    u64 t26 = (u64)(v63 + m104);
                    At<u64>((void*)m98, 0x30) = t26;
                    m116 = m101;
                    m115 = m100;
                    m113 = m98;
                    m114 = m99;
                    m117 = m102;
                    m122 = m107;
                }
                tail1:;
                m131 = m116;
                m130 = m115;
                m128 = m113;
                m129 = m114;
                m132 = m117;
                m137 = m122;
            }
            u32 t27 = (u32)((u32)m131 + 0x1u);
            if (t27 != (u32)m130) {
                u64 nl0 = m128;
                u64 nl1 = m129;
                u64 nl2 = m130;
                u64 nl3 = (u64)t27;
                u64 nl4 = m132;
                u64 nl5 = m137;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                continue;
            } else {
                m152 = m137;
                m144 = m129;
                break;
            }
        }
        m177 = m152;
        m163 = m144;
    }
    return Pair2{m177, m163};
}


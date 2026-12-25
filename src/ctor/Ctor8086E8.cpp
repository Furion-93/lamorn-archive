// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017E37F8[] __asm__("g_71017E37F8");
void Fn_7100461E8C(void*, u32) __asm__("Fn_7100461E8C");
u64 Fn_710064FB24(u64, u64) __asm__("Fn_710064FB24");
void Fn_7100809584(u64, u64, void*) __asm__("Fn_7100809584");
u64 Fn_710080962C(u64, u64) __asm__("Fn_710080962C");
u64 Fn_71008096D8(void*, u64, void*, u64) __asm__("Fn_71008096D8");
u64 Fn_71008099F4(void*, u64) __asm__("Fn_71008099F4");
void Fn_7100809B2C(void*, u64) __asm__("Fn_7100809B2C");
void Fn_7100809B58(void*, void*) __asm__("Fn_7100809B58");
void Fn_7100809BCC(void*, u64) __asm__("Fn_7100809BCC");
u64 Fn_Crc32UpdateString(u64, u64) __asm__("_Z17Crc32UpdateStringPKcj");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn_ReserveHeapPodElems5DA3D8(u64, u64) __asm__("_Z25ReserveHeapPodElems5DA3D8P12PodElemArrayILm20EEm");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj8086E8 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x28];
    u32 mUnk38;  // 0x38
    u32 mUnk3C;  // 0x3C
    u64 mUnk40;  // 0x40
    u8 mPad48[0x8];
    u64 mUnk50;  // 0x50
    u8 mPad58[0x8];
    u32 mUnk60;  // 0x60
    u32 mUnk64;  // 0x64
    u64 mUnk68;  // 0x68
    u8 mPad70[0x8];
    u64 mUnk78;  // 0x78
};

u64 Fn_71008086E8(Obj8086E8* self, u64 a1) __asm__("Fn_71008086E8");

// 0x71008086E8
u64 Fn_71008086E8(Obj8086E8* self, u64 a1) {
    alignas(8) u8 loc8[0x20];
    alignas(8) u8 loc28[0x28];
    Fn_7100809B2C(self, a1);
    self->mUnk00 = G_71017E37F8;
    At<void*>(loc8, 0x10) = (u8*)self + 0x18;
    Fn_memset((u8*)self + 0x18, 0x0, 0x110);
    u64 v0 = self->mUnk08;
    u64 v1 = (u64)(s32)At<u32>((void*)v0, 0xD8);
    Fn_7100809BCC((u8*)self + 0x28, v1);
    u32 v2 = At<u32>((void*)v0, 0xD8);
    if (!((s32)v2 < (s32)0x1u)) {
        u64 l0 = 0x0;
        u64 l1 = 0x0;
        for (;;) {
            u64 v3 = At<u64>((void*)v0, 0xE0);
            u64 t0 = (u64)(v3 + l0);
            Fn_7100461E8C((loc28 + 0x0), 0x0);
            At<u32>(loc28, 0x4) = 0x494E564C;
            At<u32>(loc28, 0x8) = 0x494E564C;
            u64 v4 = At<u64>((void*)t0, 0x0);
            u64 r4 = Fn_Crc32UpdateString(v4, 0xFFFFFFFF);
            Fn_7100461E8C((loc28 + 0x24), (u64)(u32)r4);
            u32 v5 = At<u32>(loc28, 0x24);
            At<u32>(loc28, 0x0) = v5;
            u64 v6 = At<u64>((void*)t0, 0x28);
            u32 m9;
            u32 m10;
            u32 m12;
            u32 m8;
            u32 m11;
            if (v6 == 0) {
                m8 = 0x20;
                goto tail0;
            }
            {
                u64 v7 = At<u64>((void*)t0, 0x18);
                u32 v8 = (u32)At<u8>((void*)v7, 0x0);
                u32 m4;
                u32 m5;
                u32 m3;
                u32 m6;
                if (v6 == 0x1ull) {
                    m8 = v8;
                    goto tail0;
                }
                {
                    u32 v9 = (u32)At<u8>((void*)v7, 0x1);
                    u32 m0;
                    u32 m1;
                    u32 m2;
                    if (v6 < 0x3ull) {
                        m3 = v9;
                        goto tail1;
                    }
                    {
                        u32 v10 = (u32)At<u8>((void*)v7, 0x2);
                        if (v6 == 0x3ull) {
                            m0 = v10;
                            goto tail2;
                        }
                        u32 v11 = (u32)At<u8>((void*)v7, 0x3);
                        m1 = v10;
                        m2 = v11;
                        goto tail3;
                    }
                    tail2:;
                    {
                        m1 = m0;
                        m2 = 0x20;
                    }
                    tail3:;
                    m4 = m1;
                    m5 = m2;
                    m6 = v9;
                    goto tail4;
                }
                tail1:;
                {
                    m4 = 0x20;
                    m5 = 0x20;
                    m6 = m3;
                }
                tail4:;
                m9 = m4;
                m10 = m5;
                m12 = m6;
                m11 = v8;
                goto tail5;
            }
            tail0:;
            {
                m9 = 0x20;
                m10 = 0x20;
                m12 = 0x20;
                m11 = m8;
            }
            tail5:;
            u32 t1 = (u32)(m9 << 16);
            u32 t2 = (u32)(t1 | (m10 << 24));
            u32 t3 = (u32)(t2 | (m12 << 8));
            u32 t4 = (u32)(t3 | m11);
            u32 t5 = (u32)__builtin_bswap32(t4);
            At<u32>(loc28, 0x4) = t5;
            u64 v12 = At<u64>((void*)t0, 0x40);
            u32 m22;
            u32 m23;
            u32 m25;
            u32 m21;
            u32 m24;
            if (v12 == 0) {
                m21 = 0x20;
                goto tail6;
            }
            {
                u64 v13 = At<u64>((void*)t0, 0x30);
                u32 v14 = (u32)At<u8>((void*)v13, 0x0);
                u32 m17;
                u32 m18;
                u32 m16;
                u32 m19;
                if (v12 == 0x1ull) {
                    m21 = v14;
                    goto tail6;
                }
                {
                    u32 v15 = (u32)At<u8>((void*)v13, 0x1);
                    u32 m13;
                    u32 m14;
                    u32 m15;
                    if (v12 < 0x3ull) {
                        m16 = v15;
                        goto tail7;
                    }
                    {
                        u32 v16 = (u32)At<u8>((void*)v13, 0x2);
                        if (v12 == 0x3ull) {
                            m13 = v16;
                            goto tail8;
                        }
                        u32 v17 = (u32)At<u8>((void*)v13, 0x3);
                        m14 = v16;
                        m15 = v17;
                        goto tail9;
                    }
                    tail8:;
                    {
                        m14 = m13;
                        m15 = 0x20;
                    }
                    tail9:;
                    m17 = m14;
                    m18 = m15;
                    m19 = v15;
                    goto tail10;
                }
                tail7:;
                {
                    m17 = 0x20;
                    m18 = 0x20;
                    m19 = m16;
                }
                tail10:;
                m22 = m17;
                m23 = m18;
                m25 = m19;
                m24 = v14;
                goto tail11;
            }
            tail6:;
            {
                m22 = 0x20;
                m23 = 0x20;
                m25 = 0x20;
                m24 = m21;
            }
            tail11:;
            u32 t6 = (u32)(m22 << 16);
            u32 t7 = (u32)(t6 | (m23 << 24));
            u32 t8 = (u32)(t7 | (m25 << 8));
            u32 t9 = (u32)(t8 | m24);
            u32 t10 = (u32)__builtin_bswap32(t9);
            At<u32>(loc28, 0x8) = t10;
            Fn_7100809B58((u8*)self + 0x28, (loc28 + 0x0));
            u64 v18 = (u64)(s32)At<u32>((void*)v0, 0xD8);
            if ((s64)(u64)(u64)((u8*)l1 + 0x1) < (s64)v18) {
                u64 nl0 = (u64)(u64)(u8*)l0 + 0x48;
                u64 nl1 = (u64)(u64)(u8*)l1 + 0x1;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                break;
            }
        }
    }
    At<void*>(loc8, 0x8) = (u8*)self + 0x88;
    At<void*>(loc8, 0x18) = (u8*)self + 0x60;
    u64 v19 = self->mUnk08;
    u64 v20 = (u64)(s32)At<u32>((void*)v19, 0x18);
    Fn_ReserveHeapPodElems5DA3D8((u64)(u64)(u8*)self + 0x38, v20);
    u64 r8 = Fn_71008099F4((u8*)self + 0x48, v20);
    u64 v21 = self->mUnk08;
    u64 v22 = (u64)(s32)At<u32>((void*)v21, 0x18);
    u64 m226;
    u64 m221;
    if ((u32)v22 == 0) {
        m226 = v21;
        m221 = v0;
    } else {
        u64 v23 = At<u64>((void*)v21, 0x20);
        u64 t11 = (u64)(v23 + (u64)(s64)(s32)(u32)v22 * (u64)(s64)(s32)0x48u);
        u64 m203;
        u64 l2 = r8;
        u64 l3 = v0;
        u64 l4 = v23;
        for (;;) {
            u64 v24 = self->mUnk40;
            u32 v25 = self->mUnk38;
            u64 m52;
            if ((s32)v25 < (s32)0x1u) {
                m52 = v24;
            } else {
                u64 t12 = (u64)(s32)v25;
                u64 t13 = (u64)(t12 + (t12 << 2));
                u64 t14 = (u64)(t13 << 2);
                u64 t15 = (u64)(((unsigned __int128)(u64)t14 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                u32 v26 = At<u32>((void*)l4, 0x0);
                u64 t16 = (u64)(t15 >> 4);
                u64 m46;
                u64 l5 = v24;
                u64 l6 = t16;
                for (;;) {
                    u64 t17 = (u64)(l6 >> 1);
                    u64 t18 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l6 >> 1));
                    u64 t19 = (u64)(l6 + t18);
                    u64 t20 = (u64)(l5 + t17 * 0x14ull);
                    u32 v27 = At<u32>((void*)t20, 0x0);
                    u64 t21 = (u64)((v27 < v26) ? t19 : t17);
                    u64 t22 = (u64)((v27 < v26) ? (u64)(u64)((u8*)t20 + 0x14) : l5);
                    if ((s64)t21 > (s64)0x0ull) {
                        u64 nl5 = t22;
                        u64 nl6 = t21;
                        l5 = nl5;
                        l6 = nl6;
                        continue;
                    } else {
                        m46 = t22;
                        break;
                    }
                }
                m52 = m46;
            }
            u64 t23 = (u64)(v24 + (u64)(s64)(s32)v25 * (u64)(s64)(s32)0x14u);
            u64 m176;
            u64 m185;
            if (t23 == m52) {
                goto tail12;
            }
            {
                u32 v28 = At<u32>((void*)l4, 0x0);
                u32 v29 = At<u32>((void*)m52, 0x0);
                if (!(v28 >= v29)) {
                    goto tail12;
                }
                u64 v30 = self->mUnk50;
                if (!(v30 != 0)) {
                    goto tail12;
                }
                m176 = l2;
                m185 = l3;
                goto tail14;
            }
            tail12:;
            {
                u64 v31 = At<u64>((void*)l4, 0x28);
                u32 m63;
                u32 m67;
                u32 m68;
                u32 m62;
                u32 m66;
                u32 m61;
                u32 m65;
                if (v31 == 0) {
                    m63 = 0x20;
                    m62 = 0x20;
                    m61 = 0x20;
                    goto tail15;
                }
                {
                    u64 v32 = At<u64>((void*)l4, 0x18);
                    u32 v33 = (u32)At<u8>((void*)v32, 0x0);
                    if (v31 == 0x1ull) {
                        m63 = 0x20;
                        m62 = 0x20;
                        m61 = v33;
                        goto tail15;
                    }
                    u32 v34 = (u32)At<u8>((void*)v32, 0x1);
                    if (v31 < 0x3ull) {
                        m63 = 0x20;
                        m62 = v34;
                        m61 = v33;
                        goto tail15;
                    }
                    u32 v35 = (u32)At<u8>((void*)v32, 0x2);
                    if (v31 == 0x3ull) {
                        m63 = v35;
                        m62 = v34;
                        m61 = v33;
                        goto tail15;
                    }
                    u32 v36 = (u32)At<u8>((void*)v32, 0x3);
                    m67 = v35;
                    m68 = v36;
                    m66 = v34;
                    m65 = v33;
                    goto tail17;
                }
                tail15:;
                {
                    m67 = m63;
                    m68 = 0x20;
                    m66 = m62;
                    m65 = m61;
                }
                tail17:;
                u32 t24 = (u32)(m67 << 16);
                u32 t25 = (u32)(t24 | (m68 << 24));
                u32 t26 = (u32)(t25 | (m66 << 8));
                u64 v37 = At<u64>((void*)l4, 0x30);
                u64 v38 = At<u64>((void*)l4, 0x38);
                u32 t27 = (u32)(t26 | m65);
                At<u64>(loc28, 0x8) = v37;
                At<u64>(loc28, 0x10) = v38;
                u32 t28 = (u32)__builtin_bswap32(t27);
                At<u32>(loc28, 0x0) = t28;
                u64 v39 = At<u64>((void*)l4, 0x40);
                At<u64>(loc28, 0x18) = v39;
                u32 m73;
                u64 m72;
                if (v38 != 0) {
                    for (;;) {
                        u32 t29 = __atomic_load_n((u32*)((u8*)v38 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t30 = (u32)(t29 + 0x1u);
                        u32 t31 = t29;
                        u32 t32 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v38 + 0x8), &t31, t30, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t32 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v40 = self->mUnk40;
                    u32 v41 = self->mUnk38;
                    m73 = v41;
                    m72 = v40;
                } else {
                    m73 = v25;
                    m72 = v24;
                }
                u64 m86;
                if ((s32)m73 < (s32)0x1u) {
                    m86 = m72;
                } else {
                    u32 v42 = At<u32>((void*)l4, 0x0);
                    u64 m79;
                    u64 l7 = (u64)m73;
                    u64 l8 = v38;
                    u64 l9 = m72;
                    for (;;) {
                        u64 t33 = (u64)(l7 >> 1);
                        u64 t34 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l7 >> 1));
                        u64 t35 = (u64)(l7 + t34);
                        u64 t36 = (u64)(l9 + t33 * 0x14ull);
                        u32 v43 = At<u32>((void*)t36, 0x0);
                        u64 t37 = (u64)((v43 < v42) ? t35 : t33);
                        u64 t38 = (u64)((v43 < v42) ? (u64)(u64)((u8*)t36 + 0x14) : l9);
                        if ((s64)t37 > (s64)0x0ull) {
                            u64 nl7 = t37;
                            u64 nl8 = t33;
                            u64 nl9 = t38;
                            l7 = nl7;
                            l8 = nl8;
                            l9 = nl9;
                            continue;
                        } else {
                            m79 = t38;
                            break;
                        }
                    }
                    m86 = m79;
                }
                u64 t39 = (u64)(m86 - m72);
                u64 v44 = self->mUnk50;
                u64 t40 = (u64)(((__int128)(s64)t39 * (__int128)(s64)0x6666666666666667ull) >> 64);
                u64 t41 = (u64)((s64)t40 >> 3);
                u64 t42 = (u64)(t41 + (t40 >> 63));
                u64 v45 = (u64)(s32)self->mUnk3C;
                u64 t43 = (u64)(s32)m73;
                u64 t44 = (u64)(t43 + 0x1ull);
                if (t44 > v45) {
                    u32 t45 = (u32)((u32)v45 << 1);
                    u32 t46 = (u32)(((u32)v45 == 0x0u) ? 0x4u : t45);
                    u64 t47 = (u64)(s32)t46;
                    u64 l10 = t47;
                    for (;;) {
                        u64 t48 = (u64)(l10 << 1);
                        if (l10 < t44) {
                            l10 = t48;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 t49 = (u64)(l10 + (l10 << 2));
                    At<u64>(loc8, 0x0) = l10;
                    u64 t50 = (u64)(t49 << 2);
                    u64 m94;
                    u64 m92;
                    u64 m101;
                    if (t50 == 0) {
                        m94 = t39;
                        m92 = t50;
                        m101 = t42;
                    } else {
                        u64 r9 = Fn__ZnamPKcPv(t50, G_71013B3A56, 0x0);
                        u64 v46 = self->mUnk40;
                        u64 t51 = (u64)(m86 - v46);
                        u64 t52 = (u64)(((__int128)(s64)t51 * (__int128)(s64)0x6666666666666667ull) >> 64);
                        u64 t53 = (u64)((s64)t52 >> 3);
                        u64 t54 = (u64)(t53 + (t52 >> 63));
                        m94 = t51;
                        m92 = r9;
                        m101 = t54;
                    }
                    u64 m114;
                    if ((s64)m94 < (s64)0x1ull) {
                        m114 = 0x0;
                    } else {
                        u64 t55 = (u64)(((s64)m101 > (s64)0x1ull) ? m101 : 0x0ull + 1);
                        u64 l11 = 0x0;
                        u64 l12 = t55;
                        for (;;) {
                            u64 v47 = self->mUnk40;
                            u64 t56 = (u64)(m92 + l11);
                            u64 t57 = (u64)(l12 - 0x1ull);
                            u64 t58 = (u64)(v47 + l11);
                            u64 v48 = At<u64>((void*)t58, 0x0);
                            u64 v49 = At<u64>((void*)t58, 0x8);
                            u32 v50 = At<u32>((void*)t58, 0x10);
                            At<u32>((void*)t56, 0x10) = v50;
                            At<u64>((void*)t56, 0x0) = v48;
                            At<u64>((void*)t56, 0x8) = v49;
                            if (l12 != 0x1ull) {
                                u64 nl11 = (u64)(u64)(u8*)l11 + 0x14;
                                u64 nl12 = t57;
                                l11 = nl11;
                                l12 = nl12;
                                continue;
                            } else {
                                break;
                            }
                        }
                        m114 = t55;
                    }
                    u64 v51 = At<u64>((void*)l4, 0x0);
                    u64 v52 = At<u64>((void*)l4, 0x8);
                    u64 t59 = (u64)(m92 + m114 * 0x14ull);
                    u32 v53 = At<u32>((void*)l4, 0x10);
                    At<u32>((void*)t59, 0x10) = v53;
                    At<u64>((void*)t59, 0x0) = v51;
                    At<u64>((void*)t59, 0x8) = v52;
                    u64 v54 = (u64)(s32)self->mUnk38;
                    if (m101 < v54) {
                        u64 t60 = (u64)(m101 + (m101 << 2));
                        u64 t61 = (u64)(t60 << 2);
                        u64 t62 = (u64)(m92 + m114 * 0x14ull);
                        u64 t63 = (u64)(t62 + 0x14ull);
                        u64 l13 = t61;
                        u64 l14 = m101;
                        u64 l15 = t63;
                        for (;;) {
                            u64 v55 = self->mUnk40;
                            u64 t64 = (u64)(v55 + l13);
                            u64 v56 = At<u64>((void*)t64, 0x0);
                            u64 v57 = At<u64>((void*)t64, 0x8);
                            u32 v58 = At<u32>((void*)t64, 0x10);
                            At<u32>((void*)l15, 0x10) = v58;
                            At<u64>((void*)l15, 0x0) = v56;
                            At<u64>((void*)l15, 0x8) = v57;
                            u64 v59 = (u64)(s32)self->mUnk38;
                            if ((u64)(u64)((u8*)l14 + 0x1) >= v59) {
                                break;
                            } else {
                                u64 nl13 = (u64)(u64)(u8*)l13 + 0x14;
                                u64 nl14 = (u64)(u64)(u8*)l14 + 0x1;
                                u64 nl15 = (u64)(u64)(u8*)l15 + 0x14;
                                l13 = nl13;
                                l14 = nl14;
                                l15 = nl15;
                                continue;
                            }
                        }
                    }
                    u64 v60 = self->mUnk40;
                    Fn_Free(v60);
                    u64 v61 = At<u64>(loc8, 0x0);
                    self->mUnk40 = m92;
                    self->mUnk3C = (u32)v61;
                } else {
                    u64 t65 = (u64)(~t42);
                    if (!((s64)(u64)(t65 + t43) < 0)) {
                        u64 t66 = (u64)(t43 + (t43 << 2));
                        u64 t67 = (u64)(t42 - t43);
                        u64 t68 = (u64)(t66 << 2);
                        u64 l16 = t68;
                        u64 l17 = t67;
                        for (;;) {
                            u64 v62 = self->mUnk40;
                            u64 t69 = (u64)(m72 + l16);
                            u64 t70 = (u64)(l17 + 0x1ull);
                            u64 t71 = (u64)(v62 + l16);
                            u64 v63 = At<u64>((void*)t71, -0x14);
                            u64 v64 = At<u64>((void*)t71, -0xC);
                            u32 v65 = At<u32>((void*)t71, -0x4);
                            At<u32>((void*)t69, 0x10) = v65;
                            At<u64>((void*)t69, 0x0) = v63;
                            At<u64>((void*)t69, 0x8) = v64;
                            if (!((u64)(l17 + 0x1ull) < l17)) {
                                u64 nl16 = (u64)(u64)(u8*)l16 - 0x14;
                                u64 nl17 = t70;
                                l16 = nl16;
                                l17 = nl17;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    u64 t72 = (u64)(m72 + t42 * 0x14ull);
                    u64 v66 = At<u64>((void*)l4, 0x0);
                    u64 v67 = At<u64>((void*)l4, 0x8);
                    u32 v68 = At<u32>((void*)l4, 0x10);
                    At<u32>((void*)t72, 0x10) = v68;
                    At<u64>((void*)t72, 0x0) = v66;
                    At<u64>((void*)t72, 0x8) = v67;
                }
                u32 v69 = self->mUnk38;
                u64 t73 = (u64)(v44 + (t42 << 5));
                u32 t74 = (u32)(v69 + 0x1u);
                self->mUnk38 = t74;
                u64 r11 = Fn_71008096D8((u8*)self + 0x48, t73, (loc28 + 0x0), 0x0);
                u64 v70 = At<u64>(loc28, 0x10);
                u64 m167;
                if (v70 != 0) {
                    u32 m153;
                    for (;;) {
                        u32 t75 = __atomic_load_n((u32*)((u8*)v70 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t76 = (u32)(t75 - 0x1u);
                        u32 t77 = t75;
                        u32 t78 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v70 + 0x8), &t77, t76, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t78 != 0) {
                            continue;
                        } else {
                            m153 = (u32)(t75 != 0x1u);
                            break;
                        }
                    }
                    u64 m158;
                    if (m153 != 0) {
                        m158 = r11;
                    } else {
                        u64 v71 = At<u64>(loc28, 0x10);
                        u64 r12 = Fn_Free(v71);
                        m158 = r12;
                    }
                    m167 = m158;
                } else {
                    m167 = r11;
                }
                m176 = m167;
                m185 = v44;
            }
            tail14:;
            if ((u64)(u64)((u8*)l4 + 0x48) != t11) {
                u64 nl2 = m176;
                u64 nl3 = m185;
                u64 nl4 = (u64)(u64)(u8*)l4 + 0x48;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                continue;
            } else {
                m203 = m185;
                break;
            }
        }
        u64 v72 = self->mUnk08;
        m226 = v72;
        m221 = m203;
    }
    u64 v73 = (u64)(s32)At<u32>((void*)m226, 0x38);
    u64 v74 = At<u64>(loc8, 0x18);
    Fn_ReserveHeapPodElems5DA3D8(v74, v73);
    u64 r14 = Fn_71008099F4((u8*)self + 0x70, v73);
    u64 v75 = self->mUnk08;
    u64 v76 = (u64)(s32)At<u32>((void*)v75, 0x38);
    u64 m408;
    if ((u32)v76 == 0) {
        m408 = v75;
    } else {
        u64 v77 = At<u64>((void*)v75, 0x40);
        u64 t79 = (u64)(v77 + (u64)(s64)(s32)(u32)v76 * (u64)(s64)(s32)0x48u);
        u64 l18 = r14;
        u64 l19 = m221;
        u64 l20 = v77;
        for (;;) {
            u64 v78 = self->mUnk68;
            u32 v79 = self->mUnk60;
            u64 m234;
            if ((s32)v79 < (s32)0x1u) {
                m234 = v78;
            } else {
                u64 t80 = (u64)(s32)v79;
                u64 t81 = (u64)(t80 + (t80 << 2));
                u64 t82 = (u64)(t81 << 2);
                u64 t83 = (u64)(((unsigned __int128)(u64)t82 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                u32 v80 = At<u32>((void*)l20, 0x0);
                u64 t84 = (u64)(t83 >> 4);
                u64 m228;
                u64 l21 = v78;
                u64 l22 = t84;
                for (;;) {
                    u64 t85 = (u64)(l22 >> 1);
                    u64 t86 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l22 >> 1));
                    u64 t87 = (u64)(l22 + t86);
                    u64 t88 = (u64)(l21 + t85 * 0x14ull);
                    u32 v81 = At<u32>((void*)t88, 0x0);
                    u64 t89 = (u64)((v81 < v80) ? t87 : t85);
                    u64 t90 = (u64)((v81 < v80) ? (u64)(u64)((u8*)t88 + 0x14) : l21);
                    if ((s64)t89 > (s64)0x0ull) {
                        u64 nl21 = t90;
                        u64 nl22 = t89;
                        l21 = nl21;
                        l22 = nl22;
                        continue;
                    } else {
                        m228 = t90;
                        break;
                    }
                }
                m234 = m228;
            }
            u64 t91 = (u64)(v78 + (u64)(s64)(s32)v79 * (u64)(s64)(s32)0x14u);
            u64 m358;
            u64 m367;
            if (t91 == m234) {
                goto tail18;
            }
            {
                u32 v82 = At<u32>((void*)l20, 0x0);
                u32 v83 = At<u32>((void*)m234, 0x0);
                if (!(v82 >= v83)) {
                    goto tail18;
                }
                u64 v84 = self->mUnk78;
                if (!(v84 != 0)) {
                    goto tail18;
                }
                m358 = l18;
                m367 = l19;
                goto tail20;
            }
            tail18:;
            {
                u64 v85 = At<u64>((void*)l20, 0x28);
                u32 m245;
                u32 m249;
                u32 m250;
                u32 m244;
                u32 m248;
                u32 m243;
                u32 m247;
                if (v85 == 0) {
                    m245 = 0x20;
                    m244 = 0x20;
                    m243 = 0x20;
                    goto tail21;
                }
                {
                    u64 v86 = At<u64>((void*)l20, 0x18);
                    u32 v87 = (u32)At<u8>((void*)v86, 0x0);
                    if (v85 == 0x1ull) {
                        m245 = 0x20;
                        m244 = 0x20;
                        m243 = v87;
                        goto tail21;
                    }
                    u32 v88 = (u32)At<u8>((void*)v86, 0x1);
                    if (v85 < 0x3ull) {
                        m245 = 0x20;
                        m244 = v88;
                        m243 = v87;
                        goto tail21;
                    }
                    u32 v89 = (u32)At<u8>((void*)v86, 0x2);
                    if (v85 == 0x3ull) {
                        m245 = v89;
                        m244 = v88;
                        m243 = v87;
                        goto tail21;
                    }
                    u32 v90 = (u32)At<u8>((void*)v86, 0x3);
                    m249 = v89;
                    m250 = v90;
                    m248 = v88;
                    m247 = v87;
                    goto tail23;
                }
                tail21:;
                {
                    m249 = m245;
                    m250 = 0x20;
                    m248 = m244;
                    m247 = m243;
                }
                tail23:;
                u32 t92 = (u32)(m249 << 16);
                u32 t93 = (u32)(t92 | (m250 << 24));
                u32 t94 = (u32)(t93 | (m248 << 8));
                u64 v91 = At<u64>((void*)l20, 0x30);
                u64 v92 = At<u64>((void*)l20, 0x38);
                u32 t95 = (u32)(t94 | m247);
                At<u64>(loc28, 0x8) = v91;
                At<u64>(loc28, 0x10) = v92;
                u32 t96 = (u32)__builtin_bswap32(t95);
                At<u32>(loc28, 0x0) = t96;
                u64 v93 = At<u64>((void*)l20, 0x40);
                At<u64>(loc28, 0x18) = v93;
                u32 m255;
                u64 m254;
                if (v92 != 0) {
                    for (;;) {
                        u32 t97 = __atomic_load_n((u32*)((u8*)v92 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t98 = (u32)(t97 + 0x1u);
                        u32 t99 = t97;
                        u32 t100 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v92 + 0x8), &t99, t98, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t100 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v94 = self->mUnk68;
                    u32 v95 = self->mUnk60;
                    m255 = v95;
                    m254 = v94;
                } else {
                    m255 = v79;
                    m254 = v78;
                }
                u64 m268;
                if ((s32)m255 < (s32)0x1u) {
                    m268 = m254;
                } else {
                    u32 v96 = At<u32>((void*)l20, 0x0);
                    u64 m261;
                    u64 l23 = (u64)m255;
                    u64 l24 = v92;
                    u64 l25 = m254;
                    for (;;) {
                        u64 t101 = (u64)(l23 >> 1);
                        u64 t102 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l23 >> 1));
                        u64 t103 = (u64)(l23 + t102);
                        u64 t104 = (u64)(l25 + t101 * 0x14ull);
                        u32 v97 = At<u32>((void*)t104, 0x0);
                        u64 t105 = (u64)((v97 < v96) ? t103 : t101);
                        u64 t106 = (u64)((v97 < v96) ? (u64)(u64)((u8*)t104 + 0x14) : l25);
                        if ((s64)t105 > (s64)0x0ull) {
                            u64 nl23 = t105;
                            u64 nl24 = t101;
                            u64 nl25 = t106;
                            l23 = nl23;
                            l24 = nl24;
                            l25 = nl25;
                            continue;
                        } else {
                            m261 = t106;
                            break;
                        }
                    }
                    m268 = m261;
                }
                u64 t107 = (u64)(m268 - m254);
                u64 v98 = self->mUnk78;
                u64 t108 = (u64)(((__int128)(s64)t107 * (__int128)(s64)0x6666666666666667ull) >> 64);
                u64 t109 = (u64)((s64)t108 >> 3);
                u64 t110 = (u64)(t109 + (t108 >> 63));
                u64 v99 = (u64)(s32)self->mUnk64;
                u64 t111 = (u64)(s32)m255;
                u64 t112 = (u64)(t111 + 0x1ull);
                if (t112 > v99) {
                    u32 t113 = (u32)((u32)v99 << 1);
                    u32 t114 = (u32)(((u32)v99 == 0x0u) ? 0x4u : t113);
                    u64 t115 = (u64)(s32)t114;
                    u64 l26 = t115;
                    for (;;) {
                        u64 t116 = (u64)(l26 << 1);
                        if (l26 < t112) {
                            l26 = t116;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 t117 = (u64)(l26 + (l26 << 2));
                    At<u64>(loc8, 0x0) = l26;
                    u64 t118 = (u64)(t117 << 2);
                    u64 m276;
                    u64 m274;
                    u64 m283;
                    if (t118 == 0) {
                        m276 = t107;
                        m274 = t118;
                        m283 = t110;
                    } else {
                        u64 r15 = Fn__ZnamPKcPv(t118, G_71013B3A56, 0x0);
                        u64 v100 = self->mUnk68;
                        u64 t119 = (u64)(m268 - v100);
                        u64 t120 = (u64)(((__int128)(s64)t119 * (__int128)(s64)0x6666666666666667ull) >> 64);
                        u64 t121 = (u64)((s64)t120 >> 3);
                        u64 t122 = (u64)(t121 + (t120 >> 63));
                        m276 = t119;
                        m274 = r15;
                        m283 = t122;
                    }
                    u64 m296;
                    if ((s64)m276 < (s64)0x1ull) {
                        m296 = 0x0;
                    } else {
                        u64 t123 = (u64)(((s64)m283 > (s64)0x1ull) ? m283 : 0x0ull + 1);
                        u64 l27 = 0x0;
                        u64 l28 = t123;
                        for (;;) {
                            u64 v101 = self->mUnk68;
                            u64 t124 = (u64)(m274 + l27);
                            u64 t125 = (u64)(l28 - 0x1ull);
                            u64 t126 = (u64)(v101 + l27);
                            u64 v102 = At<u64>((void*)t126, 0x0);
                            u64 v103 = At<u64>((void*)t126, 0x8);
                            u32 v104 = At<u32>((void*)t126, 0x10);
                            At<u32>((void*)t124, 0x10) = v104;
                            At<u64>((void*)t124, 0x0) = v102;
                            At<u64>((void*)t124, 0x8) = v103;
                            if (l28 != 0x1ull) {
                                u64 nl27 = (u64)(u64)(u8*)l27 + 0x14;
                                u64 nl28 = t125;
                                l27 = nl27;
                                l28 = nl28;
                                continue;
                            } else {
                                break;
                            }
                        }
                        m296 = t123;
                    }
                    u64 v105 = At<u64>((void*)l20, 0x0);
                    u64 v106 = At<u64>((void*)l20, 0x8);
                    u64 t127 = (u64)(m274 + m296 * 0x14ull);
                    u32 v107 = At<u32>((void*)l20, 0x10);
                    At<u32>((void*)t127, 0x10) = v107;
                    At<u64>((void*)t127, 0x0) = v105;
                    At<u64>((void*)t127, 0x8) = v106;
                    u64 v108 = At<u64>(loc8, 0x18);
                    u64 v109 = (u64)(s32)At<u32>((void*)v108, 0x0);
                    if (m283 < v109) {
                        u64 t128 = (u64)(m283 + (m283 << 2));
                        u64 t129 = (u64)(t128 << 2);
                        u64 t130 = (u64)(m274 + m296 * 0x14ull);
                        u64 t131 = (u64)(t130 + 0x14ull);
                        u64 l29 = t129;
                        u64 l30 = m283;
                        u64 l31 = t131;
                        for (;;) {
                            u64 v110 = self->mUnk68;
                            u64 t132 = (u64)(v110 + l29);
                            u64 v111 = At<u64>((void*)t132, 0x0);
                            u64 v112 = At<u64>((void*)t132, 0x8);
                            u32 v113 = At<u32>((void*)t132, 0x10);
                            At<u32>((void*)l31, 0x10) = v113;
                            At<u64>((void*)l31, 0x0) = v111;
                            At<u64>((void*)l31, 0x8) = v112;
                            u64 v114 = (u64)(s32)self->mUnk60;
                            if ((u64)(u64)((u8*)l30 + 0x1) >= v114) {
                                break;
                            } else {
                                u64 nl29 = (u64)(u64)(u8*)l29 + 0x14;
                                u64 nl30 = (u64)(u64)(u8*)l30 + 0x1;
                                u64 nl31 = (u64)(u64)(u8*)l31 + 0x14;
                                l29 = nl29;
                                l30 = nl30;
                                l31 = nl31;
                                continue;
                            }
                        }
                    }
                    u64 v115 = self->mUnk68;
                    Fn_Free(v115);
                    u64 v116 = At<u64>(loc8, 0x0);
                    self->mUnk68 = m274;
                    self->mUnk64 = (u32)v116;
                } else {
                    u64 t133 = (u64)(~t110);
                    if (!((s64)(u64)(t133 + t111) < 0)) {
                        u64 t134 = (u64)(t111 + (t111 << 2));
                        u64 t135 = (u64)(t110 - t111);
                        u64 t136 = (u64)(t134 << 2);
                        u64 l32 = t136;
                        u64 l33 = t135;
                        for (;;) {
                            u64 v117 = self->mUnk68;
                            u64 t137 = (u64)(m254 + l32);
                            u64 t138 = (u64)(l33 + 0x1ull);
                            u64 t139 = (u64)(v117 + l32);
                            u64 v118 = At<u64>((void*)t139, -0x14);
                            u64 v119 = At<u64>((void*)t139, -0xC);
                            u32 v120 = At<u32>((void*)t139, -0x4);
                            At<u32>((void*)t137, 0x10) = v120;
                            At<u64>((void*)t137, 0x0) = v118;
                            At<u64>((void*)t137, 0x8) = v119;
                            if (!((u64)(l33 + 0x1ull) < l33)) {
                                u64 nl32 = (u64)(u64)(u8*)l32 - 0x14;
                                u64 nl33 = t138;
                                l32 = nl32;
                                l33 = nl33;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    u64 t140 = (u64)(m254 + t110 * 0x14ull);
                    u64 v121 = At<u64>((void*)l20, 0x0);
                    u64 v122 = At<u64>((void*)l20, 0x8);
                    u32 v123 = At<u32>((void*)l20, 0x10);
                    At<u32>((void*)t140, 0x10) = v123;
                    At<u64>((void*)t140, 0x0) = v121;
                    At<u64>((void*)t140, 0x8) = v122;
                }
                u64 v124 = At<u64>(loc8, 0x18);
                u64 t141 = (u64)(v98 + (t110 << 5));
                u32 v125 = At<u32>((void*)v124, 0x0);
                u32 t142 = (u32)(v125 + 0x1u);
                At<u32>((void*)v124, 0x0) = t142;
                u64 r17 = Fn_71008096D8((u8*)self + 0x70, t141, (loc28 + 0x0), 0x0);
                u64 v126 = At<u64>(loc28, 0x10);
                u64 m349;
                if (v126 != 0) {
                    u32 m335;
                    for (;;) {
                        u32 t143 = __atomic_load_n((u32*)((u8*)v126 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t144 = (u32)(t143 - 0x1u);
                        u32 t145 = t143;
                        u32 t146 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v126 + 0x8), &t145, t144, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t146 != 0) {
                            continue;
                        } else {
                            m335 = (u32)(t143 != 0x1u);
                            break;
                        }
                    }
                    u64 m340;
                    if (m335 != 0) {
                        m340 = r17;
                    } else {
                        u64 v127 = At<u64>(loc28, 0x10);
                        u64 r18 = Fn_Free(v127);
                        m340 = r18;
                    }
                    m349 = m340;
                } else {
                    m349 = r17;
                }
                m358 = m349;
                m367 = v98;
            }
            tail20:;
            if ((u64)(u64)((u8*)l20 + 0x48) != t79) {
                u64 nl18 = m358;
                u64 nl19 = m367;
                u64 nl20 = (u64)(u64)(u8*)l20 + 0x48;
                l18 = nl18;
                l19 = nl19;
                l20 = nl20;
                continue;
            } else {
                break;
            }
        }
        u64 v128 = self->mUnk08;
        m408 = v128;
    }
    u64 v129 = (u64)(s32)At<u32>((void*)m408, 0x58);
    u64 v130 = At<u64>(loc8, 0x8);
    Fn_ReserveHeapPodElems5DA3D8(v130, v129);
    Fn_71008099F4((u8*)self + 0x98, v129);
    u64 v131 = self->mUnk08;
    u64 v132 = (u64)(s32)At<u32>((void*)v131, 0x58);
    u64 m471;
    if ((u32)v132 == 0) {
        m471 = v131;
    } else {
        u64 v133 = At<u64>((void*)v131, 0x60);
        u64 t147 = (u64)(v133 + (u64)(s64)(s32)(u32)v132 * (u64)(s64)(s32)0x48u);
        u64 l34 = v133;
        for (;;) {
            u64 r21 = Fn_710080962C(v130, l34);
            if (!(r21 != 0)) {
                u64 v134 = At<u64>((void*)l34, 0x28);
                u32 m410;
                u32 m414;
                u32 m415;
                u32 m413;
                u32 m417;
                u32 m412;
                u32 m416;
                if (v134 == 0) {
                    m410 = 0x20;
                    m413 = 0x20;
                    m412 = 0x20;
                    goto tail24;
                }
                {
                    u64 v135 = At<u64>((void*)l34, 0x18);
                    u32 v136 = (u32)At<u8>((void*)v135, 0x0);
                    if (v134 == 0x1ull) {
                        m410 = 0x20;
                        m413 = 0x20;
                        m412 = v136;
                        goto tail24;
                    }
                    u32 v137 = (u32)At<u8>((void*)v135, 0x1);
                    if (v134 < 0x3ull) {
                        m410 = 0x20;
                        m413 = v137;
                        m412 = v136;
                        goto tail24;
                    }
                    u32 v138 = (u32)At<u8>((void*)v135, 0x2);
                    if (v134 == 0x3ull) {
                        m410 = v138;
                        m413 = v137;
                        m412 = v136;
                        goto tail24;
                    }
                    u32 v139 = (u32)At<u8>((void*)v135, 0x3);
                    m414 = v138;
                    m415 = v139;
                    m417 = v137;
                    m416 = v136;
                    goto tail26;
                }
                tail24:;
                {
                    m414 = m410;
                    m415 = 0x20;
                    m417 = m413;
                    m416 = m412;
                }
                tail26:;
                u32 t148 = (u32)(m414 << 16);
                u32 t149 = (u32)(t148 | (m415 << 24));
                u32 t150 = (u32)(t149 | (m417 << 8));
                u64 v140 = At<u64>((void*)l34, 0x30);
                u64 v141 = At<u64>((void*)l34, 0x38);
                u32 t151 = (u32)(t150 | m416);
                At<u64>(loc28, 0x8) = v140;
                At<u64>(loc28, 0x10) = v141;
                u32 t152 = (u32)__builtin_bswap32(t151);
                At<u32>(loc28, 0x0) = t152;
                u64 v142 = At<u64>((void*)l34, 0x40);
                At<u64>(loc28, 0x18) = v142;
                if (v141 != 0) {
                    for (;;) {
                        u32 t153 = __atomic_load_n((u32*)((u8*)v141 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t154 = (u32)(t153 + 0x1u);
                        u32 t155 = t153;
                        u32 t156 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v141 + 0x8), &t155, t154, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t156 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                Fn_7100809584(v130, l34, (loc28 + 0x0));
                u64 v143 = At<u64>(loc28, 0x10);
                if (v143 != 0) {
                    u32 m425;
                    for (;;) {
                        u32 t157 = __atomic_load_n((u32*)((u8*)v143 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t158 = (u32)(t157 - 0x1u);
                        u32 t159 = t157;
                        u32 t160 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v143 + 0x8), &t159, t158, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t160 != 0) {
                            continue;
                        } else {
                            m425 = (u32)(t157 != 0x1u);
                            break;
                        }
                    }
                    if (!(m425 != 0)) {
                        u64 v144 = At<u64>(loc28, 0x10);
                        Fn_Free(v144);
                    }
                }
            }
            if ((u64)(u64)((u8*)l34 + 0x48) != t147) {
                l34 = (u64)(u64)(u8*)l34 + 0x48;
                continue;
            } else {
                break;
            }
        }
        u64 v145 = self->mUnk08;
        m471 = v145;
    }
    u64 v146 = (u64)(s32)At<u32>((void*)m471, 0x78);
    Fn_ReserveHeapPodElems5DA3D8((u64)(u64)(u8*)self + 0xB0, v146);
    Fn_71008099F4((u8*)self + 0xC0, v146);
    u64 v147 = self->mUnk08;
    u64 v148 = (u64)(s32)At<u32>((void*)v147, 0x78);
    u64 m534;
    if ((u32)v148 == 0) {
        m534 = v147;
    } else {
        u64 v149 = At<u64>((void*)v147, 0x80);
        u64 t161 = (u64)(v149 + (u64)(s64)(s32)(u32)v148 * (u64)(s64)(s32)0x48u);
        u64 l35 = v149;
        for (;;) {
            u64 r26 = Fn_710080962C((u64)(u64)(u8*)self + 0xB0, l35);
            if (!(r26 != 0)) {
                u64 v150 = At<u64>((void*)l35, 0x28);
                u32 m473;
                u32 m477;
                u32 m478;
                u32 m476;
                u32 m480;
                u32 m475;
                u32 m479;
                if (v150 == 0) {
                    m473 = 0x20;
                    m476 = 0x20;
                    m475 = 0x20;
                    goto tail27;
                }
                {
                    u64 v151 = At<u64>((void*)l35, 0x18);
                    u32 v152 = (u32)At<u8>((void*)v151, 0x0);
                    if (v150 == 0x1ull) {
                        m473 = 0x20;
                        m476 = 0x20;
                        m475 = v152;
                        goto tail27;
                    }
                    u32 v153 = (u32)At<u8>((void*)v151, 0x1);
                    if (v150 < 0x3ull) {
                        m473 = 0x20;
                        m476 = v153;
                        m475 = v152;
                        goto tail27;
                    }
                    u32 v154 = (u32)At<u8>((void*)v151, 0x2);
                    if (v150 == 0x3ull) {
                        m473 = v154;
                        m476 = v153;
                        m475 = v152;
                        goto tail27;
                    }
                    u32 v155 = (u32)At<u8>((void*)v151, 0x3);
                    m477 = v154;
                    m478 = v155;
                    m480 = v153;
                    m479 = v152;
                    goto tail29;
                }
                tail27:;
                {
                    m477 = m473;
                    m478 = 0x20;
                    m480 = m476;
                    m479 = m475;
                }
                tail29:;
                u32 t162 = (u32)(m477 << 16);
                u32 t163 = (u32)(t162 | (m478 << 24));
                u32 t164 = (u32)(t163 | (m480 << 8));
                u64 v156 = At<u64>((void*)l35, 0x30);
                u64 v157 = At<u64>((void*)l35, 0x38);
                u32 t165 = (u32)(t164 | m479);
                At<u64>(loc28, 0x8) = v156;
                At<u64>(loc28, 0x10) = v157;
                u32 t166 = (u32)__builtin_bswap32(t165);
                At<u32>(loc28, 0x0) = t166;
                u64 v158 = At<u64>((void*)l35, 0x40);
                At<u64>(loc28, 0x18) = v158;
                if (v157 != 0) {
                    for (;;) {
                        u32 t167 = __atomic_load_n((u32*)((u8*)v157 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t168 = (u32)(t167 + 0x1u);
                        u32 t169 = t167;
                        u32 t170 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v157 + 0x8), &t169, t168, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t170 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                Fn_7100809584((u64)(u64)(u8*)self + 0xB0, l35, (loc28 + 0x0));
                u64 v159 = At<u64>(loc28, 0x10);
                if (v159 != 0) {
                    u32 m488;
                    for (;;) {
                        u32 t171 = __atomic_load_n((u32*)((u8*)v159 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t172 = (u32)(t171 - 0x1u);
                        u32 t173 = t171;
                        u32 t174 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v159 + 0x8), &t173, t172, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t174 != 0) {
                            continue;
                        } else {
                            m488 = (u32)(t171 != 0x1u);
                            break;
                        }
                    }
                    if (!(m488 != 0)) {
                        u64 v160 = At<u64>(loc28, 0x10);
                        Fn_Free(v160);
                    }
                }
            }
            if ((u64)(u64)((u8*)l35 + 0x48) != t161) {
                l35 = (u64)(u64)(u8*)l35 + 0x48;
                continue;
            } else {
                break;
            }
        }
        u64 v161 = self->mUnk08;
        m534 = v161;
    }
    u64 v162 = (u64)(s32)At<u32>((void*)m534, 0x98);
    Fn_ReserveHeapPodElems5DA3D8((u64)(u64)(u8*)self + 0xD8, v162);
    Fn_71008099F4((u8*)self + 0xE8, v162);
    u64 v163 = self->mUnk08;
    u64 v164 = (u64)(s32)At<u32>((void*)v163, 0x98);
    u64 m597;
    if ((u32)v164 == 0) {
        m597 = v163;
    } else {
        u64 v165 = At<u64>((void*)v163, 0xA0);
        u64 t175 = (u64)(v165 + (u64)(s64)(s32)(u32)v164 * (u64)(s64)(s32)0x48u);
        u64 l36 = v165;
        for (;;) {
            u64 r31 = Fn_710080962C((u64)(u64)(u8*)self + 0xD8, l36);
            if (!(r31 != 0)) {
                u64 v166 = At<u64>((void*)l36, 0x28);
                u32 m536;
                u32 m540;
                u32 m541;
                u32 m539;
                u32 m543;
                u32 m538;
                u32 m542;
                if (v166 == 0) {
                    m536 = 0x20;
                    m539 = 0x20;
                    m538 = 0x20;
                    goto tail30;
                }
                {
                    u64 v167 = At<u64>((void*)l36, 0x18);
                    u32 v168 = (u32)At<u8>((void*)v167, 0x0);
                    if (v166 == 0x1ull) {
                        m536 = 0x20;
                        m539 = 0x20;
                        m538 = v168;
                        goto tail30;
                    }
                    u32 v169 = (u32)At<u8>((void*)v167, 0x1);
                    if (v166 < 0x3ull) {
                        m536 = 0x20;
                        m539 = v169;
                        m538 = v168;
                        goto tail30;
                    }
                    u32 v170 = (u32)At<u8>((void*)v167, 0x2);
                    if (v166 == 0x3ull) {
                        m536 = v170;
                        m539 = v169;
                        m538 = v168;
                        goto tail30;
                    }
                    u32 v171 = (u32)At<u8>((void*)v167, 0x3);
                    m540 = v170;
                    m541 = v171;
                    m543 = v169;
                    m542 = v168;
                    goto tail32;
                }
                tail30:;
                {
                    m540 = m536;
                    m541 = 0x20;
                    m543 = m539;
                    m542 = m538;
                }
                tail32:;
                u32 t176 = (u32)(m540 << 16);
                u32 t177 = (u32)(t176 | (m541 << 24));
                u32 t178 = (u32)(t177 | (m543 << 8));
                u64 v172 = At<u64>((void*)l36, 0x30);
                u64 v173 = At<u64>((void*)l36, 0x38);
                u32 t179 = (u32)(t178 | m542);
                At<u64>(loc28, 0x8) = v172;
                At<u64>(loc28, 0x10) = v173;
                u32 t180 = (u32)__builtin_bswap32(t179);
                At<u32>(loc28, 0x0) = t180;
                u64 v174 = At<u64>((void*)l36, 0x40);
                At<u64>(loc28, 0x18) = v174;
                if (v173 != 0) {
                    for (;;) {
                        u32 t181 = __atomic_load_n((u32*)((u8*)v173 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t182 = (u32)(t181 + 0x1u);
                        u32 t183 = t181;
                        u32 t184 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v173 + 0x8), &t183, t182, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t184 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                Fn_7100809584((u64)(u64)(u8*)self + 0xD8, l36, (loc28 + 0x0));
                u64 v175 = At<u64>(loc28, 0x10);
                if (v175 != 0) {
                    u32 m551;
                    for (;;) {
                        u32 t185 = __atomic_load_n((u32*)((u8*)v175 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t186 = (u32)(t185 - 0x1u);
                        u32 t187 = t185;
                        u32 t188 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v175 + 0x8), &t187, t186, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t188 != 0) {
                            continue;
                        } else {
                            m551 = (u32)(t185 != 0x1u);
                            break;
                        }
                    }
                    if (!(m551 != 0)) {
                        u64 v176 = At<u64>(loc28, 0x10);
                        Fn_Free(v176);
                    }
                }
            }
            if ((u64)(u64)((u8*)l36 + 0x48) != t175) {
                l36 = (u64)(u64)(u8*)l36 + 0x48;
                continue;
            } else {
                break;
            }
        }
        u64 v177 = self->mUnk08;
        m597 = v177;
    }
    u64 v178 = (u64)(s32)At<u32>((void*)m597, 0xB8);
    Fn_ReserveHeapPodElems5DA3D8((u64)(u64)(u8*)self + 0x100, v178);
    Fn_71008099F4((u8*)self + 0x110, v178);
    u64 v179 = self->mUnk08;
    u64 v180 = (u64)(s32)At<u32>((void*)v179, 0xB8);
    u64 m660;
    if ((u32)v180 == 0) {
        m660 = v179;
    } else {
        u64 v181 = At<u64>((void*)v179, 0xC0);
        u64 t189 = (u64)(v181 + (u64)(s64)(s32)(u32)v180 * (u64)(s64)(s32)0x48u);
        u64 l37 = v181;
        for (;;) {
            u64 r36 = Fn_710080962C((u64)(u64)(u8*)self + 0x100, l37);
            if (!(r36 != 0)) {
                u64 v182 = At<u64>((void*)l37, 0x28);
                u32 m599;
                u32 m603;
                u32 m604;
                u32 m602;
                u32 m606;
                u32 m601;
                u32 m605;
                if (v182 == 0) {
                    m599 = 0x20;
                    m602 = 0x20;
                    m601 = 0x20;
                    goto tail33;
                }
                {
                    u64 v183 = At<u64>((void*)l37, 0x18);
                    u32 v184 = (u32)At<u8>((void*)v183, 0x0);
                    if (v182 == 0x1ull) {
                        m599 = 0x20;
                        m602 = 0x20;
                        m601 = v184;
                        goto tail33;
                    }
                    u32 v185 = (u32)At<u8>((void*)v183, 0x1);
                    if (v182 < 0x3ull) {
                        m599 = 0x20;
                        m602 = v185;
                        m601 = v184;
                        goto tail33;
                    }
                    u32 v186 = (u32)At<u8>((void*)v183, 0x2);
                    if (v182 == 0x3ull) {
                        m599 = v186;
                        m602 = v185;
                        m601 = v184;
                        goto tail33;
                    }
                    u32 v187 = (u32)At<u8>((void*)v183, 0x3);
                    m603 = v186;
                    m604 = v187;
                    m606 = v185;
                    m605 = v184;
                    goto tail35;
                }
                tail33:;
                {
                    m603 = m599;
                    m604 = 0x20;
                    m606 = m602;
                    m605 = m601;
                }
                tail35:;
                u32 t190 = (u32)(m603 << 16);
                u32 t191 = (u32)(t190 | (m604 << 24));
                u32 t192 = (u32)(t191 | (m606 << 8));
                u64 v188 = At<u64>((void*)l37, 0x30);
                u64 v189 = At<u64>((void*)l37, 0x38);
                u32 t193 = (u32)(t192 | m605);
                At<u64>(loc28, 0x8) = v188;
                At<u64>(loc28, 0x10) = v189;
                u32 t194 = (u32)__builtin_bswap32(t193);
                At<u32>(loc28, 0x0) = t194;
                u64 v190 = At<u64>((void*)l37, 0x40);
                At<u64>(loc28, 0x18) = v190;
                if (v189 != 0) {
                    for (;;) {
                        u32 t195 = __atomic_load_n((u32*)((u8*)v189 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t196 = (u32)(t195 + 0x1u);
                        u32 t197 = t195;
                        u32 t198 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v189 + 0x8), &t197, t196, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t198 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                Fn_7100809584((u64)(u64)(u8*)self + 0x100, l37, (loc28 + 0x0));
                u64 v191 = At<u64>(loc28, 0x10);
                if (v191 != 0) {
                    u32 m614;
                    for (;;) {
                        u32 t199 = __atomic_load_n((u32*)((u8*)v191 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t200 = (u32)(t199 - 0x1u);
                        u32 t201 = t199;
                        u32 t202 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v191 + 0x8), &t201, t200, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t202 != 0) {
                            continue;
                        } else {
                            m614 = (u32)(t199 != 0x1u);
                            break;
                        }
                    }
                    if (!(m614 != 0)) {
                        u64 v192 = At<u64>(loc28, 0x10);
                        Fn_Free(v192);
                    }
                }
            }
            if ((u64)(u64)((u8*)l37 + 0x48) != t189) {
                l37 = (u64)(u64)(u8*)l37 + 0x48;
                continue;
            } else {
                break;
            }
        }
        u64 v193 = self->mUnk08;
        m660 = v193;
    }
    u64 v194 = At<u64>(loc8, 0x10);
    u64 v195 = (u64)(s32)At<u32>((void*)m660, 0xF8);
    u64 r39 = Fn_ReserveHeapPodElems5DA3D8(v194, v195);
    u64 v196 = self->mUnk08;
    u64 v197 = (u64)(s32)At<u32>((void*)v196, 0xF8);
    u64 m673;
    if ((u32)v197 == 0) {
        m673 = r39;
    } else {
        u64 v198 = At<u64>((void*)v196, 0x100);
        u64 t203 = (u64)(v197 + (v197 << 2));
        u64 t204 = (u64)(t203 << 2);
        u64 m666;
        u64 l38 = t204;
        u64 l39 = v198;
        for (;;) {
            u64 r40 = Fn_710064FB24(v194, l39);
            u64 t205 = (u64)(l38 - 0x14ull);
            if (l38 != 0x14ull) {
                u64 nl38 = t205;
                u64 nl39 = (u64)(u64)(u8*)l39 + 0x14;
                l38 = nl38;
                l39 = nl39;
                continue;
            } else {
                m666 = r40;
                break;
            }
        }
        m673 = m666;
    }
    return m673;
}

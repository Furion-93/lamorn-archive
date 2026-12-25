// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn_ReserveTaggedPodElems8B5FF0(void*, void*) __asm__("_Z27ReserveTaggedPodElems8B5FF0P12PodElemArrayILm96EEm");
u64 Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj571E10 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
    u8 mPad10[0x20];
    u32 mUnk30;  // 0x30
    u32 mUnk34;  // 0x34
    u32 mUnk38;  // 0x38
    u32 mUnk3C;  // 0x3C
    u32 mUnk40;  // 0x40
    u32 mUnk44;  // 0x44
    u32 mUnk48;  // 0x48
    u32 mUnk4C;  // 0x4C
};

u64 Fn_7100571E10(Obj571E10* self, u8* a1) __asm__("Fn_7100571E10");

// 0x7100571E10
u64 Fn_7100571E10(Obj571E10* self, u8* a1) {
    alignas(16) u8 frame[0x50];
    u64 v0 = self->mUnk08;
    u32 v1 = self->mUnk00;
    u64 t0 = (u64)(s32)v1;
    u64 m91;
    void* m92;
    void* m185;
    u32 m187;
    u64 m188;
    u64 m186;
    u64 m183;
    if (v1 == 0) {
        m91 = v0;
        m92 = a1;
        goto tail0;
    }
    {
        u32 v2 = At<u32>(a1, 0x0);
        u64 t1 = (u64)&((u16*)(t0))[t0];
        u64 t2 = (u64)(t1 << 5);
        u32 v3 = (u32)At<u8>(a1, 0x17);
        u32 v4 = At<u32>(a1, 0x18);
        u32 v5 = At<u32>(a1, 0x1C);
        u32 v6 = At<u32>(a1, 0x20);
        u32 m88;
        void* m89;
        u64 m86;
        u64 m83;
        u64 l0 = v0;
        u64 l1 = t2;
        for (;;) {
            u32 v7 = (u32)At<u8>((void*)l0, 0x17);
            u32 v8 = At<u32>((void*)l0, 0x0);
            if ((v7 == v3) ? v8 == v2 : 0) {
                u32 v9 = At<u32>((void*)l0, 0x18);
                if (v9 != v4) {
                    goto tail1;
                } else {
                    u32 v10 = At<u32>((void*)l0, 0x1C);
                    if (v10 != v5) {
                        goto tail1;
                    } else {
                        u32 v11 = At<u32>((void*)l0, 0x20);
                        if (v11 != v6) {
                            goto tail1;
                        } else {
                            u32 v12 = At<u32>(a1, 0x24);
                            u32 v13 = At<u32>((void*)l0, 0x24);
                            if (v13 != v12) {
                                goto tail1;
                            } else {
                                u32 v14 = At<u32>(a1, 0x28);
                                u32 v15 = At<u32>((void*)l0, 0x28);
                                if (v15 != v14) {
                                    goto tail1;
                                } else {
                                    u32 v16 = At<u32>(a1, 0x2C);
                                    u32 v17 = At<u32>((void*)l0, 0x2C);
                                    if (v17 != v16) {
                                        goto tail1;
                                    } else {
                                        u32 v18 = At<u32>(a1, 0x30);
                                        u32 v19 = At<u32>((void*)l0, 0x30);
                                        if (v19 != v18) {
                                            goto tail1;
                                        } else {
                                            u32 v20 = At<u32>(a1, 0x34);
                                            u32 v21 = At<u32>((void*)l0, 0x34);
                                            if (v21 != v20) {
                                                goto tail1;
                                            } else {
                                                m91 = l0;
                                                m92 = a1;
                                                goto tail0;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            } else {
                goto tail1;
            }
            tail1:;
            {
                u64 t3 = (u64)(l1 - 0x60ull);
                if (l1 != 0x60ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x60;
                    u64 nl1 = t3;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    u64 v22 = (u64)(s32)self->mUnk04;
                    u32 t4 = (u32)(v1 + 0x1u);
                    u32 m9;
                    u64 m8;
                    u64 m6;
                    if (t4 > (u32)v22) {
                        u64 r0 = Fn_ReserveTaggedPodElems8B5FF0(self, (u8*)v22 + 0x40);
                        u64 v23 = self->mUnk08;
                        u32 v24 = self->mUnk00;
                        m9 = v24;
                        m8 = v23;
                        m6 = r0;
                    } else {
                        m9 = v1;
                        m8 = v0;
                        m6 = (u64)(u64)self;
                    }
                    u64 m16;
                    if ((s32)m9 < (s32)0x1u) {
                        m16 = m8;
                    } else {
                        u32 v25 = (u32)At<u8>(a1, 0x17);
                        u32 v26 = At<u32>(a1, 0x0);
                        u64 t5 = (u64)((u64)v26 | ((u64)v25 << 32));
                        u64 m14;
                        u64 l2 = m8;
                        u64 l3 = (u64)m9;
                        for (;;) {
                            u64 t6 = (u64)(l3 >> 1);
                            u64 t7 = (u64)(l2 + t6 * 0x60ull);
                            u32 v27 = (u32)At<u8>((void*)t7, 0x17);
                            u32 v28 = At<u32>((void*)t7, 0x0);
                            u64 t8 = (u64)((u64)v28 | ((u64)v27 << 32));
                            u64 t9 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l3 >> 1));
                            u64 t10 = (u64)(l3 + t9);
                            u64 t11 = (u64)((t8 > t5) ? t10 : t6);
                            u64 t12 = (u64)((t8 > t5) ? (u64)(u64)((u8*)t7 + 0x60) : l2);
                            if ((s64)t11 > (s64)0x0ull) {
                                u64 nl2 = t12;
                                u64 nl3 = t11;
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            } else {
                                m14 = t12;
                                break;
                            }
                        }
                        m16 = m14;
                    }
                    u64 v29 = (u64)(s32)self->mUnk04;
                    u64 t13 = (u64)(s32)m9;
                    u64 t14 = (u64)(t13 + 0x1ull);
                    u64 m76;
                    u64 m74;
                    if (t14 > v29) {
                        u32 t15 = (u32)((u32)v29 << 1);
                        u32 t16 = (u32)(((u32)v29 == 0x0u) ? 0x4u : t15);
                        u64 t17 = (u64)(s32)t16;
                        u64 l4 = t17;
                        for (;;) {
                            u64 t18 = (u64)(l4 << 1);
                            if (l4 < t14) {
                                l4 = t18;
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 t19 = (u64)(l4 + (l4 << 1));
                        At<u64>(frame, 0x18) = l4;
                        u64 t20 = (u64)(t19 << 5);
                        u64 m25;
                        u64 m22;
                        u64 m24;
                        if (t20 == 0) {
                            m25 = m8;
                            m22 = t20;
                            m24 = 0x0;
                        } else {
                            u64 r1 = Fn_AllocTagged(t20, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
                            u64 v30 = self->mUnk08;
                            m25 = v30;
                            m22 = r1;
                            m24 = r1;
                        }
                        u64 t21 = (u64)(m16 - m25);
                        u64 t22 = (u64)(((__int128)(s64)t21 * (__int128)(s64)0x2AAAAAAAAAAAAAABull) >> 64);
                        u64 t23 = (u64)((s64)t22 >> 4);
                        u64 t24 = (u64)(t23 + (t22 >> 63));
                        u64 m39;
                        if ((s64)t21 < (s64)0x1ull) {
                            m39 = 0x0;
                        } else {
                            u64 t25 = (u64)(((s64)t24 > (s64)0x1ull) ? t24 : 0x0ull + 1);
                            u64 l5 = m22;
                            u64 l6 = 0x0;
                            u64 l7 = t25;
                            for (;;) {
                                u64 v31 = self->mUnk08;
                                u64 t26 = (u64)(m24 + l6);
                                u64 t27 = (u64)(v31 + l6);
                                u64 r2 = Fn_memcpy(t26, t27, 0x60);
                                u64 t28 = (u64)(l7 - 0x1ull);
                                if (l7 != 0x1ull) {
                                    u64 nl5 = r2;
                                    u64 nl6 = (u64)(u64)(u8*)l6 + 0x60;
                                    u64 nl7 = t28;
                                    l5 = nl5;
                                    l6 = nl6;
                                    l7 = nl7;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            m39 = t25;
                        }
                        u64 t29 = (u64)(m24 + m39 * 0x60ull);
                        Fn_memcpy(t29, (u64)(u64)a1, 0x60);
                        u64 v32 = (u64)(s32)self->mUnk00;
                        if (!(t24 >= v32)) {
                            u64 t30 = (u64)&((u16*)(t24))[t24];
                            u64 t31 = (u64)(t30 << 5);
                            u64 t32 = (u64)(m24 + m39 * 0x60ull);
                            u64 t33 = (u64)(t32 + 0x60ull);
                            u64 l8 = t33;
                            u64 l9 = t24;
                            u64 l10 = t31;
                            for (;;) {
                                u64 v33 = self->mUnk08;
                                u64 t34 = (u64)(v33 + l10);
                                Fn_memcpy(l8, t34, 0x60);
                                u64 v34 = (u64)(s32)self->mUnk00;
                                if ((u64)(u64)((u8*)l9 + 0x1) < v34) {
                                    u64 nl8 = (u64)(u64)(u8*)l8 + 0x60;
                                    u64 nl9 = (u64)(u64)(u8*)l9 + 0x1;
                                    u64 nl10 = (u64)(u64)(u8*)l10 + 0x60;
                                    l8 = nl8;
                                    l9 = nl9;
                                    l10 = nl10;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        u64 v35 = self->mUnk08;
                        u64 r5 = Fn_Free(v35);
                        u64 v36 = At<u64>(frame, 0x18);
                        self->mUnk08 = m24;
                        self->mUnk04 = (u32)v36;
                        m76 = m24;
                        m74 = r5;
                    } else {
                        u64 t35 = (u64)(m16 - m8);
                        u64 t36 = (u64)((s64)t35 >> 5);
                        u64 t37 = (u64)(t36 * 0xAAAAAAAAAAAAAAABull);
                        u64 t38 = (u64)(~t37);
                        if (!((s64)(u64)(t38 + t13) < 0)) {
                            u64 t39 = (u64)(t13 + (t13 << 1));
                            u64 t40 = (u64)(t37 - t13);
                            u64 t41 = (u64)(t39 << 5);
                            u64 l11 = m6;
                            u64 l12 = t40;
                            u64 l13 = t41;
                            for (;;) {
                                u64 v37 = self->mUnk08;
                                u64 t42 = (u64)(m8 + l13);
                                u64 t43 = (u64)((u64)(u64)((u8*)l13 - 0x60) + v37);
                                u64 r6 = Fn_memcpy(t42, t43, 0x60);
                                u64 t44 = (u64)(l12 + 0x1ull);
                                if (!((u64)(l12 + 0x1ull) < l12)) {
                                    u64 nl11 = r6;
                                    u64 nl12 = t44;
                                    u64 nl13 = (u64)(u64)(u8*)l13 - 0x60;
                                    l11 = nl11;
                                    l12 = nl12;
                                    l13 = nl13;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        u64 t45 = (u64)(m8 + t37 * 0x60ull);
                        u64 r7 = Fn_memcpy(t45, (u64)(u64)a1, 0x60);
                        u64 v38 = self->mUnk08;
                        m76 = v38;
                        m74 = r7;
                    }
                    u64 v39 = (u64)(s32)self->mUnk00;
                    self->mUnk00 = (u32)(u64)(u64)(u8*)v39 + 0x1;
                    m88 = (u32)(u64)(u64)(u8*)v39 + 0x1;
                    m89 = (u8*)v39 + 0x1;
                    m86 = m76;
                    m83 = m74;
                    break;
                }
            }
        }
        m185 = a1;
        m187 = m88;
        m188 = (u64)(u64)m89;
        m186 = m86;
        m183 = m83;
        goto tail5;
    }
    tail0:;
    {
        u64 t46 = (u64)(v0 + (u64)(s64)(s32)v1 * (u64)(s64)(s32)0x60u);
        u32 m177;
        u64 m178;
        u64 m176;
        u64 m174;
        if (m91 != t46) {
            m177 = v1;
            m178 = t0;
            m176 = v0;
            m174 = (u64)(u64)self;
        } else {
            u64 v40 = (u64)(s32)self->mUnk04;
            u32 t47 = (u32)(v1 + 0x1u);
            u32 m100;
            u64 m99;
            u64 m97;
            if (t47 > (u32)v40) {
                u64 r8 = Fn_ReserveTaggedPodElems8B5FF0(self, (u8*)v40 + 0x40);
                u64 v41 = self->mUnk08;
                u32 v42 = self->mUnk00;
                m100 = v42;
                m99 = v41;
                m97 = r8;
            } else {
                m100 = v1;
                m99 = v0;
                m97 = (u64)(u64)self;
            }
            u64 m107;
            if ((s32)m100 < (s32)0x1u) {
                m107 = m99;
            } else {
                u32 v43 = (u32)At<u8>((void*)m92, 0x17);
                u32 v44 = At<u32>((void*)m92, 0x0);
                u64 t48 = (u64)((u64)v44 | ((u64)v43 << 32));
                u64 m105;
                u64 l14 = m99;
                u64 l15 = (u64)m100;
                for (;;) {
                    u64 t49 = (u64)(l15 >> 1);
                    u64 t50 = (u64)(l14 + t49 * 0x60ull);
                    u32 v45 = (u32)At<u8>((void*)t50, 0x17);
                    u32 v46 = At<u32>((void*)t50, 0x0);
                    u64 t51 = (u64)((u64)v46 | ((u64)v45 << 32));
                    u64 t52 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l15 >> 1));
                    u64 t53 = (u64)(l15 + t52);
                    u64 t54 = (u64)((t51 > t48) ? t53 : t49);
                    u64 t55 = (u64)((t51 > t48) ? (u64)(u64)((u8*)t50 + 0x60) : l14);
                    if ((s64)t54 > (s64)0x0ull) {
                        u64 nl14 = t55;
                        u64 nl15 = t54;
                        l14 = nl14;
                        l15 = nl15;
                        continue;
                    } else {
                        m105 = t55;
                        break;
                    }
                }
                m107 = m105;
            }
            u64 v47 = (u64)(s32)self->mUnk04;
            u64 t56 = (u64)(s32)m100;
            u64 t57 = (u64)(t56 + 0x1ull);
            u64 m167;
            u64 m165;
            if (t57 > v47) {
                u32 t58 = (u32)((u32)v47 << 1);
                u32 t59 = (u32)(((u32)v47 == 0x0u) ? 0x4u : t58);
                u64 t60 = (u64)(s32)t59;
                u64 l16 = t60;
                for (;;) {
                    u64 t61 = (u64)(l16 << 1);
                    if (l16 < t57) {
                        l16 = t61;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 t62 = (u64)(l16 + (l16 << 1));
                At<u64>(frame, 0x18) = l16;
                u64 t63 = (u64)(t62 << 5);
                u64 m116;
                u64 m113;
                u64 m115;
                if (t63 == 0) {
                    m116 = m99;
                    m113 = t63;
                    m115 = 0x0;
                } else {
                    u64 r9 = Fn_AllocTagged(t63, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
                    u64 v48 = self->mUnk08;
                    m116 = v48;
                    m113 = r9;
                    m115 = r9;
                }
                u64 t64 = (u64)(m107 - m116);
                u64 t65 = (u64)(((__int128)(s64)t64 * (__int128)(s64)0x2AAAAAAAAAAAAAABull) >> 64);
                u64 t66 = (u64)((s64)t65 >> 4);
                u64 t67 = (u64)(t66 + (t65 >> 63));
                u64 m130;
                if ((s64)t64 < (s64)0x1ull) {
                    m130 = 0x0;
                } else {
                    u64 t68 = (u64)(((s64)t67 > (s64)0x1ull) ? t67 : 0x0ull + 1);
                    u64 l17 = m113;
                    u64 l18 = 0x0;
                    u64 l19 = t68;
                    for (;;) {
                        u64 v49 = self->mUnk08;
                        u64 t69 = (u64)(m115 + l18);
                        u64 t70 = (u64)(v49 + l18);
                        u64 r10 = Fn_memcpy(t69, t70, 0x60);
                        u64 t71 = (u64)(l19 - 0x1ull);
                        if (l19 != 0x1ull) {
                            u64 nl17 = r10;
                            u64 nl18 = (u64)(u64)(u8*)l18 + 0x60;
                            u64 nl19 = t71;
                            l17 = nl17;
                            l18 = nl18;
                            l19 = nl19;
                            continue;
                        } else {
                            break;
                        }
                    }
                    m130 = t68;
                }
                u64 t72 = (u64)(m115 + m130 * 0x60ull);
                Fn_memcpy(t72, (u64)(u64)m92, 0x60);
                u64 v50 = (u64)(s32)self->mUnk00;
                if (!(t67 >= v50)) {
                    u64 t73 = (u64)(t67 + (t67 << 1));
                    u64 t74 = (u64)(t73 << 5);
                    u64 t75 = (u64)(m115 + m130 * 0x60ull);
                    u64 t76 = (u64)(t75 + 0x60ull);
                    u64 l20 = t76;
                    u64 l21 = t67;
                    u64 l22 = t74;
                    for (;;) {
                        u64 v51 = self->mUnk08;
                        u64 t77 = (u64)(v51 + l22);
                        Fn_memcpy(l20, t77, 0x60);
                        u64 v52 = (u64)(s32)self->mUnk00;
                        if ((u64)(u64)((u8*)l21 + 0x1) < v52) {
                            u64 nl20 = (u64)(u64)(u8*)l20 + 0x60;
                            u64 nl21 = (u64)(u64)(u8*)l21 + 0x1;
                            u64 nl22 = (u64)(u64)(u8*)l22 + 0x60;
                            l20 = nl20;
                            l21 = nl21;
                            l22 = nl22;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u64 v53 = self->mUnk08;
                u64 r13 = Fn_Free(v53);
                u64 v54 = At<u64>(frame, 0x18);
                self->mUnk08 = m115;
                self->mUnk04 = (u32)v54;
                m167 = m115;
                m165 = r13;
            } else {
                u64 t78 = (u64)(m107 - m99);
                u64 t79 = (u64)((s64)t78 >> 5);
                u64 t80 = (u64)(t79 * 0xAAAAAAAAAAAAAAABull);
                u64 t81 = (u64)(~t80);
                if (!((s64)(u64)(t81 + t56) < 0)) {
                    u64 t82 = (u64)(t56 + (t56 << 1));
                    u64 t83 = (u64)(t80 - t56);
                    u64 t84 = (u64)(t82 << 5);
                    u64 l23 = m97;
                    u64 l24 = t83;
                    u64 l25 = t84;
                    for (;;) {
                        u64 v55 = self->mUnk08;
                        u64 t85 = (u64)(m99 + l25);
                        u64 t86 = (u64)((u64)(u64)((u8*)l25 - 0x60) + v55);
                        u64 r14 = Fn_memcpy(t85, t86, 0x60);
                        u64 t87 = (u64)(l24 + 0x1ull);
                        if (!((u64)(l24 + 0x1ull) < l24)) {
                            u64 nl23 = r14;
                            u64 nl24 = t87;
                            u64 nl25 = (u64)(u64)(u8*)l25 - 0x60;
                            l23 = nl23;
                            l24 = nl24;
                            l25 = nl25;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u64 t88 = (u64)(m99 + t80 * 0x60ull);
                u64 r15 = Fn_memcpy(t88, (u64)(u64)m92, 0x60);
                u64 v56 = self->mUnk08;
                m167 = v56;
                m165 = r15;
            }
            u64 v57 = (u64)(s32)self->mUnk00;
            self->mUnk00 = (u32)(u64)(u64)(u8*)v57 + 0x1;
            m177 = (u32)(u64)(u64)(u8*)v57 + 0x1;
            m178 = (u64)(u64)(u8*)v57 + 0x1;
            m176 = m167;
            m174 = m165;
        }
        m185 = m92;
        m187 = m177;
        m188 = m178;
        m186 = m176;
        m183 = m174;
    }
    tail5:;
    u32 v58 = At<u32>((void*)m185, 0x18);
    u32 v59 = self->mUnk30;
    u32 v60 = self->mUnk34;
    u32 t89 = (u32)(v59 | v58);
    self->mUnk30 = t89;
    u32 v61 = At<u32>((void*)m185, 0x1C);
    u32 t90 = (u32)(v60 | v61);
    u32 v62 = self->mUnk38;
    u32 v63 = self->mUnk3C;
    self->mUnk34 = t90;
    u32 v64 = At<u32>((void*)m185, 0x20);
    u32 t91 = (u32)(v62 | v64);
    self->mUnk38 = t91;
    u32 v65 = At<u32>((void*)m185, 0x24);
    u32 t92 = (u32)(v63 | v65);
    u32 v66 = self->mUnk40;
    u32 v67 = self->mUnk44;
    self->mUnk3C = t92;
    u32 v68 = At<u32>((void*)m185, 0x28);
    u32 t93 = (u32)(v66 | v68);
    self->mUnk40 = t93;
    u32 v69 = At<u32>((void*)m185, 0x2C);
    u32 t94 = (u32)(v67 | v69);
    self->mUnk44 = t94;
    u32 v70 = self->mUnk48;
    u32 v71 = self->mUnk4C;
    u32 v72 = At<u32>((void*)m185, 0x30);
    u32 t95 = (u32)(v70 | v72);
    self->mUnk48 = t95;
    u32 v73 = At<u32>((void*)m185, 0x34);
    At<u64>(self, 0x20) = 0x0;
    At<u64>(self, 0x28) = 0x0;
    u32 t96 = (u32)(v71 | v73);
    At<u64>(self, 0x10) = 0x0;
    At<u64>(self, 0x18) = 0x0;
    self->mUnk4C = t96;
    if (!(m187 == 0)) {
        u64 t97 = (u64)(m188 + (m188 << 1));
        u64 t98 = (u64)(t97 << 5);
        u64 l26 = 0x0;
        u64 l27 = 0x0;
        u64 l28 = 0x0;
        u64 l29 = 0x0;
        u64 l30 = 0x0;
        u64 l31 = 0x0;
        u64 l32 = 0x0;
        u64 l33 = (u64)(u64)(u8*)m186 + 0x1C;
        u64 l34 = 0x0;
        u64 l35 = t98;
        for (;;) {
            u32 v74 = At<u32>((void*)l33, -0x4);
            u64 t99 = (u64)(l35 - 0x60ull);
            u32 t100 = (u32)(v74 | (u32)l32);
            At<u32>(self, 0x10) = t100;
            u32 v75 = At<u32>((void*)l33, 0x0);
            u32 t101 = (u32)(v75 | (u32)l31);
            At<u32>(self, 0x14) = t101;
            u32 v76 = At<u32>((void*)l33, 0x4);
            u32 t102 = (u32)(v76 | (u32)l30);
            At<u32>(self, 0x18) = t102;
            u32 v77 = At<u32>((void*)l33, 0x8);
            u32 t103 = (u32)(v77 | (u32)l29);
            At<u32>(self, 0x1C) = t103;
            u32 v78 = At<u32>((void*)l33, 0xC);
            u32 t104 = (u32)(v78 | (u32)l28);
            At<u32>(self, 0x20) = t104;
            u32 v79 = At<u32>((void*)l33, 0x10);
            u32 t105 = (u32)(v79 | (u32)l27);
            At<u32>(self, 0x24) = t105;
            u32 v80 = At<u32>((void*)l33, 0x14);
            u32 t106 = (u32)(v80 | (u32)l26);
            At<u32>(self, 0x28) = t106;
            u32 v81 = At<u32>((void*)l33, 0x18);
            u32 t107 = (u32)(v81 | (u32)l34);
            At<u32>(self, 0x2C) = t107;
            if (l35 != 0x60ull) {
                u64 nl26 = (u64)t106;
                u64 nl27 = (u64)t105;
                u64 nl28 = (u64)t104;
                u64 nl29 = (u64)t103;
                u64 nl30 = (u64)t102;
                u64 nl31 = (u64)t101;
                u64 nl32 = (u64)t100;
                u64 nl33 = (u64)(u64)(u8*)l33 + 0x60;
                u64 nl34 = (u64)t107;
                u64 nl35 = t99;
                l26 = nl26;
                l27 = nl27;
                l28 = nl28;
                l29 = nl29;
                l30 = nl30;
                l31 = nl31;
                l32 = nl32;
                l33 = nl33;
                l34 = nl34;
                l35 = nl35;
                continue;
            } else {
                break;
            }
        }
    }
    return m183;
}

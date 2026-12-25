// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
Pair2 Fn_710040F9B8(void*, u64) __asm__("Fn_710040F9B8");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj40F3A4 {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad5[0x3];
    u32 mUnk08;  // 0x08
    u8 mPadC[0xF4];
    u32 mUnk100;  // 0x100
    u32 mUnk104;  // 0x104
    u64 mUnk108;  // 0x108
    u64 mUnk110;  // 0x110
};

void Fn_710040F3A4(Obj40F3A4* self, u64 a1, u64 a2, u64 a3) __asm__("Fn_710040F3A4");

// 0x710040F3A4
void Fn_710040F3A4(Obj40F3A4* self, u64 a1, u64 a2, u64 a3) {
    alignas(16) u8 frame[0x70];
    u64 v0 = self->mUnk110;
    u64 t0 = (u64)((u64)a3 - (u64)a2);
    u64 t1 = (u64)(((__int128)(s64)t0 * (__int128)(s64)0x8888888888888889ull) >> 64);
    u64 t2 = (u64)((u64)a1 - v0);
    u64 t3 = (u64)(((__int128)(s64)t2 * (__int128)(s64)0x8888888888888889ull) >> 64);
    u64 t4 = (u64)(t1 + t0);
    u64 t5 = (u64)(t3 + t2);
    u64 t6 = (u64)((s64)t5 >> 5);
    u64 t7 = (u64)(t6 + (t5 >> 63));
    u64 t8 = (u64)((s64)t4 >> 5);
    u64 t9 = (u64)(t8 + (t4 >> 63));
    u64 v1 = (u64)(s32)self->mUnk00;
    u64 t10 = (u64)(v1 + (u64)(s32)(u32)t9);
    u32 v2 = (u32)self->mUnk04;
    self->mUnk00 = (u32)t10;
    u64 m291;
    u64 m284;
    if (v2 != 0) {
        u64 v3 = self->mUnk108;
        m291 = v3;
        m284 = t9;
        goto tail0;
    }
    {
        u64 m99;
        if ((u32)t10 >= 0x5u) {
            self->mUnk04 = 0x1;
            u32 v4 = self->mUnk104;
            u64 m47;
            if (v4 >= (u32)t10) {
                m47 = t9;
            } else {
                u64 t11 = (u64)(t10 << 6);
                u64 t12 = (u64)(t11 - (t10 << 2));
                u64 r0 = Fn__ZnamPKcPv(t12, G_71013B3A56, 0x0);
                u64 v5 = self->mUnk108;
                u64 v6 = (u64)(s32)self->mUnk100;
                u64 m11;
                u64 m12;
                u64 m13;
                if ((u32)v6 != 0) {
                    At<u64>(frame, 0x0) = t10;
                    At<u64>(frame, 0x8) = t9;
                    u64 t13 = (u64)(v5 + (u64)(s64)(s32)(u32)v6 * (u64)(s64)(s32)0x3Cu);
                    u64 l0 = r0;
                    u64 l1 = v5;
                    for (;;) {
                        Fn_memcpy(l0, l1, 0x38);
                        u32 v7 = At<u32>((void*)l1, 0x38);
                        At<u32>((void*)l0, 0x38) = v7;
                        if ((u8*)((u64)l1 + 0x3C) != (u8*)t13) {
                            u64 nl0 = (u64)((u64)l0 + 0x3C);
                            u64 nl1 = (u64)((u64)l1 + 0x3C);
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v8 = self->mUnk108;
                    u64 v9 = At<u64>(frame, 0x0);
                    u64 v10 = At<u64>(frame, 0x8);
                    m11 = v8;
                    m12 = v9;
                    m13 = v10;
                } else {
                    m11 = v5;
                    m12 = t10;
                    m13 = t9;
                }
                if (m11 != 0) {
                    HeapFree((void*)m11);
                }
                self->mUnk108 = r0;
                self->mUnk104 = (u32)m12;
                m47 = m13;
            }
            u64 v17 = (u64)(s32)self->mUnk08;
            if ((u32)v17 != 0) {
                u64 t19 = (u64)(v17 << 6);
                u64 t20 = (u64)(t19 - (v17 << 2));
                u64 l3 = (u64)((u64)self + 0xC);
                u64 l4 = t20;
                for (;;) {
                    Pair2 p3 = Fn_710040F9B8((u8*)self + 0x100, l3);
                    u64 y3 = p3.y;
                    u64 t21 = (u64)(l4 - 0x3Cull);
                    if (l4 == 0x3Cull) {
                        break;
                    } else {
                        u64 nl3 = (u64)((u64)l3 + 0x3C);
                        u64 nl4 = t21;
                        l3 = nl3;
                        l4 = nl4;
                        continue;
                    }
                }
            }
            u64 v18 = self->mUnk108;
            self->mUnk110 = v18;
            u32 v19 = (u32)self->mUnk04;
            if (v19 == 0) {
                m99 = m47;
                goto tail1;
            } else {
                m291 = v18;
                m284 = m47;
                goto tail0;
            }
        } else {
            m99 = t9;
            goto tail1;
        }
        tail1:;
        {
            if (!(((t2 >> 63) & 1) != 0)) {
                if (!((u64)a3 == (u64)a2)) {
                    u64 v20 = (u64)(s32)self->mUnk08;
                    if (!((s64)t7 > (s64)v20)) {
                        if (t7 != v20) {
                            u64 t22 = (u64)(v20 << 6);
                            u64 t23 = (u64)(t22 - (v20 << 2));
                            At<u64>(frame, 0x0) = t23;
                            u64 t24 = (u64)(t7 << 6);
                            u64 t25 = (u64)(t24 - (t7 << 2));
                            u64 v21 = At<u64>(frame, 0x0);
                            u64 t26 = (u64)((u64)(u64)self + m99 * 0x3Cull);
                            u64 l6 = t25;
                            u64 l7 = (u64)(u64)self;
                            u64 l8 = t26;
                            for (;;) {
                                u64 t27 = (u64)(l8 + v21);
                                u64 t28 = (u64)(l7 + v21);
                                At<u64>(frame, 0x8) = t27;
                                u64 t29 = (u64)(t27 - 0x30ull);
                                u64 t30 = (u64)(t28 - 0x30ull);
                                Fn_memcpy(t29, t30, 0x38);
                                u32 v22 = At<u32>((void*)t28, 0x8);
                                u64 v23 = At<u64>(frame, 0x8);
                                At<u32>((void*)v23, 0x8) = v22;
                                if (v21 == (u64)((u64)l6 + 0x3C)) {
                                    break;
                                } else {
                                    u64 nl6 = (u64)((u64)l6 + 0x3C);
                                    u64 nl7 = (u64)((u64)l7 - 0x3C);
                                    u64 nl8 = (u64)((u64)l8 - 0x3C);
                                    l6 = nl6;
                                    l7 = nl7;
                                    l8 = nl8;
                                    continue;
                                }
                            }
                        }
                        if (!((u64)a2 == (u64)a3)) {
                            u64 t31 = (u64)((u64)(u64)self + t7 * 0x3Cull);
                            u64 t32 = (u64)(t31 + 0x44ull);
                            u64 l10 = a2;
                            u64 l11 = t32;
                            for (;;) {
                                Fn_memcpy((u64)((u64)l11 - 0x38), l10, 0x38);
                                u32 v24 = At<u32>((void*)l10, 0x38);
                                At<u32>((void*)l11, 0x0) = v24;
                                if ((u64)((u64)l10 + 0x3C) != (u64)a3) {
                                    u64 nl10 = (u64)((u64)l10 + 0x3C);
                                    u64 nl11 = (u64)((u64)l11 + 0x3C);
                                    l10 = nl10;
                                    l11 = nl11;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        u32 v25 = self->mUnk08;
                        u32 t33 = (u32)(v25 + (u32)m99);
                        self->mUnk08 = t33;
                    }
                }
            }
        }
        goto tail3;
    }
    tail0:;
    {
        u64 v26 = (u64)(s32)self->mUnk100;
        u64 t34 = (u64)(m291 + t7 * 0x3Cull);
        u64 v27 = (u64)(s32)self->mUnk104;
        u64 t35 = (u64)(m284 + v26);
        u64 m494;
        if (t35 > v27) {
            u32 t36 = (u32)((u32)v27 << 1);
            At<u64>(frame, 0x8) = m284;
            u32 t37 = (u32)(((u32)v27 == 0x0u) ? 0x4u : t36);
            u64 t38 = (u64)(s32)t37;
            u64 l12 = t38;
            for (;;) {
                u64 t39 = (u64)(l12 << 1);
                if (l12 < t35) {
                    l12 = t39;
                    continue;
                } else {
                    break;
                }
            }
            u64 t40 = (u64)(l12 << 6);
            u64 t41 = (u64)(t40 - (l12 << 2));
            u64 m313;
            u64 m307;
            if (t40 == (l12 << 2)) {
                m313 = m291;
                m307 = 0x0;
            } else {
                Pair2 p6 = ((Pair2 (*)(u64, void*, u64))Fn__ZnamPKcPv)(t41, G_71013B3A56, 0x0);
                u64 r6 = p6.x;
                u64 y6 = p6.y;
                u64 v28 = self->mUnk108;
                m313 = v28;
                m307 = r6;
            }
            u64 t42 = (u64)(t34 - m313);
            u64 t43 = (u64)(((__int128)(s64)t42 * (__int128)(s64)0x8888888888888889ull) >> 64);
            u64 t44 = (u64)(t43 + t42);
            u64 t45 = (u64)((s64)t44 >> 5);
            u64 t46 = (u64)(t45 + (t44 >> 63));
            if ((s64)t42 < (s64)0x1ull) {
                At<u64>(frame, 0x0) = 0x0;
            } else {
                u64 t47 = (u64)(((s64)t46 > (s64)0x1ull) ? t46 : 0x0ull + 1);
                At<u64>(frame, 0x0) = t47;
                u64 l14 = 0x0;
                u64 l15 = t47;
                for (;;) {
                    u64 v29 = self->mUnk108;
                    u64 t48 = (u64)(m307 + l14);
                    u64 t49 = (u64)(v29 + l14);
                    Pair2 p7 = ((Pair2 (*)(u64, u64, u64))Fn_memcpy)(t48, t49, 0x38);
                    u64 y7 = p7.y;
                    u32 v30 = At<u32>((void*)t49, 0x38);
                    u64 t50 = (u64)(l15 - 0x1ull);
                    At<u32>((void*)t48, 0x38) = v30;
                    if (l15 != 0x1ull) {
                        u64 nl14 = (u64)((u64)l14 + 0x3C);
                        u64 nl15 = t50;
                        l14 = nl14;
                        l15 = nl15;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            if (!((u64)a3 == (u64)a2)) {
                u64 v31 = At<u64>(frame, 0x0);
                u64 v32 = At<u64>(frame, 0x8);
                u64 t51 = (u64)(m307 + v31 * 0x3Cull);
                u64 t52 = (u64)(v31 + v32);
                u8* l17 = (u8*)a2;
                u64 l18 = t51;
                u8* e19 = (u8*)((u64)(l17 + (v32) * 0x3C));
                for (;;) {
                    Pair2 p8 = ((Pair2 (*)(u64, u64, u64))Fn_memcpy)(l18, (u64)l17, 0x38);
                    u64 y8 = p8.y;
                    u32 v33 = At<u32>(l17, 0x38);
                    At<u32>((void*)l18, 0x38) = v33;
                    u8* nl17 = l17 + 0x3C;
                    if (nl17 != e19) {
                        u64 nl18 = (u64)((u64)l18 + 0x3C);
                        l17 = nl17;
                        l18 = nl18;
                        continue;
                    } else {
                        break;
                    }
                }
                At<u64>(frame, 0x0) = t52;
            }
            u64 v34 = (u64)(s32)self->mUnk100;
            if (!(t46 >= v34)) {
                u64 v35 = At<u64>(frame, 0x0);
                u64 t54 = (u64)(t46 << 6);
                u64 t55 = (u64)(t54 - (t46 << 2));
                u64 t56 = (u64)(m307 + v35 * 0x3Cull);
                u64 l21 = t56;
                u64 l22 = t55;
                u64 l23 = t46;
                for (;;) {
                    u64 v36 = self->mUnk108;
                    u64 t57 = (u64)(v36 + l22);
                    Pair2 p9 = ((Pair2 (*)(u64, u64, u64))Fn_memcpy)(l21, t57, 0x38);
                    u64 y9 = p9.y;
                    u32 v37 = At<u32>((void*)t57, 0x38);
                    At<u32>((void*)l21, 0x38) = v37;
                    u64 v38 = (u64)(s32)self->mUnk100;
                    if ((u64)((u64)l23 + 0x1) < v38) {
                        u64 nl21 = (u64)((u64)l21 + 0x3C);
                        u64 nl22 = (u64)((u64)l22 + 0x3C);
                        u64 nl23 = (u64)((u64)l23 + 0x1);
                        l21 = nl21;
                        l22 = nl22;
                        l23 = nl23;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            u64 v39 = self->mUnk108;
            Fn_Free(v39);
            u64 v40 = At<u64>(frame, 0x8);
            self->mUnk108 = m307;
            self->mUnk104 = (u32)l12;
            m494 = v40;
        } else {
            u64 t58 = (u64)((s64)t2 >> 2);
            u64 t59 = (u64)(t58 * 0xEEEEEEEEEEEEEEEFull);
            u64 t60 = (u64)(~t59);
            if ((s64)(u64)(t60 + v26) >= 0) {
                u64 t61 = (u64)(v26 << 6);
                u64 t62 = (u64)(t59 - v26);
                u64 t63 = (u64)(t61 - (v26 << 2));
                u64 t64 = (u64)(t7 + m284);
                u64 t65 = (u64)(t64 + v26);
                u64 t66 = (u64)(t65 * 0x3Cull);
                u64 t67 = (u64)(t66 - t59 * 0x3Cull);
                u64 t68 = (u64)(t67 + m291);
                u64 t69 = (u64)(t68 - 0x4ull);
                u64 l25 = t62;
                u64 l26 = t69;
                u64 l27 = t63;
                for (;;) {
                    u64 v41 = self->mUnk108;
                    u64 t70 = (u64)(v41 + l27);
                    u64 t71 = (u64)(t70 - 0x3Cull);
                    Fn_memcpy((u64)((u64)l26 - 0x38), t71, 0x38);
                    u32 v42 = At<u32>((void*)t70, -0x4);
                    u64 t72 = (u64)(l25 + 0x1ull);
                    At<u32>((void*)l26, 0x0) = v42;
                    if (((u64)(l25 + 0x1ull) < l25)) {
                        break;
                    } else {
                        u64 nl25 = t72;
                        u64 nl26 = (u64)((u64)l26 - 0x3C);
                        u64 nl27 = (u64)((u64)l27 - 0x3C);
                        l25 = nl25;
                        l26 = nl26;
                        l27 = nl27;
                        continue;
                    }
                }
            }
            if (!((u64)a3 == (u64)a2)) {
                u8* l29 = (u8*)a2;
                u64 l31 = t34;
                u8* e30 = (u8*)((u64)(l29 + (m284) * 0x3C));
                for (;;) {
                    Fn_memcpy(l31, (u64)l29, 0x38);
                    u32 v43 = At<u32>(l29, 0x38);
                    At<u32>((void*)l31, 0x38) = v43;
                    u8* nl29 = l29 + 0x3C;
                    if (nl29 != e30) {
                        u64 nl31 = (u64)((u64)l31 + 0x3C);
                        l29 = nl29;
                        l31 = nl31;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m494 = m284;
        }
        u32 v44 = self->mUnk100;
        u32 t74 = (u32)(v44 + (u32)m494);
        self->mUnk100 = t74;
        u64 v45 = self->mUnk108;
        self->mUnk110 = v45;
    }
    tail3:;
}

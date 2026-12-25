// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_71001542A8(void*, u64) __asm__("Fn_71001542A8");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj154054 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_7100154054(Obj154054* self, u8* a1) __asm__("Fn_7100154054");

// 0x7100154054
u64 Fn_7100154054(Obj154054* self, u8* a1) {
    alignas(16) u8 frame[0x40];
    u64 v0 = self->mUnk08;
    u32 v1 = self->mUnk00;
    u64 t0 = (u64)&((u64*)(v0))[(u64)(s32)v1];
    u32 v2 = At<u32>(a1, 0x0);
    u64 t1 = (u64)(s32)v1;
    u64 m6;
    if ((s32)v1 < (s32)0x1u) {
        m6 = v0;
    } else {
        u64 t2 = (u64)(t1 & 0x1FFFFFFFFFFFFFFFull);
        u64 m0;
        u64 l0 = v0;
        u64 l1 = t2;
        for (;;) {
            u64 t3 = (u64)(l1 >> 1);
            u64 t4 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1));
            u64 t5 = (u64)(l1 + t4);
            u64 t6 = (u64)&((u64*)(l0))[t3];
            u32 v3 = At<u32>((void*)t6, 0x0);
            u64 t7 = (u64)((v3 < v2) ? t5 : t3);
            u64 t8 = (u64)((v3 < v2) ? (u64)(u64)((u8*)t6 + 0x8) : l0);
            if ((s64)t7 > (s64)0x0ull) {
                u64 nl0 = t8;
                u64 nl1 = t7;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m0 = t8;
                break;
            }
        }
        m6 = m0;
    }
    u64 m101;
    if ((u8*)m6 == (u8*)t0) {
        u64 t9 = (u64)(t1 + 0x1ull);
        u64 v4 = (u64)(s32)self->mUnk04;
        u32 m15;
        u64 m14;
        u64 m12;
        if (t9 > v4) {
            u32 t10 = (u32)((u32)v4 << 1);
            u32 t11 = (u32)((t10 > 0x1u) ? t10 : 0x0u + 1);
            u64 t12 = (u64)(s32)t11;
            u64 l2 = t12;
            for (;;) {
                u64 t13 = (u64)(l2 << 1);
                if (l2 < t9) {
                    l2 = t13;
                    continue;
                } else {
                    break;
                }
            }
            u64 r0 = Fn_71001542A8(self, l2);
            u64 v5 = self->mUnk08;
            u32 v6 = self->mUnk00;
            m15 = v6;
            m14 = v5;
            m12 = r0;
        } else {
            m15 = v1;
            m14 = v0;
            m12 = (u64)(u64)self;
        }
        u64 m22;
        if ((s32)m15 < (s32)0x1u) {
            m22 = m14;
        } else {
            u32 v7 = At<u32>(a1, 0x0);
            u64 m16;
            u64 l3 = m14;
            u64 l4 = (u64)m15;
            for (;;) {
                u64 t14 = (u64)(l4 >> 1);
                u64 t15 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l4 >> 1));
                u64 t16 = (u64)(l4 + t15);
                u64 t17 = (u64)&((u64*)(l3))[t14];
                u32 v8 = At<u32>((void*)t17, 0x0);
                u64 t18 = (u64)((v8 < v7) ? t16 : t14);
                u64 t19 = (u64)((v8 < v7) ? (u64)(u64)((u8*)t17 + 0x8) : l3);
                if ((s64)t18 > (s64)0x0ull) {
                    u64 nl3 = t19;
                    u64 nl4 = t18;
                    l3 = nl3;
                    l4 = nl4;
                    continue;
                } else {
                    m16 = t19;
                    break;
                }
            }
            m22 = m16;
        }
        u64 v9 = (u64)(s32)self->mUnk04;
        u64 t20 = (u64)(s32)m15;
        u64 t21 = (u64)(t20 + 0x1ull);
        u64 m45;
        if (t21 > v9) {
            At<u64>(frame, 0x8) = m22;
            u32 t22 = (u32)((u32)v9 << 1);
            u32 t23 = (u32)(((u32)v9 == 0x0u) ? 0x4u : t22);
            u64 t24 = (u64)(s32)t23;
            u64 l5 = t24;
            for (;;) {
                u64 t25 = (u64)(l5 << 1);
                if (l5 < t21) {
                    l5 = t25;
                    continue;
                } else {
                    break;
                }
            }
            u64 t26 = (u64)(l5 << 3);
            u64 m31;
            u64 m30;
            if (t26 == 0) {
                m31 = m14;
                m30 = 0x0;
            } else {
                u64 r1 = Fn__ZnamPKcPv(t26, G_71013B3A56, 0x0);
                u64 v10 = self->mUnk08;
                m31 = v10;
                m30 = r1;
            }
            u64 v11 = At<u64>(frame, 0x8);
            u64 t27 = (u64)(v11 - m31);
            u64 t28 = (u64)((s64)t27 >> 3);
            u64 m33;
            if ((s64)t27 < (s64)0x1ull) {
                m33 = 0x0;
            } else {
                u64 t29 = (u64)(((s64)t28 > (s64)0x1ull) ? t28 : 0x0ull + 1);
                u64 t30 = (u64)(t29 << 3);
                u64 l6 = 0x0;
                for (;;) {
                    u64 v12 = self->mUnk08;
                    u64 t31 = (u64)((u8*)v12) + l6;
                    u64 v13 = At<u64>((void*)t31, 0x0);
                    u64 t32 = (u64)((u8*)m30) + l6;
                    At<u64>((void*)t32, 0x0) = v13;
                    if (t30 != (u64)(u64)((u8*)l6 + 0x8)) {
                        l6 = (u64)(u64)(u8*)l6 + 0x8;
                        continue;
                    } else {
                        break;
                    }
                }
                m33 = t29;
            }
            u64 v14 = At<u64>(a1, 0x0);
            u64 t33 = (u64)&((u64*)(m30))[m33];
            At<u64>((void*)t33, 0x0) = v14;
            u64 v15 = (u64)(s32)self->mUnk00;
            if (!(t28 >= v15)) {
                u64 t34 = (u64)&((u64*)(m30))[m33];
                u64 t35 = (u64)(t34 + 0x8ull);
                u64 l7 = t28;
                u64 l8 = t35;
                for (;;) {
                    u64 v16 = self->mUnk08;
                    u64 t36 = (u64)&((u64*)(v16))[l7];
                    u64 v17 = At<u64>((void*)t36, 0x0);
                    At<u64>((void*)l8, 0x0) = v17;
                    u64 v18 = (u64)(s32)self->mUnk00;
                    if ((u64)(u64)((u8*)l7 + 0x1) < v18) {
                        u64 nl7 = (u64)(u64)(u8*)l7 + 0x1;
                        u64 nl8 = (u64)(u64)(u8*)l8 + 0x8;
                        l7 = nl7;
                        l8 = nl8;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            u64 v19 = self->mUnk08;
            u64 r2 = Fn_Free(v19);
            self->mUnk08 = m30;
            self->mUnk04 = (u32)l5;
            m45 = r2;
        } else {
            u64 t37 = (u64)(m22 - m14);
            u64 t38 = (u64)((s64)t37 >> 3);
            u64 t39 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (u64)((s64)t37 >> 3));
            if (!((s64)(u64)(t39 + t20) < 0)) {
                u64 l9 = t20;
                for (;;) {
                    u64 v20 = self->mUnk08;
                    u64 t40 = (u64)&((u64*)(v20))[l9];
                    u64 v21 = At<u64>((void*)t40, -0x8);
                    u64 t41 = (u64)&((u64*)(m14))[l9];
                    At<u64>((void*)t41, 0x0) = v21;
                    if (t38 != (u64)(u64)((u8*)l9 - 0x1)) {
                        l9 = (u64)(u64)(u8*)l9 - 0x1;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            u64 v22 = At<u64>(a1, 0x0);
            u64 t42 = (u64)&((u64*)(m14))[t38];
            At<u64>((void*)t42, 0x0) = v22;
            m45 = m12;
        }
        u32 v23 = self->mUnk00;
        u32 t43 = (u32)(v23 + 0x1u);
        self->mUnk00 = t43;
        m101 = m45;
    } else {
        u32 v24 = At<u32>((void*)m6, 0x0);
        u64 m93;
        if (v24 <= v2) {
            m93 = (u64)(u64)self;
        } else {
            u64 t44 = (u64)(t1 + 0x1ull);
            u64 v25 = (u64)(s32)self->mUnk04;
            u32 m56;
            u64 m55;
            u64 m53;
            if (t44 > v25) {
                u32 t45 = (u32)((u32)v25 << 1);
                u32 t46 = (u32)((t45 > 0x1u) ? t45 : 0x0u + 1);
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
                u64 r3 = Fn_71001542A8(self, l10);
                u64 v26 = self->mUnk08;
                u32 v27 = self->mUnk00;
                m56 = v27;
                m55 = v26;
                m53 = r3;
            } else {
                m56 = v1;
                m55 = v0;
                m53 = (u64)(u64)self;
            }
            u64 m63;
            if ((s32)m56 < (s32)0x1u) {
                m63 = m55;
            } else {
                u32 v28 = At<u32>(a1, 0x0);
                u64 m57;
                u64 l11 = m55;
                u64 l12 = (u64)m56;
                for (;;) {
                    u64 t49 = (u64)(l12 >> 1);
                    u64 t50 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l12 >> 1));
                    u64 t51 = (u64)(l12 + t50);
                    u64 t52 = (u64)&((u64*)(l11))[t49];
                    u32 v29 = At<u32>((void*)t52, 0x0);
                    u64 t53 = (u64)((v29 < v28) ? t51 : t49);
                    u64 t54 = (u64)((v29 < v28) ? (u64)(u64)((u8*)t52 + 0x8) : l11);
                    if ((s64)t53 > (s64)0x0ull) {
                        u64 nl11 = t54;
                        u64 nl12 = t53;
                        l11 = nl11;
                        l12 = nl12;
                        continue;
                    } else {
                        m57 = t54;
                        break;
                    }
                }
                m63 = m57;
            }
            u64 v30 = (u64)(s32)self->mUnk04;
            u64 t55 = (u64)(s32)m56;
            u64 t56 = (u64)(t55 + 0x1ull);
            u64 m86;
            if (t56 > v30) {
                At<u64>(frame, 0x8) = m63;
                u32 t57 = (u32)((u32)v30 << 1);
                u32 t58 = (u32)(((u32)v30 == 0x0u) ? 0x4u : t57);
                u64 t59 = (u64)(s32)t58;
                u64 l13 = t59;
                for (;;) {
                    u64 t60 = (u64)(l13 << 1);
                    if (l13 < t56) {
                        l13 = t60;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 t61 = (u64)(l13 << 3);
                u64 m72;
                u64 m71;
                if (t61 == 0) {
                    m72 = m55;
                    m71 = 0x0;
                } else {
                    u64 r4 = Fn__ZnamPKcPv(t61, G_71013B3A56, 0x0);
                    u64 v31 = self->mUnk08;
                    m72 = v31;
                    m71 = r4;
                }
                u64 v32 = At<u64>(frame, 0x8);
                u64 t62 = (u64)(v32 - m72);
                u64 t63 = (u64)((s64)t62 >> 3);
                u64 m74;
                if ((s64)t62 < (s64)0x1ull) {
                    m74 = 0x0;
                } else {
                    u64 t64 = (u64)(((s64)t63 > (s64)0x1ull) ? t63 : 0x0ull + 1);
                    u64 t65 = (u64)(t64 << 3);
                    u64 l14 = 0x0;
                    for (;;) {
                        u64 v33 = self->mUnk08;
                        u64 t66 = (u64)((u8*)v33) + l14;
                        u64 v34 = At<u64>((void*)t66, 0x0);
                        u64 t67 = (u64)((u8*)m71) + l14;
                        At<u64>((void*)t67, 0x0) = v34;
                        if (t65 != (u64)(u64)((u8*)l14 + 0x8)) {
                            l14 = (u64)(u64)(u8*)l14 + 0x8;
                            continue;
                        } else {
                            break;
                        }
                    }
                    m74 = t64;
                }
                u64 v35 = At<u64>(a1, 0x0);
                u64 t68 = (u64)&((u64*)(m71))[m74];
                At<u64>((void*)t68, 0x0) = v35;
                u64 v36 = (u64)(s32)self->mUnk00;
                if (!(t63 >= v36)) {
                    u64 t69 = (u64)&((u64*)(m71))[m74];
                    u64 t70 = (u64)(t69 + 0x8ull);
                    u64 l15 = t63;
                    u64 l16 = t70;
                    for (;;) {
                        u64 v37 = self->mUnk08;
                        u64 t71 = (u64)&((u64*)(v37))[l15];
                        u64 v38 = At<u64>((void*)t71, 0x0);
                        At<u64>((void*)l16, 0x0) = v38;
                        u64 v39 = (u64)(s32)self->mUnk00;
                        if ((u64)(u64)((u8*)l15 + 0x1) < v39) {
                            u64 nl15 = (u64)(u64)(u8*)l15 + 0x1;
                            u64 nl16 = (u64)(u64)(u8*)l16 + 0x8;
                            l15 = nl15;
                            l16 = nl16;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u64 v40 = self->mUnk08;
                u64 r5 = Fn_Free(v40);
                self->mUnk08 = m71;
                self->mUnk04 = (u32)l13;
                m86 = r5;
            } else {
                u64 t72 = (u64)(m63 - m55);
                u64 t73 = (u64)((s64)t72 >> 3);
                u64 t74 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (u64)((s64)t72 >> 3));
                if (!((s64)(u64)(t74 + t55) < 0)) {
                    u64 l17 = t55;
                    for (;;) {
                        u64 v41 = self->mUnk08;
                        u64 t75 = (u64)&((u64*)(v41))[l17];
                        u64 v42 = At<u64>((void*)t75, -0x8);
                        u64 t76 = (u64)&((u64*)(m55))[l17];
                        At<u64>((void*)t76, 0x0) = v42;
                        if (t73 != (u64)(u64)((u8*)l17 - 0x1)) {
                            l17 = (u64)(u64)(u8*)l17 - 0x1;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u64 v43 = At<u64>(a1, 0x0);
                u64 t77 = (u64)&((u64*)(m55))[t73];
                At<u64>((void*)t77, 0x0) = v43;
                m86 = m53;
            }
            u32 v44 = self->mUnk00;
            u32 t78 = (u32)(v44 + 0x1u);
            self->mUnk00 = t78;
            m93 = m86;
        }
        m101 = m93;
    }
    return m101;
}

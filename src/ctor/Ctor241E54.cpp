// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

u64 Fn_71000C4DC4(u64) __asm__("Fn_71000C4DC4");
u64 Fn_7100241C80(u64, u64) __asm__("Fn_7100241C80");
u64 Fn_7100242648(void*, u64) __asm__("Fn_7100242648");

struct Obj241E54 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
};

u64 Fn_7100241E54(Obj241E54* self, u64 a1, u64 a2, u64 a3) __asm__("Fn_7100241E54");

// 0x7100241E54
u64 Fn_7100241E54(Obj241E54* self, u64 a1, u64 a2, u64 a3) {
    u64 v0 = (u64)(s32)self->mUnk18;
    u64 v1 = (u64)(s32)self->mUnk1C;
    u64 t0 = (u64)(v1 + (u64)a2);
    u64 m11;
    if (t0 >= v0) {
        u64 t1 = (u64)((t0 > 0x4ull) ? t0 : 0x4ull);
        u64 m5;
        if (t1 <= v0) {
            m5 = (u64)(u64)self;
        } else {
            u32 t2 = (u32)((u32)v0 << 1);
            u32 t3 = (u32)(((s32)t2 > (s32)0x4u) ? t2 : 0x4u);
            u64 l0 = (u64)t3;
            for (;;) {
                u64 t4 = (u64)(l0 << 1);
                if (l0 < t1) {
                    l0 = t4;
                    continue;
                } else {
                    break;
                }
            }
            u64 r0 = Fn_7100242648(self, l0);
            m5 = r0;
        }
        m11 = m5;
    } else {
        m11 = (u64)(u64)self;
    }
    u64 m119;
    if ((u64)a1 == 0) {
        u64 v2 = (u64)(s32)self->mUnk18;
        u64 t5 = (u64)(v2 - (u64)a2);
        u64 v3 = self->mUnk08;
        u64 t6 = (u64)(t5 + v3);
        u64 t7 = (u64)((t6 < v2) ? 0x0ull : v2);
        u64 t8 = (u64)(t6 - t7);
        self->mUnk08 = t8;
        u64 m23;
        if ((u64)a2 == 0) {
            m23 = m11;
        } else {
            u64 m17;
            u64 l1 = m11;
            u64 l2 = 0x0;
            for (;;) {
                u64 v4 = self->mUnk00;
                u64 v5 = self->mUnk08;
                u64 v6 = (u64)(s32)self->mUnk18;
                u64 t9 = (u64)(l2 + v5);
                u64 t10 = (u64)((t9 < v6) ? 0x0ull : v6);
                u64 t11 = (u64)(v5 - t10);
                u64 t12 = (u64)(l2 + t11);
                u64 t13 = (u64)(v4 + t12 * 0x110ull);
                u64 r1 = Fn_7100241C80(t13, a3);
                if ((u64)a2 != (u64)((u64)l2 + 0x1)) {
                    u64 nl1 = r1;
                    u64 nl2 = (u64)((u64)l2 + 0x1);
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    m17 = r1;
                    break;
                }
            }
            m23 = m17;
        }
        m119 = m23;
    } else {
        u64 v7 = (u64)(s32)self->mUnk1C;
        u64 m110;
        if ((u8*)v7 != (u8*)a1) {
            u32 t14 = (u32)(((s32)(u32)v7 < (s32)0x0u) ? (u32)v7 + 1 : (u32)v7);
            u64 t15 = (u64)((s64)(u64)((u64)t14 << 32) >> 33);
            u64 m87;
            if ((s64)t15 <= (s64)(u64)a1) {
                u64 m37;
                if ((s64)(u64)((u64)v7 - 0x1) < (s64)(u64)a1) {
                    m37 = m11;
                } else {
                    u64 m30;
                    u64 l3 = m11;
                    u64 l4 = (u64)((u64)v7 - 0x1);
                    for (;;) {
                        u64 v8 = self->mUnk00;
                        u64 v9 = self->mUnk08;
                        u64 t16 = (u64)(l4 + v9);
                        u64 v10 = (u64)(s32)self->mUnk18;
                        u64 t17 = (u64)((t16 < v10) ? 0x0ull : v10);
                        u64 t18 = (u64)(t16 - t17);
                        u64 t19 = (u64)(v8 + t18 * 0x110ull);
                        u64 t20 = (u64)((u64)a2 + l4);
                        u64 t21 = (u64)(t20 + v9);
                        u64 t22 = (u64)((t21 < v10) ? 0x0ull : v10);
                        u64 t23 = (u64)(v9 - t22);
                        u64 t24 = (u64)(t20 + t23);
                        u64 t25 = (u64)(v8 + t24 * 0x110ull);
                        Fn_7100241C80(t25, t19);
                        u64 t26 = (u64)(t19 + 0x38ull);
                        u64 r3 = Fn_71000C4DC4(t26);
                        if ((s64)l4 > (s64)(u64)a1) {
                            u64 nl3 = r3;
                            u64 nl4 = (u64)((u64)l4 - 0x1);
                            l3 = nl3;
                            l4 = nl4;
                            continue;
                        } else {
                            m30 = r3;
                            break;
                        }
                    }
                    m37 = m30;
                }
                u64 m51;
                if ((u64)a2 == 0) {
                    m51 = m37;
                } else {
                    u64 m44;
                    u64 l5 = m37;
                    u64 l6 = a1;
                    u64 l7 = a2;
                    for (;;) {
                        u64 v11 = self->mUnk00;
                        u64 v12 = self->mUnk08;
                        u64 v13 = (u64)(s32)self->mUnk18;
                        u64 t27 = (u64)(l6 + v12);
                        u64 t28 = (u64)((t27 < v13) ? 0x0ull : v13);
                        u64 t29 = (u64)(v12 - t28);
                        u64 t30 = (u64)(l6 + t29);
                        u64 t31 = (u64)(v11 + t30 * 0x110ull);
                        u64 r4 = Fn_7100241C80(t31, a3);
                        u64 t32 = (u64)(l7 - 0x1ull);
                        if (l7 != 0x1ull) {
                            u64 nl5 = r4;
                            u64 nl6 = (u64)((u64)l6 + 0x1);
                            u64 nl7 = t32;
                            l5 = nl5;
                            l6 = nl6;
                            l7 = nl7;
                            continue;
                        } else {
                            m44 = r4;
                            break;
                        }
                    }
                    m51 = m44;
                }
                u64 v14 = self->mUnk10;
                u64 t33 = (u64)(v14 + (u64)a2);
                u64 v15 = (u64)(s32)self->mUnk18;
                u64 t34 = (u64)((t33 < v15) ? 0x0ull : v15);
                u64 t35 = (u64)(t33 - t34);
                self->mUnk10 = t35;
                m87 = m51;
            } else {
                u64 t36 = (u64)((u64)a1 - 0x1ull);
                u64 m66;
                if ((s64)(u64)a1 < (s64)0x1ull) {
                    m66 = m11;
                } else {
                    u64 t37 = (u64)(-(u64)a2);
                    u64 m59;
                    u64 l8 = m11;
                    u64 l9 = 0x0;
                    for (;;) {
                        u64 v16 = self->mUnk00;
                        u64 v17 = self->mUnk08;
                        u64 t38 = (u64)(l9 + v17);
                        u64 v18 = (u64)(s32)self->mUnk18;
                        u64 t39 = (u64)((t38 < v18) ? 0x0ull : v18);
                        u64 t40 = (u64)(t38 - t39);
                        u64 t41 = (u64)(v16 + t40 * 0x110ull);
                        u64 t42 = (u64)(t37 + l9);
                        u64 t43 = (u64)(t42 + v17);
                        u64 t44 = (u64)(((s64)t43 < (s64)v18) ? 0x0ull : v18);
                        u64 t45 = (u64)(((s64)t43 < (s64)0x0ull) ? v18 : -t44);
                        u64 t46 = (u64)(t45 + v17);
                        u64 t47 = (u64)(t42 + t46);
                        u64 t48 = (u64)(v16 + t47 * 0x110ull);
                        Fn_7100241C80(t48, t41);
                        u64 t49 = (u64)(t41 + 0x38ull);
                        u64 r6 = Fn_71000C4DC4(t49);
                        if ((u64)a1 != (u64)((u64)l9 + 0x1)) {
                            u64 nl8 = r6;
                            u64 nl9 = (u64)((u64)l9 + 0x1);
                            l8 = nl8;
                            l9 = nl9;
                            continue;
                        } else {
                            m59 = r6;
                            break;
                        }
                    }
                    m66 = m59;
                }
                u64 m79;
                if ((u64)a2 == 0) {
                    m79 = m66;
                } else {
                    u64 m72;
                    u64 l10 = m66;
                    u64 l11 = a2;
                    u64 l12 = t36;
                    for (;;) {
                        u64 v19 = self->mUnk00;
                        u64 v20 = self->mUnk08;
                        u64 v21 = (u64)(s32)self->mUnk18;
                        u64 t50 = (u64)(l12 + v20);
                        u64 t51 = (u64)(((s64)t50 < (s64)v21) ? 0x0ull : v21);
                        u64 t52 = (u64)(((s64)t50 < (s64)0x0ull) ? v21 : -t51);
                        u64 t53 = (u64)(t50 + t52);
                        u64 t54 = (u64)(v19 + t53 * 0x110ull);
                        u64 r7 = Fn_7100241C80(t54, a3);
                        u64 t55 = (u64)(l11 - 0x1ull);
                        if (l11 != 0x1ull) {
                            u64 nl10 = r7;
                            u64 nl11 = t55;
                            u64 nl12 = (u64)((u64)l12 + 0x1);
                            l10 = nl10;
                            l11 = nl11;
                            l12 = nl12;
                            continue;
                        } else {
                            m72 = r7;
                            break;
                        }
                    }
                    m79 = m72;
                }
                u64 v22 = (u64)(s32)self->mUnk18;
                u64 t56 = (u64)(v22 - (u64)a2);
                u64 v23 = self->mUnk08;
                u64 t57 = (u64)(t56 + v23);
                u64 t58 = (u64)((t57 < v22) ? 0x0ull : v22);
                u64 t59 = (u64)(t57 - t58);
                self->mUnk08 = t59;
                m87 = m79;
            }
            m110 = m87;
        } else {
            u64 m103;
            if ((u64)a2 == 0) {
                m103 = m11;
            } else {
                u64 m97;
                u64 l13 = m11;
                u64 l14 = 0x0;
                for (;;) {
                    u64 v24 = self->mUnk10;
                    u64 t60 = (u64)(l14 + v24);
                    u64 v25 = (u64)(s32)self->mUnk18;
                    u64 v26 = self->mUnk00;
                    u64 t61 = (u64)((t60 < v25) ? 0x0ull : v25);
                    u64 t62 = (u64)(v24 - t61);
                    u64 t63 = (u64)(l14 + t62);
                    u64 t64 = (u64)(v26 + t63 * 0x110ull);
                    u64 r8 = Fn_7100241C80(t64, a3);
                    if ((u64)a2 != (u64)((u64)l14 + 0x1)) {
                        u64 nl13 = r8;
                        u64 nl14 = (u64)((u64)l14 + 0x1);
                        l13 = nl13;
                        l14 = nl14;
                        continue;
                    } else {
                        m97 = r8;
                        break;
                    }
                }
                m103 = m97;
            }
            u64 v27 = self->mUnk10;
            u64 t65 = (u64)(v27 + (u64)a2);
            u64 v28 = (u64)(s32)self->mUnk18;
            u64 t66 = (u64)((t65 < v28) ? 0x0ull : v28);
            u64 t67 = (u64)(t65 - t66);
            self->mUnk10 = t67;
            m110 = m103;
        }
        m119 = m110;
    }
    u32 v29 = self->mUnk1C;
    u32 t68 = (u32)(v29 + (u32)a2);
    self->mUnk1C = t68;
    return m119;
}

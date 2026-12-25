// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_71002CE96C(void*, u64) __asm__("Fn_71002CE96C");

struct Obj2CA6D0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
};

u64 Fn_71002CA6D0(Obj2CA6D0* self, u64 a1, u64 a2, u8* a3) __asm__("Fn_71002CA6D0");

// 0x71002CA6D0
u64 Fn_71002CA6D0(Obj2CA6D0* self, u64 a1, u64 a2, u8* a3) {
    alignas(16) u8 frame[0x40];
    u64 v0 = (u64)(s32)self->mUnk18;
    u64 v1 = (u64)(s32)self->mUnk1C;
    u64 t0 = (u64)(v1 + (u64)a2);
    u64 m11;
    u64 m12;
    if (t0 >= v0) {
        u64 t1 = (u64)((t0 > 0x4ull) ? t0 : 0x4ull);
        u64 m5;
        u64 m6;
        if (t1 <= v0) {
            m5 = (u64)(u64)self;
            m6 = a1;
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
            Pair2 p0 = Fn_71002CE96C(self, l0);
            u64 r0 = p0.x;
            u64 y0 = p0.y;
            m5 = r0;
            m6 = y0;
        }
        m11 = m5;
        m12 = m6;
    } else {
        m11 = (u64)(u64)self;
        m12 = a1;
    }
    u64 m79;
    if ((u64)a1 != 0) {
        u64 v2 = (u64)(s32)self->mUnk1C;
        u64 m65;
        if ((u8*)v2 != (u8*)a1) {
            u32 t5 = (u32)(((s32)(u32)v2 < (s32)0x0u) ? (u32)v2 + 1 : (u32)v2);
            u64 t6 = (u64)((s64)(u64)((u64)t5 << 32) >> 33);
            u64 m53;
            if ((s64)t6 <= (s64)(u64)a1) {
                u64 m23;
                if ((s64)(u64)((u64)v2 - 0x1) < (s64)(u64)a1) {
                    m23 = m11;
                } else {
                    u64 m20;
                    u64 l1 = m11;
                    u64 l2 = m12;
                    u64 l3 = (u64)((u64)v2 - 0x1);
                    for (;;) {
                        u64 v3 = self->mUnk00;
                        u64 v4 = self->mUnk08;
                        u64 t7 = (u64)(v4 + l3);
                        u64 v5 = (u64)(s32)self->mUnk18;
                        u64 t8 = (u64)(t7 - v5);
                        u64 t9 = (u64)((t7 < v5) ? t7 : t8);
                        u64 t10 = (u64)(t7 + (u64)a2);
                        u64 t11 = (u64)(v3 + (t9 << 4));
                        u64 t12 = (u64)(t10 - v5);
                        u64 t13 = (u64)((t10 < v5) ? t10 : t12);
                        u64 t14 = (u64)(v3 + (t13 << 4));
                        u64 v6 = At<u64>((void*)t11, 0x0);
                        u64 v7 = At<u64>((void*)t11, 0x8);
                        At<u64>((void*)t14, 0x0) = v6;
                        At<u64>((void*)t14, 0x8) = v7;
                        __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        u64 v8 = At<u64>((void*)t11, 0x8);
                        u32 m15;
                        u32 t20 = __atomic_sub_fetch((u32*)((u8*)v8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m15 = t20;
                        u64 m19;
                        u64 m17;
                        u64 m18;
                        if ((s32)m15 <= (s32)0x0u) {
                            u64 v9 = At<u64>((void*)t11, 0x8);
                            At<u64>(frame, 0x8) = l3;
                            u64 v10 = At<u64>((void*)v9, 0x0);
                            u64 v11 = At<u64>((void*)v10, 0x8);
                            Pair2 p1 = ((Pair2 (*)(u64))v11)(v9);
                            u64 r1 = p1.x;
                            u64 y1 = p1.y;
                            u64 v12 = At<u64>(frame, 0x8);
                            m19 = v12;
                            m17 = r1;
                            m18 = y1;
                        } else {
                            m19 = l3;
                            m17 = l1;
                            m18 = l2;
                        }
                        if ((s64)m19 > (s64)(u64)a1) {
                            u64 nl1 = m17;
                            u64 nl2 = m18;
                            u64 nl3 = (u64)((u64)m19 - 0x1);
                            l1 = nl1;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            m20 = m17;
                            break;
                        }
                    }
                    m23 = m20;
                }
                if (!((u64)a2 == 0)) {
                    u64 l4 = 0x0;
                    for (;;) {
                        u64 v13 = self->mUnk00;
                        u64 v14 = self->mUnk08;
                        u64 t23 = (u64)(l4 + (u64)a1);
                        u64 t24 = (u64)(t23 + v14);
                        u64 v15 = (u64)(s32)self->mUnk18;
                        u64 t25 = (u64)(t24 - v15);
                        u64 t26 = (u64)((t24 < v15) ? t24 : t25);
                        u64 t27 = (u64)(v13 + (t26 << 4));
                        u64 v16 = At<u64>(a3, 0x0);
                        At<u64>((void*)t27, 0x0) = v16;
                        u64 v17 = At<u64>(a3, 0x8);
                        At<u64>((void*)t27, 0x8) = v17;
                        __atomic_add_fetch((u32*)((u8*)v17 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        if ((u8*)((u64)l4 + 0x1) != (u8*)a2) {
                            l4 = (u64)((u64)l4 + 0x1);
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u64 v18 = self->mUnk10;
                u64 t32 = (u64)(v18 + (u64)a2);
                u64 v19 = (u64)(s32)self->mUnk18;
                u64 t33 = (u64)(t32 - v19);
                u64 t34 = (u64)((t32 < v19) ? t32 : t33);
                self->mUnk10 = t34;
                m53 = m23;
            } else {
                u64 t35 = (u64)((u64)a1 - 0x1ull);
                At<u64>(frame, 0x8) = t35;
                u64 m43;
                if ((s64)(u64)a1 < (s64)0x1ull) {
                    m43 = m11;
                } else {
                    u64 m40;
                    u64 l5 = m11;
                    u64 l6 = m12;
                    u64 l7 = 0x0;
                    for (;;) {
                        u64 v20 = self->mUnk00;
                        u64 v21 = self->mUnk08;
                        u64 t36 = (u64)(v21 + l7);
                        u64 v22 = (u64)(s32)self->mUnk18;
                        u64 t37 = (u64)(t36 - v22);
                        u64 t38 = (u64)((t36 < v22) ? t36 : t37);
                        u64 t39 = (u64)(t36 - (u64)a2);
                        u64 t40 = (u64)(v20 + (t38 << 4));
                        u64 t41 = (u64)(((s64)t39 < (s64)v22) ? 0x0ull : v22);
                        u64 t42 = (u64)(((s64)t39 < (s64)0x0ull) ? v22 : -t41);
                        u64 t43 = (u64)(t42 + t39);
                        u64 t44 = (u64)(v20 + (t43 << 4));
                        u64 v23 = At<u64>((void*)t40, 0x0);
                        u64 v24 = At<u64>((void*)t40, 0x8);
                        At<u64>((void*)t44, 0x0) = v23;
                        At<u64>((void*)t44, 0x8) = v24;
                        __atomic_add_fetch((u32*)((u8*)v24 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        u64 v25 = At<u64>((void*)t40, 0x8);
                        u32 m35;
                        u32 t50 = __atomic_sub_fetch((u32*)((u8*)v25 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m35 = t50;
                        u64 m39;
                        u64 m37;
                        u64 m38;
                        if ((s32)m35 <= (s32)0x0u) {
                            u64 v26 = At<u64>((void*)t40, 0x8);
                            At<u64>(frame, 0x0) = l7;
                            u64 v27 = At<u64>((void*)v26, 0x0);
                            u64 v28 = At<u64>((void*)v27, 0x8);
                            Pair2 p2 = ((Pair2 (*)(u64))v28)(v26);
                            u64 r2 = p2.x;
                            u64 y2 = p2.y;
                            u64 v29 = At<u64>(frame, 0x0);
                            m39 = v29;
                            m37 = r2;
                            m38 = y2;
                        } else {
                            m39 = l7;
                            m37 = l5;
                            m38 = l6;
                        }
                        if ((u8*)((u64)m39 + 0x1) != (u8*)a1) {
                            u64 nl5 = m37;
                            u64 nl6 = m38;
                            u64 nl7 = (u64)((u64)m39 + 0x1);
                            l5 = nl5;
                            l6 = nl6;
                            l7 = nl7;
                            continue;
                        } else {
                            m40 = m37;
                            break;
                        }
                    }
                    m43 = m40;
                }
                u64 v30 = At<u64>(frame, 0x8);
                if (!((u64)a2 == 0)) {
                    u64 l8 = 0x0;
                    for (;;) {
                        u64 v31 = self->mUnk00;
                        u64 v32 = self->mUnk08;
                        u64 t53 = (u64)(v30 + l8);
                        u64 t54 = (u64)(t53 + v32);
                        u64 v33 = (u64)(s32)self->mUnk18;
                        u64 t55 = (u64)(((s64)t54 < (s64)v33) ? 0x0ull : v33);
                        u64 t56 = (u64)(((s64)t54 < (s64)0x0ull) ? v33 : -t55);
                        u64 t57 = (u64)(t56 + t54);
                        u64 t58 = (u64)(v31 + (t57 << 4));
                        u64 v34 = At<u64>(a3, 0x0);
                        At<u64>((void*)t58, 0x0) = v34;
                        u64 v35 = At<u64>(a3, 0x8);
                        At<u64>((void*)t58, 0x8) = v35;
                        __atomic_add_fetch((u32*)((u8*)v35 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        if ((u8*)((u64)l8 + 0x1) != (u8*)a2) {
                            l8 = (u64)((u64)l8 + 0x1);
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u64 v36 = (u64)(s32)self->mUnk18;
                u64 t63 = (u64)(v36 - (u64)a2);
                u64 v37 = self->mUnk08;
                u64 t64 = (u64)(t63 + v37);
                u64 t65 = (u64)((t64 < v36) ? 0x0ull : v36);
                u64 t66 = (u64)(t64 - t65);
                self->mUnk08 = t66;
                m53 = m43;
            }
            m65 = m53;
        } else {
            if (!((u64)a2 == 0)) {
                u64 l9 = 0x0;
                for (;;) {
                    u64 v38 = self->mUnk10;
                    u64 t67 = (u64)(v38 + l9);
                    u64 v39 = (u64)(s32)self->mUnk18;
                    u64 v40 = self->mUnk00;
                    u64 t68 = (u64)(t67 - v39);
                    u64 t69 = (u64)((t67 < v39) ? t67 : t68);
                    u64 t70 = (u64)(v40 + (t69 << 4));
                    u64 v41 = At<u64>(a3, 0x0);
                    At<u64>((void*)t70, 0x0) = v41;
                    u64 v42 = At<u64>(a3, 0x8);
                    At<u64>((void*)t70, 0x8) = v42;
                    __atomic_add_fetch((u32*)((u8*)v42 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    if ((u8*)((u64)l9 + 0x1) != (u8*)a2) {
                        l9 = (u64)((u64)l9 + 0x1);
                        continue;
                    } else {
                        break;
                    }
                }
            }
            u64 v43 = self->mUnk10;
            u64 t75 = (u64)(v43 + (u64)a2);
            u64 v44 = (u64)(s32)self->mUnk18;
            u64 t76 = (u64)(t75 - v44);
            u64 t77 = (u64)((t75 < v44) ? t75 : t76);
            self->mUnk10 = t77;
            m65 = m11;
        }
        m79 = m65;
    } else {
        u64 v45 = (u64)(s32)self->mUnk18;
        u64 t78 = (u64)(v45 - (u64)a2);
        u64 v46 = self->mUnk08;
        u64 t79 = (u64)(t78 + v46);
        u64 t80 = (u64)((t79 < v45) ? 0x0ull : v45);
        u64 t81 = (u64)(t79 - t80);
        self->mUnk08 = t81;
        if (!((u64)a2 == 0)) {
            u64 l10 = 0x0;
            for (;;) {
                u64 v47 = self->mUnk00;
                u64 v48 = self->mUnk08;
                u64 t82 = (u64)(v48 + l10);
                u64 v49 = (u64)(s32)self->mUnk18;
                u64 t83 = (u64)(t82 - v49);
                u64 t84 = (u64)((t82 < v49) ? t82 : t83);
                u64 t85 = (u64)(v47 + (t84 << 4));
                u64 v50 = At<u64>(a3, 0x0);
                At<u64>((void*)t85, 0x0) = v50;
                u64 v51 = At<u64>(a3, 0x8);
                At<u64>((void*)t85, 0x8) = v51;
                __atomic_add_fetch((u32*)((u8*)v51 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                if ((u8*)((u64)l10 + 0x1) != (u8*)a2) {
                    l10 = (u64)((u64)l10 + 0x1);
                    continue;
                } else {
                    break;
                }
            }
        }
        m79 = m11;
    }
    u32 v52 = self->mUnk1C;
    u32 t90 = (u32)(v52 + (u32)a2);
    self->mUnk1C = t90;
    return m79;
}

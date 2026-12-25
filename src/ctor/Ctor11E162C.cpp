// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71008AC3F8(void*, u64) __asm__("Fn_71008AC3F8");

struct Obj11E162C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
};

u64 Fn_71011E162C(Obj11E162C* self, u64 a1, u64 a2, u8* a3) __asm__("Fn_71011E162C");

// 0x71011E162C
u64 Fn_71011E162C(Obj11E162C* self, u64 a1, u64 a2, u8* a3) {
    u64 v0 = (u64)(s32)self->mUnk18;
    u64 v1 = (u64)(s32)self->mUnk1C;
    u64 t0 = (u64)(v1 + (u64)a2);
    u64 m11;
    if (t0 < v0) {
        m11 = (u64)(u64)self;
    } else {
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
            u64 r0 = Fn_71008AC3F8(self, l0);
            m5 = r0;
        }
        m11 = m5;
    }
    if ((u64)a1 == 0) {
        u64 v2 = (u64)(s32)self->mUnk18;
        u64 t5 = (u64)(v2 - (u64)a2);
        u64 v3 = self->mUnk08;
        u64 t6 = (u64)(t5 + v3);
        u64 t7 = (u64)((t6 < v2) ? 0x0ull : v2);
        u64 t8 = (u64)(t6 - t7);
        self->mUnk08 = t8;
        if (!((u64)a2 == 0)) {
            u64 l1 = 0x0;
            for (;;) {
                u64 v4 = self->mUnk00;
                u64 v5 = self->mUnk08;
                u64 t9 = (u64)(v5 + l1);
                u64 v6 = (u64)(s32)self->mUnk18;
                u64 t10 = (u64)(v5 - v6);
                u64 t11 = (u64)(l1 + t10);
                u64 t12 = (u64)((t9 < v6) ? t9 : t11);
                u64 t13 = (u64)(v4 + (t12 << 5));
                At<u64>((void*)t13, 0x10) = 0x0;
                At<u64>((void*)t13, 0x18) = 0x0;
                At<u64>((void*)t13, 0x0) = 0x0;
                At<u64>((void*)t13, 0x8) = 0x0;
                u64 v7 = At<u64>(a3, 0x0);
                At<u64>((void*)t13, 0x0) = v7;
                u64 v8 = At<u64>(a3, 0x8);
                u64 v9 = At<u64>(a3, 0x10);
                At<u64>((void*)t13, 0x8) = v8;
                At<u64>((void*)t13, 0x10) = v9;
                u64 v10 = At<u64>(a3, 0x18);
                At<u64>((void*)t13, 0x18) = v10;
                if (!(v10 == 0)) {
                    At<u64>((void*)t13, 0x0) = t13;
                }
                if ((u64)a2 != (u64)((u64)l1 + 0x1)) {
                    l1 = (u64)((u64)l1 + 0x1);
                    continue;
                } else {
                    break;
                }
            }
        }
    } else {
        u64 v11 = (u64)(s32)self->mUnk1C;
        if (v11 != (u64)a1) {
            u32 t14 = (u32)(((s32)(u32)v11 < (s32)0x0u) ? (u32)v11 + 1 : (u32)v11);
            u64 t15 = (u64)((s64)(u64)((u64)t14 << 32) >> 33);
            if ((s64)t15 <= (s64)(u64)a1) {
                if (!((s64)(u64)((u64)v11 - 0x1) < (s64)(u64)a1)) {
                    u64 l2 = (u64)((u64)v11 - 0x1);
                    for (;;) {
                        u64 v12 = self->mUnk00;
                        u64 v13 = self->mUnk08;
                        u64 t16 = (u64)((u64)a2 + l2);
                        u64 v14 = (u64)(s32)self->mUnk18;
                        u64 t17 = (u64)(v13 + l2);
                        u64 t18 = (u64)(v13 - v14);
                        u64 t19 = (u64)(t16 + v13);
                        u64 t20 = (u64)(l2 + t18);
                        u64 t21 = (u64)(t16 + t18);
                        u64 t22 = (u64)(t17 + (u64)a2);
                        u64 t23 = (u64)((t17 < v14) ? t17 : t20);
                        u64 t24 = (u64)((t19 < v14) ? t22 : t21);
                        u64 t25 = (u64)(v12 + (t24 << 5));
                        u64 t26 = (u64)(v12 + (t23 << 5));
                        At<u64>((void*)t25, 0x10) = 0x0;
                        At<u64>((void*)t25, 0x18) = 0x0;
                        At<u64>((void*)t25, 0x0) = 0x0;
                        At<u64>((void*)t25, 0x8) = 0x0;
                        u64 v15 = At<u64>((void*)t26, 0x0);
                        u64 v16 = At<u64>((void*)t26, 0x8);
                        At<u64>((void*)t25, 0x0) = v15;
                        At<u64>((void*)t25, 0x8) = v16;
                        u64 v17 = At<u64>((void*)t26, 0x10);
                        u64 v18 = At<u64>((void*)t26, 0x18);
                        At<u64>((void*)t25, 0x10) = v17;
                        At<u64>((void*)t25, 0x18) = v18;
                        if (!(v18 == 0)) {
                            At<u64>((void*)t25, 0x0) = t25;
                        }
                        if ((s64)l2 > (s64)(u64)a1) {
                            l2 = (u64)((u64)l2 - 0x1);
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                if (!((u64)a2 == 0)) {
                    u64 l3 = a2;
                    u64 l4 = 0x0;
                    u64 l5 = a1;
                    for (;;) {
                        u64 v19 = self->mUnk00;
                        u64 v20 = self->mUnk08;
                        u64 t27 = (u64)(l4 + (u64)a1);
                        u64 v21 = (u64)(s32)self->mUnk18;
                        u64 t28 = (u64)(t27 + v20);
                        u64 t29 = (u64)(l5 + v20);
                        u64 t30 = (u64)(v20 - v21);
                        u64 t31 = (u64)(l5 + t30);
                        u64 t32 = (u64)((t29 < v21) ? t28 : t31);
                        u64 t33 = (u64)(v19 + (t32 << 5));
                        At<u64>((void*)t33, 0x10) = 0x0;
                        At<u64>((void*)t33, 0x18) = 0x0;
                        At<u64>((void*)t33, 0x0) = 0x0;
                        At<u64>((void*)t33, 0x8) = 0x0;
                        u64 v22 = At<u64>(a3, 0x0);
                        At<u64>((void*)t33, 0x0) = v22;
                        u64 v23 = At<u64>(a3, 0x8);
                        u64 v24 = At<u64>(a3, 0x10);
                        At<u64>((void*)t33, 0x8) = v23;
                        At<u64>((void*)t33, 0x10) = v24;
                        u64 v25 = At<u64>(a3, 0x18);
                        At<u64>((void*)t33, 0x18) = v25;
                        if (!(v25 == 0)) {
                            At<u64>((void*)t33, 0x0) = t33;
                        }
                        u64 t34 = (u64)(l3 - 0x1ull);
                        if (l3 != 0x1ull) {
                            u64 nl3 = t34;
                            u64 nl4 = (u64)((u64)l4 + 0x1);
                            u64 nl5 = (u64)((u64)l5 + 0x1);
                            l3 = nl3;
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u64 v26 = self->mUnk10;
                u64 t35 = (u64)(v26 + (u64)a2);
                u64 v27 = (u64)(s32)self->mUnk18;
                u64 t36 = (u64)(t35 - v27);
                u64 m39;
                if (t35 < v27) {
                    m39 = t35;
                } else {
                    m39 = t36;
                }
                self->mUnk10 = m39;
            } else {
                u64 t37 = (u64)((u64)a1 - 0x1ull);
                if (!((s64)(u64)a1 < (s64)0x1ull)) {
                    u64 t38 = (u64)(-(u64)a2);
                    u64 l6 = 0x0;
                    for (;;) {
                        u64 v28 = self->mUnk00;
                        u64 v29 = self->mUnk08;
                        u64 t39 = (u64)(t38 + l6);
                        u64 v30 = (u64)(s32)self->mUnk18;
                        u64 t40 = (u64)(v29 + l6);
                        u64 t41 = (u64)(v29 - v30);
                        u64 t42 = (u64)(t39 + v29);
                        u64 t43 = (u64)(l6 + t41);
                        u64 t44 = (u64)((t40 < v30) ? t40 : t43);
                        u64 t45 = (u64)(((s64)t42 < (s64)v30) ? 0x0ull : v30);
                        u64 t46 = (u64)(((s64)t42 < (s64)0x0ull) ? v30 : -t45);
                        u64 t47 = (u64)(t46 + v29);
                        u64 t48 = (u64)(t39 + t47);
                        u64 t49 = (u64)(v28 + (t48 << 5));
                        u64 t50 = (u64)(v28 + (t44 << 5));
                        At<u64>((void*)t49, 0x10) = 0x0;
                        At<u64>((void*)t49, 0x18) = 0x0;
                        At<u64>((void*)t49, 0x0) = 0x0;
                        At<u64>((void*)t49, 0x8) = 0x0;
                        u64 v31 = At<u64>((void*)t50, 0x0);
                        u64 v32 = At<u64>((void*)t50, 0x8);
                        At<u64>((void*)t49, 0x0) = v31;
                        At<u64>((void*)t49, 0x8) = v32;
                        u64 v33 = At<u64>((void*)t50, 0x10);
                        u64 v34 = At<u64>((void*)t50, 0x18);
                        At<u64>((void*)t49, 0x10) = v33;
                        At<u64>((void*)t49, 0x18) = v34;
                        if (!(v34 == 0)) {
                            At<u64>((void*)t49, 0x0) = t49;
                        }
                        if ((u64)a1 != (u64)((u64)l6 + 0x1)) {
                            l6 = (u64)((u64)l6 + 0x1);
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                if (!((u64)a2 == 0)) {
                    u64 l7 = t37;
                    u64 l8 = a2;
                    for (;;) {
                        u64 v35 = self->mUnk00;
                        u64 v36 = self->mUnk08;
                        u64 t51 = (u64)(l7 + v36);
                        u64 v37 = (u64)(s32)self->mUnk18;
                        u64 t52 = (u64)(((s64)t51 < (s64)v37) ? 0x0ull : v37);
                        u64 t53 = (u64)(((s64)t51 < (s64)0x0ull) ? v37 : -t52);
                        u64 t54 = (u64)(t51 + t53);
                        u64 t55 = (u64)(v35 + (t54 << 5));
                        At<u64>((void*)t55, 0x10) = 0x0;
                        At<u64>((void*)t55, 0x18) = 0x0;
                        At<u64>((void*)t55, 0x0) = 0x0;
                        At<u64>((void*)t55, 0x8) = 0x0;
                        u64 v38 = At<u64>(a3, 0x0);
                        At<u64>((void*)t55, 0x0) = v38;
                        u64 v39 = At<u64>(a3, 0x8);
                        u64 v40 = At<u64>(a3, 0x10);
                        At<u64>((void*)t55, 0x8) = v39;
                        At<u64>((void*)t55, 0x10) = v40;
                        u64 v41 = At<u64>(a3, 0x18);
                        At<u64>((void*)t55, 0x18) = v41;
                        if (!(v41 == 0)) {
                            At<u64>((void*)t55, 0x0) = t55;
                        }
                        u64 t56 = (u64)(l8 - 0x1ull);
                        if (l8 != 0x1ull) {
                            u64 nl7 = (u64)((u64)l7 + 0x1);
                            u64 nl8 = t56;
                            l7 = nl7;
                            l8 = nl8;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u64 v42 = (u64)(s32)self->mUnk18;
                u64 t57 = (u64)(v42 - (u64)a2);
                u64 v43 = self->mUnk08;
                u64 t58 = (u64)(t57 + v43);
                u64 t59 = (u64)((t58 < v42) ? 0x0ull : v42);
                u64 t60 = (u64)(t58 - t59);
                self->mUnk08 = t60;
            }
        } else {
            if (!((u64)a2 == 0)) {
                u64 l9 = 0x0;
                for (;;) {
                    u64 v44 = self->mUnk10;
                    u64 t61 = (u64)(v44 + l9);
                    u64 v45 = (u64)(s32)self->mUnk18;
                    u64 v46 = self->mUnk00;
                    u64 t62 = (u64)(v44 - v45);
                    u64 t63 = (u64)(l9 + t62);
                    u64 t64 = (u64)((t61 < v45) ? t61 : t63);
                    u64 t65 = (u64)(v46 + (t64 << 5));
                    At<u64>((void*)t65, 0x10) = 0x0;
                    At<u64>((void*)t65, 0x18) = 0x0;
                    At<u64>((void*)t65, 0x0) = 0x0;
                    At<u64>((void*)t65, 0x8) = 0x0;
                    u64 v47 = At<u64>(a3, 0x0);
                    At<u64>((void*)t65, 0x0) = v47;
                    u64 v48 = At<u64>(a3, 0x8);
                    u64 v49 = At<u64>(a3, 0x10);
                    At<u64>((void*)t65, 0x8) = v48;
                    At<u64>((void*)t65, 0x10) = v49;
                    u64 v50 = At<u64>(a3, 0x18);
                    At<u64>((void*)t65, 0x18) = v50;
                    if (!(v50 == 0)) {
                        At<u64>((void*)t65, 0x0) = t65;
                    }
                    if ((u64)a2 != (u64)((u64)l9 + 0x1)) {
                        l9 = (u64)((u64)l9 + 0x1);
                        continue;
                    } else {
                        break;
                    }
                }
            }
            u64 v51 = self->mUnk10;
            u64 t66 = (u64)(v51 + (u64)a2);
            u64 v52 = (u64)(s32)self->mUnk18;
            u64 t67 = (u64)(t66 - v52);
            u64 t68 = (u64)((t66 < v52) ? t66 : t67);
            self->mUnk10 = t68;
        }
    }
    u32 v53 = self->mUnk1C;
    u32 t69 = (u32)(v53 + (u32)a2);
    self->mUnk1C = t69;
    return m11;
}

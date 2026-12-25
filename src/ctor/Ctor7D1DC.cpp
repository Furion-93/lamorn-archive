// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats2f {
    f32 f0, f1;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Floats2f Fn_RingU32ReserveD(void*, u64) __asm__("_Z15RingU32ReserveDP7RingU32m");

struct Obj7D1DC {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
};

Floats2f Fn_710007D1DC(Obj7D1DC* self, u64 a1, u64 a2, u64 a3, f32 f0, f32 f1) __asm__("Fn_710007D1DC");

// 0x710007D1DC
Floats2f Fn_710007D1DC(Obj7D1DC* self, u64 a1, u64 a2, u64 a3, f32 f0, f32 f1) {
    alignas(16) u8 frame[0x30];
    u64 v0 = (u64)(s32)self->mUnk18;
    u64 v1 = (u64)(s32)self->mUnk1C;
    u64 t0 = (u64)(v1 + (u64)a2);
    u64 m28;
    u64 m31;
    u64 m32;
    f32 m20;
    f32 m21;
    if (t0 >= v0) {
        u64 t1 = (u64)((t0 > 0x4ull) ? t0 : 0x4ull);
        u64 m9;
        u64 m12;
        u64 m13;
        f32 m1;
        f32 m2;
        if (t1 <= v0) {
            m9 = a1;
            m12 = a2;
            m13 = a3;
            m1 = f0;
            m2 = f1;
        } else {
            u32 t2 = (u32)((u32)v0 << 1);
            At<u64>(frame, 0x28) = a1;
            At<u64>(frame, 0x0) = a2;
            At<u64>(frame, 0x8) = a3;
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
            Floats2f r0 = Fn_RingU32ReserveD(self, l0);
            u64 v2 = At<u64>(frame, 0x0);
            u64 v3 = At<u64>(frame, 0x8);
            u64 v4 = At<u64>(frame, 0x28);
            m9 = v4;
            m12 = v2;
            m13 = v3;
            m1 = r0.f0;
            m2 = r0.f1;
        }
        m28 = m9;
        m31 = m12;
        m32 = m13;
        m20 = m1;
        m21 = m2;
    } else {
        m28 = a1;
        m31 = a2;
        m32 = a3;
        m20 = f0;
        m21 = f1;
    }
    if (m28 == 0) {
        u64 v5 = (u64)(s32)self->mUnk18;
        u64 t5 = (u64)(v5 - m31);
        u64 v6 = self->mUnk08;
        u64 t6 = (u64)(t5 + v6);
        u64 t7 = (u64)((t6 < v5) ? 0x0ull : v5);
        u64 t8 = (u64)(t6 - t7);
        self->mUnk08 = t8;
        if (!(m31 == 0)) {
            u64 l1 = 0x0;
            for (;;) {
                u64 v7 = self->mUnk00;
                u64 v8 = self->mUnk08;
                u64 t9 = (u64)(l1 + v8);
                u64 v9 = (u64)(s32)self->mUnk18;
                u64 t10 = (u64)((t9 < v9) ? 0x0ull : v9);
                u64 t11 = (u64)(v8 - t10);
                u32 v10 = At<u32>((void*)m32, 0x0);
                u64 t12 = (u64)(l1 + t11);
                u64 t13 = (u64)((u8*)v7) + (t12 << 2);
                At<u32>((void*)t13, 0x0) = v10;
                if (m31 != (u64)(u64)((u8*)l1 + 0x1)) {
                    l1 = (u64)(u64)(u8*)l1 + 0x1;
                    continue;
                } else {
                    break;
                }
            }
        }
    } else {
        u64 v11 = (u64)(s32)self->mUnk1C;
        if (v11 != m28) {
            u32 t14 = (u32)(((s32)(u32)v11 < (s32)0x0u) ? (u32)v11 + 1 : (u32)v11);
            u64 t15 = (u64)((s64)(u64)((u64)t14 << 32) >> 33);
            if ((s64)t15 <= (s64)m28) {
                if (!((s64)(u64)(u64)((u8*)v11 - 0x1) < (s64)m28)) {
                    u64 l2 = (u64)(u64)(u8*)v11 - 0x1;
                    for (;;) {
                        u64 v12 = self->mUnk00;
                        u64 v13 = self->mUnk08;
                        u64 v14 = (u64)(s32)self->mUnk18;
                        u64 t16 = (u64)(m31 + l2);
                        u64 t17 = (u64)(l2 + v13);
                        u64 t18 = (u64)((t17 < v14) ? 0x0ull : v14);
                        u64 t19 = (u64)(t17 - t18);
                        u64 t20 = (u64)(t16 + v13);
                        u64 t21 = (u64)((u8*)v12) + (t19 << 2);
                        u32 v15 = At<u32>((void*)t21, 0x0);
                        u64 t22 = (u64)((t20 < v14) ? 0x0ull : v14);
                        u64 t23 = (u64)(v13 - t22);
                        u64 t24 = (u64)(t16 + t23);
                        u64 t25 = (u64)((u8*)v12) + (t24 << 2);
                        At<u32>((void*)t25, 0x0) = v15;
                        if ((s64)l2 > (s64)m28) {
                            l2 = (u64)(u64)(u8*)l2 - 0x1;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                if (!(m31 == 0)) {
                    u64 l3 = m28;
                    u64 l4 = m31;
                    for (;;) {
                        u64 v16 = self->mUnk00;
                        u64 v17 = self->mUnk08;
                        u64 v18 = (u64)(s32)self->mUnk18;
                        u64 t26 = (u64)(l3 + v17);
                        u32 v19 = At<u32>((void*)m32, 0x0);
                        u64 t27 = (u64)((t26 < v18) ? 0x0ull : v18);
                        u64 t28 = (u64)(l4 - 0x1ull);
                        u64 t29 = (u64)(v17 - t27);
                        u64 t30 = (u64)(l3 + t29);
                        u64 t31 = (u64)((u8*)v16) + (t30 << 2);
                        At<u32>((void*)t31, 0x0) = v19;
                        if (l4 != 0x1ull) {
                            u64 nl3 = (u64)(u64)(u8*)l3 + 0x1;
                            u64 nl4 = t28;
                            l3 = nl3;
                            l4 = nl4;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u64 v20 = self->mUnk10;
                u64 t32 = (u64)(v20 + m31);
                u64 v21 = (u64)(s32)self->mUnk18;
                u64 t33 = (u64)((t32 < v21) ? 0x0ull : v21);
                u64 t34 = (u64)(t32 - t33);
                self->mUnk10 = t34;
            } else {
                u64 t35 = (u64)(m28 - 0x1ull);
                if (!((s64)m28 < (s64)0x1ull)) {
                    u64 t36 = (u64)(-m31);
                    u64 l5 = 0x0;
                    for (;;) {
                        u64 v22 = self->mUnk00;
                        u64 v23 = self->mUnk08;
                        u64 v24 = (u64)(s32)self->mUnk18;
                        u64 t37 = (u64)(t36 + l5);
                        u64 t38 = (u64)(l5 + v23);
                        u64 t39 = (u64)(t37 + v23);
                        u64 t40 = (u64)((t38 < v24) ? 0x0ull : v24);
                        u64 t41 = (u64)(t38 - t40);
                        u64 t42 = (u64)(((s64)t39 < (s64)v24) ? 0x0ull : v24);
                        u64 t43 = (u64)(((s64)t39 < (s64)0x0ull) ? v24 : -t42);
                        u64 t44 = (u64)((u8*)v22) + (t41 << 2);
                        u32 v25 = At<u32>((void*)t44, 0x0);
                        u64 t45 = (u64)(t43 + v23);
                        u64 t46 = (u64)(t37 + t45);
                        u64 t47 = (u64)((u8*)v22) + (t46 << 2);
                        At<u32>((void*)t47, 0x0) = v25;
                        if (m28 != (u64)(u64)((u8*)l5 + 0x1)) {
                            l5 = (u64)(u64)(u8*)l5 + 0x1;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                if (!(m31 == 0)) {
                    u64 l6 = m31;
                    u64 l7 = t35;
                    for (;;) {
                        u64 v26 = self->mUnk00;
                        u64 v27 = self->mUnk08;
                        u64 v28 = (u64)(s32)self->mUnk18;
                        u64 t48 = (u64)(l7 + v27);
                        u32 v29 = At<u32>((void*)m32, 0x0);
                        u64 t49 = (u64)(((s64)t48 < (s64)v28) ? 0x0ull : v28);
                        u64 t50 = (u64)(((s64)t48 < (s64)0x0ull) ? v28 : -t49);
                        u64 t51 = (u64)(l6 - 0x1ull);
                        u64 t52 = (u64)(t48 + t50);
                        u64 t53 = (u64)((u8*)v26) + (t52 << 2);
                        At<u32>((void*)t53, 0x0) = v29;
                        if (l6 != 0x1ull) {
                            u64 nl6 = t51;
                            u64 nl7 = (u64)(u64)(u8*)l7 + 0x1;
                            l6 = nl6;
                            l7 = nl7;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u64 v30 = (u64)(s32)self->mUnk18;
                u64 t54 = (u64)(v30 - m31);
                u64 v31 = self->mUnk08;
                u64 t55 = (u64)(t54 + v31);
                u64 t56 = (u64)((t55 < v30) ? 0x0ull : v30);
                u64 t57 = (u64)(t55 - t56);
                self->mUnk08 = t57;
            }
        } else {
            if (!(m31 == 0)) {
                u64 l8 = 0x0;
                for (;;) {
                    u64 v32 = self->mUnk10;
                    u64 t58 = (u64)(l8 + v32);
                    u64 v33 = (u64)(s32)self->mUnk18;
                    u64 v34 = self->mUnk00;
                    u64 t59 = (u64)((t58 < v33) ? 0x0ull : v33);
                    u64 t60 = (u64)(v32 - t59);
                    u32 v35 = At<u32>((void*)m32, 0x0);
                    u64 t61 = (u64)(l8 + t60);
                    u64 t62 = (u64)((u8*)v34) + (t61 << 2);
                    At<u32>((void*)t62, 0x0) = v35;
                    if (m31 != (u64)(u64)((u8*)l8 + 0x1)) {
                        l8 = (u64)(u64)(u8*)l8 + 0x1;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            u64 v36 = self->mUnk10;
            u64 t63 = (u64)(v36 + m31);
            u64 v37 = (u64)(s32)self->mUnk18;
            u64 t64 = (u64)((t63 < v37) ? 0x0ull : v37);
            u64 t65 = (u64)(t63 - t64);
            self->mUnk10 = t65;
        }
    }
    u32 v38 = self->mUnk1C;
    u32 t66 = (u32)(v38 + (u32)m31);
    self->mUnk1C = t66;
    return {m20, m21};
}

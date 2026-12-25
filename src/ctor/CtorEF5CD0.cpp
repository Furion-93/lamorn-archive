// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));

struct ObjEF5CD0 {
    u8 mData[1];
};

u32 GetEF5CD0(ObjEF5CD0* self, f32 f0, f32 f1);

// 0x7100EF5CD0
u32 GetEF5CD0(ObjEF5CD0* self, f32 f0, f32 f1) {
    if ((u32)(u64)(u64)self != 0x8CA6E9AFu) {
        if ((s32)(u32)(u64)(u64)self > (s32)0x2926CF4u) {
            if ((u32)(u64)(u64)self == 0x6AD1B4F2u) {
                f32 t0 = __builtin_fabsf(f0);
                f32 t1 = __builtin_fabsf(f1);
                f32 t2 = __builtin_fabsf(f0 - f1);
                f32 t3 = (t1 < t0) ? t0 : t1;
                f32 v0 = At<f32>(G_71013BEEAC, 0);
                f32 t4 = t3 * v0;
                f32 t5 = __builtin_fmaxf(t4, v0);
                u32 t6 = (u32)((!(t2 < t5)) ? 1 : 0);
                return t6;
            } else {
                if ((u32)(u64)(u64)self != 0x2926CF5u) {
                    return 0x0;
                } else {
                    if (f0 < f1) {
                        f32 t7 = __builtin_fabsf(f0);
                        f32 t8 = __builtin_fabsf(f1);
                        f32 t9 = __builtin_fabsf(f0 - f1);
                        f32 t10 = (t8 < t7) ? t7 : t8;
                        f32 v1 = At<f32>(G_71013BEEAC, 0);
                        f32 t11 = t10 * v1;
                        f32 t12 = __builtin_fmaxf(t11, v1);
                        u32 t13 = (u32)((!(t9 < t12)) ? 1 : 0);
                        return t13;
                    } else {
                        return 0x0;
                    }
                }
            }
        } else {
            if ((u32)(u64)(u64)self != 0xEC9C0DD9u) {
                if ((u32)(u64)(u64)self != 0x95BDD8EEu) {
                    if ((u32)(u64)(u64)self != 0xA78BBA6Cu) {
                        return 0x0;
                    } else {
                        if (!(f0 >= f1)) {
                            f32 t14 = __builtin_fabsf(f0);
                            f32 t15 = __builtin_fabsf(f1);
                            f32 t16 = __builtin_fabsf(f0 - f1);
                            f32 t17 = (t15 < t14) ? t14 : t15;
                            f32 v2 = At<f32>(G_71013BEEAC, 0);
                            f32 t18 = t17 * v2;
                            f32 t19 = __builtin_fmaxf(t18, v2);
                            u32 t20 = (u32)((t16 < t19) ? 1 : 0);
                            return t20;
                        } else {
                            return 0x1;
                        }
                    }
                } else {
                    if (!(f0 <= f1)) {
                        f32 t21 = __builtin_fabsf(f0);
                        f32 t22 = __builtin_fabsf(f1);
                        f32 t23 = __builtin_fabsf(f0 - f1);
                        f32 t24 = (t22 < t21) ? t21 : t22;
                        f32 v3 = At<f32>(G_71013BEEAC, 0);
                        f32 t25 = t24 * v3;
                        f32 t26 = __builtin_fmaxf(t25, v3);
                        u32 t27 = (u32)((t23 < t26) ? 1 : 0);
                        return t27;
                    } else {
                        return 0x1;
                    }
                }
            } else {
                if (!(f0 > f1)) {
                    return 0x0;
                } else {
                    f32 t28 = __builtin_fabsf(f0);
                    f32 t29 = __builtin_fabsf(f1);
                    f32 t30 = __builtin_fabsf(f0 - f1);
                    f32 t31 = (t29 < t28) ? t28 : t29;
                    f32 v4 = At<f32>(G_71013BEEAC, 0);
                    f32 t32 = t31 * v4;
                    f32 t33 = __builtin_fmaxf(t32, v4);
                    u32 t34 = (u32)((!(t30 < t33)) ? 1 : 0);
                    return t34;
                }
            }
        }
    } else {
        f32 t35 = __builtin_fabsf(f0);
        f32 t36 = __builtin_fabsf(f1);
        f32 t37 = __builtin_fabsf(f0 - f1);
        f32 t38 = (t36 < t35) ? t35 : t36;
        f32 v5 = At<f32>(G_71013BEEAC, 0);
        f32 t39 = t38 * v5;
        f32 t40 = __builtin_fmaxf(t39, v5);
        u32 t41 = (u32)((t37 < t40) ? 1 : 0);
        return t41;
    }
}

// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kEpsilon[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));

struct ObjEF5CD0;

u32 GetEF5CD0(ObjEF5CD0* self, f32 f0, f32 f1);

// 0x7100EF5CD0
u32 GetEF5CD0(ObjEF5CD0* self, f32 f0, f32 f1) {
    if ((u32)(u64)self != 0x8CA6E9AFu) {
        if ((s32)(u32)(u64)self > (s32)0x2926CF4u) {
            if ((u32)(u64)self == 0x6AD1B4F2u) {
                f32 t0 = __builtin_fabsf(f0);
                f32 t1 = __builtin_fabsf(f1);
                f32 t2 = __builtin_fabsf(f0 - f1);
                f32 t3 = (t1 < t0) ? t0 : t1;
                f32 v0 = At<f32>(kEpsilon, 0);
                u32 t6 = (u32)((!(t2 < __builtin_fmaxf(t3 * v0, v0))) ? 1 : 0);
                return t6;
            }
            if ((u32)(u64)self != 0x2926CF5u) {
                return 0;
            }
            if (f0 < f1) {
                f32 t7 = __builtin_fabsf(f0);
                f32 t8 = __builtin_fabsf(f1);
                f32 t9 = __builtin_fabsf(f0 - f1);
                f32 t10 = (t8 < t7) ? t7 : t8;
                f32 v1 = At<f32>(kEpsilon, 0);
                u32 t13 = (u32)((!(t9 < __builtin_fmaxf(t10 * v1, v1))) ? 1 : 0);
                return t13;
            }
            return 0;
        }
        if ((u32)(u64)self != 0xEC9C0DD9u) {
            if ((u32)(u64)self != 0x95BDD8EEu) {
                if ((u32)(u64)self != 0xA78BBA6Cu) {
                    return 0;
                }
                if (!(f0 >= f1)) {
                    f32 t14 = __builtin_fabsf(f0);
                    f32 t15 = __builtin_fabsf(f1);
                    f32 t16 = __builtin_fabsf(f0 - f1);
                    f32 t17 = (t15 < t14) ? t14 : t15;
                    f32 v2 = At<f32>(kEpsilon, 0);
                    return t16 < __builtin_fmaxf(t17 * v2, v2);
                }
                return 1;
            }
            if (!(f0 <= f1)) {
                f32 t21 = __builtin_fabsf(f0);
                f32 t22 = __builtin_fabsf(f1);
                f32 t23 = __builtin_fabsf(f0 - f1);
                f32 t24 = (t22 < t21) ? t21 : t22;
                f32 v3 = At<f32>(kEpsilon, 0);
                return t23 < __builtin_fmaxf(t24 * v3, v3);
            }
            return 1;
        }
        if (!(f0 > f1)) {
            return 0;
        }
        f32 t28 = __builtin_fabsf(f0);
        f32 t29 = __builtin_fabsf(f1);
        f32 t30 = __builtin_fabsf(f0 - f1);
        f32 t31 = (t29 < t28) ? t28 : t29;
        f32 v4 = At<f32>(kEpsilon, 0);
        u32 t34 = (u32)((!(t30 < __builtin_fmaxf(t31 * v4, v4))) ? 1 : 0);
        return t34;
    }
    f32 t35 = __builtin_fabsf(f0);
    f32 t36 = __builtin_fabsf(f1);
    f32 t37 = __builtin_fabsf(f0 - f1);
    f32 t38 = (t36 < t35) ? t35 : t36;
    f32 v5 = At<f32>(kEpsilon, 0);
    return t37 < __builtin_fmaxf(t38 * v5, v5);
}

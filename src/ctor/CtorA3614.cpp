// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"


struct ObjA3614 {
    u8 mData[1];
};

u32 GetA3614(ObjA3614* self, u64 a1);

// 0x71000A3614
u32 GetA3614(ObjA3614* self, u64 a1) {
    u32 m0;
    if ((u32)(u64)(u64)self == 0) {
        m0 = 0x1;  // cold
    } else {
        u32 t0 = (u32)(0xFFFFu - (u32)(u64)(u64)self);
        u32 t1 = (u32)(t0 >> 27);
        u32 t2 = (u32)(t1 & 0x10u);
        u32 t3 = (u32)((u32)(u64)(u64)self >> (t2 & 31));
        u32 t4 = (u32)(t3 & 0xFFFFu);
        u32 t5 = (u32)(0xFFu - (u32)(u16)t3);
        u32 t6 = (u32)(t5 >> 28);
        u32 t7 = (u32)(t6 & 0x8u);
        u32 t8 = (u32)(t4 >> (t7 & 31));
        u32 t9 = (u32)(t8 & 0xFFu);
        u32 t10 = (u32)(0xFu - (u32)(u8)t8);
        u32 t11 = (u32)(t10 >> 29);
        u32 t12 = (u32)(t11 & 0x4u);
        u32 t13 = (u32)(t9 >> (t12 & 31));
        u32 t14 = (u32)(t7 | t12);
        u32 t15 = (u32)(t13 & 0xFu);
        u32 t16 = (u32)(0x3u - t15);
        u32 t17 = (u32)(t16 >> 30);
        u32 t18 = (u32)(t17 & 0x2u);
        u32 t19 = (u32)(t13 >> (t18 & 31));
        u32 t20 = (u32)(t14 | t18);
        u32 t21 = (u32)((t2 & ~(u32)0x1) | ((t19 >> 1) & 0x1));
        u32 t22 = (u32)(t21 | t20);
        u32 t23 = (u32)(t22 + 0x1u);
        m0 = t23;
    }
    u32 m1;
    if ((u32)a1 == 0) {
        m1 = 0x1;  // cold
    } else {
        u32 t24 = (u32)(0xFFFFu - (u32)a1);
        u32 t25 = (u32)(t24 >> 27);
        u32 t26 = (u32)(t25 & 0x10u);
        u32 t27 = (u32)((u32)a1 >> (t26 & 31));
        u32 t28 = (u32)(t27 & 0xFFFFu);
        u32 t29 = (u32)(0xFFu - (u32)(u16)t27);
        u32 t30 = (u32)(t29 >> 28);
        u32 t31 = (u32)(t30 & 0x8u);
        u32 t32 = (u32)(t28 >> (t31 & 31));
        u32 t33 = (u32)(t32 & 0xFFu);
        u32 t34 = (u32)(0xFu - (u32)(u8)t32);
        u32 t35 = (u32)(t34 >> 29);
        u32 t36 = (u32)(t35 & 0x4u);
        u32 t37 = (u32)(t33 >> (t36 & 31));
        u32 t38 = (u32)(t31 | t36);
        u32 t39 = (u32)(t37 & 0xFu);
        u32 t40 = (u32)(0x3u - t39);
        u32 t41 = (u32)(t40 >> 30);
        u32 t42 = (u32)(t41 & 0x2u);
        u32 t43 = (u32)(t37 >> (t42 & 31));
        u32 t44 = (u32)(t38 | t42);
        u32 t45 = (u32)((t26 & ~(u32)0x1) | ((t43 >> 1) & 0x1));
        u32 t46 = (u32)(t45 | t44);
        u32 t47 = (u32)(t46 + 0x1u);
        m1 = t47;
    }
    u32 t48 = (u32)(m1 & 0xFFu);
    u32 t49 = (u32)(m0 & 0xFFu);
    u32 t50 = (u32)((t48 > (u32)(u8)m0) ? t48 : t49);
    return t50;
}

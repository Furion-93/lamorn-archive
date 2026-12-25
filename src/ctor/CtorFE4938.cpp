// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

u64 Fn_710066B31C(u64) __asm__("Fn_710066B31C");

struct ObjFE4938 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u32 mUnk08;  // 0x08
};

u32 Fn_7100FE4938(ObjFE4938* self, u64 a1, u32 a2) __asm__("Fn_7100FE4938");

// 0x7100FE4938
u32 Fn_7100FE4938(ObjFE4938* self, u64 a1, u32 a2) {
    u32 t0 = (u32)((u32)a2 - 0x1u);
    if ((u32)a2 == 0x1u) {
        return 0x0;
    } else {
        u32 m21;
        if ((u32)a2 != 0) {
            u32 v0 = self->mUnk00;
            u32 m14;
            if (v0 > 0x7u) {
                m14 = 0xFFFFFFFF;
            } else {
                u32 m7;
                switch (v0) {
                case 0:
                case 6:
                    {
                        u32 v1 = self->mUnk08;
                        u32 t1 = (u32)((u32)a2 == 0 ? 0 : v1 / (u32)a2);
                        u32 t2 = (u32)(v1 - t1 * (u32)a2);
                        m7 = t2;
                    }
                    break;
                case 3:
                    {
                        u32 v2 = self->mUnk08;
                        u32 t3 = (u32)((u32)a2 << 1);
                        u32 t4 = (u32)(t3 == 0 ? 0 : v2 / t3);
                        u32 t5 = (u32)(v2 - t4 * t3);
                        u32 m0;
                        if ((s32)t5 < (s32)(u32)a2) {
                            m0 = t5;
                        } else {
                            u32 t6 = (u32)(0x1u | (t0 << 1));
                            u32 t7 = (u32)(t6 - t5);
                            m0 = t7;
                        }
                        m7 = m0;
                    }
                    break;
                case 1:
                    {
                        u32 v3 = self->mUnk08;
                        u32 t8 = (u32)((u32)a2 == 0 ? 0 : v3 / (u32)a2);
                        u32 t9 = (u32)(-v3);
                        u32 t10 = (u32)(t9 + t8 * (u32)a2);
                        u32 t11 = (u32)(t0 + t10);
                        m7 = t11;
                    }
                    break;
                case 2:
                    {
                        u32 v4 = self->mUnk08;
                        u32 t12 = (u32)(t0 << 1);
                        u32 t13 = (u32)(t12 == 0 ? 0 : v4 / t12);
                        u32 t14 = (u32)(v4 - t13 * t12);
                        u32 t15 = (u32)(t12 - t14);
                        u32 t16 = (u32)(((s32)t14 < (s32)(u32)a2) ? t14 : t15);
                        m7 = t16;
                    }
                    break;
                case 4:
                    {
                        u32 v5 = self->mUnk08;
                        u32 t17 = (u32)(t0 << 1);
                        u32 t18 = (u32)(t17 == 0 ? 0 : v5 / t17);
                        u32 t19 = (u32)(v5 - t18 * t17);
                        u32 t20 = (u32)(t17 - t19);
                        u32 t21 = (u32)(((s32)t19 < (s32)(u32)a2) ? t19 : t20);
                        u32 t22 = (u32)(t0 - t21);
                        m7 = t22;
                    }
                    break;
                case 5:
                    {
                        u32 v6 = self->mUnk08;
                        u32 t23 = (u32)((u32)a2 << 1);
                        u32 t24 = (u32)(t23 == 0 ? 0 : v6 / t23);
                        u32 t25 = (u32)(v6 - t24 * t23);
                        u32 t26 = (u32)(0x1u | (t0 << 1));
                        u32 t27 = (u32)(t26 - t25);
                        u32 t28 = (u32)(((s32)t25 < (s32)(u32)a2) ? t25 : t27);
                        u32 t29 = (u32)(t0 - t28);
                        m7 = t29;
                    }
                    break;
                case 7:
                    {
                        u64 r0 = Fn_710066B31C(a1);
                        u32 t30 = (u32)((u32)a2 == 0 ? 0 : ((s32)(u32)r0 == (u32)1 << 31 && (s32)(u32)a2 == -1) ? (s32)(u32)r0 : (s32)(u32)r0 / (s32)(u32)a2);
                        u32 t31 = (u32)((u32)r0 - t30 * (u32)a2);
                        m7 = t31;
                    }
                    break;
                }
                m14 = m7;
            }
            m21 = m14;
        } else {
            self->mUnk08 = 0x0;
            m21 = 0xFFFFFFFF;
        }
        return m21;
    }
}

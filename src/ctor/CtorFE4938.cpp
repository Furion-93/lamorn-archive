// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

u64 NextRandom(u64) __asm__("Fn_710066B31C");

struct ObjFE4938 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u32 mUnk08;  // 0x08
};

u32 Fn_7100FE4938(ObjFE4938* self, u64 a1, u32 a2) __asm__("Fn_7100FE4938");

// 0x7100FE4938
u32 Fn_7100FE4938(ObjFE4938* self, u64 a1, u32 a2) {
    u32 t0 = (u32)a2 - 1;
    if ((u32)a2 == 1) {
        return 0;
    } else {
        u32 m21;
        if ((u32)a2 != 0) {
            u32 v0 = self->mUnk00;
            u32 m14;
            if (v0 > 7) {
                m14 = 0xFFFFFFFF;
            } else {
                u32 m7;
                switch (v0) {
                case 0:
                case 6:
                    {
                        u32 v1 = self->mUnk08;
                        m7 = v1 - ((u32)a2 == 0 ? 0 : v1 / (u32)a2) * (u32)a2;
                    }
                    break;
                case 3:
                    {
                        u32 v2 = self->mUnk08;
                        u32 t3 = (u32)a2 << 1;
                        u32 t5 = v2 - (t3 == 0 ? 0 : v2 / t3) * t3;
                        u32 m0;
                        if ((s32)t5 < (s32)(u32)a2) {
                            m0 = t5;
                        } else {
                            m0 = (1 | (t0 << 1)) - t5;
                        }
                        m7 = m0;
                    }
                    break;
                case 1:
                    {
                        u32 v3 = self->mUnk08;
                        m7 = t0 + (-v3 + ((u32)a2 == 0 ? 0 : v3 / (u32)a2) * (u32)a2);
                    }
                    break;
                case 2:
                    {
                        u32 v4 = self->mUnk08;
                        u32 t12 = t0 << 1;
                        u32 t14 = v4 - (t12 == 0 ? 0 : v4 / t12) * t12;
                        u32 t16 = (u32)(((s32)t14 < (s32)(u32)a2) ? t14 : (t12 - t14));
                        m7 = t16;
                    }
                    break;
                case 4:
                    {
                        u32 v5 = self->mUnk08;
                        u32 t17 = t0 << 1;
                        u32 t19 = v5 - (t17 == 0 ? 0 : v5 / t17) * t17;
                        u32 t21 = (u32)(((s32)t19 < (s32)(u32)a2) ? t19 : (t17 - t19));
                        m7 = t0 - t21;
                    }
                    break;
                case 5:
                    {
                        u32 v6 = self->mUnk08;
                        u32 t23 = (u32)a2 << 1;
                        u32 t25 = v6 - (t23 == 0 ? 0 : v6 / t23) * t23;
                        u32 t28 = (u32)(((s32)t25 < (s32)(u32)a2) ? t25 : ((1 | (t0 << 1)) - t25));
                        m7 = t0 - t28;
                    }
                    break;
                case 7:
                    {
                        u64 r0 = NextRandom(a1);
                        u32 t30 = (u32)((u32)a2 == 0 ? 0 : ((s32)(u32)r0 == (u32)1 << 31 && (s32)(u32)a2 == -1) ? (s32)(u32)r0 : (s32)(u32)r0 / (s32)(u32)a2);
                        m7 = (u32)r0 - t30 * (u32)a2;
                    }
                    break;
                }
                m14 = m7;
            }
            m21 = m14;
        } else {
            self->mUnk08 = 0;
            m21 = 0xFFFFFFFF;
        }
        return m21;
    }
}

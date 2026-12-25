// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

extern u8 G_71013D1A5C[] __asm__("g_71013D1A5C");
u64 Fn_7100F020B0(u64) __asm__("Fn_7100F020B0");
u64 Fn_7100FE9410(void*, u64, u64) __asm__("Fn_7100FE9410");
u64 Fn_71010307DC(void*, u64, u64, u64) __asm__("Fn_71010307DC");
u64 Fn_CEntityComponent_SendState(void*, u64, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");

struct ObjFE9328 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
};

u64 GetFE9328(ObjFE9328* self, u64 a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3);

// 0x7100FE9328
u64 GetFE9328(ObjFE9328* self, u64 a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3) {
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    u64 m8;
    f32 m0;
    f32 m1;
    f32 m2;
    f32 m3;
    if (t0 != 0xD8u) {
        m8 = (u64)(u64)self;
        m0 = f0;
        m1 = f1;
        m2 = f2;
        m3 = f3;
        goto tail0;
    } else {
        u64 r0 = Fn_7100F020B0(a2);
        u32 t1 = (u32)((u32)r0 - 0x1u);
        if (t1 > 0x9u) {
            m8 = r0;
            m0 = 0.0f;
            m1 = 0.0f;
            m2 = 0.0f;
            m3 = 0.0f;
            goto tail0;
        } else {
            switch (t1) {
            case 7:
            case 8:
            case 9:
                {
                    u32 v1 = self->mUnk18;
                    return Fn_71010307DC((u8*)self + 0x80, a1, (u64)v1, a2);
                }
            case 1:
            case 6:
                {
                    m8 = r0;
                    m0 = 0.0f;
                    m1 = 0.0f;
                    m2 = 0.0f;
                    m3 = 0.0f;
                    goto tail0;
                }
            case 0:
                {
                    return Fn_CEntityComponent_SendState(self, 0xB5796DA3, a1);
                }
            case 2:
                {
                    return Fn_CEntityComponent_SendState(self, 0xD26AB9EE, a1);
                }
            case 3:
                {
                    return Fn_CEntityComponent_SendState(self, 0x3E5629EC, a1);
                }
            case 4:
                {
                    return Fn_CEntityComponent_SendState(self, 0xBC0DE790, a1);
                }
            case 5:
                {
                    return Fn_7100FE9410(self, a1, a2);
                }
            }
        }
    }
    tail0:;
    {
        return m8;
    }
}

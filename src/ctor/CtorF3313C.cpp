// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

u64 Fn_71004C1420(u64) __asm__("Fn_71004C1420");
f32 Fn_710056B8E8(u64, void*) __asm__("Fn_710056B8E8");
f32 Fn_710065A43C(u64, void*) __asm__("Fn_710065A43C");
u64 Fn_710076D780(u64) __asm__("Fn_710076D780");
u64 Fn_7100A1B804(u64) __asm__("Fn_7100A1B804");
u64 Fn_7100FDB054(u64) __asm__("Fn_7100FDB054");
u64 Fn_7100FDB17C(u64, void*) __asm__("Fn_7100FDB17C");
u64 Fn_CEntityComponent_SendState(void*, u64, void*) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
u64 Fn_CastEntity56B8F8(u64) __asm__("_Z16CastEntity56B8F8P10EntityBase");
u64 Fn_CastEntity678DB8(u64) __asm__("_Z16CastEntity678DB8P10EntityBase");
u64 Fn_FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");

struct ObjF3313C {
    u8 mPad0[0x80];
    u32 mUnk80;  // 0x80
    u32 mUnk84;  // 0x84
    u32 mUnk88;  // 0x88
    u32 mUnk8C;  // 0x8C
};

u64 Fn_7100F3313C(ObjF3313C* self, u8* a1) __asm__("Fn_7100F3313C");

// 0x7100F3313C
u64 Fn_7100F3313C(ObjF3313C* self, u8* a1) {
    u32 v0 = self->mUnk8C;
    if ((u32)(v0 + 0x1u) == 0) {
        return (u64)(u64)self;
    } else {
        u32 v1 = self->mUnk80;
        u32 v2 = self->mUnk84;
        u64 m7;
        void* m8;
        if (v0 == 0x2u) {
            u32 v3 = self->mUnk88;
            u64 r0 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v3);
            u64 r1 = Fn_7100A1B804(r0);
            u64 m0;
            if (r1 == 0) {
                m0 = r1;
            } else {
                u64 r2 = Fn_710076D780(r1);
                self->mUnk80 = (u32)r2;
                u64 r3 = Fn_71004C1420(r1);
                m0 = r3;
            }
            m7 = m0;
            m8 = a1;
        } else {
            u64 m5;
            void* m6;
            if (v0 == 0x1u) {
                u32 v4 = self->mUnk88;
                u64 r4 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v4);
                u64 r5 = Fn_CastEntity678DB8(r4);
                u64 m1;
                if (r5 == 0) {
                    m1 = r5;
                } else {
                    u64 r6 = Fn_7100FDB054(r5);
                    self->mUnk80 = (u32)r6;
                    u64 r7 = Fn_7100FDB17C(r5, a1);
                    m1 = r7;
                }
                m5 = m1;
                m6 = a1;
            } else {
                u64 m3;
                void* m4;
                if (v0 != 0) {
                    m3 = 0x0;
                    m4 = a1;
                } else {
                    u32 v5 = self->mUnk88;
                    u64 r8 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v5);
                    u64 r9 = Fn_CastEntity56B8F8(r8);
                    u64 m2;
                    if (r9 == 0) {
                        m2 = r9;
                    } else {
                        f32 r10 = Fn_710065A43C(r9, a1);
                        u32 t0 = (u32)(r10 != r10 ? 0 : r10 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : r10 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)r10);
                        self->mUnk80 = t0;
                        f32 r11 = Fn_710056B8E8(r9, a1);
                        u32 t1 = (u32)(r11 != r11 ? 0 : r11 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : r11 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)r11);
                        m2 = (u64)t1;
                    }
                    m3 = m2;
                    m4 = a1;
                }
                m5 = m3;
                m6 = m4;
            }
            m7 = m5;
            m8 = m6;
        }
        u32 v6 = self->mUnk80;
        self->mUnk84 = (u32)m7;
        if (v1 != v6) {
            return Fn_CEntityComponent_SendState(self, 0x67C518E, m8);
        } else {
            if (v2 != (u32)m7) {
                return Fn_CEntityComponent_SendState(self, 0x67C518E, m8);
            } else {
                return m7;
            }
        }
    }
}

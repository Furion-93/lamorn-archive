// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_CEntityComponent_SendState(void*, u64, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");

struct Obj6A228 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x38];
    u64 mUnk88;  // 0x88
    u8 mPad90[0xB8];
    u32 mUnk148;  // 0x148
    u8 mPad14C[0x38];
    u8 mUnk184;  // 0x184
    u8 mUnk185;  // 0x185
    u8 mPad186[0x2];
    u8 mUnk188;  // 0x188
};

void Init6A228(Obj6A228* self, u64 a1);

// 0x710006A228
void Init6A228(Obj6A228* self, u64 a1) {
    u32 v0 = (u32)self->mUnk185;
    if (v0 == 0) {
        return;
    } else {
        self->mUnk185 = 0x0;
        Fn_CEntityComponent_SendState(self, 0xB67A74A2, a1);
        u32 v1 = (u32)self->mUnk1C;
        u32 v2 = (u32)self->mUnk185;
        u32 m4;
        if (v2 != 0) {
            u32 v3 = self->mUnk148;
            u32 t0 = (u32)((v3 != 0x0u) ? 1 : 0);
            m4 = t0;
        } else {
            u32 v4 = (u32)self->mUnk188;
            u32 m3;
            if (v4 != 0) {
                u32 v5 = self->mUnk148;
                u32 t1 = (u32)((v5 != 0x0u) ? 1 : 0);
                m3 = t1;
            } else {
                u32 v6 = (u32)self->mUnk184;
                u32 m2;
                if (v6 == 0) {
                    u64 v7 = self->mUnk30;  // warm 10
                    u32 v8 = (u32)At<u8>((void*)v7, 0x70);  // warm 10
                    u32 m1;  // warm 10
                    if (v8 != 0) {  // warm 10
                        u32 v9 = (u32)At<u8>((void*)v7, 0x71);  // cold
                        u32 m0;  // cold
                        if (v9 == 0) {  // cold
                            m0 = v9;
                        } else {  // cold
                            u32 v10 = self->mUnk148;
                            u32 t2 = (u32)((v10 != 0x0u) ? 1 : 0);
                            m0 = t2;
                        }
                        m1 = m0;  // cold
                    } else {  // warm 10
                        m1 = 0x0;
                    }
                    m2 = m1;  // warm 10
                } else {
                    u32 v11 = self->mUnk148;
                    u32 t3 = (u32)((v11 != 0x0u) ? 1 : 0);
                    m2 = t3;
                }
                m3 = m2;
            }
            m4 = m3;
        }
        u64 v12 = self->mUnk48;
        u32 t4 = (u32)(v1 & 0xF8u);
        if (v12 == 0) {
            u64 v13 = self->mUnk88;  // cold
            if (v13 == 0) {  // cold
                return;
            } else {  // cold
                u64 v14 = At<u64>((void*)v13, 0x0);
                u32 t5 = (u32)((t4 != 0xD8u) ? 0x0u : m4);
                u64 v15 = At<u64>((void*)v14, 0x10);
                ((u64 (*)(u64, void*, u64, u64))v15)(v13, (u8*)self + 0x80, (u64)t5, v15);
                return;
            }
        } else {
            u64 v16 = At<u64>((void*)v12, 0x0);
            u32 t6 = (u32)((t4 != 0xD8u) ? 0x0u : m4);
            u64 v17 = At<u64>((void*)v16, 0x10);
            ((u64 (*)(u64, void*, u64, u64))v17)(v12, (u8*)self + 0x40, (u64)t6, v17);
            return;
        }
    }
}

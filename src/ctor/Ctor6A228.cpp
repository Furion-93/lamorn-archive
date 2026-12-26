// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void CEntityComponent_SendState(void*, u64, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");

struct Obj6A228 {
    u8 mPad00[0x1C];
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
    if (self->mUnk185 == 0) {
        return;
    } else {
        self->mUnk185 = 0;
        CEntityComponent_SendState(self, 0xB67A74A2, a1);
        u32 v1 = self->mUnk1C;
        u32 v2 = self->mUnk185;
        u32 m4;
        if (v2 != 0) {
            m4 = self->mUnk148 != 0;
        } else {
            u32 v4 = self->mUnk188;
            u32 m3;
            if (v4 != 0) {
                m3 = self->mUnk148 != 0;
            } else {
                u32 v6 = self->mUnk184;
                u32 m2;
                if (v6 == 0) {
                    u64 v7 = self->mUnk30;  // warm 10
                    u32 v8 = At<u8>(v7, 0x70);  // warm 10
                    u32 m1;  // warm 10
                    if (v8 != 0) {  // warm 10
                        u32 v9 = At<u8>(v7, 0x71);  // cold
                        u32 m0;  // cold
                        if (v9 == 0) {  // cold
                            m0 = v9;
                        } else {  // cold
                            m0 = self->mUnk148 != 0;
                        }
                        m1 = m0;  // cold
                    } else {  // warm 10
                        m1 = 0;
                    }
                    m2 = m1;  // warm 10
                } else {
                    m2 = self->mUnk148 != 0;
                }
                m3 = m2;
            }
            m4 = m3;
        }
        u64 v12 = self->mUnk48;
        u32 t4 = v1 & 0xF8u;
        if (v12 == 0) {
            u64 v13 = self->mUnk88;  // cold
            if (v13 == 0) {  // cold
                return;
            } else {  // cold
                u64 v14 = At<u64>(v13, 0);
                u32 t5 = (t4 != 0xD8u) ? 0 : m4;
                u64 v15 = At<u64>(v14, 0x10);
                ((u64 (*)(u64, void*, u64, u64))v15)(v13, (u8*)self + 0x80, (u64)t5, v15);
                return;
            }
        } else {
            u64 v16 = At<u64>(v12, 0);
            u32 t6 = (t4 != 0xD8u) ? 0 : m4;
            u64 v17 = At<u64>(v16, 0x10);
            ((u64 (*)(u64, void*, u64, u64))v17)(v12, (u8*)self + 0x40, (u64)t6, v17);
            return;
        }
    }
}

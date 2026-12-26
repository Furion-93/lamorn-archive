// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats2f {
    f32 f0, f1;
};

extern u8 G_7101AC0CE0[] __asm__("g_7101AC0CE0");
void Fn_7100A423E4(void*, u64) __asm__("Fn_7100A423E4");
void Fn_7100B31CFC(void*, u64, u64) __asm__("Fn_7100B31CFC");
Floats2f CEntityComponent_SendState(void*, u64, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
f32 RandomRangeF(u64, f32, f32) __asm__("_Z12RandomRangeFPjff");

struct ObjA422D0 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x248];
    f32 mUnk280;  // 0x280
    u8 mPad284[0x10];
    u32 mUnk294;  // 0x294
    u8 mPad298[0x2];
    u8 mUnk29A;  // 0x29A
    u8 mPad29B[0x4];
    u8 mUnk29F;  // 0x29F
};

Floats2f Fn_7100A422D0(ObjA422D0* self, u64 a1, f32 f0) __asm__("Fn_7100A422D0");

// 0x7100A422D0
Floats2f Fn_7100A422D0(ObjA422D0* self, u64 a1, f32 f0) {
    f32 v0 = self->mUnk280;
    f32 t0 = v0 - f0;
    self->mUnk280 = t0;
    if (t0 <= 0.0f) {
        u32 v1 = self->mUnk294;
        u32 v2 = self->mUnk29A;
        if (v1 != 1) {
            goto tail1;
        } else {
            if (v2 != 0) {
                goto tail0;
            } else {
                goto tail1;
            }
        }
        tail1:;
        {
            void* m20;
            if (v2 != 0) {
                u32 v3 = self->mUnk29F;
                self->mUnk29A = 0;
                if (v3 == 0) {
                    u64 v5 = At<u64>(self->mUnk20, 0x90);
                    u64 v6 = self->mUnk30;
                    f32 r0 = RandomRangeF(v5, At<f32>(v6, 0xB4), At<f32>(v6, 0xB8));
                    self->mUnk280 = r0;
                } else {
                    Fn_7100B31CFC(self, a1, 0);
                }
                m20 = G_7101AC0CE0 + 0x4;
            } else {
                self->mUnk29A = 1;
                u32 v9 = self->mUnk29F;
                f32 m6;
                if (v9 == 0) {
                    u64 v11 = At<u64>(self->mUnk20, 0x90);
                    u64 v12 = self->mUnk30;
                    f32 r2 = RandomRangeF(v11, At<f32>(v12, 0xAC), At<f32>(v12, 0xB0));
                    m6 = r2;
                } else {
                    u64 v15 = self->mUnk30;
                    u64 v16 = self->mUnk20;
                    f32 v17 = At<f32>(v15, 0x108);
                    f32 v18 = At<f32>(v15, 0x104);
                    f32 r3 = RandomRangeF(At<u64>(v16, 0x90), 0.0f, v17);
                    m6 = v18 + r3;
                }
                self->mUnk280 = m6;
                Fn_7100A423E4(self, a1);
                m20 = G_7101AC0CE0;
            }
            return CEntityComponent_SendState(self, (u64)At<u32>(m20, 0), a1);
        }
    } else {
        goto tail0;
    }
    tail0:;
    {
        return Floats2f{t0, v0};
    }
}

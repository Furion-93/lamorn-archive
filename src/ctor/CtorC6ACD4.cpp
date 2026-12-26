// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 NextRandom(u64) __asm__("Fn_710066B31C");
u64 Fn_710081ECC4(void*, void*) __asm__("Fn_710081ECC4");
u64 Fn_7100B0605C(void*, void*) __asm__("Fn_7100B0605C");
u64 Fn_7100B06110(void*, void*) __asm__("Fn_7100B06110");
u64 CastEntity575D28(u64) __asm__("_Z16CastEntity575D28P10EntityBase");
u64 FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");

struct ObjC6ACD4 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x24];
    u8 mUnk34;  // 0x34
    u8 mPad35[0x3];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x10];
    u32 mUnk4C;  // 0x4C
    f32 mUnk50;  // 0x50
    f32 mUnk54;  // 0x54
    f32 mUnk58;  // 0x58
};

void InitC6ACD4(ObjC6ACD4* self, u8* a1);

// 0x7100C6ACD4
void InitC6ACD4(ObjC6ACD4* self, u8* a1) {
    self->mUnk34 = 0;
    u32 v0 = self->mUnk38;
    u64 r0 = FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v0);
    u64 r1 = CastEntity575D28(r0);
    u32 v1 = At<u32>(r1, 0xC4);
    u8* v2 = (u8*)self->mUnk08;
    if (!((u32)(v1 + 1) == 0)) {
        f32 v3 = At<f32>(v2, 0x54);
        self->mUnk50 = v3;
        f32 v4 = At<f32>(v2, 0x58);
        f32 t0 = v3 + v4;
        self->mUnk54 = v4;
        f32 t1 = t0 * 0.5f;
        self->mUnk58 = t1;
    }
    u32 v5 = At<u32>(v2, 0x60);
    if (v5 > 3) {
    } else {
        switch (v5) {
        case 3:
            {
                u64 r2 = Fn_710081ECC4(self, a1);
                if (r2 == 0) {
                    self->mUnk4C = 1;
                } else {
                    u8* v6 = At<u8*>(r2, 0x38);
                    f32 v7 = At<f32>(v6, 0x3C);
                    f32 v8 = At<f32>(v6, 0x40);
                    f32 v9 = At<f32>(v6, 0x44);
                    u64 r3 = Fn_7100B06110(self, a1);
                    u8* v10 = At<u8*>(r3, 0x38);
                    f32 v11 = At<f32>(v10, 0xC);
                    f32 v12 = At<f32>(v10, 0x10);
                    f32 v13 = At<f32>(v10, 0x1C);
                    f32 v14 = At<f32>(v10, 0x20);
                    f32 v15 = At<f32>(v10, 0x2C);
                    f32 v16 = At<f32>(v10, 0);
                    f32 t2 = v7 - v11;
                    f32 t3 = v8 - v13;
                    f32 t4 = v9 - v15;
                    f32 t5 = v12 * t3;
                    f32 t6 = __builtin_elementwise_fma(v16, t2, t5);
                    f32 t7 = __builtin_elementwise_fma(v14, t4, t6);
                    if (!(t7 > 0.0f)) {
                        self->mUnk4C = 0;
                    } else {
                        self->mUnk4C = 1;
                    }
                }
            }
            break;
        case 1:
            {
                self->mUnk4C = 1;
            }
            break;
        case 2:
            {
                u8* r4 = (u8*)Fn_7100B0605C(self, a1);
                u64 v17 = At<u64>(r4, 0x90);
                u64 r5 = NextRandom(v17);
                u32 t8 = (u32)r5 & 0x80000001u;
                if (t8 != 1) {
                    self->mUnk4C = 1;
                } else {
                    self->mUnk4C = 0;
                }
            }
            break;
        case 0:
            {
                self->mUnk4C = 0;
            }
            break;
        }
    }

}

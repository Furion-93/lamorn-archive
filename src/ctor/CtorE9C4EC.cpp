// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013BEE60[] __asm__("g_71013BEE60") __attribute__((aligned(8)));
extern u8 kDegToRadCF[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 G_71013BEF3C[] __asm__("g_71013BEF3C") __attribute__((aligned(4)));
u32 IsInputHeld(u64, void*, u64, u32) __asm__("Fn_71000592D0");
f32 Fn_71000F0E7C(u64, void*, u64, u32) __asm__("Fn_71000F0E7C");
void Fn_7100E8DF54() __asm__("Fn_7100E8DF54");
u32 CanNormalizeVec(void*) __asm__("_Z15CanNormalizeVecPK9AudioVec3");

struct ObjE9C4EC {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
};

void InitE9C4EC(ObjE9C4EC* self, u64 a1, u64 a2, u8* a3);

// 0x7100E9C4EC
void InitE9C4EC(ObjE9C4EC* self, u64 a1, u64 a2, u8* a3) {
    alignas(4) u8 loc4[0xC];
    Fn_7100E8DF54();
    self->mUnk18 = 0;
    self->mUnk28 = 0;
    self->mUnk20 = 0;
    u64 v0 = (u64)(s32)At<u32>(a3, 0x1E0);
    u64 t0 = (u64)a1 + (u64)(s64)(s32)(u32)v0 * (u64)(s64)(s32)0x168u;
    u64 t2 = (t0 + (0x6F0ull << 12)) + 0x310ull;
    u32 r1 = IsInputHeld(t2, ((u8*)self->mUnk10) + 0x58, a2, 0);
    u32 r2 = IsInputHeld(t2, ((u8*)self->mUnk10) + 0x6C, a2, 0);
    u8* v3 = (u8*)self->mUnk10;
    u64 t3 = (u64)(((u32)(r2 & 1) != 0) ? 0x84ull : 0x80ull);
    f32 v4 = At<f32>(v3 + (u64)t3, 0x0);
    f32 r3 = Fn_71000F0E7C(t2, v3 + 0x8, a2, 0);
    u64 t6 = (u64)(((u32)(r1 & 1) != 0) ? 4 : 8);
    u64 t7 = (u64)((u8*)self + 0x18) + t6;
    At<f32>(t7, 0) = v4 * r3;
    f32 r4 = Fn_71000F0E7C(t2, ((u8*)self->mUnk10) + 0x1C, a2, 0);
    [[gnu::nodebug]] f32 t8 = v4 * r4;
    u64 v6 = self->mUnk10;
    f32 v7 = At<f32>(kDegToRadCF, 0);
    At<f32>(self, 0x18) = t8;
    f32 t9 = At<f32>(v6, 0x88) * v7;
    f32 r5 = Fn_71000F0E7C(t2, (u8*)v6 + 0x30, a2, 0);
    u64 v9 = self->mUnk10;
    At<f32>(self, 0x24) = t9 * r5;
    f32 t11 = At<f32>(v9, 0x8C) * v7;
    f32 r6 = Fn_71000F0E7C(t2, (u8*)v9 + 0x44, a2, 0);
    [[gnu::nodebug]] f32 t12 = t11 * r6;
    At<f32>(self, 0x28) = t12;
    u64 v11 = At<u64>(a3, 0x38);
    f32 v12 = At<f32>(v11, 0x8);
    f32 v13 = At<f32>(v11, 0x18);
    At<f32>(loc4, 0) = v12;
    At<f32>(loc4, 0x4) = v13;
    At<f32>(loc4, 0x8) = At<f32>(v11, 0x28);
    u32 r7 = CanNormalizeVec(loc4);
    if (((r7 >> 0) & 1) == 0) {
        self->mUnk28 = 0;
    } else {
        f32 t13 = __builtin_elementwise_fma(At<f32>(loc4, 0), 0.0f, At<f32>(loc4, 0x4));
        f32 v18 = At<f32>(self, 0x28);
        f32 t14 = __builtin_elementwise_fma(At<f32>(loc4, 0x8), 0.0f, t13);
        if (!(t14 > At<f32>(G_71013BEE60, 0))) {
            if (!(!(t14 < At<f32>(G_71013BEF3C, 0)))) {  // cold
                if (v18 < 0.0f) {  // cold
                    self->mUnk28 = 0;  // cold
                }
            }
        } else {
            if (!(v18 > 0.0f)) {
                if (!(!(t14 < At<f32>(G_71013BEF3C, 0)))) {  // cold
                    if (v18 < 0.0f) {  // cold
                        self->mUnk28 = 0;  // cold
                    }
                }
            } else {
                self->mUnk28 = 0;
            }
        }
    }
}

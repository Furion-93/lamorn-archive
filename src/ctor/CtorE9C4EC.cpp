// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEE60[] __asm__("g_71013BEE60") __attribute__((aligned(8)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 G_71013BEF3C[] __asm__("g_71013BEF3C") __attribute__((aligned(4)));
u32 Fn_71000592D0(u64, void*, u64, u32) __asm__("Fn_71000592D0");
f32 Fn_71000F0E7C(u64, void*, u64, u32) __asm__("Fn_71000F0E7C");
void Fn_7100E8DF54() __asm__("Fn_7100E8DF54");
u32 Fn_CanNormalizeVec(void*) __asm__("_Z15CanNormalizeVecPK9AudioVec3");

struct ObjE9C4EC {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
};

void InitE9C4EC(ObjE9C4EC* self, u64 a1, u64 a2, u8* a3);

// 0x7100E9C4EC
void InitE9C4EC(ObjE9C4EC* self, u64 a1, u64 a2, u8* a3) {
    alignas(4) u8 loc4[0xC];
    Fn_7100E8DF54();
    At<u64>(self, 0x18) = 0x0;
    At<u32>(self, 0x28) = 0x0;
    At<u64>(self, 0x20) = 0x0;
    u64 v0 = (u64)(s32)At<u32>(a3, 0x1E0);
    u64 t0 = (u64)((u64)a1 + (u64)(s64)(s32)(u32)v0 * (u64)(s64)(s32)0x168u);
    u64 t1 = (u64)(t0 + (0x6F0ull << 12));
    u64 t2 = (u64)(t1 + 0x310ull);
    u64 v1 = self->mUnk10;
    u32 r1 = Fn_71000592D0(t2, (u8*)v1 + 0x58, a2, 0x0);
    u64 v2 = self->mUnk10;
    u32 r2 = Fn_71000592D0(t2, (u8*)v2 + 0x6C, a2, 0x0);
    u64 v3 = self->mUnk10;
    u64 t3 = (u64)(((u32)(r2 & 0x1u) != 0) ? 0x84ull : 0x80ull);
    f32 v4 = At<f32>((u8*)v3 + (u64)t3, 0x0);
    f32 r3 = Fn_71000F0E7C(t2, (u8*)v3 + 0x8, a2, 0x0);
    f32 t5 = v4 * r3;
    u64 t6 = (u64)(((u32)(r1 & 0x1u) != 0) ? 0x4ull : 0x8ull);
    u64 t7 = (u64)((u8*)self + 0x18) + t6;
    At<f32>((void*)t7, 0x0) = t5;
    u64 v5 = self->mUnk10;
    f32 r4 = Fn_71000F0E7C(t2, (u8*)v5 + 0x1C, a2, 0x0);
    [[gnu::nodebug]] f32 t8 = v4 * r4;
    u64 v6 = self->mUnk10;
    f32 v7 = At<f32>(G_71013BEF24, 0);
    At<f32>(self, 0x18) = t8;
    f32 v8 = At<f32>((void*)v6, 0x88);
    f32 t9 = v8 * v7;
    f32 r5 = Fn_71000F0E7C(t2, (u8*)v6 + 0x30, a2, 0x0);
    f32 t10 = t9 * r5;
    u64 v9 = self->mUnk10;
    At<f32>(self, 0x24) = t10;
    f32 v10 = At<f32>((void*)v9, 0x8C);
    f32 t11 = v10 * v7;
    f32 r6 = Fn_71000F0E7C(t2, (u8*)v9 + 0x44, a2, 0x0);
    [[gnu::nodebug]] f32 t12 = t11 * r6;
    At<f32>(self, 0x28) = t12;
    u64 v11 = At<u64>(a3, 0x38);
    f32 v12 = At<f32>((void*)v11, 0x8);
    f32 v13 = At<f32>((void*)v11, 0x18);
    At<f32>(loc4, 0x0) = v12;
    At<f32>(loc4, 0x4) = v13;
    f32 v14 = At<f32>((void*)v11, 0x28);
    At<f32>(loc4, 0x8) = v14;
    u32 r7 = Fn_CanNormalizeVec((loc4 + 0x0));
    if (((r7 >> 0) & 1) == 0) {
        At<u32>(self, 0x28) = 0x0;
    } else {
        f32 v15 = At<f32>(loc4, 0x0);
        f32 v16 = At<f32>(loc4, 0x4);
        f32 t13 = __builtin_elementwise_fma(v15, 0.0f, v16);
        f32 v17 = At<f32>(loc4, 0x8);
        f32 v18 = At<f32>(self, 0x28);
        f32 t14 = __builtin_elementwise_fma(v17, 0.0f, t13);
        f32 v19 = At<f32>(G_71013BEE60, 0);
        if (!(t14 > v19)) {
            f32 v20 = At<f32>(G_71013BEF3C, 0);  // cold
            if (!(!(t14 < v20))) {  // cold
                if (v18 < 0.0f) {  // cold
                    At<u32>(self, 0x28) = 0x0;  // cold
                }
            }
        } else {
            if (!(v18 > 0.0f)) {
                f32 v21 = At<f32>(G_71013BEF3C, 0);  // cold
                if (!(!(t14 < v21))) {  // cold
                    if (v18 < 0.0f) {  // cold
                        At<u32>(self, 0x28) = 0x0;  // cold
                    }
                }
            } else {
                At<u32>(self, 0x28) = 0x0;
            }
        }
    }
}

// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE9B0 __asm__("g_71013BE9B0");
extern const f32 G_71013BEB2C __asm__("g_71013BEB2C");
extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
u64 Fn_710093FB6C(void*, u64) __asm__("Fn_710093FB6C");
u64 Fn_71009A8C08(void*, u64, void*, u32) __asm__("Fn_71009A8C08");
u64 Fn_7100A622F8(void*, u64, void*) __asm__("Fn_7100A622F8");
u64 Fn_71012760B4(void*, u64, u32, u64, u64, u64, u64, u64) __asm__("Fn_71012760B4");

struct Obj127383C {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xA60];
    u32 mUnkA98;  // 0xA98
    u8 mPadA9C[0xC];
    u32 mUnkAA8;  // 0xAA8
    u8 mPadAAC[0x5C];
    u32 mUnkB08;  // 0xB08
    u8 mPadB0C[0x4];
    u64 mUnkB10;  // 0xB10
    u8 mPadB18[0x574];
    u32 mUnk108C;  // 0x108C
};

u64 Fn_710127383C(Obj127383C* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) __asm__("Fn_710127383C");

// 0x710127383C
u64 Fn_710127383C(Obj127383C* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) {
    alignas(8) u8 loc8[0x28];
    u64 v0 = At<u64>(a2, 0x0);
    if (v0 == 0) {
        return (u64)(u64)self;
    } else {
        u32 v1 = At<u32>((void*)v0, 0x8);
        if (v1 != 0x5AA162C2u) {
            return (u64)(u64)self;
        } else {
            u32 v2 = At<u32>((void*)v0, 0xC);
            u32 v3 = self->mUnkAA8;
            if (v2 != v3) {
                u64 v4 = self->mUnk30;
                return Fn_7100A622F8(self, a1, (u8*)v4 + 0xC0);
            } else {
                u64 r1 = Fn_71012760B4(self, a1, (u64)v2, a3, a4, a5, a6, a7);
                if ((u32)((u32)r1 + 0x1u) == 0) {
                    u64 v5 = self->mUnk30;
                    self->mUnk108C = 0x0;
                    u64 v6 = (u64)(s32)self->mUnkB08;
                    if (!((u32)v6 == 0)) {
                        u64 v7 = self->mUnkB10;
                        u64 t0 = (u64)(v7 + (u64)(s64)(s32)(u32)v6 * (u64)(s64)(s32)0xCu);
                        u64 l0 = v7;
                        for (;;) {
                            At<u32>((void*)l0, 0x0) = 0xFFFFFFFF;
                            At<u64>((void*)l0, 0x4) = 0x4234000000000000;
                            if ((u8*)((u64)l0 + 0xC) != (u8*)t0) {
                                l0 = (u64)((u64)l0 + 0xC);
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    u64 r2 = Fn_710093FB6C(self, a1);
                    u32 v8 = self->mUnkAA8;
                    u64 m10;
                    if (v8 == 0) {
                        m10 = r2;
                    } else {
                        u64 v9 = self->mUnk30;
                        u32 v10 = At<u32>((void*)v5, 0xC0);
                        u32 v11 = self->mUnkA98;
                        u32 v12 = At<u32>((void*)v9, 0xD4);
                        f32 v13 = At<f32>((void*)v9, 0x3F0);
                        u32 v14 = At<u32>((void*)v9, 0x18);
                        u32 t1 = (u32)((v10 == v12) ? v8 : v11);
                        u64 v15 = At<u64>((void*)v9, 0x20);
                        f32 v16 = G_71013BEF24;
                        u32 t2 = (u32)(((s32)v14 < (s32)t1) ? v14 : t1);
                        u32 t3 = (u32)(t2 - 0x1u);
                        f32 t4 = v13 * v16;
                        u64 t5 = (u64)(v15 + (u64)(s64)(s32)t3 * (u64)(s64)(s32)0x14u);
                        u32 v17 = At<u32>((void*)t5, 0x10);
                        u64 v18 = At<u64>((void*)t5, 0x0);
                        u64 v19 = At<u64>((void*)t5, 0x8);
                        At<u64>(loc8, 0x18) = 0x0;
                        At<u32>(loc8, 0x20) = t1;
                        At<f32>(loc8, 0x14) = t4;
                        At<u64>(loc8, 0x0) = v18;
                        At<u64>(loc8, 0x8) = v19;
                        At<u32>(loc8, 0x10) = v17;
                        if (!((s32)t1 < (s32)0x1u)) {
                            f32 t6 = (f32)(s32)t1;
                            f32 t7 = 360.0f / t6;
                            f32 t8 = t7 * v16;
                            f32 v20 = G_71013BEB2C;
                            f32 t9 = t8 + v20;
                            f32 t10 = t8 * 0.5f;
                            f32 v21 = G_71013BE9B0;
                            f32 t11 = (t9 >= 0.0f) ? v21 : t10;
                            At<f32>(loc8, 0x18) = t8;
                            At<f32>(loc8, 0x1C) = t11;
                        }
                        u64 r3 = Fn_71009A8C08(self, a1, (loc8 + 0x0), 0x0);
                        m10 = r3;
                    }
                    return m10;
                } else {
                    u64 v22 = self->mUnk30;
                    return Fn_7100A622F8(self, a1, (u8*)v22 + 0xC0);
                }
            }
        }
    }
}

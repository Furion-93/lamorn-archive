// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71008299B8(u64, u64, void*, f32) __asm__("Fn_71008299B8");
u64 Fn_7100A771E0(u64, u64, u64, u64) __asm__("Fn_7100A771E0");
u64 Fn_SlotOwner829C7C_Get(u64, u64) __asm__("_ZN15SlotOwner829C7C3GetEm");

struct Obj829898 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
};

u64 Init829898(Obj829898* self, u64 a1);

// 0x7100829898
u64 Init829898(Obj829898* self, u64 a1) {
    u64 v0 = self->mUnk00;
    u64 v1 = self->mUnk08;
    u64 v2 = At<u64>((void*)v0, 0xAA0);
    f32 v3 = At<f32>((void*)v1, 0x0);
    u64 t0 = (u64)(v2 + (u64)(s64)(s32)(u32)a1 * (u64)(s64)(s32)0x8Cu);
    f32 v4 = At<f32>((void*)t0, 0x64);
    f32 t1 = v4 - v3;
    u32 v5 = (u32)At<u8>((void*)t0, 0x74);
    f32 t2 = 0.0f - t1;
    f32 t3 = (t2 >= 0.0f) ? 0.0f : t1;
    At<f32>((void*)t0, 0x64) = t3;
    f32 m2;
    if (((v5 >> 1) & 1) != 0) {
        u64 v6 = self->mUnk08;
        u64 v7 = self->mUnk10;
        f32 v8 = At<f32>((void*)v6, 0x0);
        Fn_71008299B8(t0, v7, (u8*)v0 + 0x780, v8);
        u32 v9 = At<u32>((void*)v0, 0x1038);
        if (!(((v9 >> 1) & 1) == 0)) {
            u32 v10 = (u32)At<u8>((void*)t0, 0x74);
            if (((v10 >> 1) & 1) == 0) {
                u32 t4 = (u32)(v9 & 0xFFFFFFFDu);
                At<u32>((void*)v0, 0x1038) = t4;
            }
        }
        f32 v11 = At<f32>((void*)t0, 0x64);
        m2 = v11;
    } else {
        m2 = t3;
    }
    if (!(m2 == 0.0f)) {
        return 0x0;
    } else {
        u64 t5 = (u64)((u8*)v0) + 0x1038ull;
        u32 v12 = (u32)At<u8>((void*)t5, 0x0);
        if (((v12 >> 1) & 1) == 0) {
            u32 v13 = (u32)At<u8>((void*)t0, 0x74);
            if (((v13 >> 1) & 1) != 0) {
                u64 v14 = At<u64>((void*)v0, 0x30);
                u32 v15 = (u32)At<u8>((void*)v14, 0x428);
                if (v15 != 0) {
                    u64 v16 = self->mUnk10;
                    u32 v17 = At<u32>((void*)v0, 0xAA8);
                    u64 r1 = Fn_SlotOwner829C7C_Get(v0, v16);
                    u32 v18 = At<u32>((void*)r1, 0x4);
                    if ((s32)v17 >= (s32)v18) {
                        u64 v19 = self->mUnk18;
                        At<u8>((void*)v19, 0x0) = 0x0;
                        return 0x0;
                    } else {
                        u64 v20 = self->mUnk10;
                        return Fn_7100A771E0(v0, v20, t0, 0x1);
                    }
                } else {
                    return 0x0;
                }
            } else {
                u64 v21 = self->mUnk10;
                u32 v22 = At<u32>((void*)v0, 0xAA8);
                u64 r3 = Fn_SlotOwner829C7C_Get(v0, v21);
                u32 v23 = At<u32>((void*)r3, 0x4);
                if ((s32)v22 >= (s32)v23) {
                    u64 v24 = self->mUnk18;
                    At<u8>((void*)v24, 0x0) = 0x0;
                    return 0x0;
                } else {
                    u64 v25 = self->mUnk10;
                    return Fn_7100A771E0(v0, v25, t0, 0x1);
                }
            }
        } else {
            return 0x0;
        }
    }
}

// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100352428(u64, u64, u32, f32) __asm__("Fn_7100352428");
u64 Fn_710067C5E0(u64, u64, u32, u64, f32) __asm__("Fn_710067C5E0");
u64 Fn_7100758CCC(void*, u64) __asm__("Fn_7100758CCC");

struct Obj10D0574 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x2C];
    u8 mUnk48;  // 0x48
    u8 mPad49[0x9B];
    u32 mUnkE4;  // 0xE4
    u8 mPadE8[0x54];
    u8 mUnk13C;  // 0x13C
};

u64 Init10D0574(Obj10D0574* self, u64 a1, u32 a2, u64 a3, f32 f0);

// 0x71010D0574
u64 Init10D0574(Obj10D0574* self, u64 a1, u32 a2, u64 a3, f32 f0) {
    u64 r0 = Fn_7100758CCC(self, a1);
    u64 v0 = At<u64>((void*)r0, 0x2E8);
    u64 v1 = At<u64>((void*)v0, 0x0);
    u32 v2 = At<u32>((void*)v1, 0x88);
    u64 v3 = self->mUnk08;
    u32 v4 = (u32)At<u8>((void*)v3, 0x1D9);
    u32 t0 = (u32)(((v2 != 0x0u) ? v2 == 0x3u : 1) ? 1 : 0);
    u32 t1 = (u32)((v4 == 0x0u) ? 0x0u : t0);
    if ((u32)a2 == 0x2u) {
        self->mUnk13C = 0x0;
        self->mUnk48 = 0x0;
        u32 v5 = (u32)At<u8>((void*)r0, 0x344);
        u32 t2 = (u32)(v5 & 0xFCu);
        At<u8>((void*)r0, 0x344) = (u8)t2;
        u32 v6 = self->mUnk18;
        u64 t3 = (u64)((u64)v6 & 0x1FFFFull);
        u64 t4 = (u64)((Stride<16>*)(u64)a1 + t3);
        u64 t5 = (u64)((u8*)t4) + 0x570160ull;
        u64 v7 = At<u64>((void*)t5, 0x0);
        u64 v8 = At<u64>((void*)v7, 0x0);
        u64 v9 = At<u64>((void*)v8, 0x10);
        ((void (*)(u64))v9)(v7);
        Fn_7100352428(v7, a1, 0x0, f0);
        At<u8>((void*)v7, 0x3A1) = 0x1;
        u64 v10 = self->mUnk08;
        u32 v11 = (u32)At<u8>((void*)v10, 0x1D9);
        if (!(v11 == 0)) {
            f32 v12 = At<f32>((void*)v7, 0x448);
            At<f32>((void*)v7, 0x444) = v12;
        }
    } else {
        if ((u32)a2 == 0x1u) {
            u32 v13 = self->mUnkE4;
            if (!(v13 == v2)) {
                u32 v14 = (u32)At<u8>((void*)r0, 0x344);
                u32 t6 = (u32)(v14 & 0xFFFFFFFCu);
                if (t1 == 0) {
                    u32 t7 = (u32)(t6 | 0x1u);
                    At<u8>((void*)r0, 0x344) = (u8)t7;
                } else {
                    At<u8>((void*)r0, 0x344) = (u8)t6;
                }
            }
        } else {
            if (!((u32)a2 != 0)) {
                u32 t8 = (u32)(t1 ^ 0x1u);
                self->mUnk13C = 0x1;
                u32 v15 = (u32)At<u8>((void*)r0, 0x344);
                u32 t9 = (u32)(v15 & 0xFCu);
                u32 t10 = (u32)(t9 | t8);
                At<u8>((void*)r0, 0x344) = (u8)t10;
                u32 v16 = self->mUnk18;
                u64 t11 = (u64)((u64)v16 & 0x1FFFFull);
                u64 t12 = (u64)((Stride<16>*)(u64)a1 + t11);
                u64 t13 = (u64)((u8*)t12) + 0x570160ull;
                u64 v17 = At<u64>((void*)t13, 0x0);
                u64 v18 = At<u64>((void*)v17, 0x0);
                u64 v19 = At<u64>((void*)v18, 0x10);
                ((void (*)(u64))v19)(v17);
                At<u64>((void*)v17, 0x420) = 0x0;
                At<u32>((void*)v17, 0x428) = 0x0;
                At<u32>((void*)v17, 0x444) = 0x0;
            }
        }
    }
    self->mUnkE4 = v2;
    u64 v20 = At<u64>((void*)r0, 0x2E8);
    return Fn_710067C5E0(v20, a1, (u64)(u32)a2, a3, f0);
}

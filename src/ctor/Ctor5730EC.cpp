// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710057328C(u64, void*, u64, void*, f32, f32) __asm__("Fn_710057328C");

struct Obj5730EC {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x8C];
    u32 mUnkA8;  // 0xA8
    u32 mUnkAC;  // 0xAC
};

u32 Init5730EC(Obj5730EC* self, u8* a1, u8* a2);

// 0x71005730EC
u32 Init5730EC(Obj5730EC* self, u8* a1, u8* a2) {
    alignas(8) u8 loc8[0x68];
    u32 v0 = self->mUnk18;
    u64 m8;
    if ((u32)(v0 + 0x1u) == 0) {
        m8 = 0x0;
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
        u64 v1 = At<u64>((void*)t2, 0x0);
        u64 m6;
        if (v1 == 0) {
            m6 = 0x0;
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            u64 m4;
            if (v2 != v0) {
                m4 = 0x0;
            } else {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                u64 m2;
                if (t3 != 0x2u) {
                    m2 = 0x0;
                } else {
                    u64 v4 = At<u64>((void*)v1, 0x20);
                    u64 m0;
                    if (v4 == 0) {
                        m0 = 0x0;
                    } else {
                        u32 v5 = self->mUnkA8;
                        u64 t4 = (u64)((u64)v5 & 0x1FFFFull);
                        u64 t6 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t4];
                        u64 v6 = At<u64>((void*)t6, 0x0);
                        u64 v7 = At<u64>((void*)v6, 0x0);
                        u64 v8 = At<u64>((void*)v7, 0x10);
                        ((void (*)(u64))v8)(v6);
                        u64 v9 = At<u64>((void*)v6, 0x20);
                        f32 v10 = At<f32>(a2, 0x0);
                        f32 v11 = At<f32>(a2, 0x4);
                        u64 v12 = At<u64>((void*)v9, 0x38);
                        u64 v13 = At<u64>((void*)v12, 0x0);
                        At<u64>(loc8, 0x58) = v13;
                        u32 v14 = At<u32>((void*)v12, 0x8);
                        At<u32>(loc8, 0x60) = v14;
                        u64 v15 = At<u64>((void*)v12, 0x10);
                        At<u64>(loc8, 0x48) = v15;
                        u32 v16 = At<u32>((void*)v12, 0x18);
                        At<u32>(loc8, 0x50) = v16;
                        u64 v17 = At<u64>((void*)v12, 0x20);
                        u32 v18 = At<u32>((void*)v12, 0x28);
                        At<u32>(loc8, 0x40) = v18;
                        u64 v19 = self->mUnk08;
                        At<u64>(loc8, 0x38) = v17;
                        f32 v20 = At<f32>((void*)v19, 0x34);
                        f32 v21 = At<f32>((void*)v19, 0x38);
                        f32 t7 = v11 + v21;
                        f32 v22 = At<f32>((void*)v19, 0x3C);
                        u32 v23 = self->mUnkAC;
                        f32 t8 = v10 + v20;
                        f32 v24 = At<f32>(a2, 0x8);
                        u64 t9 = (u64)((u64)v23 & 0x1FFFFull);
                        u64 t11 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t9];
                        u64 v25 = At<u64>((void*)t11, 0x0);
                        f32 t12 = v24 + v22;
                        u64 v26 = At<u64>((void*)v25, 0x0);
                        u64 v27 = At<u64>((void*)v26, 0x10);
                        ((void (*)(u64, f32, f32, f32, f32))v27)(v25, v24, v22, v20, v21);
                        At<f32>(loc8, 0xC) = t8;
                        At<u8>(loc8, 0x30) = 0x1;
                        u64 v28 = At<u64>(loc8, 0x58);
                        At<f32>(loc8, 0x1C) = t7;
                        At<f32>(loc8, 0x2C) = t12;
                        At<u64>(loc8, 0x0) = v28;
                        u32 v29 = At<u32>(loc8, 0x60);
                        At<u32>(loc8, 0x8) = v29;
                        u64 v30 = At<u64>(loc8, 0x48);
                        At<u64>(loc8, 0x10) = v30;
                        u32 v31 = At<u32>(loc8, 0x50);
                        At<u32>(loc8, 0x18) = v31;
                        u64 v32 = At<u64>(loc8, 0x38);
                        At<u64>(loc8, 0x20) = v32;
                        u32 v33 = At<u32>(loc8, 0x40);
                        At<u32>(loc8, 0x28) = v33;
                        u64 v34 = self->mUnk08;
                        f32 v35 = At<f32>((void*)v34, 0x7C);
                        f32 v36 = At<f32>((void*)v34, 0x80);
                        u64 r2 = Fn_710057328C(v25, a1, v4, (loc8 + 0x0), v35, v36);
                        m0 = r2;
                    }
                    m2 = m0;
                }
                m4 = m2;
            }
            m6 = m4;
        }
        m8 = m6;
    }
    u32 t13 = (u32)((u32)m8 & 0x1u);
    return t13;
}

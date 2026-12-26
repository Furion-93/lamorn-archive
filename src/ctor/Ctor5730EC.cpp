// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

u64 Fn_710057328C(u64, void*, u64, void*, f32, f32) __asm__("Fn_710057328C");

struct Obj5730EC {
    u8 mPad00[0x8];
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
    if ((u32)(v0 + 1) == 0) {
        m8 = 0;
    } else {
        u64 t0 = (u64)v0 & 0x1FFFFull;
        u8* t2 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t0]);
        u8* v1 = At<u8*>(t2, 0);
        u64 m6;
        if (v1 == 0) {
            m6 = 0;
        } else {
            u32 v2 = At<u32>(v1, 0x18);
            u64 m4;
            if (v2 != v0) {
                m4 = 0;
            } else {
                u32 v3 = At<u8>(v1, 0x1C);
                u32 t3 = v3 & 6;
                u64 m2;
                if (t3 != 2) {
                    m2 = 0;
                } else {
                    u64 v4 = At<u64>(v1, 0x20);
                    u64 m0;
                    if (v4 == 0) {
                        m0 = 0;
                    } else {
                        u64 t4 = (u64)self->mUnkA8 & 0x1FFFFull;
                        u8* t6 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t4]);
                        u64 v6 = At<u64>(t6, 0);
                        u8* v7 = At<u8*>(v6, 0);
                        u64 v8 = At<u64>(v7, 0x10);
                        ((void (*)(u64))v8)(v6);
                        f32 v10 = At<f32>(a2, 0);
                        f32 v11 = At<f32>(a2, 0x4);
                        u8* v12 = At<u8*>(At<u8*>(v6, 0x20), 0x38);
                        At<u64>(loc8, 0x58) = At<u64>(v12, 0);
                        At<u32>(loc8, 0x60) = At<u32>(v12, 0x8);
                        u64 v15 = At<u64>(v12, 0x10);
                        At<u64>(loc8, 0x48) = v15;
                        u32 v16 = At<u32>(v12, 0x18);
                        At<u32>(loc8, 0x50) = v16;
                        u64 v17 = At<u64>(v12, 0x20);
                        At<u32>(loc8, 0x40) = At<u32>(v12, 0x28);
                        u8* v19 = (u8*)self->mUnk08;
                        At<u64>(loc8, 0x38) = v17;
                        f32 v20 = At<f32>(v19, 0x34);
                        f32 v21 = At<f32>(v19, 0x38);
                        f32 t7 = v11 + v21;
                        f32 v22 = At<f32>(v19, 0x3C);
                        u32 v23 = self->mUnkAC;
                        f32 t8 = v10 + v20;
                        f32 v24 = At<f32>(a2, 0x8);
                        u8* t11 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)v23 & 0x1FFFFull)]);
                        u64 v25 = At<u64>(t11, 0);
                        f32 t12 = v24 + v22;
                        u64 v27 = (u64)VtableEntry(v25, 0x10);
                        ((void (*)(u64, f32, f32, f32, f32))v27)(v25, v24, v22, v20, v21);
                        At<f32>(loc8, 0xC) = t8;
                        At<u8>(loc8, 0x30) = 1;
                        u64 v28 = At<u64>(loc8, 0x58);
                        At<f32>(loc8, 0x1C) = t7;
                        At<f32>(loc8, 0x2C) = t12;
                        At<u64>(loc8, 0) = v28;
                        At<u32>(loc8, 0x8) = At<u32>(loc8, 0x60);
                        At<u64>(loc8, 0x10) = At<u64>(loc8, 0x48);
                        u32 v31 = At<u32>(loc8, 0x50);
                        At<u32>(loc8, 0x18) = v31;
                        u64 v32 = At<u64>(loc8, 0x38);
                        At<u64>(loc8, 0x20) = v32;
                        At<u32>(loc8, 0x28) = At<u32>(loc8, 0x40);
                        u8* v34 = (u8*)self->mUnk08;
                        f32 v35 = At<f32>(v34, 0x7C);
                        f32 v36 = At<f32>(v34, 0x80);
                        u64 r2 = Fn_710057328C(v25, a1, v4, loc8, v35, v36);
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
    return (u32)m8 & 1;
}

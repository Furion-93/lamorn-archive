// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BFA94[] __asm__("g_71013BFA94") __attribute__((aligned(4)));
extern u8 G_71013BFA9C[] __asm__("g_71013BFA9C");
extern u8 G_71013BFAC4[] __asm__("g_71013BFAC4");
void Fn_7100085A70(void*, void*, u64, void*) __asm__("Fn_7100085A70");
u64 Fn_7100321464(void*, void*, u64, u64) __asm__("Fn_7100321464");
u64 Fn_71007312F8(void*, void*, void*, void*, void*, f32, f32) __asm__("Fn_71007312F8");

struct Obj7310D4 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x18];
    u64 mUnk30;  // 0x30
};

struct Ret7310D4 {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x10];
    u32 mUnk2C;  // 0x2C
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
};

Ret7310D4 Init7310D4(Obj7310D4* self, u8* a1);

// 0x71007310D4
Ret7310D4 Init7310D4(Obj7310D4* self, u8* a1) {
    alignas(16) u8 loc20[0x90];
    alignas(8) u8 loc8[0x18];
    Ret7310D4 ret;
    u64 v0 = self->mUnk10;
    At<u32>(loc20, 0x70) = 0x4FE5C389;
    At<void*>(loc8, 0x10) = (loc20 + 0x50);
    At<u64>(loc20, 0x78) = 0x0;
    u64 v1 = At<u64>((void*)v0, 0x58);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0x50);
    At<u64>(loc20, 0x88) = 0x0;
    At<void*>(loc20, 0x50) = (u8*)a1 + 0x38;
    At<void*>(loc20, 0x58) = (u8*)v0 + 0x40;
    At<u8>(loc20, 0x18) = 0x0;
    At<u32>(loc20, 0x80) = 0x2BE8BC19;
    u64 t0 = (u64)(v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x30u);
    At<u32>(loc20, 0x20) = 0xFFFFFFFF;
    At<u32>(loc20, 0x48) = 0xFFFFFFFF;
    At<void*>(loc20, 0x60) = self;
    At<void*>(loc20, 0x68) = (u8*)a1 + 0x38;
    At<u64>(loc20, 0x28) = 0x0;
    At<u64>(loc20, 0x30) = 0x0;
    At<u64>(loc8, 0x0) = v1;
    At<u64>(loc8, 0x8) = t0;
    At<u64>(loc20, 0x38) = 0x0;
    At<u64>(loc20, 0x40) = 0x0;
    u64 m34;
    if ((u32)v2 == 0) {
        goto tail0;
    }
    {
        Fn_7100085A70((loc20 + 0x50), (loc8 + 0x0), t0, (loc20 + 0x0));
        u64 v3 = At<u64>(loc8, 0x0);
        u64 v4 = At<u64>(loc8, 0x8);
        if (v3 == v4) {
            goto tail0;
        }
        u32 v5 = At<u32>(loc20, 0x48);
        if ((u32)(v5 + 0x1u) == 0) {
            goto tail0;
        }
        u64 t1 = (u64)((u64)v5 & 0x1FFFFull);
        u64 t2 = (u64)((u64)(u64)a1 + (t1 << 4));
        u64 t3 = (u64)((u8*)t2) + 0x570160ull;
        u64 v6 = At<u64>((void*)t3, 0x0);
        if (v6 == 0) {
            goto tail0;
        }
        u32 v7 = At<u32>((void*)v6, 0x18);
        if (v7 != v5) {
            goto tail0;
        }
        u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
        u32 t4 = (u32)(v8 & 0x6u);
        if (t4 != 0x2u) {
            goto tail0;
        }
        u64 v9 = At<u64>((void*)v6, 0x0);
        u64 v10 = At<u64>((void*)v9, 0x10);
        u64 r1 = ((u64 (*)(u64))v10)(v6);
        u64 m10;
        if ((u32)r1 != 0x2BE8BC19u) {
            goto tail0;
        } else {
            goto tail6;
        }
        tail6:;
        {
            u64 v11 = At<u64>((void*)v6, 0x38);
            u64 m4;
            if (v11 == 0) {
                At<u64>(&ret, 0x1C) = 0x0;
                u64 v12 = At<u64>(G_71013BFAC4, 0);
                u32 v13 = At<u32>(G_71013BFAC4, 0x8);
                At<u64>(&ret, 0x24) = 0x0;
                ret.mUnk00 = v12;
                u64 v14 = At<u64>(G_71013BFA94, 0);
                u32 v15 = At<u32>(G_71013BFA9C, 0);
                ret.mUnk08 = v13;
                ret.mUnk0C = 0x0;
                ret.mUnk30 = 0x0;
                ret.mUnk38 = 0x0;
                ret.mUnk10 = v14;
                ret.mUnk18 = v15;
                ret.mUnk2C = 0x7F7FFFFF;
                m4 = r1;
            } else {
                f32 v16 = At<f32>((void*)v11, 0x84);
                u64 v17 = At<u64>((void*)v11, 0x7C);
                At<u64>(loc8, 0x0) = v17;
                At<f32>(loc8, 0x8) = v16;
                f32 v18 = At<f32>((void*)v11, 0xDC);
                f32 v19 = At<f32>((void*)v11, 0xE0);
                u64 v20 = self->mUnk30;
                f32 v21 = At<f32>((void*)v20, 0x10);
                u64 v22 = At<u64>((void*)v20, 0x8);
                At<u64>(loc20, 0x50) = v22;
                At<f32>(loc20, 0x58) = v21;
                u64 r2 = Fn_71007312F8(&ret, G_71013BFAC4, (u8*)v11 + 0x98, (loc8 + 0x0), (loc20 + 0x50), v18, v19);
                m4 = r2;
            }
            m10 = m4;
        }
        m34 = m10;
        goto tail8;
    }
    tail0:;
    {
        u64 r3 = Fn_7100321464(self, (u8*)a1 + 0x38, 0x4B6A9E6D, 0x2BE8BC19);
        u64 m22;
        u64 m28;
        if ((u32)((u32)r3 + 0x1u) == 0) {
            m22 = r3;
            goto tail9;
        }
        {
            u32 t5 = (u32)((u32)r3 & 0x1FFFFu);
            u64 t6 = (u64)((u64)(u64)a1 + ((u64)(u32)t5 << 4));
            u64 t7 = (u64)((u8*)t6) + 0x570160ull;
            u64 v23 = At<u64>((void*)t7, 0x0);
            if (v23 == 0) {
                m22 = r3;
                goto tail9;
            }
            u32 v24 = At<u32>((void*)v23, 0x18);
            if (v24 != (u32)r3) {
                m22 = r3;
                goto tail9;
            }
            u32 v25 = (u32)At<u8>((void*)v23, 0x1C);
            u32 t8 = (u32)(v25 & 0x6u);
            if (t8 != 0x2u) {
                m22 = r3;
                goto tail9;
            }
            u64 v26 = At<u64>((void*)v23, 0x0);
            u64 v27 = At<u64>((void*)v26, 0x10);
            u64 r4 = ((u64 (*)(u64))v27)(v23);
            if (!((u32)r4 == 0x2BE8BC19u)) {
                m22 = r4;
                goto tail9;
            }
            u64 v28 = At<u64>((void*)v23, 0x38);
            if (v28 == 0) {
                m22 = r4;
                goto tail9;
            }
            f32 v29 = At<f32>((void*)v28, 0x84);
            u64 v30 = At<u64>((void*)v28, 0x7C);
            At<u64>(loc8, 0x0) = v30;
            At<f32>(loc8, 0x8) = v29;
            f32 v31 = At<f32>((void*)v28, 0xDC);
            f32 v32 = At<f32>((void*)v28, 0xE0);
            u64 v33 = self->mUnk30;
            f32 v34 = At<f32>((void*)v33, 0x10);
            u64 v35 = At<u64>((void*)v33, 0x8);
            At<u64>(loc20, 0x50) = v35;
            At<f32>(loc20, 0x58) = v34;
            u64 r5 = Fn_71007312F8(&ret, G_71013BFAC4, (u8*)v28 + 0x98, (loc8 + 0x0), (loc20 + 0x50), v31, v32);
            m28 = r5;
            goto tail14;
        }
        tail9:;
        {
            At<u64>(&ret, 0x1C) = 0x0;
            u64 v36 = At<u64>(G_71013BFAC4, 0);
            u32 v37 = At<u32>(G_71013BFAC4, 0x8);
            At<u64>(&ret, 0x24) = 0x0;
            ret.mUnk00 = v36;
            u64 v38 = At<u64>(G_71013BFA94, 0);
            u32 v39 = At<u32>(G_71013BFA9C, 0);
            ret.mUnk08 = v37;
            ret.mUnk0C = 0x0;
            ret.mUnk30 = 0x0;
            ret.mUnk38 = 0x0;
            ret.mUnk10 = v38;
            ret.mUnk18 = v39;
            ret.mUnk2C = 0x7F7FFFFF;
            m28 = m22;
        }
        tail14:;
        m34 = m28;
    }
    tail8:;
    return ret;
}

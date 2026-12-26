// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013BFA94[] __asm__("g_71013BFA94") __attribute__((aligned(4)));
extern u8 G_71013BFA9C[] __asm__("g_71013BFA9C");
extern u8 kZero3[] __asm__("g_71013BFAC4");
void Advance(void*, void*, u64, void*) __asm__("Fn_7100085A70");
u64 FindLinkOfType(void*, void*, u64, u64) __asm__("Fn_7100321464");
u64 Fn_71007312F8(void*, void*, void*, void*, void*, f32, f32) __asm__("Fn_71007312F8");

struct Obj7310D4 {
    u8 mPad00[0x10];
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
    u8* v0 = (u8*)self->mUnk10;
    At<u32>(loc20, 0x70) = 0x4FE5C389;
    At<void*>(loc8, 0x10) = (loc20 + 0x50);
    At<u64>(loc20, 0x78) = 0;
    u64 v1 = At<u64>(v0, 0x58);
    u64 v2 = (u64)(s32)At<u32>(v0, 0x50);
    At<u64>(loc20, 0x88) = 0;
    At<void*>(loc20, 0x50) = (u8*)a1 + 0x38;
    At<void*>(loc20, 0x58) = v0 + 0x40;
    At<u8>(loc20, 0x18) = 0;
    At<u32>(loc20, 0x80) = 0x2BE8BC19;
    u64 t0 = v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x30u;
    At<u32>(loc20, 0x20) = 0xFFFFFFFF;
    At<u32>(loc20, 0x48) = 0xFFFFFFFF;
    At<void*>(loc20, 0x60) = self;
    At<void*>(loc20, 0x68) = (u8*)a1 + 0x38;
    At<u64>(loc20, 0x28) = 0;
    At<u64>(loc20, 0x30) = 0;
    At<u64>(loc8, 0) = v1;
    At<u64>(loc8, 0x8) = t0;
    At<u64>(loc20, 0x38) = 0;
    At<u64>(loc20, 0x40) = 0;
    if ((u32)v2 == 0) {
        goto tail0;
    }
    {
        Advance(loc20 + 0x50, loc8, t0, loc20);
        if (At<u64>(loc8, 0) == At<u64>(loc8, 0x8)) {
            goto tail0;
        }
        u32 v5 = At<u32>(loc20, 0x48);
        if ((u32)(v5 + 1) == 0) {
            goto tail0;
        }
        u8* t2 = (u8*)((u64)((u64)a1 + (((u64)v5 & 0x1FFFFull) << 4)));
        u8* t3 = (u8*)((u64)(t2) + 0x570160ull);
        u64 v6 = At<u64>(t3, 0);
        if (v6 == 0) {
            goto tail0;
        }
        if (At<u32>(v6, 0x18) != v5) {
            goto tail0;
        }
        if ((At<u8>(v6, 0x1C) & 6) != 2) {
            goto tail0;
        }
        u64 r1 = ((u64 (*)(u64))VtableEntry(v6, 0x10))(v6);
        if ((u32)r1 != 0x2BE8BC19u) {
            goto tail0;
        } else {
            goto tail6;
        }
        tail6:;
        {
            u8* v11 = At<u8*>(v6, 0x38);
            if (v11 == 0) {
                At<u64>(&ret, 0x1C) = 0;
                u64 v12 = At<u64>(kZero3, 0);
                u32 v13 = At<u32>(kZero3, 0x8);
                At<u64>(&ret, 0x24) = 0;
                ret.mUnk00 = v12;
                u64 v14 = At<u64>(G_71013BFA94, 0);
                u32 v15 = At<u32>(G_71013BFA9C, 0);
                ret.mUnk08 = v13;
                ret.mUnk0C = 0;
                ret.mUnk30 = 0;
                ret.mUnk38 = 0;
                ret.mUnk10 = v14;
                ret.mUnk18 = v15;
                ret.mUnk2C = 0x7F7FFFFF;
            } else {
                f32 v16 = At<f32>(v11, 0x84);
                At<u64>(loc8, 0) = At<u64>(v11, 0x7C);
                At<f32>(loc8, 0x8) = v16;
                f32 v18 = At<f32>(v11, 0xDC);
                f32 v19 = At<f32>(v11, 0xE0);
                u8* v20 = (u8*)self->mUnk30;
                f32 v21 = At<f32>(v20, 0x10);
                At<u64>(loc20, 0x50) = At<u64>(v20, 0x8);
                At<f32>(loc20, 0x58) = v21;
                u64 r2 = Fn_71007312F8(&ret, kZero3, v11 + 0x98, loc8, loc20 + 0x50, v18, v19);
            }
        }
        goto tail8;
    }
    tail0:;
    {
        u64 r3 = FindLinkOfType(self, (u8*)a1 + 0x38, 0x4B6A9E6D, 0x2BE8BC19);
        if ((u32)((u32)r3 + 1) == 0) {
            goto tail9;
        }
        {
            u8* t6 = (u8*)((u64)((u64)a1 + ((u64)(u32)((u32)r3 & 0x1FFFFu) << 4)));
            u8* t7 = (u8*)((u64)(t6) + 0x570160ull);
            u64 v23 = At<u64>(t7, 0);
            if (v23 == 0) {
                goto tail9;
            }
            if (At<u32>(v23, 0x18) != (u32)r3) {
                goto tail9;
            }
            if ((At<u8>(v23, 0x1C) & 6) != 2) {
                goto tail9;
            }
            u64 r4 = ((u64 (*)(u64))VtableEntry(v23, 0x10))(v23);
            if ((u32)r4 != 0x2BE8BC19u) {
                goto tail9;
            }
            u8* v28 = At<u8*>(v23, 0x38);
            if (v28 == 0) {
                goto tail9;
            }
            f32 v29 = At<f32>(v28, 0x84);
            At<u64>(loc8, 0) = At<u64>(v28, 0x7C);
            At<f32>(loc8, 0x8) = v29;
            f32 v31 = At<f32>(v28, 0xDC);
            f32 v32 = At<f32>(v28, 0xE0);
            u8* v33 = (u8*)self->mUnk30;
            f32 v34 = At<f32>(v33, 0x10);
            At<u64>(loc20, 0x50) = At<u64>(v33, 0x8);
            At<f32>(loc20, 0x58) = v34;
            u64 r5 = Fn_71007312F8(&ret, kZero3, v28 + 0x98, loc8, loc20 + 0x50, v31, v32);
            goto tail14;
        }
        tail9:;
        {
            At<u64>(&ret, 0x1C) = 0;
            u64 v36 = At<u64>(kZero3, 0);
            u32 v37 = At<u32>(kZero3, 0x8);
            At<u64>(&ret, 0x24) = 0;
            ret.mUnk00 = v36;
            u64 v38 = At<u64>(G_71013BFA94, 0);
            u32 v39 = At<u32>(G_71013BFA9C, 0);
            ret.mUnk08 = v37;
            ret.mUnk0C = 0;
            ret.mUnk30 = 0;
            ret.mUnk38 = 0;
            ret.mUnk10 = v38;
            ret.mUnk18 = v39;
            ret.mUnk2C = 0x7F7FFFFF;
        }
        tail14:;
    }
    tail8:;
    return ret;
}

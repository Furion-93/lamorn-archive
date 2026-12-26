// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kDegToRadCF[] __asm__("g_71013BEF24");
extern u8 G_71013D661E[] __asm__("g_71013D661E");
u64 Fn_710098DEC8(void*, u64, u64) __asm__("Fn_710098DEC8");
u64 Fn_7100A622F8(void*, u64, void*) __asm__("Fn_7100A622F8");
u64 SetSlotAngle93AE00(void*, s32, void*) __asm__("_Z18SetSlotAngle93AE00P15SlotOwner93AE58iPKf");

struct Obj1276DD8 {
    u8 mPad00[0xAA0];
    u64 mUnkAA0;  // 0xAA0
    u32 mUnkAA8;  // 0xAA8
    u8 mPadAAC[0x4];
    u64 mUnkAB0;  // 0xAB0
    u8 mPadAB8[0x50];
    u32 mUnkB08;  // 0xB08
    u8 mPadB0C[0x4];
    u64 mUnkB10;  // 0xB10
    u8 mPadB18[0x574];
    u32 mUnk108C;  // 0x108C
};

void Init1276DD8(Obj1276DD8* self, u64 a1, u64 a2, u8* a3);

// 0x7101276DD8
void Init1276DD8(Obj1276DD8* self, u64 a1, u64 a2, u8* a3) {
    alignas(4) u8 locC[0x4];
    u32 v0 = self->mUnkAA8;
    if ((s32)v0 < (s32)1) {
        return;
    }
    u64 v1 = self->mUnkAB0;
    u64 v2 = self->mUnkAA0;
    u64 l0 = v1;
    u64 l1 = (u64)v0;
    for (;;) {
        u64 v3 = (u64)(s32)At<u32>(l0, 0);
        u8* t0 = (u8*)((u64)(v2 + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x8Cu));
        if (At<u32>(t0, 0x7C) == (u32)a2) {
            u32 v5 = At<u32>(a3, 0);
            if (v5 > 5) {
                return;
            }
            switch (v5) {
            case 0:
                {
                    if (At<u32>(a3, 0x4) == 0x1344B4AAu) {
                        return;
                    }
                    Fn_7100A622F8(self, a1, (u8*)a3 + 0x4);
                    return;
                }
            case 2:
                {
                    f32 v7 = At<f32>(a3, 0x2C);
                    f32 v8 = At<f32>(a3, 0x30);
                    u32 t1 = v7 != v7 ? 0 : v7 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : v7 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)v7;
                    At<f32>(locC, 0) = v8 * At<f32>(kDegToRadCF, 0);
                    u64 r1 = SetSlotAngle93AE00(self, (u64)t1, locC);
                    return;
                }
            case 3:
                {
                    u8* t3 = (u8*)((u64)(v2 + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x8Cu));
                    At<u32>(t3, 0x70) = At<u32>(t3, 0x70) | 2;
                    return;
                }
            case 4:
                {
                    Fn_710098DEC8(self, a1, 0xFFFFFFFF);
                    return;
                }
            case 1:
                {
                    u64 v11 = (u64)(s32)self->mUnkB08;
                    self->mUnk108C = 0;
                    if ((u32)v11 != 0) {
                        u64 v12 = self->mUnkB10;
                        u8* t5 = (u8*)((u64)(v12 + (u64)(s64)(s32)(u32)v11 * (u64)(s64)(s32)0xCu));
                        u64 l2 = v12;
                        for (;;) {
                            At<u32>(l2, 0) = 0xFFFFFFFF;
                            At<u64>(l2, 0x4) = FloatPair(0.0f, 45.0f);
                            if ((u8*)((u8*)l2 + 0xC) != t5) {
                                l2 = (u64)l2 + 0xC;
                                continue;
                            }
                            break;
                        }
                    }
                    return;
                }
            case 5:
                {
                    u8* t6 = (u8*)((u64)(v2 + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x8Cu));
                    At<u32>(t6, 0x70) = At<u32>(t6, 0x70) | 1;
                    u64 v14 = At<u64>(a3, 0x4);
                    u64 v15 = At<u64>(a3, 0xC);
                    At<u32>(t6, 0x4C) = At<u32>(a3, 0x14);
                    At<u64>(t6, 0x44) = v15;
                    At<u64>(t6, 0x3C) = v14;
                    return;
                }
            }
        } else {
            u64 t8 = l1 - 1;
            if (l1 != 1) {
                l0 = (u64)l0 + 0x4;
                l1 = t8;
                continue;
            }
            return;
        }
    }
}

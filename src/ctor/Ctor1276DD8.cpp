// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEF24[] __asm__("g_71013BEF24");
extern u8 G_71013D661E[] __asm__("g_71013D661E");
u64 Fn_710098DEC8(void*, u64, u64) __asm__("Fn_710098DEC8");
u64 Fn_7100A622F8(void*, u64, void*) __asm__("Fn_7100A622F8");
u64 Fn_SetSlotAngle93AE00(void*, s32, void*) __asm__("_Z18SetSlotAngle93AE00P15SlotOwner93AE58iPKf");

struct Obj1276DD8 {
    u8 mPad0[0xAA0];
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
    if ((s32)v0 < (s32)0x1u) {
        return;
    } else {
        u64 v1 = self->mUnkAB0;
        u64 v2 = self->mUnkAA0;
        u64 l0 = v1;
        u64 l1 = (u64)v0;
        for (;;) {
            u64 v3 = (u64)(s32)At<u32>((void*)l0, 0x0);
            u64 t0 = (u64)(v2 + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x8Cu);
            u32 v4 = At<u32>((void*)t0, 0x7C);
            if (v4 == (u32)a2) {
                u32 v5 = At<u32>(a3, 0x0);
                if (v5 > 0x5u) {
                    return;
                } else {
                    switch (v5) {
                    case 0:
                        {
                            u32 v6 = At<u32>(a3, 0x4);
                            if (v6 == 0x1344B4AAu) {
                                return;
                            } else {
                                Fn_7100A622F8(self, a1, (u8*)a3 + 0x4);
                                return;
                            }
                        }
                    case 2:
                        {
                            f32 v7 = At<f32>(a3, 0x2C);
                            f32 v8 = At<f32>(a3, 0x30);
                            u32 t1 = (u32)(v7 != v7 ? 0 : v7 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : v7 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)v7);
                            f32 v9 = At<f32>(G_71013BEF24, 0);
                            f32 t2 = v8 * v9;
                            At<f32>(locC, 0x0) = t2;
                            u64 r1 = Fn_SetSlotAngle93AE00(self, (u64)t1, (locC + 0x0));
                            return;
                        }
                    case 3:
                        {
                            u64 t3 = (u64)(v2 + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x8Cu);
                            u32 v10 = At<u32>((void*)t3, 0x70);
                            u32 t4 = (u32)(v10 | 0x2u);
                            At<u32>((void*)t3, 0x70) = t4;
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
                            self->mUnk108C = 0x0;
                            if (!((u32)v11 == 0)) {
                                u64 v12 = self->mUnkB10;
                                u64 t5 = (u64)(v12 + (u64)(s64)(s32)(u32)v11 * (u64)(s64)(s32)0xCu);
                                u64 l2 = v12;
                                for (;;) {
                                    At<u32>((void*)l2, 0x0) = 0xFFFFFFFF;
                                    At<u64>((void*)l2, 0x4) = 0x4234000000000000;
                                    if ((u8*)((u8*)l2 + 0xC) != (u8*)t5) {
                                        l2 = (u64)(u64)(u8*)l2 + 0xC;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            return;
                        }
                    case 5:
                        {
                            u64 t6 = (u64)(v2 + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x8Cu);
                            u32 v13 = At<u32>((void*)t6, 0x70);
                            u32 t7 = (u32)(v13 | 0x1u);
                            At<u32>((void*)t6, 0x70) = t7;
                            u64 v14 = At<u64>(a3, 0x4);
                            u64 v15 = At<u64>(a3, 0xC);
                            u32 v16 = At<u32>(a3, 0x14);
                            At<u32>((void*)t6, 0x4C) = v16;
                            At<u64>((void*)t6, 0x44) = v15;
                            At<u64>((void*)t6, 0x3C) = v14;
                            return;
                        }
                    }
                }
            } else {
                u64 t8 = (u64)(l1 - 0x1ull);
                if (l1 != 0x1ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                    u64 nl1 = t8;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    return;
                }
            }
        }
    }
}

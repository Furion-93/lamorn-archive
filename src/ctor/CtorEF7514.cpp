// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void ReserveArraysB5B790(void*, u64) __asm__("_Z19ReserveArraysB5B790P17ArraysArrayB5B790m");

struct ObjEF7514 {
    u8 mPad00[0x18];
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
    u32 mUnk24;  // 0x24
};

u64 InitEF7514(ObjEF7514* self, u64 a1, u64 a2);

// 0x7100EF7514
u64 InitEF7514(ObjEF7514* self, u64 a1, u64 a2) {
    alignas(16) u8 frame[0x30];
    u64 t0 = (u64)((u64)a1 & 0xFFull);
    u32 v0 = self->mUnk20;
    u8* t1 = (u8*)((u64)((u8*)self->mUnk18) + t0);
    At<u8>(t1, 0) = (u8)v0;
    u32 v2 = self->mUnk20;
    u32 v3 = self->mUnk24;
    u64 m0;
    u32 m2;
    u64 m3;
    if ((s32)v2 >= (s32)v3) {
        u32 t2 = (u32)(v3 << 1);
        At<void*>(frame, 0x28) = self;
        u32 t3 = (u32)((v3 == 0) ? 4 : t2);
        At<u64>(frame, 0x8) = a2;
        u64 t4 = (u64)(s32)t3;
        ReserveArraysB5B790((u8*)self + 0x20, t4);
        u64 v4 = At<u64>(frame, 0x8);
        u64 v5 = At<u64>(frame, 0x28);
        u32 v6 = self->mUnk20;
        m0 = v5;
        m2 = v6;
        m3 = v4;
    } else {
        m0 = (u64)self;
        m2 = v2;
        m3 = a2;
    }
    u64 v7 = At<u64>((void*)m0, 0x28);
    u32 t5 = (u32)(m2 + 1);
    At<u32>((void*)m0, 0x20) = t5;
    u64 t6 = (u64)(s32)m2;
    u64 t7 = (u64)(v7 + (u64)(s64)(s32)m2 * (u64)(s64)(s32)0xCCu);
    u64 v8 = (u64)(s32)At<u32>((void*)m3, 0);
    At<u32>((void*)t7, 0) = (u32)v8;
    if ((u32)v8 != 0) {
        u64 l0 = v8;
        u64 l1 = t7 + 4;
        u64 l2 = (u64)(u8*)m3 + 0x4;
        for (;;) {
            u64 v9 = At<u64>((void*)l2, 0);
            u64 v10 = At<u64>((void*)l2, 0x8);
            u64 t9 = l0 - 1;
            At<u64>((void*)l1, 0) = v9;
            At<u64>((void*)l1, 0x8) = v10;
            if (l0 == 1) {
                break;
            }
            u64 nl1 = (u64)(u8*)l1 + 0x10;
            u64 nl2 = (u64)(u8*)l2 + 0x10;
            l0 = t9;
            l1 = nl1;
            l2 = nl2;
        }
    }
    u8* t10 = (u8*)((u64)(v7 + (u64)(s64)(s32)(u32)t6 * (u64)(s64)(s32)0xCCu));
    u64 v11 = (u64)(s32)At<u32>((void*)m3, 0x64);
    At<u32>(t10, 0x64) = (u32)v11;
    if ((u32)v11 != 0) {
        u64 t11 = (u64)(v7 + (u64)(s64)(s32)(u32)t6 * (u64)(s64)(s32)0xCCu);
        u64 l3 = v11;
        u64 l4 = t11 + 0x68ull;
        u64 l5 = (u64)(u8*)m3 + 0x68;
        for (;;) {
            u64 v12 = At<u64>((void*)l5, 0);
            u64 t13 = l3 - 1;
            At<u32>((void*)l4, 0x8) = At<u32>((void*)l5, 0x8);
            At<u64>((void*)l4, 0) = v12;
            if (l3 == 1) {
                break;
            }
            u64 nl3 = t13;
            u64 nl4 = (u64)(u8*)l4 + 0xC;
            u64 nl5 = (u64)(u8*)l5 + 0xC;
            l3 = nl3;
            l4 = nl4;
            l5 = nl5;
        }
    }
    u8* t14 = (u8*)((u64)(v7 + (u64)(s64)(s32)(u32)t6 * (u64)(s64)(s32)0xCCu));
    At<u8>(t14, 0xC8) = (u8)((u32)At<u8>((void*)m3, 0xC8));
    u64 v15 = At<u64>((void*)m0, 0x28);
    u64 v16 = (u64)(s32)At<u32>((void*)m0, 0x20);
    u64 t15 = (u64)(v15 + (u64)(s64)(s32)(u32)v16 * (u64)(s64)(s32)0xCCu);
    return t15 - 0xCCull;
}

// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_71013CE560[] __asm__("g_71013CE560");

struct ObjDDCC84 {
    u8 mData[1];
};

void InitDDCC84(ObjDDCC84* self, u64 a1, u8* a2, u64 a3);

// 0x7100DDCC84
void InitDDCC84(ObjDDCC84* self, u64 a1, u8* a2, u64 a3) {
    u32 v0 = At<u32>(a2, 0x0);
    u64 t0 = (u64)(((u64)v0 >> 21) & 0x1F);
    u64 t1 = (u64)(t0 - 0x1ull);
    if (!((u32)t1 > 0x4u)) {
        u64 t2 = (u64)(((u64)v0 >> 26) & 0x7);
        u64 t3 = (u64)((Stride<8>*)(u64)a1 + t2);
        u64 t4 = (u64)&((f32*)(G_71013CE560))[t1];
        u32 v1 = At<u32>((void*)t4, 0x0);
        u32 t5 = (u32)(v0 & 0x7FFu);
        u64 v2 = At<u64>((void*)t3, 0x18);
        u64 t6 = (u64)&((f32*)(v2))[(u64)(u32)t5];
        u64 l0 = a3;
        u64 l1 = (u64)v1;
        u64 l2 = t6;
        for (;;) {
            u32 v3 = (u32)At<u8>((void*)l2, 0x0);
            u32 t7 = (u32)((u32)l1 - 0x1u);
            At<u8>((void*)l0, 0x0) = (u8)v3;
            if ((u32)l1 != 0x1u) {
                u64 nl0 = (u64)(u64)(u8*)l0 + 0x1;
                u64 nl1 = (u64)t7;
                u64 nl2 = (u64)(u64)(u8*)l2 + 0x1;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                break;
            }
        }
    }
}

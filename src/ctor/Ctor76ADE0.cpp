// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_Init76AE60(void*, void*, void*) __asm__("_Z10Init76AE60P9Obj76AE60PhS1_");

struct Obj76ADE0 {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
};

void* Init76ADE0(Obj76ADE0* self, u8* a1);

// 0x710076ADE0
void* Init76ADE0(Obj76ADE0* self, u8* a1) {
    alignas(8) u8 loc8[0x14];
    alignas(8) u8 loc0[0x8];
    u32 v0 = At<u32>(a1, 0x0);
    u64 v1 = self->mUnk18;
    u64 m5;
    if (v1 != 0) {
        u64 m2;  // cold
        u64 l0 = v1;  // cold
        for (;;) {  // cold
            u32 v2 = At<u32>((void*)l0, 0x1C);  // cold
            if (v2 <= v0) {  // cold
                if (v2 >= v0) {  // cold
                    m2 = l0;  // cold
                    break;
                } else {
                    u64 v3 = At<u64>((void*)l0, 0x8);  // warm 1
                    if (v3 == 0) {  // warm 1
                        At<u32>(loc8, 0x10) = 0x3;  // warm 1
                        At<u64>(loc8, 0x0) = l0;  // warm 1
                        At<void*>(loc8, 0x8) = (u8*)self + 0x8;  // warm 1
                        At<u32>(loc0, 0x0) = v0;  // warm 1
                        At<u32>(loc0, 0x4) = 0x0;  // warm 1
                        u64 r0 = Fn_Init76AE60(self, (loc8 + 0x0), (loc0 + 0x0));  // warm 1
                        m2 = r0;  // warm 1
                        break;
                    } else {
                        l0 = v3;  // warm 1
                        continue;
                    }
                }
            } else {
                u64 v4 = At<u64>((void*)l0, 0x0);  // warm 1
                if (v4 == 0) {  // warm 1
                    At<u32>(loc8, 0x10) = 0x2;  // warm 1
                    At<u64>(loc8, 0x0) = l0;  // warm 1
                    At<void*>(loc8, 0x8) = (u8*)self + 0x8;  // warm 1
                    At<u32>(loc0, 0x0) = v0;  // warm 1
                    At<u32>(loc0, 0x4) = 0x0;  // warm 1
                    u64 r1 = Fn_Init76AE60(self, (loc8 + 0x0), (loc0 + 0x0));  // warm 1
                    m2 = r1;  // warm 1
                    break;
                } else {
                    l0 = v4;  // warm 1
                    continue;
                }
            }
        }
        m5 = m2;  // warm 1
    } else {
        At<u32>(loc8, 0x10) = 0x0;
        At<u64>(loc8, 0x0) = 0x0;
        At<void*>(loc8, 0x8) = (u8*)self + 0x8;
        At<u32>(loc0, 0x0) = v0;
        At<u32>(loc0, 0x4) = 0x0;
        u64 r2 = Fn_Init76AE60(self, (loc8 + 0x0), (loc0 + 0x0));
        m5 = r2;
    }
    return (u8*)m5 + 0x20;
}

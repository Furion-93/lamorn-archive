// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_InitDA5060(void*, void*, u64) __asm__("_Z10InitDA5060P9ObjDA5060PhS1_");

struct Obj189D30 {
    u8 mData[1];
};

u64 Init189D30(Obj189D30* self, u8* a1, u8* a2);

// 0x7100189D30
u64 Init189D30(Obj189D30* self, u8* a1, u8* a2) {
    alignas(4) u8 loc4[0xC];
    u32 v0 = (u32)At<u16>(a1, 0x4);
    u64 v1 = At<u64>(a2, 0x0);
    u32 t0 = (u32)(v0 - 0x54u);
    if (t0 > 0x1Du) {
        u64 v2 = At<u64>((void*)v1, 0x30);  // cold
        u64 r0 = ((u64 (*)(void*, u64))v2)(a2, (u64)v0);  // cold
        u64 m0;  // cold
        if (r0 == 0) {  // cold
            m0 = r0;  // cold
        } else {
            u32 v3 = (u32)At<u8>(a1, 0x7);  // cold
            u64 t1 = (u64)(r0 + ((u64)v3 << 2));  // cold
            f32 v4 = At<f32>((void*)t1, 0x8);  // cold
            u64 v5 = At<u64>((void*)t1, 0x0);  // cold
            At<u64>(loc4, 0x0) = v5;  // cold
            At<f32>(loc4, 0x8) = v4;  // cold
            u64 r1 = Fn_InitDA5060(self, a1, (u64)(u64)(loc4 + 0x0));  // cold
            m0 = r1;  // cold
        }
        u32 t2 = (u32)((u32)m0 & 0x1u);  // cold
        return (u64)t2;  // cold
    } else {
        u64 v6 = At<u64>((void*)v1, 0x20);
        u64 r2 = ((u64 (*)(void*, u64))v6)(a2, (u64)v0);
        if (r2 == 0) {
            u32 t3 = (u32)((u32)r2 & 0x1u);  // cold
            return (u64)t3;  // cold
        } else {
            u64 v7 = At<u64>((void*)r2, 0x0);
            u32 v8 = (u32)At<u8>(a1, 0x7);
            u64 v9 = At<u64>((void*)v7, 0x20);
            u64 r3 = ((u64 (*)(u64))v9)(r2);
            if (r3 == 0) {
                u32 t4 = (u32)((u32)r3 & 0x1u);  // cold
                return (u64)t4;  // cold
            } else {
                u64 t5 = (u64)(r3 + ((u64)v8 << 2));
                return Fn_InitDA5060(self, a1, t5);
            }
        }
    }
}

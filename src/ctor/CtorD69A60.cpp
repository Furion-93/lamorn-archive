// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_InitD69AD0(void*, u64, u64, u64) __asm__("_Z10InitD69AD0P9ObjD69AD0mmPh");

struct ObjD69A60 {
    u8 mData[1];
};

u32 Fn_7100D69A60(ObjD69A60* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_7100D69A60");

// 0x7100D69A60
u32 Fn_7100D69A60(ObjD69A60* self, u64 a1, u64 a2, f32 f0) {
    alignas(16) u8 frame[0x50];
    At<u32>(frame, 0xC) = 0x0;
    u64 m25;
    if ((u32)(u64)(u64)self == 0) {
        m25 = 0xFFFFFFFFFFFFFFFF;
    } else {
        u64 t0 = (u64)((u64)a1 + ((u64)(s32)(u32)(u64)(u64)self << 3));
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = a1;
        for (;;) {
            u32 v0 = At<u32>((void*)l2, 0x0);
            u32 v1 = At<u32>((void*)l2, 0x4);
            f32 r0 = Fn_InitD69AD0((frame + 0xC), (u64)v0, (u64)v1, a2);
            if ((u64)(u64)((u8*)l2 + 0x8) != t0) {
                f32 nl0 = r0;
                u64 nl1 = 0x0;
                u64 nl2 = (u64)(u64)(u8*)l2 + 0x8;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                break;
            }
        }
        u64 v2 = (u64)(s32)At<u32>(frame, 0xC);
        m25 = (u64)(u64)(u8*)v2 - 0x1;
    }
    u64 t1 = (u64)((u64)(u64)((frame + 0xC)) + (m25 << 1));
    u32 v3 = (u32)At<u16>((void*)t1, 0x4);
    return v3;
}

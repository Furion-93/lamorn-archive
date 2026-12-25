// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100522250(u64, void*, u64, void*, void*, void*) __asm__("Fn_7100522250");
void Fn_FreeThreeBuffers(void*) __asm__("_Z16FreeThreeBuffersP16ThreeBufferOwner");

struct Obj119AA3C {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

u32 Init119AA3C(Obj119AA3C* self, u64 a1, u64 a2, u8* a3, u8* a4);

// 0x710119AA3C
u32 Init119AA3C(Obj119AA3C* self, u64 a1, u64 a2, u8* a3, u8* a4) {
    alignas(16) u8 frame[0xC20];
    u64 v0 = At<u64>(a3, 0x0);
    f32 v1 = At<f32>(a3, 0x30);
    u32 v2 = At<u32>(a3, 0x8);
    __builtin_memset((u8*)frame + 0x0, 0, 0x5);
    At<u64>(frame, 0xBE0) = v0;
    u64 v3 = self->mUnk08;
    At<f32>(frame, 0xC0C) = v1;
    f32 v4 = At<f32>((void*)v3, 0x8);
    At<u32>(frame, 0x8) = 0x0;
    __builtin_memset((u8*)frame + 0x30, 0, 0x10);
    At<void*>(frame, 0x40) = (frame + 0xC);
    __builtin_memset((u8*)frame + 0x48, 0, 0x5);
    At<u32>(frame, 0x50) = 0x0;
    __builtin_memset((u8*)frame + 0x958, 0, 0x10);
    At<void*>(frame, 0x968) = (frame + 0x54);
    At<u32>(frame, 0x970) = 0x0;
    At<u8>(frame, 0x974) = 0x0;
    At<u32>(frame, 0x978) = 0x0;
    __builtin_memset((u8*)frame + 0xBC0, 0, 0x10);
    At<void*>(frame, 0xBD0) = (frame + 0x97C);
    At<u32>(frame, 0xBD8) = 0xFFFFFFFF;
    At<u32>(frame, 0xBE8) = v2;
    At<f32>(frame, 0xBEC) = v4;
    u64 r0 = Fn_7100522250(a1, (frame + 0xBE0), a2, (u8*)a3 + 0x24, (frame + 0xC0C), (frame + 0x0));
    if ((u32)r0 == 0) {
        u64 v5 = At<u64>(a3, 0x18);  // cold
        u32 v6 = At<u32>(a3, 0x20);  // cold
        At<u64>(a4, 0x0) = v5;  // cold
        At<u32>(a4, 0x8) = v6;  // cold
    } else {
        f32 v7 = At<f32>(frame, 0xC0C);
        f32 v8 = At<f32>(a3, 0x24);
        f32 v9 = At<f32>(a3, 0x28);
        f32 t0 = v7 * v8;
        f32 v10 = At<f32>(a3, 0x2C);
        f32 t1 = v7 * v9;
        f32 t2 = v7 * v10;
        At<f32>(a4, 0x0) = t0;
        At<f32>(a4, 0x4) = t1;
        At<f32>(a4, 0x8) = t2;
    }
    u32 t3 = (u32)(((u32)r0 != 0x0u) ? 1 : 0);
    Fn_FreeThreeBuffers((frame + 0x0));
    return t3;
}

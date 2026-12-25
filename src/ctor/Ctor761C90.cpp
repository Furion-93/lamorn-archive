// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_71017B3EB8[] __asm__("g_71017B3EB8");
void Fn_71004ECE60(void*) __asm__("Fn_71004ECE60");
void Fn_7100761D3C(u64, void*) __asm__("Fn_7100761D3C");

struct Obj761C90 {
    u8 mPad0[0x18];
    u16 mUnk18;  // 0x18
    u8 mPad1A[0x2];
    u32 mUnk1C;  // 0x1C
    u8 mPad20[0x10];
    u32 mUnk30;  // 0x30
};

u64 Init761C90(Obj761C90* self, u64 a1);

// 0x7100761C90
u64 Init761C90(Obj761C90* self, u64 a1) {
    alignas(16) u8 frame[0x50];
    At<u64>(frame, 0x48) = 0x0;
    At<void*>(frame, 0x0) = G_71017B3EB8;
    u32 v0 = self->mUnk1C;
    At<u64>(frame, 0x8) = a1;
    At<void*>(frame, 0x10) = self;
    u32 t0 = (u32)(v0 * 0x68u);
    u32 v1 = (u32)self->mUnk18;
    At<u64>(frame, 0x28) = 0x0;
    At<u64>(frame, 0x30) = 0x0;
    u32 t1 = (u32)(t0 + (v1 << 3));
    u32 t2 = (u32)(v1 << 3);
    At<u32>(frame, 0x20) = t0;
    At<u32>(frame, 0x24) = t2;
    u32 v2 = self->mUnk30;
    At<u64>(frame, 0x38) = 0x0;
    At<u64>(frame, 0x40) = 0x0;
    u32 t3 = (u32)(t1 + (v2 << 4));
    u32 t4 = (u32)(t3 + 0x78u);
    At<u32>(frame, 0x18) = t4;
    At<u32>(frame, 0x1C) = 0x78;
    Fn_71004ECE60((frame + 0x0));
    u64 v3 = At<u64>(frame, 0x0);
    u64 v4 = At<u64>((void*)v3, 0x10);
    ((void (*)(void*))v4)((frame + 0x0));
    u64 v5 = At<u64>(frame, 0x28);
    Fn_7100761D3C(v5, (frame + 0x0));
    u64 v6 = At<u64>((void*)v5, 0x0);
    u64 v7 = At<u64>((void*)v6, 0x58);
    u32 r3 = ((u32 (*)(u64))v7)(v5);
    u64 t5 = (u64)(((u32)((u32)r3 & 0x1u) != 0) ? v5 : 0x0ull);
    return t5;
}

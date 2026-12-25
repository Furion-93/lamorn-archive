// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_710048C360(u64, void*, u64, void*, u64) __asm__("Fn_710048C360");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj48C2DC {
    u8 mData[1];
};

void Init48C2DC(Obj48C2DC* self, u64 a1, u8* a2, u8* a3, u64 a4, u64 a5, u64 a6);

// 0x710048C2DC
void Init48C2DC(Obj48C2DC* self, u64 a1, u8* a2, u8* a3, u64 a4, u64 a5, u64 a6) {
    alignas(16) u8 frame[0x30];
    u64 v0 = At<u64>(a2, 0x20);
    u64 v1 = At<u64>((void*)v0, 0x38);
    Fn_memcpy((frame + 0x0), v1, 0x2C);
    f32 v2 = At<f32>(a3, 0x0);
    f32 v3 = At<f32>(a3, 0x4);
    At<f32>(frame, 0x1C) = v3;
    At<f32>(frame, 0xC) = v2;
    f32 v4 = At<f32>(a3, 0x8);
    At<f32>(frame, 0x2C) = v4;
    Fn_710048C360(a1, a2, a6, (frame + 0x0), a4);
}

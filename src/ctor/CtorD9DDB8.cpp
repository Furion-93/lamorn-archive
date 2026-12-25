// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101822F10[] __asm__("g_7101822F10") __attribute__((aligned(8)));
extern u8 G_7101822F90[] __asm__("g_7101822F90") __attribute__((aligned(8)));

struct ObjD9DDB8 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u8 mPad18[0x20];
    u32 mUnk38;  // 0x38
};

void* InitD9DDB8(ObjD9DDB8* self, u8* a1);

// 0x7100D9DDB8
void* InitD9DDB8(ObjD9DDB8* self, u8* a1) {
    alignas(16) u8 frame[0x10];
    u64 v0 = (u64)(s32)At<u32>(a1, 0x8);
    __builtin_memset((u8*)frame + 0x0, 0, 0x10);
    u64 t0 = (u64)(0x1ull << (v0 & 63));
    u64 t1 = (u64)(v0 >> 3);
    u64 t2 = (u64)(t1 & 0x1FFFFFFFFFFFFFF8ull);
    u64 t3 = (u64)((frame + 0x0)) + t2;
    u64 v1 = At<u64>((void*)t3, 0x0);
    u64 t4 = (u64)(v1 | t0);
    u64 t5 = (u64)((frame + 0x0)) + t2;
    At<u64>((void*)t5, 0x0) = t4;
    u64 v2 = self->mUnk08;
    u64 v3 = self->mUnk10;
    u64 v4 = At<u64>(frame, 0x0);
    u64 v5 = At<u64>(frame, 0x8);
    u64 t6 = (u64)(v2 | v4);
    u64 t7 = (u64)(v3 | v5);
    self->mUnk08 = t6;
    self->mUnk10 = t7;
    u64 v6 = (u64)(s32)self->mUnk38;
    u64 v7 = At<u64>(G_7101822F10, 0);
    u64 t8 = (u64)((u64)((u64)self + 0x38) + (v6 << 5));
    At<void*>((void*)t8, 0x8) = (u8*)v7 + 0x10;
    u64 v8 = At<u64>(a1, 0x8);
    u64 v9 = At<u64>(G_7101822F90, 0);
    At<void*>((void*)t8, 0x8) = (u8*)v9 + 0x10;
    At<u64>((void*)t8, 0x10) = v8;
    u64 v10 = At<u64>(a1, 0x10);
    u64 v11 = At<u64>(a1, 0x18);
    At<u64>((void*)t8, 0x18) = v10;
    At<u64>((void*)t8, 0x20) = v11;
    u32 v12 = self->mUnk38;
    u32 t9 = (u32)(v12 + 0x1u);
    self->mUnk38 = t9;
    return (u8*)self + 0x38;
}

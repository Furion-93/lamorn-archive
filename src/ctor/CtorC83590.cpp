// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
f32 Fn_RandomRangeF(u64, f32, f32) __asm__("_Z12RandomRangeFPjff");
u64 Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct ObjC83590 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0xC];
    f32 mUnk1C;  // 0x1C
};

void InitC83590(ObjC83590* self, u8* a1);

// 0x7100C83590
void InitC83590(ObjC83590* self, u8* a1) {
    u64 v0 = At<u64>(a1, 0x20);
    u64 v1 = self->mUnk08;
    u64 v2 = At<u64>((void*)v0, 0x38);
    u64 r0 = Fn_memcpy((u8*)self + 0x20, v2, 0x30);
    f32 v3 = At<f32>((void*)v1, 0x88);
    f32 v4 = At<f32>((void*)v1, 0x8C);
    f32 v5 = At<f32>(G_71013BEEAC, 0);
    f32 t0 = __builtin_fabsf(v3 - v4);
    f32 m0;
    u64 m4;
    if (!(t0 < v5)) {
        u64 v6 = At<u64>(a1, 0x0);  // cold
        u64 v7 = At<u64>((void*)v6, 0x70);  // cold
        u64 r1 = ((u64 (*)(void*, f32, f32, f32))v7)(a1, v3, t0, v5);  // cold
        u64 v8 = At<u64>((void*)r1, 0x20);  // cold
        f32 v9 = At<f32>((void*)v1, 0x88);  // cold
        f32 v10 = At<f32>((void*)v1, 0x8C);  // cold
        u64 v11 = At<u64>((void*)v8, 0x90);  // cold
        f32 r2 = Fn_RandomRangeF(v11, v9, v10);  // cold
        m0 = r2;  // cold
        m4 = 0x0;  // cold
    } else {
        m0 = v3;
        m4 = r0;
    }
    self->mUnk1C = m0;

}

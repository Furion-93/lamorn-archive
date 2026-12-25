// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100682E6C(void*, u64) __asm__("Fn_7100682E6C");
void Fn_memset(u64, int, u64) __asm__("memset");

struct Obj682AF4 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Init682AF4(Obj682AF4* self);

// 0x7100682AF4
u64 Init682AF4(Obj682AF4* self) {
    u32 v0 = self->mUnk00;
    u32 v1 = self->mUnk04;
    u32 m6;
    if ((s32)v0 >= (s32)v1) {
        u32 t0 = (u32)(v1 << 1);  // cold
        u32 t1 = (u32)((v1 == 0x0u) ? 0x4u : t0);  // cold
        u64 t2 = (u64)(s32)t1;  // cold
        Fn_7100682E6C(self, t2);  // cold
        u32 v2 = self->mUnk00;  // cold
        m6 = v2;  // cold
    } else {
        m6 = v0;
    }
    u64 v3 = self->mUnk08;
    u32 t3 = (u32)(m6 + 0x1u);
    self->mUnk00 = t3;
    u64 t4 = (u64)(v3 + (u64)(s64)(s32)m6 * (u64)(s64)(s32)0x150u);
    Fn_memset(t4, 0x0, 0x13C);
    At<u64>((void*)t4, 0x24) = 0x0;
    At<u64>((u8*)0xFCull + (u64)t4, 0x15) = 0x0;
    At<u32>((void*)t4, 0x2) = 0xFFFFFFFF;
    At<u32>((void*)t4, 0x1E) = 0xFFFFFFFF;
    At<u64>((void*)t4, 0x2C) = 0x0;
    At<u64>((void*)t4, 0x31) = 0x0;
    At<u32>((void*)t4, 0x3A) = 0xFFFFFFFF;
    At<u32>((void*)t4, 0x56) = 0xFFFFFFFF;
    At<u64>((void*)t4, 0x5C) = 0x0;
    At<u64>((void*)t4, 0x64) = 0x0;
    At<u64>((void*)t4, 0x69) = 0x0;
    At<u32>((void*)t4, 0x72) = 0xFFFFFFFF;
    At<u64>((void*)t4, 0x85) = 0x0;
    At<u32>((void*)t4, 0x8E) = 0xFFFFFFFF;
    At<u64>((void*)t4, 0xA1) = 0x0;
    At<u64>((void*)t4, 0x9C) = 0x0;
    At<u64>((void*)t4, 0x94) = 0x0;
    At<u32>((void*)t4, 0xAA) = 0xFFFFFFFF;
    At<u64>((void*)t4, 0xBD) = 0x0;
    At<u32>((void*)t4, 0xC6) = 0xFFFFFFFF;
    At<u64>((void*)t4, 0xD9) = 0x0;
    At<u64>((void*)t4, 0xD4) = 0x0;
    At<u64>((void*)t4, 0xCC) = 0x0;
    At<u32>((void*)t4, 0xE2) = 0xFFFFFFFF;
    At<u32>((void*)t4, 0xFE) = 0xFFFFFFFF;
    At<u32>((u8*)0x118ull + (u64)t4, 0x2) = 0xFFFFFFFF;
    At<u64>((u8*)0x118ull + (u64)t4, 0x15) = 0x0;
    At<u32>((void*)t4, 0x14C) = 0x0;
    At<u64>((u8*)0xFCull + (u64)t4, 0x8) = 0x0;
    At<u64>((u8*)0xFCull + (u64)t4, 0x10) = 0x0;
    At<u32>((u8*)0x134ull + (u64)t4, 0x2) = 0xFFFFFFFF;
    At<u64>((void*)t4, 0x8) = 0x0;
    At<u64>((void*)t4, 0x10) = 0x0;
    At<u64>((void*)t4, 0x15) = 0x0;
    At<u64>((void*)t4, 0x40) = 0x0;
    At<u64>((void*)t4, 0x48) = 0x0;
    At<u64>((void*)t4, 0x4D) = 0x0;
    At<u64>((void*)t4, 0x78) = 0x0;
    At<u64>((void*)t4, 0x80) = 0x0;
    At<u64>((void*)t4, 0xB0) = 0x0;
    At<u64>((void*)t4, 0xB8) = 0x0;
    At<u64>((void*)t4, 0xE8) = 0x0;
    At<u64>((void*)t4, 0xF0) = 0x0;
    At<u64>((void*)t4, 0xF5) = 0x0;
    At<u64>((void*)t4, 0x120) = 0x0;
    At<u64>((void*)t4, 0x128) = 0x0;
    At<u64>((u8*)0x134ull + (u64)t4, 0x8) = 0x0;
    At<u64>((u8*)0x134ull + (u64)t4, 0x10) = 0x0;
    u64 v4 = self->mUnk08;
    u64 v5 = (u64)(s32)self->mUnk00;
    u64 t8 = (u64)(v4 + (u64)(s64)(s32)(u32)v5 * (u64)(s64)(s32)0x150u);
    u64 t9 = (u64)(t8 - 0x150ull);
    return t9;
}

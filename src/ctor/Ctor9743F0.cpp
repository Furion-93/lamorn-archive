// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71005457C0(void*, u64, void*, u64, void*, u32) __asm__("Fn_71005457C0");
u64 Fn_71007ED284(u64, u64) __asm__("Fn_71007ED284");
u64 Fn_710090DC88(u64, u64, void*) __asm__("Fn_710090DC88");
void Fn_memcpy(void*, u64, u32) __asm__("memcpy");

struct Obj9743F0 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

u64 Init9743F0(Obj9743F0* self, u64 a1, u8* a2, u64 a3);

// 0x71009743F0
u64 Init9743F0(Obj9743F0* self, u64 a1, u8* a2, u64 a3) {
    alignas(4) u8 locC[0xE4];
    u64 v0 = self->mUnk30;
    Fn_71005457C0(self, a1, a2, a3, (u8*)v0 + 0xA4, 0x0);
    u64 v1 = self->mUnk30;
    Fn_71005457C0(self, a1, a2, (u64)(u32)a3, (u8*)v1 + 0x90, 0x0);
    u64 v2 = self->mUnk20;
    u64 r2 = Fn_71007ED284(v2, a1);
    u64 m4;
    if (r2 == 0) {
        m4 = r2;
    } else {
        u64 v3 = self->mUnk20;
        u32 v4 = At<u32>(a2, 0x0);
        u32 v5 = (u32)At<u8>(a2, 0x34);
        u32 m3;
        if (v5 == 0) {
            m3 = 0x0;  // cold
        } else {
            Fn_memcpy((locC + 0x8), (u64)((u64)a2 + 0x4), 0x30);
            Fn_memcpy((locC + 0x40), (u64)((u64)a2 + 0x4), 0x30);
            m3 = 0x1;
        }
        u32 v6 = At<u32>((void*)v3, 0x18);
        u64 v7 = At<u64>((void*)v3, 0x38);
        At<u8>(locC, 0x70) = (u8)m3;
        At<u8>(locC, 0x38) = (u8)v5;
        At<u32>(locC, 0x3C) = v4;
        At<u32>(locC, 0x0) = 0x3;
        At<u32>(locC, 0x4) = v4;
        At<u8>(locC, 0xA8) = 0x1;
        At<u32>(locC, 0x74) = v6;
        Fn_memcpy((locC + 0x78), v7, 0x30);
        u64 r6 = Fn_710090DC88(r2, a1, (locC + 0x0));
        m4 = r6;
    }
    return m4;
}

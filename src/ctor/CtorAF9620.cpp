// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71009614B4(void*, void*) __asm__("Fn_71009614B4");
void Fn_7100AF96A0(void*, u64) __asm__("Fn_7100AF96A0");

struct ObjAF9620 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_7100AF9620(ObjAF9620* self, u8* a1) __asm__("Fn_7100AF9620");

// 0x7100AF9620
u64 Fn_7100AF9620(ObjAF9620* self, u8* a1) {
    u32 v0 = self->mUnk00;
    u32 v1 = self->mUnk04;
    u32 m6;
    if ((s32)v0 >= (s32)v1) {
        u32 t0 = (u32)(v1 << 1);  // cold
        u32 t1 = (u32)((v1 == 0x0u) ? 0x4u : t0);  // cold
        u64 t2 = (u64)(s32)t1;  // cold
        Fn_7100AF96A0(self, t2);  // cold
        u32 v2 = self->mUnk00;  // cold
        m6 = v2;  // cold
    } else {
        m6 = v0;
    }
    u64 v3 = self->mUnk08;
    u32 t3 = (u32)(m6 + 0x1u);
    self->mUnk00 = t3;
    u64 t4 = (u64)(v3 + (u64)(s64)(s32)m6 * (u64)(s64)(s32)0x28u);
    u64 v4 = At<u64>(a1, 0x0);
    u64 v5 = At<u64>(a1, 0x8);
    u32 v6 = At<u32>(a1, 0x10);
    At<u64>((void*)t4, 0x20) = 0x0;
    At<u32>((void*)t4, 0x10) = v6;
    At<u64>((void*)t4, 0x0) = v4;
    At<u64>((void*)t4, 0x8) = v5;
    At<u8>((void*)t4, 0x18) = 0x0;
    return Fn_71009614B4((u8*)t4 + 0x18, (u8*)a1 + 0x18);
}

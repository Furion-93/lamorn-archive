// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");
u64 Fn_CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");
u64 Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");

struct Obj637A20 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0xE];
    u32 mUnk38;  // 0x38
};

Pair2 Fn_7100637A20(Obj637A20* self) __asm__("Fn_7100637A20");

// 0x7100637A20
Pair2 Fn_7100637A20(Obj637A20* self) {
    alignas(4) u8 locC[0x4];
    u32 v0 = (u32)self->mUnk29;
    At<u16>(locC, 0x0) = 0x0;
    u32 m16;
    u64 m8;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(self, (locC + 0x0), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(locC, 0x0);  // cold
        m16 = v1;  // cold
        m8 = r0;  // cold
    } else {
        u64 v2 = self->mUnk20;
        u64 v3 = At<u64>(self, 0x8);
        u32 v4 = (u32)At<u16>((u8*)v2 + (u64)v3, 0x0);
        At<void*>(self, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v5 + 0x2;
        m16 = v4;
        m8 = (u64)(u64)self;
    }
    u32 v6 = self->mUnk38;
    u32 t2 = (u32)(m16);
    if (!((v6 != 0x0u)))  // cold
        t2 = (u32)((u32)((u32)(u32)(((m16 >> 8) & 0x00FF00FF) | ((m16 & 0x00FF00FF) << 8))));  // cold
    if (!(t2 == 0)) {
        u64 l0 = m8;
        u64 l1 = (u64)t2;
        bool again;
#pragma nounroll
        do {  // warm
            Fn_CInputStream_ReadLong(self);  // warm
            u64 r2 = Fn_CInputStream_ReadShort(self);  // warm
            u64 t3 = (u64)(r2 & 0xFFFFull);  // warm
            u64 r3 = Fn_CInputStream_Skip(self, t3);  // warm
            u32 t4 = (u32)((u32)l1 - 0x1u);  // warm
            again = (u32)l1 != 0x1u;  // warm
            u64 nl0 = r3;  // warm
            u64 nl1 = (u64)t4;  // warm
            l0 = nl0;  // warm
            l1 = nl1;  // warm
        } while (again);  // warm
    }
    return Pair2{0x1, 0x0};
}


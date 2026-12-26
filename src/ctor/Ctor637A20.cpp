// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

u64 CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
void CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");
u64 CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");
u64 CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");

struct Obj637A20 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x10];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0x6];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
};

Pair2 Fn_7100637A20(Obj637A20* self) __asm__("Fn_7100637A20");

// 0x7100637A20
Pair2 Fn_7100637A20(Obj637A20* self) {
    alignas(4) u8 locC[4];
    u32 v0 = self->mUnk29;
    At<u16>(locC, 0) = 0;
    u32 m16;
    u64 m8;
    if (v0 == 0) {
        u64 r0 = CInputStream_Read(self, locC, 2, 0);  // cold
        m16 = At<u16>(locC, 0);  // cold
        m8 = r0;  // cold
    } else {
        u8* v2 = (u8*)self->mUnk20;
        u8* v3 = (u8*)self->mUnk08;
        u32 v4 = At<u16>(v2 + (u64)v3, 0x0);
        At<void*>(self, 0x8) = v3 + 0x2;
        At<void*>(self, 0x30) = ((u8*)self->mUnk30) + 0x2;
        m16 = v4;
        m8 = (u64)self;
    }
    u32 v6 = self->mUnk38;
    u32 t2 = m16;
    if (!(v6 != 0))  // cold
        t2 = (u32)((u32)((u32)(((m16 >> 8) & 0x00FF00FF) | ((m16 & 0x00FF00FF) << 8))));  // cold
    if (t2 != 0) {
        u64 l0 = m8;
        u64 l1 = (u64)t2;
        bool again;
#pragma nounroll
        do {  // warm
            CInputStream_ReadLong(self);  // warm
            u64 r2 = CInputStream_ReadShort(self);  // warm
            u64 r3 = CInputStream_Skip(self, r2 & 0xFFFFull);  // warm
            again = (u32)l1 != 1;  // warm
            l0 = r3;  // warm
            l1 = (u32)l1 - 1;  // warm
        } while (again);  // warm
    }
    return Pair2{1, 0};
}

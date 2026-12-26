// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

void CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
void CInputStream_ReadLong(u64) __asm__("_ZN12CInputStream8ReadLongEv");
u64 CInputStream_ReadShort(u64) __asm__("_ZN12CInputStream9ReadShortEv");
void CInputStream_Skip(u64, u64) __asm__("_ZN12CInputStream4SkipEm");

struct Obj3A4CA4 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x10];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0x6];
    u64 mUnk30;  // 0x30
};

Pair2 Fn_71003A4CA4(Obj3A4CA4* self) __asm__("Fn_71003A4CA4");

// 0x71003A4CA4
Pair2 Fn_71003A4CA4(Obj3A4CA4* self) {
    alignas(16) u8 frame[0x20];
    u32 v0 = self->mUnk29;
    At<u16>(frame, 0x1C) = 0;
    u64 m8;
    u32 m16;
    if (v0 == 0) {
        At<void*>(frame, 0x10) = self;  // cold
        CInputStream_Read(self, frame + 0x1C, 2, 0);  // cold
        u64 v1 = At<u64>(frame, 0x10);  // cold
        u32 v2 = At<u16>(frame, 0x1C);  // cold
        m8 = v1;  // cold
        m16 = v2;  // cold
    } else {
        u8* v3 = (u8*)self->mUnk20;
        u8* v4 = (u8*)self->mUnk08;
        u32 v5 = At<u16>(v3 + (u64)v4, 0x0);
        At<void*>(self, 0x8) = v4 + 0x2;
        At<void*>(self, 0x30) = ((u8*)self->mUnk30) + 0x2;
        m8 = (u64)self;
        m16 = v5;
    }
    u32 v7 = At<u32>(m8, 0x38);
    u32 t2 = m16;
    if (!(v7 != 0))  // cold
        t2 = (u32)((u32)((u32)(((m16 >> 8) & 0x00FF00FF) | ((m16 & 0x00FF00FF) << 8))));  // cold
    if (t2 != 0) {
        u64 l0 = m8;  // cold
        u64 l1 = (u64)t2;  // cold
        for (;;) {  // cold
            At<u32>(frame, 0xC) = (u32)l1;  // cold
            At<u64>(frame, 0x10) = l0;  // cold
            CInputStream_ReadLong(l0);  // cold
            u64 r2 = CInputStream_ReadShort(At<u64>(frame, 0x10));  // cold
            u64 t3 = r2 & 0xFFFFull;  // cold
            u64 v9 = At<u64>(frame, 0x10);  // cold
            CInputStream_Skip(v9, t3);  // cold
            u32 v10 = At<u32>(frame, 0xC);  // cold
            u32 t4 = v10 - 1;  // cold
            u64 v11 = At<u64>(frame, 0x10);  // cold
            if (v10 == 1) {  // cold
                break;
            }
            l0 = v11;  // cold
            l1 = (u64)t4;  // cold
        }
    }
    return Pair2{1, 0};
}

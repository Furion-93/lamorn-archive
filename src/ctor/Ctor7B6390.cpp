// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

Pair2 Fn_7100677F10(void*, void*, u64, u32) __asm__("Fn_7100677F10");
Pair2 Fn_7100678174(void*, u64) __asm__("Fn_7100678174");
Pair2 CInputStream_Read(void*, void*, u32, s32) __asm__("_ZN12CInputStream4ReadEPvmi");

struct Obj7B6390 {
    u8 mPad00[0x10];
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

struct Arg1_7B6390 {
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

void Fn_71007B6390(Obj7B6390* self, Arg1_7B6390* a1, u64 a2) __asm__("Fn_71007B6390");

// 0x71007B6390
void Fn_71007B6390(Obj7B6390* self, Arg1_7B6390* a1, u64 a2) {
    alignas(4) u8 loc8[4];
    alignas(4) u8 locC[4];
    Pair2 p0 = Fn_7100677F10(self, a1, a2, (u64)self->mUnk10);
    u64 r0 = p0.x;
    u64 y0 = p0.y;
    if ((u32)r0 != 0) {
        u64 l0 = y0;
        u64 l1 = (u64)(u32)r0;
        bool again;
#pragma nounroll
        do {
            u32 v1 = a1->mUnk29;
            At<u32>(locC, 0) = 0;
            u32 m1;
            u64 m0;
            if (v1 == 0) {
                Pair2 p1 = CInputStream_Read(a1, locC, 4, 0);
                u64 r1 = p1.x;
                m1 = At<u32>(locC, 0);
                m0 = p1.y;
            } else {
                u8* v3 = (u8*)a1->mUnk20;
                u8* v4 = (u8*)a1->mUnk08;
                u32 v5 = At<u32>(v3 + (u64)v4, 0x0);
                At<void*>(a1, 0x8) = v4 + 0x4;
                At<void*>(a1, 0x30) = ((u8*)a1->mUnk30) + 0x4;
                m1 = v5;
                m0 = l0;
            }
            u32 v7 = a1->mUnk38;
            u32 m2 = v7 == 0 ? (u32)__builtin_bswap32(m1) : m1;
            u32 v8 = self->mUnk10;
            u32 v9 = self->mUnk14;
            u32 m5;
            u32 m4;
            u64 m3;
            if ((s32)v8 >= (s32)v9) {
                At<u32>(loc8, 0) = m2;
                u64 t4 = (u64)(s32)((v9 == 0) ? 4 : (v9 << 1));
                Pair2 p2 = Fn_7100678174(self, t4);
                u64 r2 = p2.x;
                u32 v10 = At<u32>(loc8, 0);
                m5 = self->mUnk10;
                m4 = v10;
                m3 = p2.y;
            } else {
                m5 = v8;
                m4 = m2;
                m3 = m0;
            }
            u8* v12 = (u8*)self->mUnk18;
            self->mUnk10 = m5 + 1;
            u64 t7 = (u64)(v12) + ((u64)(s32)m5 << 2);
            At<u32>(t7, 0) = m4;
            again = (u32)l1 != 1;
            l0 = m3;
            l1 = (u32)l1 - 1;
        } while (again);
    }
}

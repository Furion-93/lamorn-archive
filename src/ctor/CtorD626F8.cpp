// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 RawMemset(void*, int, u64) __asm__("memset");

struct ObjD626F8 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u16 mUnk1C;  // 0x1C
};

struct Arg1_D626F8 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

void Fn_7100D626F8(ObjD626F8* self, Arg1_D626F8* a1) __asm__("Fn_7100D626F8");

// 0x7100D626F8
void Fn_7100D626F8(ObjD626F8* self, Arg1_D626F8* a1) {
    self->mUnk00 = 0xFFFFFFFE;
    u64 r0 = RawMemset((u8*)self + 0x8, 0, 0x1F8);
    u64 v0 = a1->mUnk08;
    u64 m19;
    if (v0 == 0) {
        m19 = r0;  // cold
    } else {
        u64 v1 = a1->mUnk00;
        u64 m9;
        u64 l0 = 0;
        u64 l1 = 0;
        u64 l2 = v1;
        u64 l3 = v0 << 3;
        u64 l4 = 0xFFFFFFFE;
        u64 l5 = 0;
        u64 l6 = 0;
        for (;;) {
            u64 v2 = At<u64>(l2, 0);
            u64 m3;
            u64 m4;
            u64 m5;
            u64 m7;
            u64 m8;
            u64 m1;
            if (v2 == 0) {
                m3 = l0;
                m4 = l1;
                m5 = l4;
                m7 = l5;
                m8 = l6;
                m1 = 0;
            } else {
                u64 m0;
                if ((u32)((u32)l4 + 2) != 0) {
                    m0 = l4;
                } else {
                    u32 v3 = At<u32>(v2, 0x1C);
                    self->mUnk00 = v3;
                    m0 = (u64)v3;
                }
                u64 v4 = At<u64>(v2, 0x8);
                u64 v5 = At<u64>(v2, 0x10);
                u64 t1 = (u64)((u64)((u8*)self + 0x20) + ((u64)(u16)(u32)l5 << 4));
                u64 t2 = v4 | l1;
                u64 t3 = v5 | l0;
                self->mUnk08 = t2;
                self->mUnk10 = t3;
                u32 t4 = At<u32>(v2, 0x18) | (u32)l6;
                self->mUnk18 = t4;
                u64 v7 = At<u64>(v2, 0x8);
                u64 v8 = At<u64>(v2, 0x10);
                At<u64>(t1, 0) = v7;
                At<u64>(t1, 0x8) = v8;
                u32 t6 = (u32)l5 + 1;
                u64 t7 = (u64)((u8*)self + 0x160) + ((l5 & 0xFFFFull) << 3);
                At<u64>(t7, 0) = v2;
                self->mUnk1C = (u16)t6;
                m3 = t3;
                m4 = t2;
                m5 = m0;
                m7 = (u64)t6;
                m8 = (u64)t4;
                m1 = v8;
            }
            u64 t8 = l3 - 8;
            if (l3 == 8) {
                m9 = m1;
                break;
            }
            l0 = m3;
            l1 = m4;
            l2 = (u64)l2 + 0x8;
            l3 = t8;
            l4 = m5;
            l5 = m7;
            l6 = m8;
        }
        m19 = m9;
    }
}

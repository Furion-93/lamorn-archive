// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_memset(void*, int, u64) __asm__("memset");

struct ObjD626F8 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u16 mUnk1C;  // 0x1C
};

void Fn_7100D626F8(ObjD626F8* self, u8* a1) __asm__("Fn_7100D626F8");

// 0x7100D626F8
void Fn_7100D626F8(ObjD626F8* self, u8* a1) {
    self->mUnk00 = 0xFFFFFFFE;
    u64 r0 = Fn_memset((u8*)self + 0x8, 0x0, 0x1F8);
    u64 v0 = At<u64>(a1, 0x8);
    u64 m19;
    if (v0 == 0) {
        m19 = r0;  // cold
    } else {
        u64 v1 = At<u64>(a1, 0x0);
        u64 t0 = (u64)(v0 << 3);
        u64 m9;
        u64 l0 = 0x0;
        u64 l1 = 0x0;
        u64 l2 = v1;
        u64 l3 = t0;
        u64 l4 = 0xFFFFFFFE;
        u64 l5 = 0x0;
        u64 l6 = 0x0;
        for (;;) {
            u64 v2 = At<u64>((void*)l2, 0x0);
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
                m1 = 0x0;
            } else {
                u64 m0;
                if ((u32)((u32)l4 + 0x2u) != 0) {
                    m0 = l4;
                } else {
                    u32 v3 = At<u32>((void*)v2, 0x1C);
                    self->mUnk00 = v3;
                    m0 = (u64)v3;
                }
                u64 v4 = At<u64>((void*)v2, 0x8);
                u64 v5 = At<u64>((void*)v2, 0x10);
                u64 t1 = (u64)((u64)(u64)((u8*)self + 0x20) + ((u64)(u16)(u32)l5 << 4));
                u64 t2 = (u64)(v4 | l1);
                u64 t3 = (u64)(v5 | l0);
                self->mUnk08 = t2;
                self->mUnk10 = t3;
                u32 v6 = At<u32>((void*)v2, 0x18);
                u32 t4 = (u32)(v6 | (u32)l6);
                self->mUnk18 = t4;
                u64 v7 = At<u64>((void*)v2, 0x8);
                u64 v8 = At<u64>((void*)v2, 0x10);
                At<u64>((void*)t1, 0x0) = v7;
                At<u64>((void*)t1, 0x8) = v8;
                u64 t5 = (u64)(l5 & 0xFFFFull);
                u32 t6 = (u32)((u32)l5 + 0x1u);
                u64 t7 = (u64)((u8*)self + 0x160) + (t5 << 3);
                At<u64>((void*)t7, 0x0) = v2;
                self->mUnk1C = (u16)t6;
                m3 = t3;
                m4 = t2;
                m5 = m0;
                m7 = (u64)t6;
                m8 = (u64)t4;
                m1 = v8;
            }
            u64 t8 = (u64)(l3 - 0x8ull);
            if (l3 != 0x8ull) {
                u64 nl0 = m3;
                u64 nl1 = m4;
                u64 nl2 = (u64)(u64)(u8*)l2 + 0x8;
                u64 nl3 = t8;
                u64 nl4 = m5;
                u64 nl5 = m7;
                u64 nl6 = m8;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                continue;
            } else {
                m9 = m1;
                break;
            }
        }
        m19 = m9;
    }
}

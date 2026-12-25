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

void Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_CInputStream_ReadLong(u64) __asm__("_ZN12CInputStream8ReadLongEv");
u64 Fn_CInputStream_ReadShort(u64) __asm__("_ZN12CInputStream9ReadShortEv");
void Fn_CInputStream_Skip(u64, u64) __asm__("_ZN12CInputStream4SkipEm");

struct Obj3A4D58 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
};

Pair2 Fn_71003A4D58(Obj3A4D58* self) __asm__("Fn_71003A4D58");

// 0x71003A4D58
Pair2 Fn_71003A4D58(Obj3A4D58* self) {
    alignas(16) u8 frame[0x20];
    u32 v0 = (u32)self->mUnk29;
    At<u16>(frame, 0x1C) = 0x0;
    u64 m8;
    u32 m16;
    if (v0 == 0) {
        At<void*>(frame, 0x10) = self;  // cold
        Fn_CInputStream_Read(self, (frame + 0x1C), 0x2, 0x0);  // cold
        u64 v1 = At<u64>(frame, 0x10);  // cold
        u32 v2 = (u32)At<u16>(frame, 0x1C);  // cold
        m8 = v1;  // cold
        m16 = v2;  // cold
    } else {
        u64 v3 = self->mUnk20;
        u64 v4 = At<u64>(self, 0x8);
        u32 v5 = (u32)At<u16>((u8*)v3 + (u64)v4, 0x0);
        At<void*>(self, 0x8) = (u8*)v4 + 0x2;
        u64 v6 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v6 + 0x2;
        m8 = (u64)(u64)self;
        m16 = v5;
    }
    u32 v7 = At<u32>((void*)m8, 0x38);
    u32 t2 = (u32)(m16);
    if (!((v7 != 0x0u)))  // cold
        t2 = (u32)((u32)((u32)(u32)(((m16 >> 8) & 0x00FF00FF) | ((m16 & 0x00FF00FF) << 8))));  // cold
    if (t2 != 0) {
        u64 l0 = m8;  // cold
        u64 l1 = (u64)t2;  // cold
        for (;;) {  // cold
            At<u32>(frame, 0xC) = (u32)l1;  // cold
            At<u64>(frame, 0x10) = l0;  // cold
            Fn_CInputStream_ReadLong(l0);  // cold
            u64 v8 = At<u64>(frame, 0x10);  // cold
            u64 r2 = Fn_CInputStream_ReadShort(v8);  // cold
            u64 t3 = (u64)(r2 & 0xFFFFull);  // cold
            u64 v9 = At<u64>(frame, 0x10);  // cold
            Fn_CInputStream_Skip(v9, t3);  // cold
            u32 v10 = At<u32>(frame, 0xC);  // cold
            u32 t4 = (u32)(v10 - 0x1u);  // cold
            u64 v11 = At<u64>(frame, 0x10);  // cold
            if (v10 == 0x1u) {  // cold
                break;
            } else {
                u64 nl0 = v11;  // cold
                u64 nl1 = (u64)t4;  // cold
                l0 = nl0;  // cold
                l1 = nl1;  // cold
                continue;
            }
        }
    }
    return Pair2{0x1, 0x0};
}


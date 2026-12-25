// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017B7688[] __asm__("g_71017B7688");
extern u8 G_710182C348[] __asm__("g_710182C348");
f32 Fn_710069E200(void*) __asm__("Fn_710069E200");
void Fn_71006D2B04(u64, u64) __asm__("Fn_71006D2B04");

struct ObjBAEB08 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x40];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x58];
    u64 mUnkA8;  // 0xA8
    u8 mPadB0[0x10];
    u32 mUnkC0;  // 0xC0
};

void InitBAEB08(ObjBAEB08* self, f32 f0);

// 0x7100BAEB08
void InitBAEB08(ObjBAEB08* self, f32 f0) {
    alignas(16) u8 frame[0x30];
    self->mUnk00 = G_71017B7688;
    u32 v0 = self->mUnkC0;
    if (v0 != 0) {
        for (;;) {  // warm
            Fn_710069E200((u8*)self + 0x88);  // cold
            u32 v1 = self->mUnkC0;  // cold
            if (v1 == 0) {  // cold
                break;  // cold
            } else {
                continue;  // cold
            }
        }
    }
    u64 v2 = self->mUnkA8;
    if (v2 != 0) {
        u64 l3 = v2;  // warm
        u64 l4 = (u64)(u64)(u8*)self + 0xA8;  // warm
        bool again;
#pragma nounroll
        do {  // warm
            At<u64>(frame, 0x18) = l4;  // warm
            Fn_71006D2B04(l4, l3);  // warm
            u64 v3 = At<u64>(G_710182C348, 0);  // warm
            u64 t0 = (u64)(l3 - v3);  // warm
            u64 v4 = At<u64>(G_710182C348, 0x10);  // warm
            u64 v5 = At<u64>(G_710182C348, 0x20);  // warm
            u64 t1 = (u64)(t0 >> 17);  // warm
            u64 t2 = (u64)(t1 & 0x7FFFFFFFFFF8ull);  // warm
            u64 t3 = (u64)((u8*)v4) + t2;  // warm
            u64 v6 = At<u64>((void*)t3, 0x0);  // warm
            u64 t4 = (u64)((v6 == 0x0ull) ? v5 : v6);  // warm
            if (!(t4 == 0)) {  // warm
                u64 v7 = At<u64>((void*)t4, 0x0);  // warm
                u64 v8 = At<u64>((void*)v7, 0x30);  // warm
                ((u64 (*)(u64, u64))v8)(t4, l3);  // warm
            }
            u64 v9 = At<u64>(frame, 0x18);  // warm
            u64 v10 = At<u64>((void*)v9, 0x0);  // warm
            again = !(v10 == 0);  // warm
            u64 nl3 = v10;  // warm
            u64 nl4 = v9;  // warm
            l3 = nl3;  // warm
            l4 = nl4;  // warm
        } while (again);  // warm
    }
    u64 v11 = self->mUnk48;
    if (!(v11 == 0)) {
        u64 v12 = At<u64>((void*)v11, 0x0);
        u64 v13 = At<u64>((void*)v12, 0x8);
        ((u64 (*)(u64, void*))v13)(v11, (u8*)self + 0x40);
    }
    self->mUnk48 = 0x0;
}

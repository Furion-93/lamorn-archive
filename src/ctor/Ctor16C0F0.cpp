// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710182C348[] __asm__("g_710182C348");
extern u64 G_710182C368 __asm__("g_710182C368");
void Fn_7100161064(void*, void*, void*, void*, void*) __asm__("Fn_7100161064");
void Fn_710016C33C(u64) __asm__("Fn_710016C33C");

struct Obj16C0F0 {
    u8 mData[1];
};

void Init16C0F0(Obj16C0F0* self);

// 0x710016C0F0
void Init16C0F0(Obj16C0F0* self) {
    alignas(16) u8 frame[0xD0];
    At<u8>(frame, 0xC8) = 0x0;
    At<u8>(frame, 0x50) = 0x0;
    At<u64>(frame, 0x10) = 0x0;
    At<u64>(frame, 0x18) = 0x0;
    Fn_7100161064(self, (frame + 0x58), (frame + 0x20), (frame + 0x18), (frame + 0x10));
    u64 v0 = At<u64>(frame, 0x10);
    if (v0 != 0) {
        At<u64>(frame, 0x8) = v0;  // cold
        Fn_710016C33C(v0);  // cold
        u64 v1 = At<u64>(frame, 0x8);  // cold
        u64 v2 = At<u64>(G_710182C348, 0x10);  // cold
        u64 v3 = At<u64>(G_710182C348, 0);  // cold
        u64 t0 = (u64)(v1 - v3);  // cold
        u64 t1 = (u64)(t0 >> 17);  // cold
        u64 t2 = (u64)(t1 & 0x7FFFFFFFFFF8ull);  // cold
        u64 v4 = At<u64>((u8*)v2 + (u64)t2, 0x0);  // cold
        u64 v5 = G_710182C368;  // cold
        u64 t4 = (u64)((v4 == 0x0ull) ? v5 : v4);  // cold
        if (!(t4 == 0)) {  // cold
            u64 v6 = At<u64>((void*)t4, 0x0);
            u64 v7 = At<u64>((void*)v6, 0x30);
            ((void (*)(u64, u64))v7)(t4, v1);
        }
    }
    u64 v8 = At<u64>(frame, 0x18);
    if (v8 != 0) {
        u64 v9 = At<u64>((void*)v8, 0x0);  // cold
        u64 v10 = At<u64>((void*)v9, 0x8);  // cold
        ((u64 (*)(u64, u64))v10)(v8, v10);  // cold
        return;  // cold
    } else {
        return;
    }
}

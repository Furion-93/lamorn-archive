// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710182C348[] __asm__("g_710182C348");
extern u64 G_710182C368 __asm__("g_710182C368");
void Fn_710099F3F8(u64) __asm__("Fn_710099F3F8");
void Fn_71011DFC64(void*) __asm__("Fn_71011DFC64");

struct Obj99F3F8 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

u64 Get99F3F8(Obj99F3F8* self);

// 0x710099F3F8
u64 Get99F3F8(Obj99F3F8* self) {
    u64 v0 = self->mUnk00;
    if (!(v0 == 0)) {
        Fn_710099F3F8(v0);
    }
    u64 v1 = self->mUnk08;
    if (!(v1 == 0)) {
        Fn_710099F3F8(v1);
    }
    Fn_71011DFC64((u8*)self + 0x1C);
    u64 v2 = At<u64>(G_710182C348, 0x10);
    u64 v3 = At<u64>(G_710182C348, 0);
    u64 t0 = (u64)((u64)(u64)self - v3);
    u64 t1 = (u64)(t0 >> 17);
    u64 t2 = (u64)(t1 & 0x7FFFFFFFFFF8ull);
    u64 v4 = At<u64>((u8*)v2 + (u64)t2, 0x0);
    u64 v5 = G_710182C368;
    u64 t4 = (u64)((v4 == 0x0ull) ? v5 : v4);
    if (t4 == 0) {
        return t4;
    } else {
        u64 v6 = At<u64>((void*)t4, 0x0);
        u64 v7 = At<u64>((void*)v6, 0x30);
        return ((u64 (*)(u64, void*, u64))v7)(t4, self, v7);
    }
}

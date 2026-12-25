// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013C2E70[] __asm__("g_71013C2E70");
void Fn_71006A77F4(void*, void*, void*, u64, f32) __asm__("Fn_71006A77F4");
void Fn_71006A78A0(void*, void*, void*, u64) __asm__("Fn_71006A78A0");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj6A772C {
    u8 mData[1];
};

u32 Init6A772C(Obj6A772C* self, u64 a1);

// 0x71006A772C
u32 Init6A772C(Obj6A772C* self, u64 a1) {
    alignas(8) u8 loc8[0x78];
    u64 v0 = At<u64>(G_71013C2E70, 0);
    u64 v1 = At<u64>(G_71013C2E70, 0x8);
    u64 v2 = At<u64>(G_71013C2E70, 0x10);
    At<u64>(loc8, 0x30) = v0;
    At<u64>(loc8, 0x38) = v1;
    At<u64>(loc8, 0x40) = v2;
    Fn_memcpy((loc8 + 0x0), G_71013C0168, 0x30);
    At<u8>(loc8, 0x54) = 0x0;
    Fn_71006A78A0((loc8 + 0x30), (loc8 + 0x0), (loc8 + 0x54), a1);
    f32 v3 = At<f32>(loc8, 0x30);
    f32 v4 = At<f32>(loc8, 0x34);
    f32 v5 = At<f32>(loc8, 0x38);
    f32 v6 = At<f32>(loc8, 0x3C);
    f32 t0 = v6 - v3;
    f32 v7 = At<f32>(loc8, 0x40);
    f32 v8 = At<f32>(loc8, 0x44);
    f32 t1 = v7 - v4;
    f32 t2 = v8 - v5;
    f32 t3 = t0 - t1;
    f32 t4 = (t3 >= 0.0f) ? t1 : t0;
    f32 t5 = t4 - t2;
    f32 t6 = (t5 >= 0.0f) ? t2 : t4;
    if (!(t6 < 0.0f)) {
        u32 v9 = (u32)At<u8>(loc8, 0x54);
        Fn_71006A77F4(self, (loc8 + 0x0), (loc8 + 0x30), (u64)v9, t4);
    }
    u32 t7 = (u32)((!(t6 < 0.0f)) ? 1 : 0);
    return t7;
}

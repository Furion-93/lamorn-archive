// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
Floats3f Fn_71000D2BEC(void*, void*, f32, f32) __asm__("Fn_71000D2BEC");
void Fn_7100E23B74(void*, void*) __asm__("Fn_7100E23B74");
void Fn_7100E24378(void*, void*, u32, void*, void*, void*, void*, void*) __asm__("Fn_7100E24378");

struct ObjE23AAC {
    u8 mData[1];
};

u32 InitE23AAC(ObjE23AAC* self, u64 a1, u8* a2, u8* a3);

// 0x7100E23AAC
u32 InitE23AAC(ObjE23AAC* self, u64 a1, u8* a2, u8* a3) {
    alignas(4) u8 locC[0x44];
    u32 v0 = At<u32>(a2, 0x64);
    u64 v1 = At<u64>(G_71013BFA88, 0);
    u32 v2 = At<u32>(G_71013BFA88, 0x8);
    At<u32>(locC, 0x3C) = 0x0;
    At<u64>(locC, 0x34) = 0x0;
    At<u64>(locC, 0x24) = v1;
    At<u32>(locC, 0x2C) = v2;
    At<u64>(locC, 0x1C) = 0x0;
    At<u32>(locC, 0x18) = 0x0;
    Fn_7100E24378(self, a2, (u64)v0, (locC + 0x34), (locC + 0x24), (locC + 0x20), (locC + 0x1C), (locC + 0x18));
    f32 t0 = (f32)(s32)v0;
    f32 v3 = At<f32>(a2, 0x58);
    f32 t1 = v3 + t0;
    f32 v4 = At<f32>(locC, 0x1C);
    f32 v5 = At<f32>(locC, 0x20);
    f32 t2 = __builtin_elementwise_fma(v4, t1, v5);
    Fn_7100E23B74((locC + 0x0), (locC + 0x24));
    f32 v6 = At<f32>(locC, 0x18);
    Floats3f r2 = Fn_71000D2BEC((locC + 0x0), (locC + 0x34), v6, t2);
    At<f32>(a3, 0x0) = r2.f0;
    At<f32>(a3, 0x4) = r2.f1;
    At<f32>(a3, 0x8) = r2.f2;
    return 0x1;
}

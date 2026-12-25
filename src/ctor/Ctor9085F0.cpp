// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_710179F920[] __asm__("g_710179F920");
Result Fn_71003B45D0() __asm__("Fn_71003B45D0");
void Fn_71009086F8(u64, void*, void*, void*) __asm__("Fn_71009086F8");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj9085F0 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

struct Ret9085F0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret9085F0 Init9085F0(Obj9085F0* self, u8* a1);

// 0x71009085F0
Ret9085F0 Init9085F0(Obj9085F0* self, u8* a1) {
    alignas(8) u8 loc18[0x18];
    alignas(4) u8 loc4[0x14];
    Ret9085F0 ret;
    u64 v0 = self->mUnk08;
    u64 v1 = At<u64>(a1, 0x20);
    f32 v2 = At<f32>((void*)v0, 0x18);
    f32 v3 = At<f32>((void*)v0, 0x1C);
    u64 v4 = At<u64>((void*)v1, 0x38);
    f32 v5 = At<f32>((void*)v0, 0x10);
    f32 v6 = At<f32>((void*)v0, 0x14);
    f32 v7 = At<f32>((void*)v0, 0x8);
    f32 v8 = At<f32>((void*)v0, 0xC);
    f32 t0 = v6 * 0.5f;
    f32 v9 = At<f32>((void*)v4, 0x30);
    f32 v10 = At<f32>((void*)v4, 0x34);
    f32 t1 = v2 * 0.5f;
    f32 t2 = v3 * 0.5f;
    f32 v11 = At<f32>((void*)v4, 0x38);
    f32 t3 = v10 * v8;
    f32 t4 = v9 * v7;
    f32 t5 = t0 * v9;
    f32 t6 = v11 * v5;
    f32 t7 = t1 * v10;
    f32 t8 = t2 * v11;
    f32 t9 = t4 - t5;
    f32 t10 = t5 + t4;
    f32 t11 = t3 - t7;
    f32 t12 = t6 - t8;
    f32 t13 = t7 + t3;
    f32 t14 = t8 + t6;
    At<f32>(loc18, 0x0) = t9;
    At<f32>(loc18, 0x4) = t11;
    At<f32>(loc18, 0x8) = t12;
    At<f32>(loc18, 0xC) = t10;
    At<f32>(loc18, 0x10) = t13;
    At<f32>(loc18, 0x14) = t14;
    u64 r0 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
    new ((loc4 + 0x0)) Result(Fn_71003B45D0());
    Fn_71009086F8(r0, (u8*)a1 + 0x18, (loc4 + 0x0), (loc18 + 0x0));
    ret.mUnk00 = r0;
    u64 r3 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
    At<u64>((void*)r3, 0x10) = r0;
    ret.mUnk08 = r3;
    At<u32>((void*)r3, 0x8) = 0x1;
    At<void*>((void*)r3, 0x0) = G_710179F920;
    return ret;
}

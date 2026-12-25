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

struct Obj1136614 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

struct Ret1136614 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret1136614 Init1136614(Obj1136614* self, u8* a1);

// 0x7101136614
Ret1136614 Init1136614(Obj1136614* self, u8* a1) {
    alignas(8) u8 loc18[0x18];
    alignas(4) u8 loc4[0x14];
    Ret1136614 ret;
    u64 v0 = At<u64>(a1, 0x20);
    u64 v1 = At<u64>((void*)v0, 0x38);
    f32 v2 = At<f32>((void*)v1, 0x30);
    f32 v3 = At<f32>((void*)v1, 0x34);
    f32 v4 = At<f32>((void*)v1, 0x38);
    u64 v5 = self->mUnk08;
    f32 v6 = At<f32>((void*)v5, 0x8);
    f32 v7 = At<f32>((void*)v5, 0xC);
    f32 v8 = At<f32>((void*)v5, 0x10);
    f32 t0 = v2 - v4;
    f32 t1 = v7 * v3;
    f32 t2 = v2 * v6;
    f32 t3 = (t0 >= 0.0f) ? v2 : v4;
    f32 v9 = At<f32>((void*)v5, 0x14);
    f32 v10 = At<f32>((void*)v5, 0x18);
    f32 t4 = v4 * v8;
    f32 t5 = v9 * t3;
    f32 t6 = v10 * t3;
    f32 t7 = t1 + 0.0f;
    f32 t8 = t2 - t5;
    f32 t9 = t4 - t5;
    f32 t10 = t5 + t2;
    f32 t11 = t6 + t1;
    f32 t12 = t5 + t4;
    At<f32>(loc18, 0x0) = t8;
    At<f32>(loc18, 0x4) = t7;
    At<f32>(loc18, 0x8) = t9;
    At<f32>(loc18, 0xC) = t10;
    At<f32>(loc18, 0x10) = t11;
    At<f32>(loc18, 0x14) = t12;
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

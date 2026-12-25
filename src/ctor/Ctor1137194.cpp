// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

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
extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
extern u8 G_710179F920[] __asm__("g_710179F920");
Pair2 Fn_71001FC7B4(u32, f32, f32, f32) __asm__("Fn_71001FC7B4");
Result Fn_71003B45D0() __asm__("Fn_71003B45D0");
Result Fn_710052F448(void*, void*) __asm__("Fn_710052F448");
void Fn_7100803DBC(void*, void*, void*) __asm__("Fn_7100803DBC");
void Fn_InitF03718(u64, void*, void*, void*) __asm__("_Z10InitF03718P9ObjF03718PhS1_m");
u64 Fn__ZnwmPKcPv(u32, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj1137194 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

struct Ret1137194 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret1137194 Init1137194(Obj1137194* self, u8* a1);

// 0x7101137194
Ret1137194 Init1137194(Obj1137194* self, u8* a1) {
    alignas(4) u8 locA4[0xC];
    alignas(8) u8 loc98[0xC];
    alignas(8) u8 loc88[0x10];
    alignas(8) u8 loc58[0x30];
    alignas(4) u8 loc1C[0x3C];
    alignas(8) u8 loc8[0x14];
    Ret1137194 ret;
    u64 v0 = self->mUnk08;
    u64 v1 = At<u64>(a1, 0x20);
    f32 v2 = At<f32>((void*)v0, 0x8);
    f32 v3 = At<f32>((void*)v0, 0xC);
    u64 v4 = At<u64>((void*)v1, 0x38);
    f32 v5 = At<f32>((void*)v0, 0x10);
    f32 v6 = At<f32>((void*)v0, 0x14);
    f32 t0 = v3 * 0.5f;
    f32 v7 = At<f32>((void*)v0, 0x20);
    f32 v8 = At<f32>((void*)v0, 0x24);
    f32 t1 = v2 * 0.5f;
    f32 t2 = v5 * 0.5f;
    f32 v9 = At<f32>((void*)v4, 0x30);
    f32 v10 = At<f32>((void*)v4, 0x34);
    f32 t3 = v10 * v8;
    f32 t4 = t0 * v10;
    f32 v11 = At<f32>((void*)v4, 0x38);
    f32 t5 = v9 * v7;
    f32 t6 = t1 * v9;
    f32 v12 = At<f32>((void*)v0, 0x28);
    f32 t7 = v11 * v12;
    f32 t8 = t2 * v11;
    At<f32>(loc98, 0x0) = t5;
    At<f32>(loc98, 0x4) = t3;
    f32 v13 = G_71013BEF24;
    At<f32>(loc98, 0x8) = t7;
    At<f32>(locA4, 0x0) = t6;
    At<f32>(locA4, 0x4) = t4;
    At<f32>(locA4, 0x8) = t8;
    f32 v14 = At<f32>((void*)v0, 0x18);
    f32 v15 = At<f32>((void*)v0, 0x1C);
    f32 t9 = v6 * v13;
    f32 t10 = v15 * v13;
    f32 t11 = v14 * v13;
    Pair2 p0 = Fn_71001FC7B4(0x0, t9, t11, t10);
    u64 r0 = p0.x;
    u64 y0 = p0.y;
    At<u64>(loc88, 0x0) = r0;
    At<u64>(loc88, 0x8) = y0;
    new ((loc58 + 0x0)) Result(Fn_710052F448((loc88 + 0x0), (loc98 + 0x0)));
    Fn_7100803DBC((loc1C + 0x0), (loc58 + 0x0), (locA4 + 0x0));
    u64 r3 = Fn__ZnwmPKcPv(0x60, G_71013B3A56, 0x0);
    u8* early0 = (u8*)a1 + 0x18;
    new ((loc8 + 0x0)) Result(Fn_71003B45D0());
    Fn_InitF03718(r3, early0, (loc8 + 0x0), (loc1C + 0x0));
    ret.mUnk00 = r3;
    u64 r6 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
    At<u64>((void*)r6, 0x10) = r3;
    ret.mUnk08 = r6;
    At<u32>((void*)r6, 0x8) = 0x1;
    At<void*>((void*)r6, 0x0) = G_710179F920;
    return ret;
}

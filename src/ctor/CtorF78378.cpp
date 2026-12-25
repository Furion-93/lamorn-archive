// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_710022D8EC(void*, u64, void*) __asm__("Fn_710022D8EC");
Floats3f Fn_AxisOwner173D8C_GetLinkedAxis(void*, u64, u64) __asm__("_ZNK15AxisOwner173D8C13GetLinkedAxisEP11EntityWorldi");

struct ObjF78378 {
    u8 mPad0[0x104];
    u32 mUnk104;  // 0x104
    u8 mPad108[0x4];
    f32 mUnk10C;  // 0x10C
    f32 mUnk110;  // 0x110
    f32 mUnk114;  // 0x114
    u8 mUnk118;  // 0x118
};

void InitF78378(ObjF78378* self, u64 a1, f32 f0, f32 f1, f32 f2);

// 0x7100F78378
void InitF78378(ObjF78378* self, u64 a1, f32 f0, f32 f1, f32 f2) {
    alignas(4) u8 loc4[0xC];
    u32 v0 = (u32)self->mUnk118;
    f32 m0;
    f32 m1;
    f32 m2;
    if (v0 == 0) {
        u32 v1 = self->mUnk104;  // cold
        Floats3f r0 = Fn_AxisOwner173D8C_GetLinkedAxis(self, a1, (u64)v1);  // cold
        m0 = r0.f0;  // cold
        m1 = r0.f1;  // cold
        m2 = r0.f2;  // cold
    } else {
        f32 v2 = self->mUnk10C;
        f32 v3 = self->mUnk110;
        f32 v4 = self->mUnk114;
        m0 = v2;
        m1 = v3;
        m2 = v4;
    }
    f32 t0 = f0 * f1;
    f32 t1 = t0 * m0;
    f32 t2 = t0 * m1;
    At<f32>(loc4, 0x0) = t1;
    At<f32>(loc4, 0x4) = t2;
    f32 t3 = t0 * m2;
    At<f32>(loc4, 0x8) = t3;
    Fn_710022D8EC(self, a1, (loc4 + 0x0));
}

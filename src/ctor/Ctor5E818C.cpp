// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u32 G_7101942E10 __asm__("g_7101942E10");
extern u8 G_7101942E18[] __asm__("g_7101942E18");
u64 Fn_71005E7D50(void*, u64, void*, void*, f32) __asm__("Fn_71005E7D50") NOCAPTURE;
u64 Fn_CEntityComponent_SendState(void*, u64, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
Floats3f Fn_RotateVector(u64, void*) __asm__("_Z12RotateVectorPK8Matrix34PK7RotVec3");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3") NOCAPTURE;
void Fn_SendStateFrom(void*, u64, u64, void*) __asm__("_Z13SendStateFromP16CEntityComponent7StateIdP12StateContextP10SenderInfo") NOCAPTURE;
void Fn_memcpy(void*, void*, u64) __asm__("memcpy") NOCAPTURE;

struct Obj5E818C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x72];
    u8 mUnkAA;  // 0xAA
    u8 mUnkAB;  // 0xAB
};

u64 Init5E818C(Obj5E818C* self, u64 a1);

// 0x71005E818C
u64 Init5E818C(Obj5E818C* self, u64 a1) {
    alignas(8) u8 loc8[0x68];
    u32 v0 = (u32)self->mUnkAA;
    if (v0 == 0) {
        u32 v1 = G_7101942E10;
        return Fn_CEntityComponent_SendState(self, (u64)v1, a1);
    } else {
        u64 v2 = self->mUnk20;
        u64 v3 = At<u64>((void*)v2, 0x38);
        u64 v4 = self->mUnk30;
        Floats3f r1 = Fn_RotateVector(v3, (u8*)v4 + 0x8);
        At<f32>(loc8, 0x0) = r1.f0;
        At<f32>(loc8, 0x4) = r1.f1;
        At<f32>(loc8, 0x8) = r1.f2;
        Floats3f r2 = Fn_SafeNormalized((loc8 + 0x0));
        u64 v5 = self->mUnk30;
        At<u64>(loc8, 0x48) = 0x3F80000000000000;
        At<u32>(loc8, 0x40) = 0x0;
        At<u32>(loc8, 0x50) = 0x0;
        At<u64>(loc8, 0x58) = 0x0;
        f32 v6 = At<f32>((void*)v5, 0x4C);
        At<u64>(loc8, 0x38) = 0x3F800000;
        f32 v7 = At<f32>((void*)v5, 0x54);
        f32 v8 = At<f32>((void*)v5, 0x58);
        u64 v9 = self->mUnk20;
        At<u32>(loc8, 0x60) = 0x3F800000;
        u64 v10 = At<u64>((void*)v9, 0x38);
        u32 v11 = At<u32>((void*)v9, 0x18);
        f32 t0 = v7 + v6;
        At<u32>(loc8, 0x0) = v11;
        At<u8>(loc8, 0x34) = 0x1;
        f32 t1 = t0 + v8;
        f32 t2 = r2.f0 * t1;
        f32 t3 = r2.f1 * t1;
        f32 t4 = r2.f2 * t1;
        f32 v12 = At<f32>((void*)v10, 0x3C);
        f32 v13 = At<f32>((void*)v10, 0x40);
        f32 t5 = v12 + t2;
        f32 v14 = At<f32>((void*)v10, 0x44);
        f32 t6 = v13 + t3;
        At<f32>(loc8, 0x44) = t5;
        f32 t7 = t4 + v14;
        At<f32>(loc8, 0x54) = t6;
        At<f32>(loc8, 0x64) = t7;
        Fn_memcpy((loc8 + 0x4), (loc8 + 0x38), 0x30);
        u32 v15 = (u32)self->mUnkAB;
        if (!(v15 == 0)) {
            self->mUnkAB = 0x0;
            u32 v16 = At<u32>(G_7101942E18, 0);
            Fn_SendStateFrom(self, (u64)v16, a1, (loc8 + 0x0));
        }
        u64 r5 = Fn_71005E7D50(self, a1, (loc8 + 0x38), (loc8 + 0x0), 1.0f);
        return r5;
    }
}

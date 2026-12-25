// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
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

extern u32 G_7101AACF7C __asm__("g_7101AACF7C");
extern u32 G_7101AACF80 __asm__("g_7101AACF80");
Result Fn_71001EC44C(void*) __asm__("Fn_71001EC44C");
u64 Fn_FindLinkedKind5ADAFC(u64, u64) __asm__("_Z20FindLinkedKind5ADAFCP17HandleOwner5ADAFCP11EntityWorld");
Result Fn_MulRotation8ECFA8(void*, void*) __asm__("_Z17MulRotation8ECFA8PK8Matrix34S1_");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");
void Fn_SendStateFrom(void*, u64, u64, void*) __asm__("_Z13SendStateFromP16CEntityComponent7StateIdP12StateContextP10SenderInfo");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct ObjAB4644 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x610];
    u32 mUnk638;  // 0x638
};

void InitAB4644(ObjAB4644* self, u64 a1);

// 0x7100AB4644
void InitAB4644(ObjAB4644* self, u64 a1) {
    alignas(8) u8 loc8[0xE8];
    u32 v0 = G_7101AACF7C;
    u64 v1 = self->mUnk20;
    u64 v2 = At<u64>((void*)v1, 0x38);
    Fn_memcpy((loc8 + 0x68), v2, 0x30);
    u32 v3 = (u32)At<u8>(self, 0x664);
    u32 m7;
    if (((v3 >> 1) & 1) == 0) {
        u32 v4 = G_7101AACF80;
        m7 = v4;
    } else {
        u32 v5 = self->mUnk638;
        u64 t0 = (u64)((u64)v5 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v6 = At<u64>((void*)t2, 0x0);
        u64 v7 = At<u64>((void*)v6, 0x0);
        u64 v8 = At<u64>((void*)v7, 0x10);
        ((void (*)(u64))v8)(v6);
        u64 r2 = Fn_FindLinkedKind5ADAFC(v6, a1);
        if (!(r2 == 0)) {
            u64 v9 = self->mUnk20;
            At<u32>(loc8, 0x4) = 0x0;
            u64 v10 = At<u64>((void*)r2, 0x38);
            u64 v11 = At<u64>((void*)v9, 0x38);
            f32 v12 = At<f32>((void*)v10, 0x3C);
            f32 v13 = At<f32>((void*)v10, 0x44);
            f32 v14 = At<f32>((void*)v11, 0xC);
            f32 v15 = At<f32>((void*)v11, 0x2C);
            f32 t3 = v12 - v14;
            At<f32>(loc8, 0x0) = t3;
            f32 t4 = v13 - v15;
            At<f32>(loc8, 0x8) = t4;
            Floats3f r3 = Fn_SafeNormalized((loc8 + 0x0));
            f32 v16 = At<f32>((void*)v11, 0x8);
            At<u32>(loc8, 0x4) = 0x0;
            At<f32>(loc8, 0x0) = v16;
            f32 v17 = At<f32>((void*)v11, 0x28);
            At<f32>(loc8, 0x8) = v17;
            Floats3f r4 = Fn_SafeNormalized((loc8 + 0x0));
            [[gnu::nodebug]] f32 t5 = r3.f1 * r4.f1;
            [[gnu::nodebug]] f32 t6 = __builtin_elementwise_fma(r3.f0, r4.f0, t5);
            f32 t7 = __builtin_elementwise_fma(r3.f2, r4.f2, t6);
            if (t7 >= 0.0f) {
                At<u32>(loc8, 0xA4) = 0x40490FDB;
                new ((loc8 + 0x38)) Result(Fn_71001EC44C((loc8 + 0xA4)));
                new ((loc8 + 0x0)) Result(Fn_MulRotation8ECFA8((loc8 + 0x68), (loc8 + 0x38)));
                Fn_memcpy((loc8 + 0x68), (u64)(u64)(loc8 + 0x0), 0x30);
            }
        }
        m7 = v0;
    }
    u32 v18 = self->mUnk18;
    At<u32>(loc8, 0x0) = v18;
    At<u8>(loc8, 0x34) = 0x1;
    Fn_memcpy((loc8 + 0x4), (u64)(u64)(loc8 + 0x68), 0x30);
    Fn_SendStateFrom(self, (u64)m7, a1, (loc8 + 0x0));
    u32 v19 = At<u32>(self, 0x664);
    u32 t8 = (u32)(v19 & 0xFFFFFFFDu);
    At<u32>(self, 0x664) = t8;
}

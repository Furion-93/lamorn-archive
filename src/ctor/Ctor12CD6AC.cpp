// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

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

f32 Fn_71012CE7D0(void*) __asm__("Fn_71012CE7D0");
u64 Fn_CastEntity583324(u64) __asm__("_Z16CastEntity583324P10EntityBase");
Floats3f Fn_MulVec633650(void*, void*) __asm__("_Z12MulVec633650PK12Mtx33_633650PK11Vec3_8ECE60");
Result Fn_RotationY633694(void*) __asm__("_Z15RotationY633694RKf");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");

struct Obj12CD6AC {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x90];
    u32 mUnkB8;  // 0xB8
    u8 mPadBC[0x488];
    f32 mUnk544;  // 0x544
    u8 mPad548[0x4];
    f32 mUnk54C;  // 0x54C
};

void Fn_71012CD6AC(Obj12CD6AC* self, u8* a1) __asm__("Fn_71012CD6AC");

// 0x71012CD6AC
void Fn_71012CD6AC(Obj12CD6AC* self, u8* a1) {
    alignas(4) u8 loc8[0x4];
    alignas(16) u8 loc30[0xA0];
    alignas(4) u8 locC[0x24];
    u64 v0 = self->mUnk20;
    u64 t0 = (u64)(a1) + 0x6F0268ull;
    u64 v1 = At<u64>((void*)t0, 0x0);
    u64 v2 = At<u64>((void*)v0, 0x38);
    u64 v3 = At<u64>((void*)v1, 0x20);
    At<u64>(loc30, 0x88) = v3;
    if (!(v3 == 0)) {
        f32 v4 = self->mUnk544;
        f32 v5 = At<f32>((void*)v2, 0x3C);
        At<u32>(loc30, 0x4) = 0x0;
        f32 t1 = v4 - v5;
        f32 v6 = At<f32>((void*)v2, 0x8);
        f32 v7 = At<f32>((void*)v2, 0x18);
        f32 v8 = At<f32>((void*)v2, 0x28);
        f32 v9 = self->mUnk54C;
        At<f32>(loc30, 0x34) = v6;
        At<f32>(loc30, 0x38) = v7;
        At<f32>(loc30, 0x3C) = v8;
        At<f32>(loc30, 0x0) = t1;
        f32 v10 = At<f32>((void*)v2, 0x44);
        f32 t2 = v9 - v10;
        f32 v11 = At<f32>((void*)v2, 0x10);
        f32 v12 = At<f32>((void*)v2, 0x20);
        f32 v13 = At<f32>((void*)v2, 0x0);
        At<f32>(loc30, 0x8) = t2;
        Floats3f r0 = Fn_SafeNormalized((loc30 + 0x0));
        f32 t3 = v7 * r0.f1;
        f32 t4 = __builtin_elementwise_fma(v6, r0.f0, t3);
        At<f32>(loc30, 0x28) = r0.f0;
        At<f32>(loc30, 0x2C) = r0.f1;
        At<f32>(loc30, 0x30) = r0.f2;
        f32 t5 = __builtin_elementwise_fma(v8, r0.f2, t4);
        if (!(t5 < 0.0f)) {
            [[gnu::nodebug]] f32 t6 = v11 * r0.f1;
            [[gnu::nodebug]] f32 t7 = __builtin_elementwise_fma(v13, r0.f0, t6);
            At<void*>(loc30, 0x0) = self;
            At<void*>(loc30, 0x8) = (loc30 + 0x88);
            At<void*>(loc30, 0x10) = (u8*)v2 + 0x3C;
            At<void*>(loc30, 0x18) = (loc30 + 0x28);
            [[gnu::nodebug]] f32 t8 = __builtin_elementwise_fma(v12, r0.f2, t7);
            At<void*>(loc30, 0x20) = (loc30 + 0x34);
            f32 r1 = Fn_71012CE7D0((loc30 + 0x0));
            f32 t9 = -(r1);
            f32 t10 = (t8 > 0.0f) ? r1 : t9;
            At<f32>(loc8, 0x0) = t10;
            new ((locC + 0x0)) Result(Fn_RotationY633694((loc8 + 0x0)));
            Floats3f r3 = Fn_MulVec633650((locC + 0x0), (loc30 + 0x34));
            u32 v14 = self->mUnkB8;
            u64 m6;
            u64 m3;
            EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v14);
            if (!ent0) {
                m3 = 0x0;
            } else {
                u64 m1;
                u64 m0;
                u64 v15 = (u64)ent0;
                m0 = v15;
                m1 = m0;
                m3 = m1;
            }
            m6 = m3;
            u64 r4 = Fn_CastEntity583324(m6);
            u32 v18 = (u32)At<u8>((void*)r4, 0x4EC);
            At<f32>((void*)r4, 0x4E0) = r3.f0;
            At<f32>((void*)r4, 0x4E4) = r3.f1;
            At<f32>((void*)r4, 0x4E8) = r3.f2;
            if (!(v18 != 0)) {
                At<u8>((void*)r4, 0x4EC) = 0x1;
            }
        } else {
            u32 v19 = self->mUnkB8;
            u64 m15;
            u64 m12;
            EntityBase* ent1 = FindLiveEntityRare((EntityWorld*)a1, v19);
            if (!ent1) {
                m12 = 0x0;
            } else {
                u64 m10;
                u64 m9;
                u64 v20 = (u64)ent1;
                m9 = v20;
                m10 = m9;
                m12 = m10;
            }
            m15 = m12;
            u64 r5 = Fn_CastEntity583324(m15);
            u64 v23 = At<u64>(loc30, 0x28);
            At<u64>((void*)r5, 0x4E0) = v23;
            u32 v24 = (u32)At<u8>((void*)r5, 0x4EC);
            u32 v25 = At<u32>(loc30, 0x30);
            At<u32>((void*)r5, 0x4E8) = v25;
            if (v24 == 0) {
                At<u8>((void*)r5, 0x4EC) = 0x1;  // cold
            }
        }
    }
}

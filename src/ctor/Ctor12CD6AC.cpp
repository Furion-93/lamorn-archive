// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

f32 Fn_71012CE7D0(void*) __asm__("Fn_71012CE7D0");
u64 CastEntity583324(u64) __asm__("_Z16CastEntity583324P10EntityBase");
Floats3f MulVec633650(void*, void*) __asm__("_Z12MulVec633650PK12Mtx33_633650PK11Vec3_8ECE60");
Result RotationY633694(void*) __asm__("_Z15RotationY633694RKf");
Floats3f SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");

struct Obj12CD6AC {
    u8 mPad00[0x20];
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
    u8* v0 = (u8*)self->mUnk20;
    u8* t0 = (u8*)((u64)(a1) + 0x6F0268ull);
    u8* v1 = At<u8*>(t0, 0);
    u8* v2 = At<u8*>(v0, 0x38);
    u64 v3 = At<u64>(v1, 0x20);
    At<u64>(loc30, 0x88) = v3;
    if (v3 != 0) {
        f32 v4 = self->mUnk544;
        f32 v5 = At<f32>(v2, 0x3C);
        At<u32>(loc30, 0x4) = 0;
        f32 t1 = v4 - v5;
        f32 v6 = At<f32>(v2, 0x8);
        f32 v7 = At<f32>(v2, 0x18);
        f32 v8 = At<f32>(v2, 0x28);
        f32 v9 = self->mUnk54C;
        At<f32>(loc30, 0x34) = v6;
        At<f32>(loc30, 0x38) = v7;
        At<f32>(loc30, 0x3C) = v8;
        At<f32>(loc30, 0) = t1;
        f32 v11 = At<f32>(v2, 0x10);
        f32 v12 = At<f32>(v2, 0x20);
        f32 v13 = At<f32>(v2, 0);
        At<f32>(loc30, 0x8) = v9 - At<f32>(v2, 0x44);
        Floats3f r0 = SafeNormalized(loc30);
        At<f32>(loc30, 0x28) = r0.f0;
        At<f32>(loc30, 0x2C) = r0.f1;
        At<f32>(loc30, 0x30) = r0.f2;
        f32 t5 = __builtin_elementwise_fma(v8, r0.f2, __builtin_elementwise_fma(v6, r0.f0, v7 * r0.f1));
        if (!(t5 < 0.0f)) {
            [[gnu::nodebug]] f32 t6 = v11 * r0.f1;
            [[gnu::nodebug]] f32 t7 = __builtin_elementwise_fma(v13, r0.f0, t6);
            At<void*>(loc30, 0) = self;
            At<void*>(loc30, 0x8) = (loc30 + 0x88);
            At<void*>(loc30, 0x10) = v2 + 0x3C;
            At<void*>(loc30, 0x18) = (loc30 + 0x28);
            [[gnu::nodebug]] f32 t8 = __builtin_elementwise_fma(v12, r0.f2, t7);
            At<void*>(loc30, 0x20) = (loc30 + 0x34);
            f32 r1 = Fn_71012CE7D0(loc30);
            f32 t9 = -r1;
            At<f32>(loc8, 0) = (t8 > 0.0f) ? r1 : t9;
            new (locC) Result(RotationY633694(loc8));
            Floats3f r3 = MulVec633650(locC, loc30 + 0x34);
            u32 v14 = self->mUnkB8;
            u64 m6;
            u64 m3;
            EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v14);
            if (!ent0) {
                m3 = 0;
            } else {
                u64 m1 = (u64)ent0;
                m3 = m1;
            }
            m6 = m3;
            u8* r4 = (u8*)CastEntity583324(m6);
            u32 v18 = At<u8>(r4, 0x4EC);
            At<f32>(r4, 0x4E0) = r3.f0;
            At<f32>(r4, 0x4E4) = r3.f1;
            At<f32>(r4, 0x4E8) = r3.f2;
            if (v18 == 0) {
                At<u8>(r4, 0x4EC) = 1;
            }
        } else {
            u32 v19 = self->mUnkB8;
            u64 m15;
            u64 m12;
            EntityBase* ent1 = FindLiveEntityRare((EntityWorld*)a1, v19);
            if (!ent1) {
                m12 = 0;
            } else {
                u64 m10;
                u64 m9 = (u64)ent1;
                m10 = m9;
                m12 = m10;
            }
            m15 = m12;
            u8* r5 = (u8*)CastEntity583324(m15);
            At<u64>(r5, 0x4E0) = At<u64>(loc30, 0x28);
            u32 v24 = At<u8>(r5, 0x4EC);
            u32 v25 = At<u32>(loc30, 0x30);
            At<u32>(r5, 0x4E8) = v25;
            if (v24 == 0) {
                At<u8>(r5, 0x4EC) = 1;  // cold
            }
        }
    }
}

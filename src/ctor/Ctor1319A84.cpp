// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71007C0AA8(u64) __asm__("Fn_71007C0AA8");
f32 Fn_7101319BDC(void*, void*) __asm__("Fn_7101319BDC");
u64 Fn_7101319EA4(void*, void*) __asm__("Fn_7101319EA4");
void Fn_AddBodyStep317098(u64, void*, void*, f32) __asm__("_Z17AddBodyStep317098P10Body317098fPK13BodyVec317098S3_");
u64 Fn_CanNormalizeVec(void*) __asm__("_Z15CanNormalizeVecPK9AudioVec3");
u64 Fn_DelegateOwnerAACAFC_IsBound(u64) __asm__("_ZNK19DelegateOwnerAACAFC7IsBoundEv");
u64 Fn_FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
Floats3f Fn_Normalized(void*) __asm__("_Z10NormalizedPK9AudioVec3");

struct Obj1319A84 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
};

u32 Init1319A84(Obj1319A84* self, u8* a1);

// 0x7101319A84
u32 Init1319A84(Obj1319A84* self, u8* a1) {
    alignas(4) u8 loc24[0xC];
    alignas(8) u8 loc18[0xC];
    alignas(4) u8 locC[0xC];
    u32 v0 = self->mUnk18;
    u64 r0 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v0);
    u64 r1 = Fn_71007C0AA8(r0);
    f32 r2 = Fn_7101319BDC(self, a1);
    u64 v1 = At<u64>((void*)r1, 0x20);
    u64 v2 = At<u64>((void*)v1, 0x38);
    f32 v3 = At<f32>((void*)v2, 0x3C);
    f32 v4 = At<f32>((void*)v2, 0x40);
    f32 v5 = At<f32>((void*)v2, 0x44);
    u32 v6 = (u32)At<u8>((void*)r1, 0x3BC);
    f32 m2;
    f32 m1;
    f32 m0;
    if (v6 == 0) {
        m2 = v3;
        m1 = v4;
        m0 = v5;
    } else {
        f32 v7 = At<f32>((void*)r1, 0x3B0);
        f32 v8 = At<f32>((void*)r1, 0x3B4);
        f32 v9 = At<f32>((void*)r1, 0x3B8);
        m2 = v7;
        m1 = v8;
        m0 = v9;
    }
    f32 t0 = m2 - v3;
    f32 t1 = m1 - v4;
    f32 t2 = m0 - v5;
    At<f32>(loc24, 0x0) = t0;
    At<f32>(loc24, 0x4) = t1;
    At<f32>(loc24, 0x8) = t2;
    u64 r3 = Fn_CanNormalizeVec((loc24 + 0x0));
    f32 m3;
    f32 m4;
    f32 m5;
    if ((((u32)r3 >> 0) & 1) == 0) {
        f32 v10 = self->mUnk1C;
        f32 v11 = self->mUnk20;
        f32 v12 = self->mUnk24;
        m3 = v10;
        m4 = v11;
        m5 = v12;
    } else {
        Floats3f r4 = Fn_Normalized((loc24 + 0x0));
        f32 t3 = r2 * r4.f0;
        f32 t4 = r2 * r4.f1;
        self->mUnk1C = t3;
        self->mUnk20 = t4;
        f32 t5 = r2 * r4.f2;
        self->mUnk24 = t5;
        self->mUnk28 = r2;
        m3 = t3;
        m4 = t4;
        m5 = t5;
    }
    At<f32>((void*)r1, 0x420) = m3;
    At<f32>((void*)r1, 0x424) = m4;
    At<f32>((void*)r1, 0x428) = m5;
    f32 v13 = self->mUnk28;
    At<f32>((void*)r1, 0x444) = v13;
    u64 r5 = Fn_DelegateOwnerAACAFC_IsBound(r1);
    if (!((((u32)r5 >> 0) & 1) != 0)) {
        u64 r6 = Fn_7101319EA4(self, a1);
        f32 v14 = At<f32>((void*)r1, 0x428);
        u64 v15 = At<u64>((void*)r1, 0x420);
        At<u64>(loc18, 0x0) = v15;
        u64 v16 = At<u64>((void*)r1, 0x42C);
        At<f32>(loc18, 0x8) = v14;
        f32 v17 = At<f32>((void*)r1, 0x434);
        At<u64>(locC, 0x0) = v16;
        At<f32>(locC, 0x8) = v17;
        Fn_AddBodyStep317098(r6, (loc18 + 0x0), (locC + 0x0), 1.0f);
    }
    return 0x1;
}

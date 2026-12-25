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

u64 Fn_7100466160(u64) __asm__("Fn_7100466160");
Floats3f Fn_71012D0C20(u64, u64, f32, f32, f32) __asm__("Fn_71012D0C20");
Result Fn_71012D0CC0(void*, void*, u32, u32, f32, f32, f32, f32, f32, f32) __asm__("Fn_71012D0CC0");
u64 Fn_CastEntity6BE93C(u64) __asm__("_Z16CastEntity6BE93CP10EntityBase");
u64 Fn_FindAliveEntity31DF70(void*, u32) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
Floats3f Fn_Placed29DC30_Position(void*) __asm__("_ZNK12Placed29DC308PositionEv");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");

struct Obj12D0B00 {
    u8 mPad0[0x100];
    u32 mUnk100;  // 0x100
};

u32 Init12D0B00(Obj12D0B00* self, u8* a1, u8* a2);

// 0x71012D0B00
u32 Init12D0B00(Obj12D0B00* self, u8* a1, u8* a2) {
    alignas(4) u8 loc4[0x2C];
    u32 v0 = self->mUnk100;
    u64 r0 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v0);
    u64 r1 = Fn_CastEntity6BE93C(r0);
    u64 v1 = At<u64>((void*)r1, 0xA8);
    u64 r2 = Fn_7100466160(v1);
    f32 v2 = At<f32>(a2, 0x0);
    f32 v3 = At<f32>(a2, 0x4);
    f32 v4 = At<f32>(a2, 0x8);
    Floats3f r3 = Fn_71012D0C20(v1, r2, v2, v3, v4);
    At<f32>(a2, 0x0) = r3.f0;
    At<f32>(a2, 0x4) = r3.f1;
    At<f32>(a2, 0x8) = r3.f2;
    Floats3f r4 = Fn_Placed29DC30_Position((u8*)self + 0x18);
    f32 v5 = At<f32>(a2, 0x0);
    f32 v6 = At<f32>(a2, 0x4);
    f32 v7 = At<f32>(a2, 0x8);
    new ((loc4 + 0x0)) Result(Fn_71012D0CC0(self, a1, 0x1, 0x0, r4.f0, r4.f1, r4.f2, v5, v6, v7));
    u32 v8 = (u32)At<u8>(loc4, 0x1C);
    u32 v9 = At<u32>(loc4, 0xC);
    u32 t0 = (u32)(((v8 != 0x0u) ? (u32)(v9 + 0x1u) != 0 : 0) ? 1 : 0);
    if (!((v8 != 0x0u) ? (u32)(v9 + 0x1u) == 0 : 1)) {
        u32 v10 = (u32)At<u8>(loc4, 0x18);
        if (!(v10 == 0)) {
            Floats3f r6 = Fn_Placed29DC30_Position((u8*)self + 0x18);
            f32 v11 = At<f32>(loc4, 0x0);
            At<u32>(loc4, 0x24) = 0x0;
            f32 v12 = At<f32>(loc4, 0x8);
            f32 t1 = r6.f0 - v11;
            At<f32>(loc4, 0x20) = t1;
            f32 t2 = r6.f2 - v12;
            At<f32>(loc4, 0x28) = t2;
            Floats3f r7 = Fn_SafeNormalized((loc4 + 0x20));
            f32 v13 = At<f32>(loc4, 0x0);
            f32 v14 = At<f32>(loc4, 0x4);
            f32 t3 = r7.f0 + r7.f0;
            f32 v15 = At<f32>(loc4, 0x8);
            f32 t4 = r7.f1 + r7.f1;
            f32 t5 = r7.f2 + r7.f2;
            f32 t6 = v13 + t3;
            f32 t7 = v14 + t4;
            At<f32>(a2, 0x0) = t6;
            f32 t8 = t5 + v15;
            At<f32>(a2, 0x4) = t7;
            At<f32>(a2, 0x8) = t8;
        }
    }
    return t0;
}

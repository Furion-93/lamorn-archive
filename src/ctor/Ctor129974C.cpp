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

Result Fn_7100C4AC24(u64, void*) __asm__("Fn_7100C4AC24");
Floats3f Fn_BoxCenter048F28(void*) __asm__("_Z15BoxCenter048F28PK9Box048F28");
u64 Fn_CastEntity3000AC(u64) __asm__("_Z16CastEntity3000ACP10EntityBase");
u64 Fn_FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
u32 Fn_FindLinkedTarget0A6F8C(void*, void*, u64) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");

struct Obj129974C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x20];
    u32 mUnk48;  // 0x48
};

Floats3f Fn_710129974C(Obj129974C* self, u8* a1) __asm__("Fn_710129974C");

// 0x710129974C
Floats3f Fn_710129974C(Obj129974C* self, u8* a1) {
    alignas(8) u8 loc8[0x18];
    u32 r0 = Fn_FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, 0xD1DD0B18);
    u64 r1 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)r0);
    f32 m6;
    f32 m7;
    f32 m8;
    u64 m10;
    if (r1 == 0) {
        u32 v0 = self->mUnk48;
        u64 r2 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v0);
        u64 r3 = Fn_CastEntity3000AC(r2);
        f32 m0;
        f32 m1;
        f32 m2;
        u64 m4;
        if (r3 == 0) {
            u64 v1 = self->mUnk20;
            u64 v2 = At<u64>((void*)v1, 0x38);
            f32 v3 = At<f32>((void*)v2, 0x3C);
            f32 v4 = At<f32>((void*)v2, 0x40);
            f32 v5 = At<f32>((void*)v2, 0x44);
            m0 = v3;
            m1 = v4;
            m2 = v5;
            m4 = r3;
        } else {
            new ((loc8 + 0x0)) Result(Fn_7100C4AC24(r3, a1));
            Floats3f r5 = Fn_BoxCenter048F28((loc8 + 0x0));
            m0 = r5.f0;
            m1 = r5.f1;
            m2 = r5.f2;
            m4 = 0x0;
        }
        m6 = m0;
        m7 = m1;
        m8 = m2;
        m10 = m4;
    } else {
        u64 v6 = At<u64>((void*)r1, 0x20);
        u64 v7 = At<u64>((void*)v6, 0x38);
        f32 v8 = At<f32>((void*)v7, 0x3C);
        f32 v9 = At<f32>((void*)v7, 0x40);
        f32 v10 = At<f32>((void*)v7, 0x44);
        m6 = v8;
        m7 = v9;
        m8 = v10;
        m10 = r1;
    }
    return {m6, m7, m8};
}

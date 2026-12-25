// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710125D124(u64) __asm__("Fn_710125D124");
u64 Fn_710125DA58(u64, void*, u64, u64, f32) __asm__("Fn_710125DA58");
u64 Fn_71012CFAEC(void*, void*) __asm__("Fn_71012CFAEC");
void Fn_71012CFC1C(void*, void*) __asm__("Fn_71012CFC1C");
void Fn_71012D079C(void*, void*) __asm__("Fn_71012D079C");
void Fn_71012D07EC(void*, void*, f32) __asm__("Fn_71012D07EC");
u64 Fn_71012D0934(void*, void*) __asm__("Fn_71012D0934");
u64 Fn_CastEntity575D28(u64) __asm__("_Z16CastEntity575D28P10EntityBase");
u64 Fn_FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
u32 Fn_HandleResolver_Resolve(u64, void*) __asm__("_ZN14HandleResolver7ResolveEP11EntityWorld");
f32 Fn_RandomRangeF(u64, f32, f32) __asm__("_Z12RandomRangeFPjff");
f32 Fn_RandomUnit(u64) __asm__("_Z10RandomUnitPj");
f32 Fn_Vec3Length(void*) __asm__("_Z10Vec3LengthPK9AudioVec3");

struct Obj12D0680 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0xA4];
    u8 mUnkB4;  // 0xB4
    u8 mPadB5[0x43];
    u32 mUnkF8;  // 0xF8
    u8 mPadFC[0x8];
    u32 mUnk104;  // 0x104
};

u64 Fn_71012D0680(Obj12D0680* self, u8* a1) __asm__("Fn_71012D0680");

// 0x71012D0680
u64 Fn_71012D0680(Obj12D0680* self, u8* a1) {
    u64 r0 = Fn_71012D0934(self, a1);
    u64 v0 = self->mUnk08;
    u64 v1 = At<u64>((void*)r0, 0x90);
    f32 v2 = At<f32>((void*)v0, 0x4C);
    f32 v3 = At<f32>((void*)v0, 0x50);
    f32 r1 = Fn_RandomRangeF(v1, v2, v3);
    f32 r2 = Fn_Vec3Length((u8*)self + 0xD0);
    f32 r3 = Fn_RandomUnit(v1);
    u64 v4 = self->mUnk08;
    f32 t0 = (r3 >= 0.0f) ? 1.0f : -1.0f;
    f32 v5 = At<f32>((void*)v4, 0x34);
    f32 t1 = __builtin_elementwise_fma(t0, r1, r2);
    f32 m2;
    if (v5 > t1) {
        f32 t2 = __builtin_elementwise_fma(-t0, r1, r2);
        m2 = t2;
    } else {
        f32 v6 = At<f32>((void*)v4, 0x38);
        f32 m0;
        if (!(t1 > v6)) {
            m0 = t1;
        } else {
            f32 t3 = __builtin_elementwise_fma(-t0, r1, r2);
            m0 = t3;
        }
        m2 = m0;
    }
    self->mUnkB4 = 0x0;
    Fn_71012D07EC(self, a1, m2);
    Fn_71012D079C(self, a1);
    Fn_71012CFC1C(self, a1);
    u32 v7 = self->mUnk104;
    u64 r7 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v7);
    u64 r8 = Fn_710125D124(r7);
    u32 v8 = self->mUnkF8;
    u64 r9 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v8);
    u64 r10 = Fn_CastEntity575D28(r9);
    u32 r11 = Fn_HandleResolver_Resolve(r10, a1);
    u64 r12 = Fn_71012CFAEC(self, a1);
    u32 v9 = At<u32>((void*)r12, 0x18);
    return Fn_710125DA58(r8, a1, (u64)v9, (u64)r11, m2);
}

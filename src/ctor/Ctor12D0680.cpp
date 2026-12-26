// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710125D124(u64) __asm__("Fn_710125D124");
u64 Fn_710125DA58(u64, void*, u64, u64, f32) __asm__("Fn_710125DA58");
u64 Fn_71012CFAEC(void*, void*) __asm__("Fn_71012CFAEC");
void Fn_71012CFC1C(void*, void*) __asm__("Fn_71012CFC1C");
void Fn_71012D079C(void*, void*) __asm__("Fn_71012D079C");
void Fn_71012D07EC(void*, void*, f32) __asm__("Fn_71012D07EC");
u64 Fn_71012D0934(void*, void*) __asm__("Fn_71012D0934");
u64 CastEntity575D28(u64) __asm__("_Z16CastEntity575D28P10EntityBase");
u64 FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
u32 HandleResolver_Resolve(u64, void*) __asm__("_ZN14HandleResolver7ResolveEP11EntityWorld");
f32 RandomRangeF(u64, f32, f32) __asm__("_Z12RandomRangeFPjff");
f32 RandomUnit(u64) __asm__("_Z10RandomUnitPj");
f32 Vec3Length(void*) __asm__("_Z10Vec3LengthPK9AudioVec3");

struct Obj12D0680 {
    u8 mPad00[0x8];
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
    u64 v1 = At<u64>(r0, 0x90);
    f32 r1 = RandomRangeF(v1, At<f32>(v0, 0x4C), At<f32>(v0, 0x50));
    f32 r2 = Vec3Length((u8*)self + 0xD0);
    f32 r3 = RandomUnit(v1);
    u64 v4 = self->mUnk08;
    f32 t0 = (r3 >= 0.0f) ? 1.0f : -1.0f;
    f32 v5 = At<f32>(v4, 0x34);
    f32 t1 = __builtin_elementwise_fma(t0, r1, r2);
    f32 m2;
    if (v5 > t1) {
        m2 = __builtin_elementwise_fma(-t0, r1, r2);
    } else {
        m2 = !(t1 > At<f32>(v4, 0x38)) ? t1 : __builtin_elementwise_fma(-t0, r1, r2);
    }
    self->mUnkB4 = 0;
    Fn_71012D07EC(self, a1, m2);
    Fn_71012D079C(self, a1);
    Fn_71012CFC1C(self, a1);
    u64 r7 = FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)self->mUnk104);
    u64 r8 = Fn_710125D124(r7);
    u64 r9 = FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)self->mUnkF8);
    u64 r10 = CastEntity575D28(r9);
    u32 r11 = HandleResolver_Resolve(r10, a1);
    u64 r12 = Fn_71012CFAEC(self, a1);
    return Fn_710125DA58(r8, a1, (u64)At<u32>(r12, 0x18), (u64)r11, m2);
}

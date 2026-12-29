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
f32 RandomUnit(u64, f32) __asm__("_Z10RandomUnitPj");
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
    u64 made = Fn_71012D0934(self, a1);
    u64 field08 = self->mUnk08;
    u64 value90 = At<u64>(made, 0x90);
    f32 made2 = RandomRangeF(value90, At<f32>(field08, 0x4C), At<f32>(field08, 0x50));
    f32 made3 = Vec3Length((u8*)self + 0xD0);
    f32 made4 = RandomUnit(value90, made3);
    f32 made5 = -1.0f;
    u64 field082 = self->mUnk08;
    f32 made6 = 1.0f;
    f32 picked = made4 >= 0.0 ? made6 : made5;
    f32 value = picked * made2 + made3;
    if (At<f32>(field082, 0x34) > value || value > At<f32>(field082, 0x38)) {
        value = made3 - picked * made2;
    }
    self->mUnkB4 = 0;
    Fn_71012D07EC(self, a1, value);
    Fn_71012D079C(self, a1);
    Fn_71012CFC1C(self, a1);
    u8* inner = a1 + 0x38;
    u64 found = FindAliveEntity31DF70(inner, self->mUnk104);
    u64 made7 = Fn_710125D124(found);
    u64 found2 = FindAliveEntity31DF70(inner, self->mUnkF8);
    u64 found3 = CastEntity575D28(found2);
    u32 made8 = HandleResolver_Resolve(found3, a1);
    u64 made9 = Fn_71012CFAEC(self, a1);
    return Fn_710125DA58(made7, a1, At<u32>(made9, 0x18), made8, value);
}

// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

u64 Source(void*) __asm__("Fn_71002FDD1C");
Result DamageHandler_MakeSource(void*, u64, u64, u64, void*, void*, u64, void*,
                                u64) __asm__("_ZN13DamageHandler10MakeSourceEP12StateContextPK10EntityInfoS4_P16CEntityComponentS6_7HitKind17OptionalHitDamagej");
Result DamageHandler_Hit(void*, u64, u64, void*, void*,
                         u64) __asm__("_ZN13DamageHandler3HitEP12StateContextPK8HitRules9HitSource13OptionalPlacei");
void Fn_71002FFFD4(void*) __asm__("Fn_71002FFFD4");
void DestroyObject2FD6F4(void*) __asm__("_ZN2b512Object2FD6F4D1Ev");

struct ObjF8885C {
    u8 mPad00[0xF0];
    u64 mUnkF0;  // 0xF0
    u8 mUnkF8;  // 0xF8
};

void InitF8885C(ObjF8885C* self, u64 a1, u8* a2, u8* a3);

// 0x7100F8885C
void InitF8885C(ObjF8885C* self, u64 a1, u8* a2, u8* a3) {
    alignas(8) u8 loc28A0[0x18C0];
    alignas(8) u8 loc1CE0[0xBB9];
    alignas(8) u8 loc8[0x1CD8];
    alignas(4) u8 loc0[0x4];
    u32 v0 = self->mUnkF8;
    u64 m4;
    if (v0 == 0) {
        m4 = (u64)self;
    } else {
        u64 v1 = At<u64>(a3, 0x20);
        u64 v2 = At<u64>(a2, 0x20);
        At<u8>(loc1CE0, 0xBB8) = 0;
        At<u32>(loc0, 0) = 1;
        new (loc28A0) Result(DamageHandler_MakeSource(self, a1, v1, v2, a3, a2, 1, loc1CE0, (u64)At<u32>(loc0, 0)));
        Fn_71002FFFD4(loc1CE0);
        u64 v3 = self->mUnkF0;
        At<u8>(loc1CE0, 0x30) = 0;
        new (loc8) Result(DamageHandler_Hit(self, a1, v3, loc28A0, loc1CE0, 0xFFFFFFFF));
        DestroyObject2FD6F4(loc8);
        u64 r4 = Source(loc28A0);
        m4 = r4;
    }

}

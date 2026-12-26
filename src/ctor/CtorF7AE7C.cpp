// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

Result DamageHandler_HitByDamage(u64, void*, u64, u64, u64,
                                 u64) __asm__("_ZN13DamageHandler11HitByDamageEP12StateContextPK8HitRulesRK12DamageSourceRK10DamageInfoP12HealthResult");
u64 FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
u64 DestroyObject2FD6F4(void*) __asm__("_ZN2b512Object2FD6F4D1Ev");

struct ObjF7AE7C {
    u8 mPad00[0x238];
    u32 mUnk238;  // 0x238
};

u64 Fn_7100F7AE7C(ObjF7AE7C* self, u8* a1, u64 a2, u64 a3, u64 a4) __asm__("Fn_7100F7AE7C");

// 0x7100F7AE7C
u64 Fn_7100F7AE7C(ObjF7AE7C* self, u8* a1, u64 a2, u64 a3, u64 a4) {
    alignas(8) u8 loc8[0x1CD8];
    u64 r0 = FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)self->mUnk238);
    u64 r1 = ((u64 (*)(u64))VtableEntry(r0, 0x10))(r0);
    u32 v3 = At<u8>(r0, 0xF8);
    u64 m0;
    if (v3 == 0) {
        m0 = r1;
    } else {
        new (loc8) Result(DamageHandler_HitByDamage(r0, a1, At<u64>(r0, 0xF0), a2, a3, a4));
        u64 r3 = DestroyObject2FD6F4(loc8);
        m0 = r3;
    }
    return m0;
}

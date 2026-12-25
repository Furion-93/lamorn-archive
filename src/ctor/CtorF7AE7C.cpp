// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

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

Result Fn_7100F882F0(u64, void*, u64, u64, u64, u64) __asm__("_ZN13DamageHandler11HitByDamageEP12StateContextPK8HitRulesRK12DamageSourceRK10DamageInfoP12HealthResult");
u64 Fn_FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
u64 Fn_b5_Object2FD6F4(void*) __asm__("_ZN2b512Object2FD6F4D1Ev");

struct ObjF7AE7C {
    u8 mPad0[0x238];
    u32 mUnk238;  // 0x238
};

u64 Fn_7100F7AE7C(ObjF7AE7C* self, u8* a1, u64 a2, u64 a3, u64 a4) __asm__("Fn_7100F7AE7C");

// 0x7100F7AE7C
u64 Fn_7100F7AE7C(ObjF7AE7C* self, u8* a1, u64 a2, u64 a3, u64 a4) {
    alignas(8) u8 loc8[0x1CD8];
    u32 v0 = self->mUnk238;
    u64 r0 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v0);
    u64 v1 = At<u64>((void*)r0, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x10);
    u64 r1 = ((u64 (*)(u64))v2)(r0);
    u32 v3 = (u32)At<u8>((void*)r0, 0xF8);
    u64 m0;
    if (v3 == 0) {
        m0 = r1;
    } else {
        u64 v4 = At<u64>((void*)r0, 0xF0);
        new ((loc8 + 0x0)) Result(Fn_7100F882F0(r0, a1, v4, a2, a3, a4));
        u64 r3 = Fn_b5_Object2FD6F4((loc8 + 0x0));
        m0 = r3;
    }
    return m0;
}

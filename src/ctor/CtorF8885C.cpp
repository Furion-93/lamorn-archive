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

u64 Fn_71002FDD1C(void*) __asm__("Fn_71002FDD1C");
Result Fn_71002FE208(void*, u64, u64, u64, void*, void*, u64, void*, u64) __asm__("_ZN13DamageHandler10MakeSourceEP12StateContextPK10EntityInfoS4_P16CEntityComponentS6_7HitKind17OptionalHitDamagej");
Result Fn_71002FF5EC(void*, u64, u64, void*, void*, u64) __asm__("_ZN13DamageHandler3HitEP12StateContextPK8HitRules9HitSource13OptionalPlacei");
void Fn_71002FFFD4(void*) __asm__("Fn_71002FFFD4");
void Fn_b5_Object2FD6F4(void*) __asm__("_ZN2b512Object2FD6F4D1Ev");

struct ObjF8885C {
    u8 mPad0[0xF0];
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
    u32 v0 = (u32)self->mUnkF8;
    u64 m4;
    if (v0 == 0) {
        m4 = (u64)(u64)self;
    } else {
        u64 v1 = At<u64>(a3, 0x20);
        u64 v2 = At<u64>(a2, 0x20);
        At<u8>(loc1CE0, 0xBB8) = 0x0;
        At<u32>(loc0, 0x0) = 0x1;
        new ((loc28A0 + 0x0)) Result(Fn_71002FE208(self, a1, v1, v2, a3, a2, 0x1, (loc1CE0 + 0x0), (u64)At<u32>(loc0, 0x0)));
        Fn_71002FFFD4((loc1CE0 + 0x0));
        u64 v3 = self->mUnkF0;
        At<u8>(loc1CE0, 0x30) = 0x0;
        new ((loc8 + 0x0)) Result(Fn_71002FF5EC(self, a1, v3, (loc28A0 + 0x0), (loc1CE0 + 0x0), 0xFFFFFFFF));
        Fn_b5_Object2FD6F4((loc8 + 0x0));
        u64 r4 = Fn_71002FDD1C((loc28A0 + 0x0));
        m4 = r4;
    }

}

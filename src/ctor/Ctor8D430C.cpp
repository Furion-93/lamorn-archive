// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100864B10(u64, u64) __asm__("Fn_7100864B10");
void Fn_RotateVector(void*, void*) __asm__("_Z12RotateVectorPK8Matrix34PK7RotVec3");

struct Obj8D430C {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
};

void Fn_71008D430C(Obj8D430C* self, u8* a1) __asm__("Fn_71008D430C");

// 0x71008D430C
void Fn_71008D430C(Obj8D430C* self, u8* a1) {
    alignas(4) u8 loc4[0xC];
    u64 v0 = self->mUnk00;
    u32 v1 = self->mUnk08;
    u64 r0 = Fn_7100864B10(v0, (u64)v1);
    f32 v2 = At<f32>(a1, 0x14);
    u64 v3 = At<u64>(a1, 0xC);
    At<u64>(loc4, 0x0) = v3;
    At<f32>(loc4, 0x8) = v2;
    Fn_RotateVector((u8*)r0 + 0x235F0, (loc4 + 0x0));
}

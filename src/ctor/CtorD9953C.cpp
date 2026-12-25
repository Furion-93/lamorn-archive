// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100D5BFA0(void*, void*) __asm__("Fn_7100D5BFA0");
u64 Fn_7100D995C8(void*, void*) __asm__("Fn_7100D995C8");
void Fn_COutputStream_Write(void*, void*, u64) __asm__("_ZN13COutputStream5WriteEPKvm") NOCAPTURE;

struct ObjD9953C {
    u16 mUnk00;  // 0x00
    u16 mUnk02;  // 0x02
};

u64 InitD9953C(ObjD9953C* self, u8* a1);

// 0x7100D9953C
u64 InitD9953C(ObjD9953C* self, u8* a1) {
    alignas(2) u8 locC[0x2];
    alignas(2) u8 loc8[0x2];
    u32 v0 = (u32)self->mUnk00;
    u32 v1 = At<u32>(a1, 0x30);
    u32 t1 = (u32)(v0);
    if (!((v1 != 0x0u)))  // cold
        t1 = (u32)((u32)((u32)(u32)(((v0 >> 8) & 0x00FF00FF) | ((v0 & 0x00FF00FF) << 8))));  // cold
    At<u16>(loc8, 0x0) = (u16)t1;
    Fn_COutputStream_Write(a1, (loc8 + 0x0), 0x2);
    u32 v2 = (u32)self->mUnk02;
    u32 v3 = At<u32>(a1, 0x30);
    u32 t3 = (u32)(v2);
    if (!((v3 != 0x0u)))  // cold
        t3 = (u32)((u32)((u32)(u32)(((v2 >> 8) & 0x00FF00FF) | ((v2 & 0x00FF00FF) << 8))));  // cold
    At<u16>(locC, 0x0) = (u16)t3;
    Fn_COutputStream_Write(a1, (locC + 0x0), 0x2);
    Fn_7100D5BFA0((u8*)self + 0x8, a1);
    return Fn_7100D995C8((u8*)self + 0x30, a1);
}

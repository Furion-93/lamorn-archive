// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_710046BF6C[] __asm__("g_710046BF6C");
extern u8 G_7100C2866C[] __asm__("g_7100C2866C");
extern u8 G_7101809EB8[] __asm__("g_7101809EB8");
u64 Fn_710008307C(void*, void*, u64, void*) __asm__("Fn_710008307C");
u64 Fn_71006878C0(void*, u64, u64, u32) __asm__("Fn_71006878C0");
u64 Fn_710073F3DC(void*, void*, void*, void*, void*, u64, void*, void*, void*, u64) __asm__("_ZN9HitDamage10DealToPartEP12StateContextRKjS3_S3_PK13OptionalPlaceS4_8DelegateIFvS1_RK12DamageSourceRK12HealthResultEES7_IFvS1_RK10DamageInfoSA_RK13DamageOutcomeEEi");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj73F2C0 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
};

u64 Fn_710073F2C0(Obj73F2C0* self, u8* a1, u64 a2, u64 a3, u64 a4, u8* a5) __asm__("Fn_710073F2C0");

// 0x710073F2C0
u64 Fn_710073F2C0(Obj73F2C0* self, u8* a1, u64 a2, u64 a3, u64 a4, u8* a5) {
    alignas(16) u8 loc10[0xC0];
    u32 v0 = (u32)self->mUnk1C;
    At<u32>(loc10, 0x78) = (u32)a3;
    At<u32>(loc10, 0x7C) = (u32)a2;
    u32 t0 = (u32)(v0 & 0xF8u);
    u64 m16;
    if (t0 != 0xD8u) {
        m16 = (u64)(u64)self;
    } else {
        At<void*>(loc10, 0x20) = G_7101809EB8;
        u64 r0 = Fn_710008307C(self, (u8*)a1 + 0x38, 0x29A2873D, (loc10 + 0x20));
        u32 v1 = self->mUnk18;
        u32 t1 = (u32)(((u32)((u32)r0 + 0x1u) == 0) ? v1 : (u32)r0);
        At<u32>(loc10, 0x74) = t1;
        u32 v2 = (u32)At<u8>(a5, 0x30);
        At<u8>(loc10, 0x70) = (u8)v2;
        if (!(v2 == 0)) {
            Fn_memcpy((loc10 + 0x40), a5, 0x30);
        }
        At<void*>(loc10, 0x20) = self;
        At<void*>(loc10, 0x28) = G_7100C2866C;
        At<void*>(loc10, 0x0) = self;
        At<void*>(loc10, 0x8) = G_710046BF6C;
        At<u64>(loc10, 0x30) = 0x0;
        At<u64>(loc10, 0x38) = 0x0;
        At<u64>(loc10, 0x10) = 0x0;
        At<u64>(loc10, 0x18) = 0x0;
        u64 r2 = Fn_710073F3DC((u8*)self + 0x88, a1, (loc10 + 0x74), (loc10 + 0x7C), (loc10 + 0x78), a4, (loc10 + 0x40), (loc10 + 0x20), (loc10 + 0x0), 0xFFFFFFFF);
        u64 v3 = self->mUnk30;
        u32 v4 = (u32)At<u8>((void*)v3, 0xDD2);
        u64 m10;
        if (v4 != 0) {
            u32 v5 = self->mUnk18;
            u64 r3 = Fn_71006878C0((u8*)a1 + 0x38, (u64)v5, 0x0, 0x0);
            m10 = r3;
        } else {
            m10 = r2;
        }
        m16 = m10;
    }
    return m16;
}

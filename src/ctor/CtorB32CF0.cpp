// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101A90DEC[] __asm__("g_7101A90DEC") __attribute__((aligned(4)));
u64 _ZN12HealthHolder9SetHealthEP12StateContextRK12DamagePlacesbf(u64, void*, void*, u32, f32) __asm__("_ZN12HealthHolder9SetHealthEP12StateContextRK12DamagePlacesbf");
u64 Fn_7100B32E00(void*, u64) __asm__("Fn_7100B32E00");
u64 Fn_CastEntity56B8F8(u64) __asm__("_Z16CastEntity56B8F8P10EntityBase");
u32 Fn_FindLinkedTarget0A6F8C(void*, void*, u32) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");

struct ObjB32CF0 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u32 mUnk40;  // 0x40
    u8 mPad44[0x284];
    u64 mUnk2C8;  // 0x2C8
};

void InitB32CF0(ObjB32CF0* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7);

// 0x7100B32CF0
void InitB32CF0(ObjB32CF0* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) {
    alignas(4) u8 locC[0xE4];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    if (t0 != 0xD8u) {
        u64 v1 = self->mUnk2C8;
        if (v1 != 0) {
            self->mUnk2C8 = 0x0;  // cold
            u64 v2 = At<u64>((void*)v1, 0x0);  // cold
            u64 v3 = At<u64>((void*)v2, 0x8);  // cold
            ((u64 (*)(u64, u64, u64, u64, u64, u64, u64, u64))v3)(v1, v3, a2, a3, a4, a5, a6, a7);  // cold
            return;  // cold
        } else {
            return;
        }
    } else {
        u64 v4 = self->mUnk30;
        u32 v5 = (u32)At<u8>((void*)v4, 0x454);
        if (!(v5 != 0)) {
            u32 v6 = At<u32>(G_7101A90DEC, 0);
            u32 r1 = Fn_FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, (u64)v6);
            u64 r2 = Fn_7100B32E00(a1, (u64)(u32)r1);
            if (!(r2 == 0)) {
                f32 v7 = At<f32>((void*)r2, 0x38);
                u32 v8 = self->mUnk40;
                u64 m6;
                u64 m3;
                EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, v8);
                if (!ent0) {
                    m3 = 0x0;  // cold
                } else {
                    u64 m1;
                    u64 m0;
                    u64 v9 = (u64)ent0;
                    m0 = v9;
                    m1 = m0;
                    m3 = m1;
                }
                m6 = m3;
                u64 r3 = Fn_CastEntity56B8F8(m6);
                At<u32>(locC, 0x0) = 0x0;
                _ZN12HealthHolder9SetHealthEP12StateContextRK12DamagePlacesbf(r3, a1, (locC + 0x0), 0x0, v7);
            }
        }
        return;
    }
}

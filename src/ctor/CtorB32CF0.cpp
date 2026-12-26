// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

extern u8 G_7101A90DEC[] __asm__("g_7101A90DEC") __attribute__((aligned(4)));
u64 _ZN12HealthHolder9SetHealthEP12StateContextRK12DamagePlacesbf(u64, void*, void*, u32,
                                                                  f32) __asm__("_ZN12HealthHolder9SetHealthEP12StateContextRK12DamagePlacesbf");
u64 Fn_7100B32E00(void*, u64) __asm__("Fn_7100B32E00");
u64 CastEntity56B8F8(u64) __asm__("_Z16CastEntity56B8F8P10EntityBase");
u32 FindLinkedTarget0A6F8C(void*, void*, u32) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");

struct ObjB32CF0 {
    u8 mPad00[0x1C];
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
    if ((self->mUnk1C & 0xF8u) != 0xD8u) {
        u64 v1 = self->mUnk2C8;
        if (v1 != 0) {
            self->mUnk2C8 = 0;  // cold
            u64 v3 = At<u64>(At<u64>(v1, 0), 0x8);  // cold
            ((u64 (*)(u64, u64, u64, u64, u64, u64, u64, u64))v3)(v1, v3, a2, a3, a4, a5, a6, a7);  // cold
            return;  // cold
        }
        return;
    }
    if (At<u8>(self->mUnk30, 0x454) == 0) {
        u32 r1 = FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, (u64)At<u32>(G_7101A90DEC, 0));
        u64 r2 = Fn_7100B32E00(a1, (u64)(u32)r1);
        if (r2 != 0) {
            f32 v7 = At<f32>(r2, 0x38);
            u32 v8 = self->mUnk40;
            u64 m6;
            u64 m3;
            EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, v8);
            m3 = !ent0 ? 0 : (u64)ent0;
            m6 = m3;
            u64 r3 = CastEntity56B8F8(m6);
            At<u32>(locC, 0) = 0;
            _ZN12HealthHolder9SetHealthEP12StateContextRK12DamagePlacesbf(r3, a1, locC, 0, v7);
        }
    }
}

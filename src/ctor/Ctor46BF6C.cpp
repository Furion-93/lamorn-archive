// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013D1598[] __asm__("g_71013D1598");
void _Z15FireDamageStateP12StateContextP16CEntityComponentPKjRK10DamageInfoRK13DamageOutcome12EntityHandleP20OptionalDamagePlacesP13DamageFilters(u64,
                                                                                                                                                  void*,
                                                                                                                                                  void*,
                                                                                                                                                  u64,
                                                                                                                                                  void*,
                                                                                                                                                  u64,
                                                                                                                                                  void*,
                                                                                                                                                  void*) __asm__("_Z15FireDamageStateP12StateContextP16CEntityComponentPKjRK10DamageInfoRK13DamageOutcome12EntityHandleP20OptionalDamagePlacesP13DamageFilters");
void Fn_710046C0AC(void*, u64, void*) __asm__("Fn_710046C0AC");

struct Obj46BF6C {
    u8 mPad00[0xFD8];
    u64 mUnkFD8;  // 0xFD8
    u64 mUnkFE0;  // 0xFE0
    u64 mUnkFE8;  // 0xFE8
    u64 mUnkFF0;  // 0xFF0
};

void Init46BF6C(Obj46BF6C* self, u64 a1, u64 a2, u8* a3, u8* a4);

// 0x710046BF6C
void Init46BF6C(Obj46BF6C* self, u64 a1, u64 a2, u8* a3, u8* a4) {  // hot
    alignas(4) u8 filters[0xE8];
    alignas(4) u8 loc4[0x14];
    {
        u64 obj = self->mUnkFD8;
        u64 fn = self->mUnkFE0;
        u64 adj = self->mUnkFE8;
        if (obj == 0) {
            u32 null = ((adj == 0) | (((adj & 1) | fn) == 0)) ? 1 : 0;
            asm("" : "+r"(null));
            if (fn == 0) {
                u64 rest = self->mUnkFF0;
                if ((null == 0) | (rest != 0)) {} else {
                    asm("");  // count 1000
                    goto fire;  // count 1000
                }
            }
        }
        {
            u64 target = obj + (u64)((s64)adj >> 1);  // count 300
            u64 entry = (adj & 1) == 0 ? fn : At<u64>(At<u8*>(target, 0) + fn, 0);  // count 300
            ((void (*)(u64, u64, u64, void*, void*))entry)(target, a1, a2, a3, a4);  // count 300
        }
    }
    fire:;
    u32 v10 = At<u32>(a3, 0x4);
    At<u8>(filters, 0xE4) = 0;
    _Z15FireDamageStateP12StateContextP16CEntityComponentPKjRK10DamageInfoRK13DamageOutcome12EntityHandleP20OptionalDamagePlacesP13DamageFilters(a1, self, G_71013D1598, a2, a4, (u64)v10, filters, (u8*)self + 0xC40);
    u32 v11 = At<u32>(a4, 0x20);
    u32 m14 = v11;
    if (v11 != 1) {
        u32 v12 = At<u32>(a4, 0x1C);
        m14 = 3;
        if (v12 != 1) {  // count 1
            if (v12 != 2) {  // count 1
                m14 = (At<u32>(a4, 0x24) == 0) << 1;  // count 1
            } else {  // cold
                asm("");  // cold
                m14 = 5;  // cold
            }
        }
    }
    f32 v14 = At<f32>(a4, 0x10);
    u32 v15 = At<u32>(a4, 0x4);
    At<u32>(loc4, 0) = v15;
    At<u32>(loc4, 0x4) = m14;
    At<f32>(loc4, 0x8) = v14;
    At<u32>(loc4, 0xC) = 0;
    At<u8>(loc4, 0x10) = 1;
    Fn_710046C0AC(self, a1, loc4);
}

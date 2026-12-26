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
void Init46BF6C(Obj46BF6C* self, u64 a1, u64 a2, u8* a3, u8* a4) {
    alignas(4) u8 loc4[0xFC];
    u64 v0 = self->mUnkFD8;
    u64 v1 = self->mUnkFE0;
    u64 v2 = self->mUnkFE8;
    if (v0 != 0) {
        u64 t1 = (u64)(v0 + (u64)((s64)v2 >> 1));
        u64 m0;
        if ((v2 & 1) == 0) {
            m0 = v1;
        } else {
            u64 v3 = At<u64>(t1, 0);
            u64 t2 = (u64)((u8*)v3) + v1;
            m0 = At<u64>(t2, 0);
        }
        ((void (*)(u64, u64, u64, void*, void*))m0)(t1, a1, a2, a3, a4);
    } else {
        u64 t3 = v2 & 1;
        u32 t5 = (u32)((v2 == 0 || (t3 | v1) == 0) ? 1 : 0);
        if (v1 != 0) {
            u64 t6 = (u64)(v0 + (u64)((s64)v2 >> 1));
            u64 m2;
            if (t3 == 0) {
                m2 = v1;
            } else {
                u64 t7 = (u64)((u8*)At<u64>(t6, 0)) + v1;
                m2 = At<u64>(t7, 0);
            }
            ((void (*)(u64, u64, u64, void*, void*))m2)(t6, a1, a2, a3, a4);
        } else {
            u64 v7 = self->mUnkFF0;
            if (t5 == 0 || v7 != 0) {
                u64 t8 = (u64)(v0 + (u64)((s64)v2 >> 1));
                u64 m4;
                if (t3 == 0) {
                    m4 = v1;
                } else {
                    u64 t9 = (u64)((u8*)At<u64>(t8, 0)) + v1;
                    m4 = At<u64>(t9, 0);
                }
                ((void (*)(u64, u64, u64, void*, void*))m4)(t8, a1, a2, a3, a4);
            }
        }
    }
    u32 v10 = At<u32>(a3, 0x4);
    At<u8>(loc4, 0xF8) = 0;
    _Z15FireDamageStateP12StateContextP16CEntityComponentPKjRK10DamageInfoRK13DamageOutcome12EntityHandleP20OptionalDamagePlacesP13DamageFilters(a1, self, G_71013D1598, a2, a4, (u64)v10, loc4 + 0x14, (u8*)self + 0xC40);
    u32 v11 = At<u32>(a4, 0x20);
    u32 m14;
    if (v11 == 1) {
        m14 = v11;
    } else {
        u32 v12 = At<u32>(a4, 0x1C);
        u32 m13;
        if (v12 != 1) {
            u32 m12 = v12 == 2 ? 5 : (At<u32>(a4, 0x24) == 0) << 1;
            m13 = m12;
        } else {
            m13 = 3;
        }
        m14 = m13;
    }
    f32 v14 = At<f32>(a4, 0x10);
    u32 v15 = At<u32>(a4, 0x4);
    At<u32>(loc4, 0xC) = 0;
    At<u8>(loc4, 0x10) = 1;
    At<u32>(loc4, 0) = v15;
    At<u32>(loc4, 0x4) = m14;
    At<f32>(loc4, 0x8) = v14;
    Fn_710046C0AC(self, a1, loc4);
}

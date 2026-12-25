// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013D1598[] __asm__("g_71013D1598");
void _Z15FireDamageStateP12StateContextP16CEntityComponentPKjRK10DamageInfoRK13DamageOutcome12EntityHandleP20OptionalDamagePlacesP13DamageFilters(u64, void*, void*, u64, void*, u64, void*, void*) __asm__("_Z15FireDamageStateP12StateContextP16CEntityComponentPKjRK10DamageInfoRK13DamageOutcome12EntityHandleP20OptionalDamagePlacesP13DamageFilters");
void Fn_710046C0AC(void*, u64, void*) __asm__("Fn_710046C0AC");

struct Obj46BF6C {
    u8 mPad0[0xFD8];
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
        u64 t0 = (u64)(v2 & 0x1ull);
        u64 t1 = (u64)(v0 + (u64)((s64)v2 >> 1));
        u64 m0;
        if (t0 == 0) {
            m0 = v1;
        } else {
            u64 v3 = At<u64>((void*)t1, 0x0);
            u64 t2 = (u64)((u8*)v3) + v1;
            u64 v4 = At<u64>((void*)t2, 0x0);
            m0 = v4;
        }
        ((void (*)(u64, u64, u64, void*, void*))m0)(t1, a1, a2, a3, a4);
    } else {
        u64 t3 = (u64)(v2 & 0x1ull);
        u64 t4 = (u64)(t3 | v1);
        u32 t5 = (u32)(((v2 != 0x0ull) ? t4 == 0x0ull : 1) ? 1 : 0);
        if (v1 != 0) {
            u64 t6 = (u64)(v0 + (u64)((s64)v2 >> 1));
            u64 m2;
            if (t3 == 0) {
                m2 = v1;
            } else {
                u64 v5 = At<u64>((void*)t6, 0x0);
                u64 t7 = (u64)((u8*)v5) + v1;
                u64 v6 = At<u64>((void*)t7, 0x0);
                m2 = v6;
            }
            ((void (*)(u64, u64, u64, void*, void*))m2)(t6, a1, a2, a3, a4);
        } else {
            u64 v7 = self->mUnkFF0;
            if ((t5 != 0x0u) ? v7 != 0x0ull : 1) {
                u64 t8 = (u64)(v0 + (u64)((s64)v2 >> 1));
                u64 m4;
                if (t3 == 0) {
                    m4 = v1;
                } else {
                    u64 v8 = At<u64>((void*)t8, 0x0);
                    u64 t9 = (u64)((u8*)v8) + v1;
                    u64 v9 = At<u64>((void*)t9, 0x0);
                    m4 = v9;
                }
                ((void (*)(u64, u64, u64, void*, void*))m4)(t8, a1, a2, a3, a4);
            }
        }
    }
    u32 v10 = At<u32>(a3, 0x4);
    At<u8>(loc4, 0xF8) = 0x0;
    _Z15FireDamageStateP12StateContextP16CEntityComponentPKjRK10DamageInfoRK13DamageOutcome12EntityHandleP20OptionalDamagePlacesP13DamageFilters(a1, self, G_71013D1598, a2, a4, (u64)v10, (loc4 + 0x14), (u8*)self + 0xC40);
    u32 v11 = At<u32>(a4, 0x20);
    u32 m14;
    if (v11 == 0x1u) {
        m14 = v11;
    } else {
        u32 v12 = At<u32>(a4, 0x1C);
        u32 m13;
        if (v12 != 0x1u) {
            u32 m12;
            if (v12 == 0x2u) {
                m12 = 0x5;
            } else {
                u32 v13 = At<u32>(a4, 0x24);
                u32 t10 = (u32)((v13 == 0x0u) ? 1 : 0);
                u32 t11 = (u32)(t10 << 1);
                m12 = t11;
            }
            m13 = m12;
        } else {
            m13 = 0x3;
        }
        m14 = m13;
    }
    f32 v14 = At<f32>(a4, 0x10);
    u32 v15 = At<u32>(a4, 0x4);
    At<u32>(loc4, 0xC) = 0x0;
    At<u8>(loc4, 0x10) = 0x1;
    At<u32>(loc4, 0x0) = v15;
    At<u32>(loc4, 0x4) = m14;
    At<f32>(loc4, 0x8) = v14;
    Fn_710046C0AC(self, a1, (loc4 + 0x0));
}

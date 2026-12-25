// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101953554[] __asm__("g_7101953554");
u64 _Z15FireDamageStateP12StateContextP16CEntityComponentPKjRK10DamageInfoRK13DamageOutcome12EntityHandleP20OptionalDamagePlacesP13DamageFilters(void*, void*, void*, void*, u64, u64, void*, void*) __asm__("_Z15FireDamageStateP12StateContextP16CEntityComponentPKjRK10DamageInfoRK13DamageOutcome12EntityHandleP20OptionalDamagePlacesP13DamageFilters");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj4390F8 {
    u8 mData[1];
};

void Init4390F8(Obj4390F8* self, u8* a1, u8* a2, u8* a3, u64 a4);

// 0x71004390F8
void Init4390F8(Obj4390F8* self, u8* a1, u8* a2, u8* a3, u64 a4) {
    alignas(16) u8 loc90[0x150];
    alignas(16) u8 loc60[0x30];
    alignas(16) u8 loc0[0x60];
    u64 t0 = (u64)(a1) + 0x6F0268ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x20);
    u64 m25;
    if (v1 == 0) {
        m25 = (u64)(u64)self;
    } else {
        u32 v2 = At<u32>(a2, 0x0);
        u64 m22;
        u32 m23;
        u32 m24;
        if ((u32)(v2 + 0x1u) == 0) {
            u32 v3 = (u32)At<u8>(a3, 0x430);
            u64 v4 = At<u64>((void*)v1, 0x38);
            u32 v5 = At<u32>((void*)v1, 0x18);
            u64 t1 = (u64)((v3 == 0x0u) ? v4 : (u64)(u64)((u8*)a3 + 0x400));
            Fn_memcpy((loc60 + 0x0), v4, 0x30);
            Fn_memcpy((loc0 + 0x30), t1, 0x30);
            m22 = v4;
            m23 = v5;
            m24 = v5;
        } else {
            u64 t2 = (u64)((u64)v2 & 0x1FFFFull);
            u64 t3 = (u64)((u64)(u64)a1 + (t2 << 4));
            u64 t4 = (u64)((u8*)t3) + 0x570160ull;
            u64 v6 = At<u64>((void*)t4, 0x0);
            u64 m17;
            u32 m18;
            u32 m19;
            if (v6 == 0) {
                u32 v7 = (u32)At<u8>(a3, 0x430);
                u64 v8 = At<u64>((void*)v1, 0x38);
                u32 v9 = At<u32>((void*)v1, 0x18);
                u64 t5 = (u64)((v7 == 0x0u) ? v8 : (u64)(u64)((u8*)a3 + 0x400));
                Fn_memcpy((loc60 + 0x0), v8, 0x30);
                Fn_memcpy((loc0 + 0x30), t5, 0x30);
                m17 = v8;
                m18 = v9;
                m19 = v9;
            } else {
                u32 v10 = At<u32>((void*)v6, 0x18);
                u64 m12;
                u32 m13;
                u32 m14;
                if (v10 != v2) {
                    u32 v11 = (u32)At<u8>(a3, 0x430);
                    u64 v12 = At<u64>((void*)v1, 0x38);
                    u32 v13 = At<u32>((void*)v1, 0x18);
                    u64 t6 = (u64)((v11 == 0x0u) ? v12 : (u64)(u64)((u8*)a3 + 0x400));
                    Fn_memcpy((loc60 + 0x0), v12, 0x30);
                    Fn_memcpy((loc0 + 0x30), t6, 0x30);
                    m12 = v12;
                    m13 = v13;
                    m14 = v13;
                } else {
                    u32 v14 = (u32)At<u8>((void*)v6, 0x1C);
                    u32 t7 = (u32)(v14 & 0x6u);
                    u64 m7;
                    u32 m8;
                    u32 m9;
                    if (t7 != 0x2u) {
                        u32 v15 = (u32)At<u8>(a3, 0x430);
                        u64 v16 = At<u64>((void*)v1, 0x38);
                        u32 v17 = At<u32>((void*)v1, 0x18);
                        u64 t8 = (u64)((v15 == 0x0u) ? v16 : (u64)(u64)((u8*)a3 + 0x400));
                        Fn_memcpy((loc60 + 0x0), v16, 0x30);
                        Fn_memcpy((loc0 + 0x30), t8, 0x30);
                        m7 = v16;
                        m8 = v17;
                        m9 = v17;
                    } else {
                        u64 v18 = At<u64>((void*)v6, 0x20);
                        u64 m2;
                        u32 m3;
                        u32 m4;
                        if (v18 == 0) {
                            u32 v19 = (u32)At<u8>(a3, 0x430);
                            u64 v20 = At<u64>((void*)v1, 0x38);
                            u32 v21 = At<u32>((void*)v1, 0x18);
                            u64 t9 = (u64)((v19 == 0x0u) ? v20 : (u64)(u64)((u8*)a3 + 0x400));
                            Fn_memcpy((loc60 + 0x0), v20, 0x30);
                            Fn_memcpy((loc0 + 0x30), t9, 0x30);
                            m2 = v20;
                            m3 = v21;
                            m4 = v21;
                        } else {
                            u32 v22 = (u32)At<u8>(a3, 0x430);
                            u64 v23 = At<u64>((void*)v18, 0x38);
                            u32 v24 = At<u32>((void*)v18, 0x18);
                            u64 t10 = (u64)((v22 == 0x0u) ? v23 : (u64)(u64)((u8*)a3 + 0x400));
                            Fn_memcpy((loc60 + 0x0), v23, 0x30);
                            Fn_memcpy((loc0 + 0x30), t10, 0x30);
                            u32 v25 = At<u32>((void*)v1, 0x18);
                            u64 v26 = At<u64>((void*)v1, 0x38);
                            m2 = v26;
                            m3 = v24;
                            m4 = v25;
                        }
                        m7 = m2;
                        m8 = m3;
                        m9 = m4;
                    }
                    m12 = m7;
                    m13 = m8;
                    m14 = m9;
                }
                m17 = m12;
                m18 = m13;
                m19 = m14;
            }
            m22 = m17;
            m23 = m18;
            m24 = m19;
        }
        Fn_memcpy((loc0 + 0x0), m22, 0x30);
        At<u8>(loc90, 0xE4) = 0x1;
        At<u32>(loc90, 0x0) = 0x3;
        At<u32>(loc90, 0x4) = m23;
        At<u8>(loc90, 0x38) = 0x1;
        Fn_memcpy((loc90 + 0x8), (u64)(u64)(loc60 + 0x0), 0x30);
        At<u32>(loc90, 0x3C) = m23;
        At<u8>(loc90, 0x70) = 0x1;
        Fn_memcpy((loc90 + 0x40), (u64)(u64)(loc0 + 0x30), 0x30);
        At<u32>(loc90, 0x74) = m24;
        At<u8>(loc90, 0xA8) = 0x1;
        Fn_memcpy((loc90 + 0x78), (u64)(u64)(loc0 + 0x0), 0x30);
        u32 v27 = At<u32>(a2, 0x4);
        u64 r16 = _Z15FireDamageStateP12StateContextP16CEntityComponentPKjRK10DamageInfoRK13DamageOutcome12EntityHandleP20OptionalDamagePlacesP13DamageFilters(a1, self, G_7101953554, a3, a4, (u64)v27, (loc90 + 0x0), (u8*)self + 0x40);
        m25 = r16;
    }

}

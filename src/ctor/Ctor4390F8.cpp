// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_7101953554[] __asm__("g_7101953554");
u64 _Z15FireDamageStateP12StateContextP16CEntityComponentPKjRK10DamageInfoRK13DamageOutcome12EntityHandleP20OptionalDamagePlacesP13DamageFilters(void*,
                                                                                                                                                 void*,
                                                                                                                                                 void*,
                                                                                                                                                 void*,
                                                                                                                                                 u64,
                                                                                                                                                 u64,
                                                                                                                                                 void*,
                                                                                                                                                 void*) __asm__("_Z15FireDamageStateP12StateContextP16CEntityComponentPKjRK10DamageInfoRK13DamageOutcome12EntityHandleP20OptionalDamagePlacesP13DamageFilters");
void RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct Obj4390F8;

void Init4390F8(Obj4390F8* self, u8* a1, u8* a2, u8* a3, u64 a4);

// 0x71004390F8
void Init4390F8(Obj4390F8* self, u8* a1, u8* a2, u8* a3, u64 a4) {
    alignas(16) u8 loc90[0x150];
    alignas(16) u8 loc60[0x30];
    alignas(16) u8 loc0[0x60];
    u8* t0 = (u8*)((u64)(a1) + 0x6F0268ull);
    u8* v1 = At<u8*>(At<u8*>(t0, 0), 0x20);
    u64 m25;
    if (v1 == 0) {
        m25 = (u64)self;
    } else {
        u32 v2 = At<u32>(a2, 0);
        u64 m22;
        u32 m23;
        u32 m24;
        if ((u32)(v2 + 1) == 0) {
            u32 v3 = At<u8>(a3, 0x430);
            u64 v4 = At<u64>(v1, 0x38);
            u32 v5 = At<u32>(v1, 0x18);
            u64 t1 = (u64)((v3 == 0) ? v4 : (u64)((u8*)a3 + 0x400));
            RawMemcpy(loc60, v4, 0x30);
            RawMemcpy(loc0 + 0x30, t1, 0x30);
            m22 = v4;
            m23 = v5;
            m24 = v5;
        } else {
            u8* t3 = (u8*)((u64)((u64)a1 + (((u64)v2 & 0x1FFFFull) << 4)));
            u8* t4 = (u8*)((u64)(t3) + 0x570160ull);
            u8* v6 = At<u8*>(t4, 0);
            u64 m17;
            u32 m18;
            u32 m19;
            if (v6 == 0) {
                u32 v7 = At<u8>(a3, 0x430);
                u64 v8 = At<u64>(v1, 0x38);
                u32 v9 = At<u32>(v1, 0x18);
                u64 t5 = (u64)((v7 == 0) ? v8 : (u64)((u8*)a3 + 0x400));
                RawMemcpy(loc60, v8, 0x30);
                RawMemcpy(loc0 + 0x30, t5, 0x30);
                m17 = v8;
                m18 = v9;
                m19 = v9;
            } else {
                u32 v10 = At<u32>(v6, 0x18);
                u64 m12;
                u32 m13;
                u32 m14;
                if (v10 != v2) {
                    u32 v11 = At<u8>(a3, 0x430);
                    u64 v12 = At<u64>(v1, 0x38);
                    u32 v13 = At<u32>(v1, 0x18);
                    u64 t6 = (u64)((v11 == 0) ? v12 : (u64)((u8*)a3 + 0x400));
                    RawMemcpy(loc60, v12, 0x30);
                    RawMemcpy(loc0 + 0x30, t6, 0x30);
                    m12 = v12;
                    m13 = v13;
                    m14 = v13;
                } else {
                    u32 t7 = At<u8>(v6, 0x1C) & 6;
                    u64 m7;
                    u32 m8;
                    u32 m9;
                    if (t7 != 2) {
                        u32 v15 = At<u8>(a3, 0x430);
                        u64 v16 = At<u64>(v1, 0x38);
                        u32 v17 = At<u32>(v1, 0x18);
                        u64 t8 = (u64)((v15 == 0) ? v16 : (u64)((u8*)a3 + 0x400));
                        RawMemcpy(loc60, v16, 0x30);
                        RawMemcpy(loc0 + 0x30, t8, 0x30);
                        m7 = v16;
                        m8 = v17;
                        m9 = v17;
                    } else {
                        u8* v18 = At<u8*>(v6, 0x20);
                        u64 m2;
                        u32 m3;
                        u32 m4;
                        if (v18 == 0) {
                            u32 v19 = At<u8>(a3, 0x430);
                            u64 v20 = At<u64>(v1, 0x38);
                            u32 v21 = At<u32>(v1, 0x18);
                            u64 t9 = (u64)((v19 == 0) ? v20 : (u64)((u8*)a3 + 0x400));
                            RawMemcpy(loc60, v20, 0x30);
                            RawMemcpy(loc0 + 0x30, t9, 0x30);
                            m2 = v20;
                            m3 = v21;
                            m4 = v21;
                        } else {
                            u32 v22 = At<u8>(a3, 0x430);
                            u64 v23 = At<u64>(v18, 0x38);
                            u32 v24 = At<u32>(v18, 0x18);
                            u64 t10 = (u64)((v22 == 0) ? v23 : (u64)((u8*)a3 + 0x400));
                            RawMemcpy(loc60, v23, 0x30);
                            RawMemcpy(loc0 + 0x30, t10, 0x30);
                            u32 v25 = At<u32>(v1, 0x18);
                            m2 = At<u64>(v1, 0x38);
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
        RawMemcpy(loc0, m22, 0x30);
        At<u8>(loc90, 0xE4) = 1;
        At<u32>(loc90, 0) = 3;
        At<u32>(loc90, 0x4) = m23;
        At<u8>(loc90, 0x38) = 1;
        RawMemcpy(loc90 + 0x8, (u64)loc60, 0x30);
        At<u32>(loc90, 0x3C) = m23;
        At<u8>(loc90, 0x70) = 1;
        RawMemcpy(loc90 + 0x40, (u64)(loc0 + 0x30), 0x30);
        At<u32>(loc90, 0x74) = m24;
        At<u8>(loc90, 0xA8) = 1;
        RawMemcpy(loc90 + 0x78, (u64)loc0, 0x30);
        u32 v27 = At<u32>(a2, 0x4);
        u64 r16 = _Z15FireDamageStateP12StateContextP16CEntityComponentPKjRK10DamageInfoRK13DamageOutcome12EntityHandleP20OptionalDamagePlacesP13DamageFilters(a1, self, G_7101953554, a3, a4, (u64)v27, loc90, (u8*)self + 0x40);
        m25 = r16;
    }

}

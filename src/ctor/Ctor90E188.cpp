// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

u64 _ZN12HealthHolder9SetHealthEP12StateContextRK12DamagePlacesbf(void*, u64, void*, u64,
                                                                  f32) __asm__("_ZN12HealthHolder9SetHealthEP12StateContextRK12DamagePlacesbf");
Result MakeDamagePlaces(void*, u64) __asm__("_Z16MakeDamagePlacesRK10SenderInfoPK10EntityInfo");

struct Obj90E188 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x60];
    u64 mUnk88;  // 0x88
};

struct Arg3_90E188 {
    u8 mPad00[0x8];
    f32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
    u8 mUnk10;  // 0x10
};

u64 Fn_710090E188(Obj90E188* self, u64 a1, u8* a2, Arg3_90E188* a3, f32 f0, f32 f1) __asm__("Fn_710090E188");

// 0x710090E188
u64 Fn_710090E188(Obj90E188* self, u64 a1, u8* a2, Arg3_90E188* a3, f32 f0, f32 f1) {
    alignas(4) u8 locC[0x124];
    u32 t0 = self->mUnk1C & 0xF8u;
    u64 m81;
    if (t0 != 0xD8u) {
        m81 = (u64)self;
    } else {
        u32 v1 = a3->mUnk0C;
        u64 m53;
        u64 m44;
        f32 m36;
        f32 m37;
        u64 m62;
        u64 m26;
        if (v1 != 0) {
            u64 m8;
            if (v1 != 1) {
                m8 = (u64)self;
            } else {
                if (a3->mUnk10 != 0) {
                    u64 v8 = self->mUnk88;
                    f32 r2 = ((f32 (*)(u64, u64))VtableEntry(v8, 0x48))(v8, a1);
                    f32 v12 = a3->mUnk08;
                    m53 = At<u64>(v8, 0);
                    m44 = v8;
                    m36 = r2 + v12;
                    m37 = v12;
                    goto tail0;
                }
                new (locC) Result(MakeDamagePlaces((u8*)a2 + 0x8, self->mUnk20));
                u64 v4 = self->mUnk88;
                f32 r1 = ((f32 (*)(u64, u64))VtableEntry(v4, 0x78))(v4, a1);
                f32 t1 = r1 + a3->mUnk08;
                u64 r3 = _ZN12HealthHolder9SetHealthEP12StateContextRK12DamagePlacesbf(self, a1, locC, 1, t1);
                m8 = r3;
            }
            m26 = m8;
        } else {
            if (a3->mUnk10 != 0) {
                u64 v14 = self->mUnk88;
                f32 v15 = a3->mUnk08;
                m53 = At<u64>(v14, 0);
                m44 = v14;
                m36 = v15;
                m37 = f1;
                goto tail0;
            }
            new (locC) Result(MakeDamagePlaces((u8*)a2 + 0x8, self->mUnk20));
            f32 v18 = a3->mUnk08;
            u64 r5 = _ZN12HealthHolder9SetHealthEP12StateContextRK12DamagePlacesbf(self, a1, locC, 1, v18);
            m26 = r5;
        }
        m62 = m26;
        goto tail1;
        tail0:;
        {
            ((void (*)(u64, u64, f32, f32))At<u64>(m53, 0x50))(m44, a1, m36, m37);
            new (locC) Result(MakeDamagePlaces((u8*)a2 + 0x8, self->mUnk20));
            u64 v21 = self->mUnk88;
            f32 r8 = ((f32 (*)(u64, u64))VtableEntry(v21, 0x48))(v21, a1);
            u64 r9 = _ZN12HealthHolder9SetHealthEP12StateContextRK12DamagePlacesbf(self, a1, locC, 1, r8);
            m62 = r9;
        }
        tail1:;
        m81 = m62;
    }
    return m81;
}

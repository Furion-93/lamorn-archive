// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Opaque.h"
#include "util/RawMemory.h"

f32 SphereA081F0_SignedDistance(void*, void*) __asm__("_ZNK12SphereA081F014SignedDistanceEPKf");

struct Obj765DCC {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

u32 Get765DCC(Obj765DCC* self, u8* a1, f32 f0, f32 f1);

// 0x7100765DCC
[[gnu::cold]] u32 Get765DCC(Obj765DCC* self, u8* a1, f32 f0, f32 f1) {
    u32 v1 = At<u8>(self->mUnk30, 0x1D9);
    u32 m4;
    f32 m3;
    if (v1 == 0) {
        m4 = 0;
        m3 = f1;
    } else {
        u64 t0 = (u64)(a1) + 0x6F0268ull;
        u64 v3 = At<u64>(At<u64>(t0, 0), 0x20);
        u32 m2;
        f32 m1;
        if (v3 == 0) {
            m2 = 0;
            m1 = f1;
        } else {
            f32 r0 = SphereA081F0_SignedDistance(self, At<u8*>(self->mUnk20, 0x38) + 0x3C);
            f32 t1 = r0 + -8.0f;
            f32 r1 = SphereA081F0_SignedDistance(self, At<u8*>(v3, 0x38) + 0x3C);
            u32 m0;
            if ((!(t1 > 4.0f)) ? !(r1 < t1) : 0) {
                m0 = 0;
            } else {
                m0 = Opaque(1);
            }
            m2 = m0;
            m1 = 4.0f;
        }
        m4 = m2;
        m3 = m1;
    }
    return m4;
}

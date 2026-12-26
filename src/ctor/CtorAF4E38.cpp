// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u32 G_7101A90D7C __asm__("g_7101A90D7C");
extern u32 G_7101A90D80 __asm__("g_7101A90D80");
void Fn_7100AF4F80(void*, void*, void*) __asm__("Fn_7100AF4F80");
Floats3f Fn_7100AF4FE4(void*, void*, f32) __asm__("Fn_7100AF4FE4");
Result Mat33MulA2A2D4(void*, void*) __asm__("_Z14Mat33MulA2A2D4RK11Mat33A2A2D4S1_");
Result Pack598090(void*) __asm__("_Z10Pack598090PK12Padded598090");
Result RotationY633694(void*) __asm__("_Z15RotationY633694RKf");
u64 SendStateFrom(void*, u64, void*,
                  void*) __asm__("_Z13SendStateFromP16CEntityComponent7StateIdP12StateContextP10SenderInfo");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct ObjAF4E38 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x14];
    u64 mUnk30;  // 0x30
};

u64 Fn_7100AF4E38(ObjAF4E38* self, u8* a1) __asm__("Fn_7100AF4E38");

// 0x7100AF4E38
u64 Fn_7100AF4E38(ObjAF4E38* self, u8* a1) {
    alignas(4) u8 locC[0xD4];
    u64 t0 = (u64)(a1) + 0x6F0268ull;
    u64 v1 = At<u64>(At<u64>(t0, 0), 0x20);
    u64 m0;
    if (v1 == 0) {
        m0 = (u64)self;
    } else {
        u64 v2 = self->mUnk30;
        Floats3f r0 = Fn_7100AF4FE4(self, a1, At<f32>(v2, 0x90));
        At<f32>(locC, 0xC8) = r0.f0;
        At<f32>(locC, 0xCC) = r0.f1;
        f32 v4 = At<f32>(v2, 0x94);
        At<f32>(locC, 0xD0) = r0.f2;
        Floats3f r1 = Fn_7100AF4FE4(self, a1, v4);
        At<f32>(locC, 0xBC) = r1.f0;
        At<f32>(locC, 0xC0) = r1.f1;
        At<f32>(locC, 0xC4) = r1.f2;
        new (locC) Result(Pack598090((u8*)self + 0x88));
        At<u32>(locC, 0x38) = 0x40490FDB;
        new (locC + 0x68) Result(RotationY633694(locC + 0x38));
        new (locC + 0x98) Result(Mat33MulA2A2D4(locC, locC + 0x68));
        Fn_7100AF4F80(locC + 0x68, locC + 0x98, locC + 0xC8);
        Fn_7100AF4F80(locC + 0x38, locC + 0x98, locC + 0xBC);
        u32 v5 = self->mUnk18;
        u32 v6 = G_7101A90D7C;
        At<u8>(locC, 0x34) = 1;
        At<u32>(locC, 0) = v5;
        RawMemcpy(locC + 0x4, locC + 0x68, 0x30);
        SendStateFrom(self, (u64)v6, a1, locC);
        u32 v7 = self->mUnk18;
        u32 v8 = G_7101A90D80;
        At<u8>(locC, 0x34) = 1;
        At<u32>(locC, 0) = v7;
        RawMemcpy(locC + 0x4, locC + 0x38, 0x30);
        u64 r10 = SendStateFrom(self, (u64)v8, a1, locC);
        m0 = r10;
    }
    return m0;
}

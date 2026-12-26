// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

u64 FindComponent6AD190(void*, u64) __asm__("_Z19FindComponent6AD190P11EntityWorldj");
Result Holder6AD160_ValueOr(u64) __asm__("_ZNK12Holder6AD1607ValueOrEv");
void Init6AD2AC(void*, void*) __asm__("_Z10Init6AD2ACP9Obj6AD2ACPh");
void RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct Obj6ACFEC {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x2C];
    f32 mUnk44;  // 0x44
    u8 mPad48[0xC];
    f32 mUnk54;  // 0x54
    u8 mPad58[0xC];
    f32 mUnk64;  // 0x64
    u8 mPad68[0x30];
    f32 mUnk98;  // 0x98
    f32 mUnk9C;  // 0x9C
    f32 mUnkA0;  // 0xA0
    u8 mPadA4[0x4];
    u32 mUnkA8;  // 0xA8
    u8 mPadAC[0x4];
    u32 mUnkB0;  // 0xB0
    f32 mUnkB4;  // 0xB4
    f32 mUnkB8;  // 0xB8
    u8 mPadBC[0xE8];
    f32 mUnk1A4;  // 0x1A4
    u8 mPad1A8[0x24];
    u8 mUnk1CC;  // 0x1CC
    u8 mPad1CD[0x3];
    f32 mUnk1D0;  // 0x1D0
};

f32 Init6ACFEC(Obj6ACFEC* self, u8* a1, u8* a2, u64 a3, u8* a4);

// 0x71006ACFEC
f32 Init6ACFEC(Obj6ACFEC* self, u8* a1, u8* a2, u64 a3, u8* a4) {
    alignas(16) u8 frame[0x30];
    Init6AD2AC(self, a1);
    new (frame) Result(Holder6AD160_ValueOr(At<u64>(At<u8*>(a1, 0x6F0298), 0x8)));
    RawMemcpy((u8*)self + 0x38, (u64)frame, 0x30);
    RawMemcpy((u8*)self + 0x68, At<u64>(a2, 0x38), 0x30);
    self->mUnk1A4 = At<f32>(a2, 0x394);
    u32 v4 = At<u32>(a4, 0);
    f32 m15;
    f32 m16;
    f32 m17;
    f32 m9;
    f32 m10;
    f32 m11;
    EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v4);
    if (!ent0) {
        m9 = 0.0f;  // cold
        m10 = 0.0f;  // cold
        m11 = 0.0f;  // cold
    } else {
        f32 m4;
        f32 m5;
        f32 m6;
        f32 m0;
        f32 m1;
        f32 m2;
        u8* v8 = At<u8*>((u8*)((u64)ent0), 0x20);
        u8* v9 = At<u8*>(v8, 0x38);
        f32 v10 = At<f32>(v9, 0xC);
        f32 v11 = At<f32>(v9, 0x1C);
        f32 v12 = At<f32>(v9, 0x2C);
        m0 = v10;
        m1 = v11;
        m2 = v12;
        m4 = m0;
        m5 = m1;
        m6 = m2;
        m9 = m4;
        m10 = m5;
        m11 = m6;
    }
    m15 = m9;
    m16 = m10;
    m17 = m11;
    f32 v14 = self->mUnk54;
    f32 v15 = self->mUnk64;
    u8* v16 = At<u8*>(At<u8*>(a1, 0x6F0298), 0x8);
    f32 t4 = m15 - At<f32>(v16, 0x124);
    f32 t5 = m16 - At<f32>(v16, 0x128);
    f32 v19 = At<f32>(v16, 0x12C);
    self->mUnk1D0 = v14;
    self->mUnk1CC = 1;
    self->mUnkA8 = FloatBits(1.0f);
    f32 t6 = m17 - v19;
    f32 v20 = self->mUnk44;
    f32 t8 = v20 - t4;
    self->mUnk98 = t8;
    self->mUnk9C = v14 - t5;
    self->mUnkA0 = v15 - t6;
    u8* r4 = (u8*)FindComponent6AD190(a1, (u64)At<u32>(a4, 0));
    if (r4 != 0) {
        At<u8>(r4, 0x71D) = (u8)At<u8>((u8*)self->mUnk10, 0x114);
    }
    self->mUnkB0 = FloatBits(0.25f);
    f32 v25 = At<f32>((u8*)self->mUnk10, 0xE0);
    self->mUnkB4 = v25;
    self->mUnkB8 = v25;
    return v25;
}

// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "unk/ParamSet.h"
#include "game/EntityLookup.h"
#include "world/SourceTransform.h"
#include "util/RawMemory.h"

void Fn_71008A9134(u64, u64, u32, void*) __asm__("Fn_71008A9134");
u64 Fn_71008A915C(u64, u64) __asm__("Fn_71008A915C");
void RawMemcpy(void*, u64, u32) __asm__("memcpy");

struct Obj8A8FF4 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x4];
    u8 mUnk88;  // 0x88
    u8 mPad89[0x3];
    u32 mUnk8C;  // 0x8C
};

void Init8A8FF4(Obj8A8FF4* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6,
                  u64 a7) __asm__("_Z10Init8A8FF4P9Obj8A8FF4mmmmmmm");

// 0x71008A8FF4
void Init8A8FF4(Obj8A8FF4* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) {  // hot
    alignas(4) u8 loc8[0x38];
    if ((self->mUnk1C & 0xF8) != 0xD8)
        return;
    if ((u32)a2 != 1) {
        if (self->mUnk88 == 0)
            return;
        u64 v2 = self->mUnk48;
        if (v2 == 0)
            return;
        u64 v4 = At<u64>(At<u64>(v2, 0), 0x10);
        ((u64 (*)(u64, void*, u32, u64, u64, u64, u64, u64))v4)(v2, (u8*)self + 0x40, 1, v4, a4, a5, a6, a7);
        return;
    }
    EntityBase* entity = FindTypedEntityOnce((EntityWorld*)a1, self->mUnk80, 0x1FB9AF22);
    if (!entity)
        return;
    u32 v13 = At<u32>(self->mUnk30, 0x8);
    u32 v14 = self->mUnk18;
    u64 v15 = At<u64>(self->mUnk20, 0x38);
    At<u8>(loc8, 0x34) = 1;
    At<u32>(loc8, 0) = v14;
    RawMemcpy(loc8 + 0x4, v15, 0x30);
    Fn_71008A9134((u64)entity, a1, (u64)v13, loc8);
    self->mUnk8C = (u32)Fn_71008A915C((u64)entity, a1);
    self->mUnk88 = 1;
}

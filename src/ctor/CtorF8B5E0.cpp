// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

Result MakeValue(u64) __asm__("Fn_71005212D4");
Result MakeEmpty() __asm__("Fn_7100569364");
Result Fn_71006B9CA4(u64) __asm__("Fn_71006B9CA4");

struct ObjF8B5E0 {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u32 mUnk20;  // 0x20
    u32 mUnk24;  // 0x24
    u32 mUnk28;  // 0x28
    u32 mUnk2C;  // 0x2C
    u32 mUnk30;  // 0x30
    u32 mUnk34;  // 0x34
    u32 mUnk38;  // 0x38
    u32 mUnk3C;  // 0x3C
    u32 mUnk40;  // 0x40
    u32 mUnk44;  // 0x44
};

void InitF8B5E0(ObjF8B5E0* self, u8* a1);

// 0x7100F8B5E0
void InitF8B5E0(ObjF8B5E0* self, u8* a1) {
    alignas(8) u8 loc18[0x8];
    new (loc18) Result(MakeEmpty());
    u32 v0 = At<u32>(loc18, 0);
    u32 v1 = At<u32>(loc18, 0x4);
    new (loc18) Result(Fn_71006B9CA4(3));
    u32 v2 = At<u32>(a1, 0);
    u64 v3 = At<u64>(loc18, 0);
    new (loc18) Result(MakeValue((u64)v2));
    self->mUnk18 = v0;
    self->mUnk1C = v1;
    self->mUnk08 = (u32)v3;
    self->mUnk00 = 0x8F3BE47E8;
    self->mUnk0C = (u32)(v3 >> 32);
    u64 v4 = At<u64>(loc18, 0);
    self->mUnk20 = v0;
    self->mUnk24 = v1;
    self->mUnk28 = v0;
    self->mUnk2C = v1;
    self->mUnk30 = v0;
    self->mUnk34 = v1;
    self->mUnk38 = v0;
    self->mUnk3C = v1;
    self->mUnk40 = v0;
    self->mUnk44 = v1;
    self->mUnk10 = (u32)v4;
    self->mUnk14 = (u32)(v4 >> 32);
}

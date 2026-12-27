// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

u64 FindLinkOfType(void*, void*, u64, u64) __asm__("Fn_7100321464");
void Fn_7100752750(void*) __asm__("Fn_7100752750");
void Fn_7100752754(u64, void*, u64) __asm__("Fn_7100752754");
Result Fn_71007527F0(void*, void*) __asm__("Fn_71007527F0");
void Fn_7100752844(void*) __asm__("Fn_7100752844");
void Fn_71007528C4(void*, void*) __asm__("Fn_71007528C4");
void Fn_7100752A54(void*) __asm__("Fn_7100752A54");
void Fn_71008D5BB4(u64, void*) __asm__("Fn_71008D5BB4");
void Obj752784_Notify(void*) __asm__("_ZN9Obj7527846NotifyEv");

struct Obj752628 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    u64 mUnk80;  // 0x80
};

void Fn_7100752628(Obj752628* self, u8* a1) __asm__("Fn_7100752628");

// 0x7100752628
void Fn_7100752628(Obj752628* self, u8* a1) {
    alignas(8) u8 loc18[0x48];
    alignas(8) u8 loc10[0x8];
    alignas(8) u8 loc8[0x8];
    u64 v0 = self->mUnk80;
    if (v0 != 0) {
        Fn_71008D5BB4(v0, a1);  // cold
    }
    u64 v1 = self->mUnk30;
    Fn_7100752A54(loc18);
    f32 v2 = At<f32>(v1, 0x18);
    u64 v3 = At<u64>(v1, 0x8);
    u64 v4 = At<u64>(v1, 0x10);
    At<u64>(loc18, 0) = v3;
    At<u64>(loc18, 0x8) = v4;
    At<f32>(loc18, 0x24) = v2;
    At<f32>(loc18, 0x28) = At<f32>(v1, 0x1C);
    At<f32>(loc18, 0x2C) = At<f32>(v1, 0x20);
    At<f32>(loc18, 0x30) = At<f32>(v1, 0x24);
    At<u8>(loc18, 0x3C) = (u8)At<u8>(v1, 0x30);
    At<u8>(loc18, 0x3E) = (u8)At<u8>(v1, 0x31);
    At<f32>(loc18, 0x34) = At<f32>(v1, 0x28);
    At<f32>(loc18, 0x38) = At<f32>(v1, 0x2C);
    At<u8>(loc18, 0x3F) = (u8)At<u8>(v1, 0x32);
    At<u8>(loc18, 0x40) = (u8)At<u8>(self->mUnk30, 0x34);
    u64 r2 = FindLinkOfType(self, (u8*)a1 + 0x38, 0xB0ED7318, 0xDF31EC16);
    At<u32>(loc8, 0) = (u32)r2;
    At<u8>(loc8, 0x4) = 1;
    new (loc10) Result(Fn_71007527F0(loc18, loc8));
    Fn_71007528C4((u8*)self + 0x80, loc10);
    Fn_7100752844(loc10);
    Fn_7100752754(self->mUnk80, a1, (u64)((self->mUnk1C & 0xF8u) == 0xD8u));
    Obj752784_Notify(self);
    Fn_7100752750(loc18);
}

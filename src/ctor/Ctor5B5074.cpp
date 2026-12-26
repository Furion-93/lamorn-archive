// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 Vtable_71017CCFF0[] __asm__("g_71017CCFF0");
void ComponentBaseCtor(void*, u64) __asm__("Fn_7100283BC0");
Result MakeOwned5B5180(void*, void*) __asm__("_Z15MakeOwned5B5180PvS_");
void Query5B5100_Init(void*, f32, u32, u32, s32) __asm__("_ZN11Query5B51004InitEfjji");

struct Obj5B5074 {
    void* mVtable;  // 0x00
    u8 mPad08[0x28];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x138];
    u64 mUnk170;  // 0x170
    u64 mUnk178;  // 0x178
    u64 mUnk180;  // 0x180
    u32 mUnk188;  // 0x188
    u8 mPad18C[0x8];
    u8 mUnk194;  // 0x194
};

void Fn_71005B5074(Obj5B5074* self, u64 a1) __asm__("Fn_71005B5074");

// 0x71005B5074
void Fn_71005B5074(Obj5B5074* self, u64 a1) {
    ComponentBaseCtor(self, a1);
    u8* v0 = (u8*)self->mUnk30;
    self->mVtable = Vtable_71017CCFF0;
    new ((u8*)self + 0x38) Result(MakeOwned5B5180(self, v0 + 0x8));
    Query5B5100_Init((u8*)self + 0x40, At<f32>(self->mUnk30, 0x108), 0, 0, 1);
    u64 v3 = self->mUnk30;
    self->mUnk188 = 0xFFFFFFFF;
    self->mUnk178 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk180 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk170 = 0xFFFFFFFFFFFFFFFF;
    At<u64>(self, 0x18C) = 0;
    self->mUnk194 = (u8)At<u8>(v3, 0x120);
    At<u32>(self, 0x195) = 0x101;
}

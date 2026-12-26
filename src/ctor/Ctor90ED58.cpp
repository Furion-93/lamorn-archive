// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_71013A4676[] __asm__("g_71013A4676");  // "jumppack_vis"
extern u8 Vtable_710181EDF0[] __asm__("g_710181EDF0");
u64 GetNoRef() __asm__("Fn_71001CFE90");
Result MakeString(void*) __asm__("_Z10MakeStringPKc");

struct Obj90ED58 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x1C];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u32 mUnk50;  // 0x50
    u8 mUnk54;  // 0x54
};

void Fn_710090ED58(Obj90ED58* self) __asm__("Fn_710090ED58");

// 0x710090ED58
void Fn_710090ED58(Obj90ED58* self) {
    self->mVtable = Vtable_710181EDF0;
    u64 r0 = GetNoRef();
    u32 v0 = At<u32>(r0, 0x10);
    u64 v2 = At<u64>(r0, 0x8);
    u64 v1 = At<u64>(r0, 0);
    self->mUnk18 = v0;
    self->mUnk08 = v1;
    self->mUnk10 = v2;
    new ((u8*)self + 0x20) Result(MakeString(G_71013A4676));
    self->mUnk38 = FloatPair(10.0f, 3.0f);
    self->mUnk40 = FloatPair(8.0f, 30.0f);
    self->mUnk48 = FloatPair(20.0f, 2.0f);
    self->mUnk50 = FloatBits(2.0f);
    self->mUnk54 = 1;
}

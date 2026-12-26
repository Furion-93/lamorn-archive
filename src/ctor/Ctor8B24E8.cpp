// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kEmptyText[] __asm__("g_71013A57F2");
extern u8 Vtable_710181E988[] __asm__("g_710181E988");
u64 GetNoRef() __asm__("Fn_71001CFE90");
Result MakeString(void*) __asm__("_Z10MakeStringPKc");

struct Obj8B24E8 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u8 mPad40[0x18];
    u32 mUnk58;  // 0x58
    u16 mUnk5C;  // 0x5C
    u8 mUnk5E;  // 0x5E
};

void Fn_71008B24E8(Obj8B24E8* self) __asm__("Fn_71008B24E8");

// 0x71008B24E8
void Fn_71008B24E8(Obj8B24E8* self) {
    self->mVtable = Vtable_710181E988;
    u64 r0 = GetNoRef();
    u32 v0 = At<u32>(r0, 0x10);
    u64 v2 = At<u64>(r0, 0x8);
    u64 v1 = At<u64>(r0, 0);
    self->mUnk18 = v0;
    self->mUnk08 = v1;
    self->mUnk10 = v2;
    self->mUnk30 = 0;
    self->mUnk38 = 0;
    self->mUnk20 = 0;
    self->mUnk28 = 0;
    new ((u8*)self + 0x40) Result(MakeString(kEmptyText));
    self->mUnk5E = 0;
    self->mUnk58 = FloatBits(3.0f);
    self->mUnk5C = 0x100;
}

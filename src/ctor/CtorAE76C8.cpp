// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kEmptyText[] __asm__("g_71013A57F2");
u64 GetNoRef() __asm__("Fn_71001CFE90");
Result MakeString(void*) __asm__("_Z10MakeStringPKc");

struct ObjAE76C8 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4C];
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
};

void Fn_7100AE76C8(ObjAE76C8* self) __asm__("Fn_7100AE76C8");

// 0x7100AE76C8
void Fn_7100AE76C8(ObjAE76C8* self) {
    u64 r0 = GetNoRef();
    u32 v0 = At<u32>(r0, 0x10);
    u64 v2 = At<u64>(r0, 0x8);
    u64 v1 = At<u64>(r0, 0);
    self->mUnk10 = v0;
    self->mUnk00 = v1;
    self->mUnk08 = v2;
    new ((u8*)self + 0x18) Result(MakeString(kEmptyText));
    new ((u8*)self + 0x30) Result(MakeString(kEmptyText));
    new ((u8*)self + 0x48) Result(MakeString(kEmptyText));
    self->mUnk70 = 0;
    self->mUnk78 = 0;
    self->mUnk60 = 0;
    self->mUnk68 = 0;
}

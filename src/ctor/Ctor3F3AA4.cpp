// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void ConstructTripleDA4614(void*, void*) __asm__("_ZN12TripleDA4614C1EOS_");

struct Obj3F3AA4 {
    u8 mUnk00;  // 0x00
    u8 mPad01[0x7];
    u32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u64 mUnk20;  // 0x20
    u8 mPad28[0x30];
    u32 mUnk58;  // 0x58
    u32 mUnk5C;  // 0x5C
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
};

void Init3F3AA4(Obj3F3AA4* self, u8* a1);

// 0x71003F3AA4
void Init3F3AA4(Obj3F3AA4* self, u8* a1) {
    self->mUnk00 = (u8)At<u8>(a1, 0);
    self->mUnk08 = At<u32>(a1, 0x8);
    self->mUnk0C = At<u32>(a1, 0xC);
    self->mUnk10 = At<u64>(a1, 0x10);
    __builtin_memset((u8*)a1 + 0x8, 0, 0x10);
    self->mUnk18 = At<u32>(a1, 0x18);
    self->mUnk1C = At<u32>(a1, 0x1C);
    self->mUnk20 = At<u64>(a1, 0x20);
    __builtin_memset((u8*)a1 + 0x18, 0, 0x10);
    ConstructTripleDA4614((u8*)self + 0x28, (u8*)a1 + 0x28);
    self->mUnk58 = At<u32>(a1, 0x58);
    self->mUnk5C = At<u32>(a1, 0x5C);
    self->mUnk60 = At<u64>(a1, 0x60);
    __builtin_memset((u8*)a1 + 0x58, 0, 0x10);
    u64 v10 = At<u64>(a1, 0x68);
    u64 v11 = At<u64>(a1, 0x70);
    self->mUnk68 = v10;
    self->mUnk70 = v11;
}

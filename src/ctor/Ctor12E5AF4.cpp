// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_7101817BC0[] __asm__("g_7101817BC0");
u64 GetNoRef() __asm__("Fn_71001CFE90");
void ClearWord(void*) __asm__("Fn_710043E9AC");
void InitIdPair5989FC(void*) __asm__("_Z16InitIdPair5989FCP12IdPair5989FC");

struct Obj12E5AF4 {
    void* mVtable;  // 0x00
    u8 mPad08[0x3C];
    u32 mUnk44;  // 0x44
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u32 mUnk58;  // 0x58
};

void Fn_71012E5AF4(Obj12E5AF4* self) __asm__("Fn_71012E5AF4");

// 0x71012E5AF4
void Fn_71012E5AF4(Obj12E5AF4* self) {
    self->mVtable = Vtable_7101817BC0;
    InitIdPair5989FC((u8*)self + 0x8);
    u64 r1 = GetNoRef();
    u64 v2 = At<u64>(r1, 0x8);
    u32 v0 = At<u32>(r1, 0x10);
    At<u64>(self, 0x34) = At<u64>(r1, 0);
    At<u64>(self, 0x3C) = v2;
    self->mUnk44 = v0;
    u64 r2 = GetNoRef();
    u64 v5 = At<u64>(r2, 0x8);
    u32 v3 = At<u32>(r2, 0x10);
    self->mUnk48 = At<u64>(r2, 0);
    self->mUnk50 = v5;
    self->mUnk58 = v3;
    ClearWord((u8*)self + 0x5C);
    ClearWord((u8*)self + 0x64);
    ClearWord((u8*)self + 0x6C);
    ClearWord((u8*)self + 0x74);
    ClearWord((u8*)self + 0x7C);
    At<u64>(self, 0x84) = FloatPair(20.0f, 50.0f);
    At<u64>(self, 0x8C) = FloatPair(15.0f, 2.0f);
    At<u64>(self, 0x94) = FloatPair(3.0f, 150.0f);
}

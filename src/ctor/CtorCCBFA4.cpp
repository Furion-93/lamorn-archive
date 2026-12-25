// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_PruneEntries406FE8(void*) __asm__("_Z18PruneEntries406FE8P15EntryUser406FE8");

struct ObjCCBFA4 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x6C];
    u32 mUnk94;  // 0x94
    u64 mUnk98;  // 0x98
    u32 mUnkA0;  // 0xA0
    u8 mPadA4[0xC];
    u64 mUnkB0;  // 0xB0
    u32 mUnkB8;  // 0xB8
};

void InitCCBFA4(ObjCCBFA4* self);

// 0x7100CCBFA4
void InitCCBFA4(ObjCCBFA4* self) {
    Fn_PruneEntries406FE8(self);
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0x38);
    u64 v2 = At<u64>((void*)v1, 0x3C);
    u32 v3 = At<u32>((void*)v1, 0x44);
    self->mUnkB8 = v3;
    self->mUnkB0 = v2;
    u64 v4 = At<u64>((void*)v1, 0x3C);
    u32 v5 = At<u32>((void*)v1, 0x44);
    self->mUnkA0 = v5;
    self->mUnk98 = v4;
    self->mUnk94 = v5;
    At<u64>(self, 0x8C) = v4;
}

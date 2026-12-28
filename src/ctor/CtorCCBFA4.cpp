// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void PruneEntries406FE8(void*) __asm__("_Z18PruneEntries406FE8P15EntryUser406FE8");

struct ObjCCBFA4 {
    u8 mPad00[0x20];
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
    PruneEntries406FE8(self);
    u64 v1 = At<u64>(self->mUnk20, 0x38);
    u64 v2 = At<u64>(v1, 0x3C);
    self->mUnkB8 = At<u32>(v1, 0x44);
    self->mUnkB0 = v2;
    u64 v4 = At<u64>(v1, 0x3C);
    u32 v5 = At<u32>(v1, 0x44);
    self->mUnkA0 = v5;
    asm volatile("" : "+r"(v5));
    u64 rest = v5;
    asm volatile("" : "+r"(rest));
    self->mUnk98 = v4;
    self->mUnk94 = (u32)rest;
    u64 first = v4;
    asm volatile("" : "+r"(first));
    At<u64>(self, 0x8C) = first;
    asm("" : : "r"(v4));
}

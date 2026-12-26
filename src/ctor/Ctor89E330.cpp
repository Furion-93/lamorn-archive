// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017B9960[] __asm__("g_71017B9960");
void InitIdHandle(void*, u64) __asm__("_Z12InitIdHandleP8IdHandlej");
u64 QueryOrDefault(void*) __asm__("_Z14QueryOrDefaultPP11QuerySource");

struct Obj89E330 {
    void* mVtable;  // 0x00
    u8 mPad08[0x8];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x1C];
    u64 mUnk38;  // 0x38
};

void Fn_710089E330(Obj89E330* self, u8* a1) __asm__("Fn_710089E330");

// 0x710089E330
void Fn_710089E330(Obj89E330* self, u8* a1) {
    InitIdHandle(self, 0x15);
    self->mUnk10 = (u64)a1;
    self->mVtable = Vtable_71017B9960;
    self->mUnk18 = 0xFFFFFFFF;
    At<u64>(self, 0x1C) = 0;
    At<u64>(self, 0x24) = 0;
    At<u64>(self, 0x2C) = 0;
    u64 r1 = QueryOrDefault((u8*)a1 + 0xC8);
    self->mUnk38 = r1;
}

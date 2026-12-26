// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71018164E0[] __asm__("g_71018164E0");
u64 GetNoRef() __asm__("Fn_71001CFE90");
void InitIdPair5989FC(void*) __asm__("_Z16InitIdPair5989FCP12IdPair5989FC");

struct Obj9A6E48 {
    void* mVtable;  // 0x00
    u8 mPad08[0x3C];
    u32 mUnk44;  // 0x44
    u64 mUnk48;  // 0x48
    u32 mUnk50;  // 0x50
    u8 mPad54[0x28];
    u8 mUnk7C;  // 0x7C
};

void Fn_71009A6E48(Obj9A6E48* self) __asm__("Fn_71009A6E48");

// 0x71009A6E48
void Fn_71009A6E48(Obj9A6E48* self) {
    self->mVtable = Vtable_71018164E0;
    InitIdPair5989FC((u8*)self + 0x8);
    u64 r1 = GetNoRef();
    u64 v2 = At<u64>(r1, 0x8);
    u32 v0 = At<u32>(r1, 0x10);
    u64 v1 = At<u64>(r1, 0);
    self->mUnk48 = FloatPair(100.0f, 115.0f);
    At<u64>(self, 0x64) = 0;
    self->mUnk7C = 0;
    self->mUnk50 = 1;
    At<u64>(self, 0x34) = v1;
    At<u64>(self, 0x3C) = v2;
    self->mUnk44 = v0;
    At<u64>(self, 0x54) = FloatPair(100.0f, 40.0f);
    At<u64>(self, 0x5C) = FloatPair(135.0f, 5.0f);
    At<u64>(self, 0x6C) = FloatPair(45.0f, 60.0f);
    At<u64>(self, 0x74) = FloatPair(10.0f, 60.0f);
}

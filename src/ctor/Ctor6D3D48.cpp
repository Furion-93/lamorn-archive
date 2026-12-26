// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71018161F8[] __asm__("g_71018161F8");
u64 GetNoRef() __asm__("Fn_71001CFE90");
void InitIdPair5989FC(void*) __asm__("_Z16InitIdPair5989FCP12IdPair5989FC");

struct Obj6D3D48 {
    void* mVtable;  // 0x00
    u8 mPad08[0x3C];
    u32 mUnk44;  // 0x44
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u32 mUnk58;  // 0x58
    u8 mPad5C[0x28];
    u32 mUnk84;  // 0x84
    u8 mUnk88;  // 0x88
};

void Fn_71006D3D48(Obj6D3D48* self) __asm__("Fn_71006D3D48");

// 0x71006D3D48
void Fn_71006D3D48(Obj6D3D48* self) {
    self->mVtable = Vtable_71018161F8;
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
    u64 v4 = At<u64>(r2, 0);
    At<u64>(self, 0x5C) = FloatPair(2.0f, 2.0f);
    At<u64>(self, 0x64) = FloatPair(20.0f, 3.0f);
    self->mUnk58 = v3;
    self->mUnk48 = v4;
    self->mUnk50 = v5;
    At<u64>(self, 0x6C) = FloatPair(1.0f, 50.0f);
    At<u64>(self, 0x74) = FloatPair(11.0f, 10.0f);
    At<u64>(self, 0x7C) = FloatPair(8.0f, 4.0f);
    self->mUnk84 = FloatBits(-1000.0f);
    self->mUnk88 = 1;
}

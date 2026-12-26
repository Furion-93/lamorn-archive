// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_7101819640[] __asm__("g_7101819640");
u64 GetNoRef() __asm__("Fn_71001CFE90");
void ConstructObj83FB64(void*) __asm__("_ZN9Obj83FB64C1Ev");

struct Obj83FA60 {
    void* mVtable;  // 0x00
    u8 mPad08[0x1C8];
    u64 mUnk1D0;  // 0x1D0
    u64 mUnk1D8;  // 0x1D8
    u32 mUnk1E0;  // 0x1E0
    u8 mPad1E4[0x10];
    u32 mUnk1F4;  // 0x1F4
    u64 mUnk1F8;  // 0x1F8
    u64 mUnk200;  // 0x200
    u32 mUnk208;  // 0x208
    u8 mPad20C[0x8];
    u8 mUnk214;  // 0x214
};

void Fn_710083FA60(Obj83FA60* self) __asm__("Fn_710083FA60");

// 0x710083FA60
void Fn_710083FA60(Obj83FA60* self) {
    self->mVtable = Vtable_7101819640;
    ConstructObj83FB64((u8*)self + 0x8);
    u64 r1 = GetNoRef();
    u32 v0 = At<u32>(r1, 0x10);
    u64 v1 = At<u64>(r1, 0);
    u64 v2 = At<u64>(r1, 0x8);
    self->mUnk1E0 = v0;
    self->mUnk1D0 = v1;
    self->mUnk1D8 = v2;
    u64 r2 = GetNoRef();
    u32 v3 = At<u32>(r2, 0x10);
    u64 v4 = At<u64>(r2, 0);
    u64 v5 = At<u64>(r2, 0x8);
    At<u64>(self, 0x1E4) = v4;
    At<u64>(self, 0x1EC) = v5;
    self->mUnk1F4 = v3;
    u64 r3 = GetNoRef();
    u32 v6 = At<u32>(r3, 0x10);
    u64 v7 = At<u64>(r3, 0);
    u64 v8 = At<u64>(r3, 0x8);
    self->mUnk1F8 = v7;
    self->mUnk200 = v8;
    self->mUnk208 = v6;
    At<u64>(self, 0x20C) = 1;
    self->mUnk214 = 0;
}

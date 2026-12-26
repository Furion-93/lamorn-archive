// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71018209E0[] __asm__("g_71018209E0");
u64 GetNoRef() __asm__("Fn_71001CFE90");
u64 Fn_71005BE13C(void*) __asm__("Fn_71005BE13C");

struct Obj90F4B8 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x8];
    u32 mUnk24;  // 0x24
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
};

u64 Fn_710090F4B8(Obj90F4B8* self) __asm__("Fn_710090F4B8");

// 0x710090F4B8
u64 Fn_710090F4B8(Obj90F4B8* self) {
    self->mVtable = Vtable_71018209E0;
    u64 r0 = GetNoRef();
    u32 v0 = At<u32>(r0, 0x10);
    u64 v2 = At<u64>(r0, 0x8);
    u64 v1 = At<u64>(r0, 0);
    At<u64>(self, 0x1C) = FloatPair(1.0f, 1.0f);
    self->mUnk24 = FloatBits(1.0f);
    self->mUnk30 = 0;
    self->mUnk38 = 0;
    self->mUnk28 = 0;
    self->mUnk18 = v0;
    self->mUnk08 = v1;
    self->mUnk10 = v2;
    Fn_71005BE13C((u8*)self + 0x40);
    Fn_71005BE13C((u8*)self + 0x68);
    Fn_71005BE13C((u8*)self + 0x90);
    Fn_71005BE13C((u8*)self + 0xB8);
    Fn_71005BE13C((u8*)self + 0xE0);
    Fn_71005BE13C((u8*)self + 0x108);
    Fn_71005BE13C((u8*)self + 0x130);
    return Fn_71005BE13C((u8*)self + 0x158);
}

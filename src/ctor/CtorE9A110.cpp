// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kEmptyBoundsC[] __asm__("g_71013C2E70");
extern u8 Vtable_71017B9388[] __asm__("g_71017B9388");
void InitIdHandle(void*, u64) __asm__("_Z12InitIdHandleP8IdHandlej");

struct ObjE9A110 {
    void* mVtable;  // 0x00
    u8 mPad08[0x8];
    u64 mUnk10;  // 0x10
    u8 mUnk18;  // 0x18
    u8 mPad19[0x17];
    u8 mUnk30;  // 0x30
    u8 mPad31[0x1B];
    u16 mUnk4C;  // 0x4C
    u8 mPad4E[0x2];
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u8 mUnk60;  // 0x60
};

struct Arg1_E9A110 {
    u8 mPad00[0xC];
    u16 mUnk0C;  // 0x0C
};

void Fn_7100E9A110(ObjE9A110* self, Arg1_E9A110* a1) __asm__("Fn_7100E9A110");

// 0x7100E9A110
void Fn_7100E9A110(ObjE9A110* self, Arg1_E9A110* a1) {
    InitIdHandle(self, 0x34);
    self->mUnk10 = (u64)a1;
    self->mVtable = Vtable_71017B9388;  // cold
    u64 v0 = At<u64>(kEmptyBoundsC, 0);
    u64 v1 = At<u64>(kEmptyBoundsC, 0x8);
    u32 v2 = a1->mUnk0C;  // warm 100
    u64 v3 = At<u64>(kEmptyBoundsC, 0x10);
    asm volatile("" ::: "memory");
    self->mUnk18 = 0;
    self->mUnk30 = 0;
    At<u64>(self, 0x34) = v0;
    __builtin_memset((u8*)self + 0x1C, 0, 0x10);
    At<u64>(self, 0x3C) = v1;
    At<u64>(self, 0x44) = v3;  // cold
    self->mUnk4C = (u16)v2;
    self->mUnk60 = 0;
    __builtin_memset((u8*)self + 0x50, 0, 0x10);
}

// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017B3F18[] __asm__("g_71017B3F18");
void ConstructPool693840(void*, void*) __asm__("_ZN10Pool693840C2EPK10Desc693840");

struct Obj693764 {
    void* mVtable;  // 0x00
    u8 mPad08[0x28];
    u32 mUnk30;  // 0x30
    u32 mUnk34;  // 0x34
    u64 mUnk38;  // 0x38
};

struct Arg1_693764 {
    u8 mPad00[0x48];
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x4];
    u64 mUnk50;  // 0x50
};

void Fn_7100693764(Obj693764* self, Arg1_693764* a1) __asm__("Fn_7100693764");

// 0x7100693764
void Fn_7100693764(Obj693764* self, Arg1_693764* a1) {
    ConstructPool693840(self, a1);
    self->mVtable = Vtable_71017B3F18;
    u32 v0 = a1->mUnk48;
    self->mUnk30 = v0;
    self->mUnk34 = 0;
    self->mUnk38 = a1->mUnk50;
    if (!((s32)v0 < (s32)1)) {
        u64 l0 = 0;
        u64 l1 = 0x4C;
        for (;;) {
            u64 v2 = self->mUnk38;
            u8* t0 = (u8*)(v2 + l1);
            At<u64>(t0, -0x34) = 0;
            At<u64>(t0, -4) = 0;
            At<u64>(t0, -0x4C) = 0xFFFFFFFFFFFFFFFF;
            At<u64>(t0, -0x44) = 0xFFFFFFFFFFFFFFFF;
            At<u64>(t0, -0x3C) = 0xFFFFFFFFFFFFFFFF;
            At<u32>(t0, -0x30) = FloatBits(0.5f);
            At<u64>(t0, -0x2C) = FloatPair(0.75f, 2.0f);
            At<u64>(t0, -0x24) = FloatPair(2.0f, 0.625f);
            At<u64>(t0, -0x1C) = FloatPair(0.0625f, 4.0f);
            At<u64>(t0, -0x14) = FloatPair(0.675f, 1.0f);
            At<u64>(t0, -0xC) = FloatPair(0.675f, 2.25f);
            At<u32>(t0, -4) = 0xFFFFFFFF;
            At<u8>(t0, 0) = 0;
            u64 v3 = (u64)(s32)self->mUnk30;
            if ((s64)(u64)((u8*)l0 + 0x1) < (s64)v3) {
                l0 = (u64)l0 + 0x1;
                l1 = (u64)l1 + 0x50;
                continue;
            }
            break;
        }
    }
}

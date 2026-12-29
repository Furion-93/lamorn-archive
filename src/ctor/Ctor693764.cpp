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
    At<u64>(self, 0) = (u64)Vtable_71017B3F18;
    u32 value48 = At<u32>(a1, 0x48);
    self->mUnk30 = value48;
    self->mUnk34 = 0;
    self->mUnk38 = At<u64>(a1, 0x50);
    if ((s32)value48 >= 1) {
        u64 index = 0;
        u64 index2 = 0x4C;
        u64 none = 0xFFFFFFFFFFFFFFFF;
        for (;;) {
            index = index + 1;
            u64 inner = self->mUnk38 + index2;
            index2 = index2 + 80;
            asm volatile("" : "+r"(index2));
            At<u64>(inner, -0x34) = 0;
            At<u64>(inner, -4) = 0;
            At<u64>(inner, -0x4C) = none;
            At<u64>(inner, -0x44) = none;
            At<u64>(inner, -0x3C) = none;
            At<u32>(inner, -0x30) = FloatBits(0.5f);
            At<u64>(inner, -0x2C) = FloatPair(0.75f, 2.0f);
            At<u64>(inner, -0x24) = FloatPair(2.0f, 0.625f);
            At<u64>(inner, -0x1C) = FloatPair(0.0625f, 4.0f);
            At<u64>(inner, -0x14) = FloatPair(0.675f, 1.0f);
            At<u64>(inner, -0xC) = FloatPair(0.675f, 2.25f);
            At<u32>(inner, -4) = 0xFFFFFFFF;
            At<u8>(inner, 0) = 0;
            u64 field30 = (s64)(s32)self->mUnk30;
            if ((s64)index >= (s64)field30) {
                break;
            }
        }
    }
}

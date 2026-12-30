// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoRef[] __asm__("g_71013CB294");
extern u8 Vtable_710180D378[] __asm__("g_710180D378");
void ResetValueRange(void*) __asm__("Fn_7100226710");
void ConstructRangeSet5DAC34(void*) __asm__("_ZN14RangeSet5DAC34C1Ev");

struct ObjA5C898 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x10];
    u32 mUnk2C;  // 0x2C
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
    u8 mPad44[0x474];
    u64 mUnk4B8;  // 0x4B8
    u64 mUnk4C0;  // 0x4C0
    u64 mUnk4C8;  // 0x4C8
    u64 mUnk4D0;  // 0x4D0
    u8 mPad4D8[0x60];
    u64 mUnk538;  // 0x538
    u64 mUnk540;  // 0x540
    u32 mUnk548;  // 0x548
    u8 mPad54C[0x10];
    u32 mUnk55C;  // 0x55C
    u64 mUnk560;  // 0x560
    u64 mUnk568;  // 0x568
    u32 mUnk570;  // 0x570
    u8 mPad574[0x64];
    u64 mUnk5D8;  // 0x5D8
};

void Fn_7100A5C898(ObjA5C898* self) __asm__("Fn_7100A5C898");

// 0x7100A5C898
void Fn_7100A5C898(ObjA5C898* self) {
    At<u64>(self, 0) = (u64)((u8*)Vtable_710180D378);
    u8* copy = (u8*)kNoRef;
    u64 second = At<u64>(copy, 8);
    u64 first = At<u64>(copy, 0);
    u32 third = At<u32>(copy, 0x10);
    self->mUnk08 = first;
    self->mUnk10 = second;
    self->mUnk18 = third;
    At<u64>(self, 0x1C) = first;
    u64 second2 = At<u64>(copy, 8);
    u32 third2 = At<u32>(copy, 0x10);
    At<u64>(self, 0x24) = second2;
    self->mUnk2C = third2;
    self->mUnk40 = third2;
    self->mUnk30 = first;
    self->mUnk38 = second2;
    ConstructRangeSet5DAC34((u8*)self + 0x48);
    ConstructRangeSet5DAC34((u8*)self + 0x280);
    self->mUnk4D0 = 0;
    self->mUnk4C8 = 0;
    self->mUnk4C0 = 0;
    self->mUnk4B8 = 0;
    ResetValueRange((u8*)self + 0x4D8);
    ResetValueRange((u8*)self + 0x508);
    u8* at54C = (u8*)self + 0x54C;
    asm("" : "+r"(at54C));
    u64 first2 = At<u64>(copy, 0);
    u64 second3 = At<u64>(copy, 8);
    u32 third3 = At<u32>(copy, 0x10);
    self->mUnk538 = first2;
    self->mUnk540 = second3;
    self->mUnk548 = third3;
    self->mUnk55C = third3;
    At<u64>(at54C, 0) = first2;
    At<u64>(at54C, 8) = second3;
    self->mUnk570 = third3;
    self->mUnk560 = first2;
    self->mUnk568 = second3;
    asm volatile("" : : : "memory");
    ResetValueRange((u8*)self + 0x578);
    ResetValueRange((u8*)self + 0x5A8);
    self->mUnk5D8 = FloatPair(200.0f, 2.0f);
}

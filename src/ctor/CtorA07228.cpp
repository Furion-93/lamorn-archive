// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

template <int N>
struct Copy4 {
    u32 mData[N / 4];
};

extern u8 Vtable_710180D668[] __asm__("g_710180D668");
u64 GetNoRef() __asm__("Fn_71001CFE90");
void ResetValueRange(void*) __asm__("Fn_7100226710");

struct ObjA07228 {
    void* mVtable;  // 0x00
    u8 mPad08[0x30];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x10];
    u32 mUnk5C;  // 0x5C
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u32 mUnk70;  // 0x70
    u8 mPad74[0x10];
    u32 mUnk84;  // 0x84
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u32 mUnk98;  // 0x98
    u8 mPad9C[0x10];
    u32 mUnkAC;  // 0xAC
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u32 mUnkC0;  // 0xC0
    u8 mPadC4[0x10];
    u32 mUnkD4;  // 0xD4
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u32 mUnkE8;  // 0xE8
    u8 mPadEC[0x10];
    u32 mUnkFC;  // 0xFC
    u64 mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
    u32 mUnk110;  // 0x110
    u8 mPad114[0x10];
    u32 mUnk124;  // 0x124
    u32 mUnk128;  // 0x128
};

void Fn_7100A07228(ObjA07228* self) __asm__("Fn_7100A07228");

// 0x7100A07228
void Fn_7100A07228(ObjA07228* self) {
    self->mVtable = Vtable_710180D668;
    ResetValueRange((u8*)self + 0x8);
    u64 r1 = GetNoRef();
    At<Copy4<20>>(self, 0x38) = At<Copy4<20>>(r1, 0);
    u64 r2 = GetNoRef();
    At<Copy4<20>>(self, 0x4C) = At<Copy4<20>>(r2, 0);
    u64 r3 = GetNoRef();
    At<Copy4<20>>(self, 0x60) = At<Copy4<20>>(r3, 0);
    u64 r4 = GetNoRef();
    At<Copy4<20>>(self, 0x74) = At<Copy4<20>>(r4, 0);
    u64 r5 = GetNoRef();
    At<Copy4<20>>(self, 0x88) = At<Copy4<20>>(r5, 0);
    u64 r6 = GetNoRef();
    At<Copy4<20>>(self, 0x9C) = At<Copy4<20>>(r6, 0);
    u64 r7 = GetNoRef();
    At<Copy4<20>>(self, 0xB0) = At<Copy4<20>>(r7, 0);
    u64 r8 = GetNoRef();
    At<Copy4<20>>(self, 0xC4) = At<Copy4<20>>(r8, 0);
    u64 r9 = GetNoRef();
    At<Copy4<20>>(self, 0xD8) = At<Copy4<20>>(r9, 0);
    u64 r10 = GetNoRef();
    At<Copy4<20>>(self, 0xEC) = At<Copy4<20>>(r10, 0);
    u64 r11 = GetNoRef();
    At<Copy4<20>>(self, 0x100) = At<Copy4<20>>(r11, 0);
    u8* last = (u8*)self + 0x114;
    asm volatile("" : : "r"(last));
    u64 r12 = GetNoRef();
    At<Copy4<20>>(last, 0) = At<Copy4<20>>(r12, 0);
    self->mUnk128 = FloatBits(1.0f);
}

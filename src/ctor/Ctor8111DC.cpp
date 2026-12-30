// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void FloatArrays6ADB90_Fill(void*, f32) __asm__("_ZN17FloatArrays6ADB904FillEf");

struct Obj8111DC {
    u8 mPad00[0x4];
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    u8 mPad14[0xC4];
    u32 mUnkD8;  // 0xD8
    u8 mPadDC[0xC4];
    u64 mUnk1A0;  // 0x1A0
    u64 mUnk1A8;  // 0x1A8
    u64 mUnk1B0;  // 0x1B0
    u64 mUnk1B8;  // 0x1B8
    u8 mUnk1C0;  // 0x1C0
    u8 mPad1C1[0x3];
    f32 mUnk1C4;  // 0x1C4
    f32 mUnk1C8;  // 0x1C8
    u8 mPad1CC[0x20];
    u32 mUnk1EC;  // 0x1EC
    u64 mUnk1F0;  // 0x1F0
    u32 mUnk1F8;  // 0x1F8
    u8 mPad1FC[0x8];
    u32 mUnk204;  // 0x204
};

struct Arg1_8111DC {
    u8 mPad00[0x4];
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    u8 mPad14[0xC4];
    f32 mUnkD8;  // 0xD8
    u8 mPadDC[0xE4];
    u8 mUnk1C0;  // 0x1C0
    u8 mPad1C1[0x3];
    f32 mUnk1C4;  // 0x1C4
    f32 mUnk1C8;  // 0x1C8
    u8 mPad1CC[0x38];
    u32 mUnk204;  // 0x204
};

void Fn_71008111DC(Obj8111DC* self, Arg1_8111DC* a1) __asm__("Fn_71008111DC");

// 0x71008111DC
[[gnu::cold]] void Fn_71008111DC(Obj8111DC* self, Arg1_8111DC* a1) {
    f32 made = 57.2957764f;
    self->mUnk04 = At<f32>(a1, 0x4);
    self->mUnk08 = At<f32>(a1, 0x8);
    self->mUnk0C = At<f32>(a1, 0xC);
    self->mUnk10 = At<f32>(a1, 0x10);
    f32 valueD8 = At<f32>(a1, 0xD8);
    f32 made2 = valueD8 * made;
    FloatArrays6ADB90_Fill((u8*)self + 0x18, made2);
    f32 field10 = self->mUnk10;
    f32 part = made;
    f32 made3 = part * field10;
    self->mUnkD8 = At<u32>(a1, 0xD8);
    FloatArrays6ADB90_Fill((u8*)self + 0xE0, made3);
    u64 value1A0 = At<u64>(a1, 0x1A0);
    u64 value1A8 = At<u64>(a1, 0x1A8);
    self->mUnk1A0 = value1A0;
    self->mUnk1A8 = value1A8;
    u64 value1B0 = At<u64>(a1, 0x1B0);
    u64 value1B8 = At<u64>(a1, 0x1B8);
    self->mUnk1B0 = value1B0;
    self->mUnk1B8 = value1B8;
    u32 value1C0 = At<u8>(a1, 0x1C0);
    u8* at1CC = (u8*)self + 0x1CC;
    asm("" : "+r"(at1CC));
    self->mUnk1C0 = (u8)value1C0;
    u8* inner = (u8*)a1 + 0x1CC;
    asm("" : "+r"(inner));
    self->mUnk1C4 = At<f32>(a1, 0x1C4);
    self->mUnk1C8 = At<f32>(a1, 0x1C8);
    u64 first = At<u64>(inner, 0);
    u64 second = At<u64>(inner, 0x8);
    u64 third = At<u64>(inner, 0x10);
    At<u64>(at1CC, 0x8) = second;
    At<u64>(at1CC, 0x10) = third;
    At<u64>(at1CC, 0) = first;
    u8* inner2 = (u8*)a1 + 0x1E4;
    u8* at1E4 = (u8*)self + 0x1E4;
    asm("" : "+r"(at1E4));
    u64 first2 = At<u64>(inner2, 0);
    self->mUnk1EC = At<u32>(a1, 0x1EC);
    At<u64>(at1E4, 0) = first2;
    u64 value1F0 = At<u64>(a1, 0x1F0);
    self->mUnk1F8 = At<u32>(a1, 0x1F8);
    u8* at1FC = (u8*)self + 0x1FC;
    self->mUnk1F0 = value1F0;
    u8* inner3 = (u8*)a1 + 0x1FC;
    asm("" : "+r"(inner3));
    u64 first3 = At<u64>(inner3, 0);
    self->mUnk204 = At<u32>(a1, 0x204);
    At<u64>(at1FC, 0) = first3;
    u8* inner4 = (u8*)a1 + 0x20C;
    asm("" : "+r"(inner4));
    u8* at20C = (u8*)self + 0x20C;
    asm("" : "+r"(at20C));
    u64 first4 = At<u64>(inner4, 0);
    u64 second2 = At<u64>(inner4, 0x8);
    At<u64>(at20C, 0) = first4;
    At<u64>(at20C, 0x8) = second2;
    u8* inner5 = (u8*)a1 + 0x21C;
    asm("" : "+r"(inner5));
    u64 first5 = At<u64>(inner5, 0);
    u8* at21C = (u8*)self + 0x21C;
    asm("" : "+r"(at21C));
    u64 second3 = At<u64>(inner5, 0x8);
    At<u64>(at21C, 0) = first5;
    At<u64>(at21C, 0x8) = second3;
}

// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kIdentityQuat[] __asm__("g_71013CE3CC");
u64 Fn_71006E9634(void*, u64) __asm__("Fn_71006E9634");

struct Obj6E94C8 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x584];
    f32 mUnk5AC;  // 0x5AC
    u32 mUnk5B0;  // 0x5B0
    u8 mPad5B4[0x8];
    f32 mUnk5BC;  // 0x5BC
    u32 mUnk5C0;  // 0x5C0
    u8 mPad5C4[0x8];
    f32 mUnk5CC;  // 0x5CC
    u32 mUnk5D0;  // 0x5D0
    u8 mPad5D4[0x9C];
    u64 mUnk670;  // 0x670
    u32 mUnk678;  // 0x678
    u8 mPad67C[0x3C];
    u64 mUnk6B8;  // 0x6B8
    u32 mUnk6C0;  // 0x6C0
    u8 mPad6C4[0x10];
    u32 mUnk6D4;  // 0x6D4
};

u64 Init6E94C8(Obj6E94C8* self, u64 a1);

// 0x71006E94C8
u64 Init6E94C8(Obj6E94C8* self, u64 a1) {
    u64 field20 = self->mUnk20;
    u64 value38 = At<u64>(field20, 0x38);
    asm("" : "+r"(value38));
    asm volatile("" : : : "memory");
    f32 second = At<f32>(value38, 8);
    f32 value18 = At<f32>(value38, 0x18);
    u8* at598 = (u8*)self + 0x598;
    asm("" : "+r"(at598));
    f32 value28 = At<f32>(value38, 0x28);
    asm volatile("" : : : "memory");
    u64 first = At<u64>(value38, 0);
    asm volatile("" : : : "memory");
    u64 value20 = At<u64>(value38, 0x20);
    asm("" : "+r"(value20));
    u64 third = At<u64>(value38, 0x10);
    asm volatile("" : "+r"(third));
    asm volatile("" : : : "memory");
    self->mUnk5B0 = 0;
    asm volatile("" : : : "memory");
    self->mUnk5C0 = 0;
    self->mUnk5D0 = 0;
    At<u64>(at598, 0xC) = first;
    asm volatile("" : : : "memory");
    At<u64>(at598, 0x1C) = third;
    At<u64>(at598, 0x2C) = value20;
    asm volatile("" : : : "memory");
    u8* at67C = (u8*)self + 0x67C;
    asm volatile("" : "+r"(at67C));
    self->mUnk5AC = second;
    self->mUnk5BC = value18;
    self->mUnk5CC = value28;
    u64 value382 = At<u64>(field20, 0x38);
    asm("" : "+r"(value382));
    u8* same = (u8*)kIdentityQuat;
    u64 second2 = At<u64>(same, 8);
    asm("" : "+r"(second2));
    u32 value44 = At<u32>(value382, 0x44);
    asm volatile("" : "+r"(value44));
    u64 value3C = At<u64>(value382, 0x3C);
    asm("" : "+r"(value3C));
    u64 first2 = At<u64>(same, 0);
    asm volatile("" : : : "memory");
    self->mUnk6C0 = 0;
    asm("" : : "r"(value44));
    At<u64>(at67C, 0x20) = 0;
    At<u64>(at67C, 0x28) = 0;
    self->mUnk6B8 = 0;
    At<u64>(at67C, 0x10) = 0;
    At<u64>(at67C, 0x18) = 0;
    self->mUnk6D4 = 0;
    At<u64>(at67C, 0) = 0;
    At<u64>(at67C, 8) = 0;
    At<u64>(self, 0x6C4) = first2;
    At<u64>(self, 0x6CC) = second2;
    self->mUnk670 = value3C;
    self->mUnk678 = value44;
    return Fn_71006E9634(self, a1);
}

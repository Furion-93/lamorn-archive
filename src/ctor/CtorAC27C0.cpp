// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjAC27C0 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u32 mUnk08;  // 0x08
    u8 mUnk0C;  // 0x0C
    u8 mPad0D[0x3];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x84];
    u32 mUnk98;  // 0x98
    u32 mUnk9C;  // 0x9C
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u32 mUnkB0;  // 0xB0
    u8 mUnkB4;  // 0xB4
    u8 mPadB5[0x3];
    u32 mUnkB8;  // 0xB8
    u8 mPadBC[0x24];
    u32 mUnkE0;  // 0xE0
    u32 mUnkE4;  // 0xE4
    u64 mUnkE8;  // 0xE8
    u64 mUnkF0;  // 0xF0
    u8 mPadF8[0x8];
    u64 mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
    u32 mUnk110;  // 0x110
};

struct Arg1_AC27C0 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u32 mUnk08;  // 0x08
    u8 mUnk0C;  // 0x0C
    u8 mPad0D[0x3];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x84];
    u32 mUnk98;  // 0x98
    u32 mUnk9C;  // 0x9C
    u64 mUnkA0;  // 0xA0
    u8 mPadA8[0x8];
    u32 mUnkB0;  // 0xB0
    u8 mUnkB4;  // 0xB4
    u8 mPadB5[0x3];
    u32 mUnkB8;  // 0xB8
    u8 mPadBC[0x24];
    u32 mUnkE0;  // 0xE0
    u32 mUnkE4;  // 0xE4
    u64 mUnkE8;  // 0xE8
    u8 mPadF0[0x10];
    u64 mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
    u32 mUnk110;  // 0x110
};

void Fn_7100AC27C0(ObjAC27C0* self, Arg1_AC27C0* a1) __asm__("Fn_7100AC27C0");

// 0x7100AC27C0
[[gnu::cold]] void Fn_7100AC27C0(ObjAC27C0* self, Arg1_AC27C0* a1) {
    u64 value;
    u64 value2;
    self->mUnk00 = At<u32>(a1, 0);
    self->mUnk08 = At<u32>(a1, 8);
    self->mUnk0C = (u8)At<u8>(a1, 0xC);
    At<u32>(a1, 8) = 0;
    At<u8>(a1, 0xC) = 0;
    u64 left = (s64)(s32)At<u32>(a1, 0x10);
    asm("" : "+r"(left));
    self->mUnk10 = (u32)left;
    if ((s32)(u32)left >= 1) {
        u64 at = (u64)((u8*)self + 0x14);
        u64 at2 = (u64)((u8*)a1 + 0x14);
        for (;;) {
            u32 first = At<u32>(at2, 0);
            at2 = at2 + 4;
            u64 copy = left;
            left = left - 1;
            At<u32>(at, 0) = first;
            at = at + 4;
            if (copy == 1) {
                break;
            }
        }
    }
    At<u32>(a1, 0x10) = 0;
    self->mUnk98 = At<u32>(a1, 0x98);
    self->mUnk9C = At<u32>(a1, 0x9C);
    self->mUnkA0 = At<u64>(a1, 0xA0);
    At<u64>(a1, 0x98) = 0;
    At<u64>(a1, 0xA0) = 0;
    if (self->mUnk0C == 0) {
        value = (u64)((u8*)self + 0x14);
    } else {
        value = self->mUnkA0;  // count 400
    }
    self->mUnkA8 = value;
    self->mUnkB0 = At<u32>(a1, 0xB0);
    self->mUnkB4 = (u8)At<u8>(a1, 0xB4);
    At<u32>(a1, 0xB0) = 0;
    At<u8>(a1, 0xB4) = 0;
    u64 left2 = (s64)(s32)At<u32>(a1, 0xB8);
    asm("" : "+r"(left2));
    self->mUnkB8 = (u32)left2;
    if ((s32)(u32)left2 >= 1) {
        u64 at3 = (u64)((u8*)self + 0xBC);
        u64 at4 = (u64)((u8*)a1 + 0xBC);
        for (;;) {
            u32 first2 = At<u8>(at4, 0);
            at4 = at4 + 1;
            u64 copy2 = left2;
            left2 = left2 - 1;
            At<u8>(at3, 0) = (u8)first2;
            at3 = at3 + 1;
            if (copy2 == 1) {
                break;
            }
        }
    }
    At<u32>(a1, 0xB8) = 0;
    self->mUnkE0 = At<u32>(a1, 0xE0);
    self->mUnkE4 = At<u32>(a1, 0xE4);
    self->mUnkE8 = At<u64>(a1, 0xE8);
    At<u64>(a1, 0xE0) = 0;
    At<u64>(a1, 0xE8) = 0;
    if (self->mUnkB4 == 0) {
        value2 = (u64)((u8*)self + 0xBC);  // count 100000
    } else {
        value2 = self->mUnkE8;
    }
    self->mUnkF0 = value2;
    u64 value100 = At<u64>(a1, 0x100);
    u64 value108 = At<u64>(a1, 0x108);
    self->mUnk100 = value100;
    self->mUnk108 = value108;
    self->mUnk110 = At<u32>(a1, 0x110);
}

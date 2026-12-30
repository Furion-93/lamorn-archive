// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Grid547A6C_Resize(u64, s32, s32) __asm__("_ZN10Grid547A6C6ResizeEii");

struct Obj709DA8 {
    u8 mPad00[0x1A0];
    u64 mUnk1A0;  // 0x1A0
    u8 mPad1A8[0x14];
    u32 mUnk1BC;  // 0x1BC
    u8 mPad1C0[0x38];
    u64 mUnk1F8;  // 0x1F8
    u32 mUnk200;  // 0x200
    u8 mUnk204;  // 0x204
    u8 mPad205[0x7B];
    u32 mUnk280;  // 0x280
    u8 mPad284[0x21C];
    u64 mUnk4A0;  // 0x4A0
    u8 mPad4A8[0xB0];
    u16 mUnk558;  // 0x558
};

void Init709DA8(Obj709DA8* self, u8* a1) __asm__("_Z10Init709DA8P9Obj709DA8Phmmmmmmffffffff");

// 0x7100709DA8
[[gnu::cold]] void Init709DA8(Obj709DA8* self, u8* a1) {
    u32 value;
    u32 field204 = self->mUnk204;
    u8* at1F8 = (u8*)self + 0x1F8;
    asm volatile("" : "+r"(at1F8));
    u32 bits;
    if (field204 != 0) {
        u64 first = At<u64>(a1, 0);
        At<u32>(at1F8, 0x8) = At<u32>(a1, 0x8);
        At<u64>(at1F8, 0) = first;
    } else {
        u64 field1A0 = self->mUnk1A0;  // cold
        if (At<u8>(field1A0, 0x282) == 1 && (bits = self->mUnk558, (bits & 0x200) == 0)) {  // cold
            self->mUnk558 = (u16)(bits | 0x200);  // cold
            u64 value1E8 = (s64)(s32)At<u32>(field1A0, 0x1E8);  // cold
            if ((u32)value1E8 != 0) {  // cold
                value = 0;  // cold
                u64 at = At<u64>(field1A0, 0x1F0);  // cold
                u64 left = value1E8 << 3;  // cold
                for (;;) {  // cold
                    u64 table = At<u64>(at, 0);
                    at = at + 8;
                    u64 made = At<u64>(At<u64>(table, 0), 0x180);
                    u64 made2 = ((u64 (*)(u64))made)(table);
                    u32 bits2 = (u32)made2 & 1;
                    asm volatile("" : "+r"(bits2));
                    u64 copy = left;
                    u32 w1c35 = value;
                    left = left - 8;
                    asm("" : "+r"(w1c35));
                    value = bits2 + w1c35;
                    asm volatile("" : "+r"(left));
                    if (copy == 8) {
                        break;
                    }
                }
            } else {
                value = 0;
            }
            u64 field280 = (s64)(s32)self->mUnk280;
            if ((u32)field280 != 0) {
                u64 field4A0 = self->mUnk4A0;
                u64 left2 = field280 << 4;
                u64 at2 = 8 + field4A0;
                for (;;) {
                    u64 first2 = At<u64>(at2, 0);
                    at2 = at2 + 16;
                    Grid547A6C_Resize(first2, self->mUnk1BC, value);
                    u64 copy2 = left2;
                    left2 = left2 - 16;
                    asm volatile("" : "+r"(left2));
                    if (copy2 == 16) {
                        break;
                    }
                }
            }
        }
        u32 second = At<u32>(a1, 0x8);
        At<u64>(at1F8, 0) = At<u64>(a1, 0);
        u32 field2042 = self->mUnk204;
        At<u32>(at1F8, 0x8) = second;
        if (field2042 == 0) {
            asm("" : : "r"(second));
            self->mUnk204 = (u8)0x1;
        }
    }
}

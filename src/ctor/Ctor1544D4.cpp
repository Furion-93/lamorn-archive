// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kEpsilon[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
f32 Fn_71001546C8(u64, u32, void*) __asm__("Fn_71001546C8");
u32 Fn_7100154954(u64, void*) __asm__("Fn_7100154954");
u64 Fn_7100154A90(void*) __asm__("Fn_7100154A90");

struct Obj1544D4 {
    u8 mPad00[0x18];
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    u32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
    f32 mUnk2C;  // 0x2C
    u8 mPad30[0x14];
    f32 mUnk44;  // 0x44
    u8 mPad48[0x4];
    u8 mUnk4C;  // 0x4C
    u8 mUnk4D;  // 0x4D
    u8 mUnk4E;  // 0x4E
    u8 mPad4F[0x1];
    u8 mUnk50;  // 0x50
    u8 mUnk51;  // 0x51
    u8 mPad52[0x2];
    u8 mUnk54;  // 0x54
    u8 mUnk55;  // 0x55
    u8 mPad56[0x2];
    u32 mUnk58;  // 0x58
    u8 mPad5C[0x1FC];
    u32 mUnk258;  // 0x258
    u8 mPad25C[0x4];
    u64 mUnk260;  // 0x260
    u8 mPad268[0xC];
    u8 mUnk274;  // 0x274
    u8 mPad275[0x3];
    u64 mUnk278;  // 0x278
    u8 mPad280[0xD0];
    u16 mUnk350;  // 0x350
};

void Init1544D4(Obj1544D4* self, u8* a1, u8* a2);

// 0x71001544D4
[[gnu::cold]] void Init1544D4(Obj1544D4* self, u8* a1, u8* a2) {
    f32 made6;
    self->mUnk278 = At<u64>(a1, 0);
    f32 first = At<f32>(a2, 0);
    f32 made = __builtin_fabsf(first - self->mUnk2C);
    f32 first2 = At<f32>(kEpsilon, 0);
    u32 value = (u32)((!(made < first2)));
    if (!(made < first2)) {
        f32 made2 = 0.5f;
        self->mUnk2C = first;  // cold
        f32 made3 = made2 * first;  // cold
        self->mUnk24 = made3;  // cold
    }
    f32 value4 = At<f32>(a2, 0x4);
    f32 made4 = __builtin_fabsf(value4 - self->mUnk28);
    if (!(made4 < first2)) {
        self->mUnk28 = value4;  // cold
        value = 0x1;
        self->mUnk20 = 0x3F000000;  // cold
    }
    f32 valueC = At<f32>(a2, 0xC);
    u8* at18 = (u8*)self + 0x18;
    f32 made5 = __builtin_fabsf(valueC - self->mUnk1C);
    if ((!(made5 < first2)) || (made6 = At<f32>(a2, 0x14), !((__builtin_fabsf(made6 - At<f32>(at18, 0))) < first2))) {
        self->mUnk1C = valueC;  // warm 10
        value = 0x1;
        self->mUnk18 = At<f32>(a2, 0x14);  // warm 10
    }
    self->mUnk4C = (u8)At<u8>(a2, 0x104);
    self->mUnk4D = (u8)At<u8>(a2, 0x105);
    self->mUnk4E = (u8)At<u8>(a2, 0x106);
    self->mUnk50 = (u8)At<u8>(a2, 0x107);
    self->mUnk51 = (u8)At<u8>(a2, 0x108);
    if (value != 0) {
        Fn_7100154A90(at18);  // cold
    }
    u32 field44 = (u32)self->mUnk44;
    u64 made7 = (u64)(u32)field44 * (u64)(u32)0xAAAAAAAB;
    u64 made8 = made7 >> 34;
    u32 bits = (u32)(made7 >> 34) & 0xFF;
    u32 value2 = 1 + (u32)made8;
    u8* inner = (u8*)self + 84;
    At<u8>(inner, 0) = (u8)value2;
    At<u8>(inner, 0x1) = (u8)made8;
    u32 made9 = (s32)(s8)value2;
    u32 made10 = made9 * made9;
    u32 inner2 = made10 + (s64)(s8)value2;
    u32 inner3 = inner2 + (inner2 << 1);
    At<u32>(inner, 0x4) = inner3 + 1;
    if ((u32)bits <= (u32)126) {
        u64 value3 = 0;
        u64 index = (u64)((u8*)self + 0x5C);
        for (;;) {
            Fn_71001546C8(index, value2, at18);
            index = index + 14;
            u64 first3 = (s64)(s8)At<u8>(inner, 0);
            asm volatile("" : "+r"(first3));
            value3 = 1 + value3;
            value2 = 255 & (u32)first3;
            asm volatile("" : : : "memory");
            if ((s64)value3 >= (s64)first3) {
                break;
            }
        }
    }
    u32 made11 = Fn_7100154954((u64)((u8*)self + 0x268), inner);
    u64 field258 = (s64)(s32)self->mUnk258;
    u32 value5 = ((self->mUnk274 != 0)) & made11;
    asm("" : "+r"(value5));
    self->mUnk274 = (u8)value5;
    if ((u32)field258 != 0) {
        u64 at = self->mUnk260;
        u32 constant = 0xD;
        asm("" : "+r"(constant));
        u64 left = (s64)(s32)(u32)field258 * (s64)(s32)constant;
        for (;;) {
            if ((value5 & 0x1) != 0) {
                u32 made12 = Fn_7100154954(at, inner);
                bool made13 = (At<u8>(at, 0xC) != 0);
                value5 = made12 & made13;
                At<u8>(at, 0xC) = (u8)value5;
            } else {
                value5 = 0;
            }
            at = at + 13;
            u64 copy = left;
            left = left - 13;
            if (copy == 13) {
                break;
            }
        }
    }
    self->mUnk350 = (u16)At<u16>(self, 0x4C);
}

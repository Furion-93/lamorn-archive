// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

// keeps the mask apart from the shift behind it
[[gnu::always_inline]] inline u64 Masked(u64 index) {
    asm volatile("" : "+r"(index));
    return index;
}

extern u8 G_71013CFE04[] __asm__("g_71013CFE04");
u32 StepOf(void*, void*, f32) __asm__("Fn_71001ED3FC");

struct Obj2C6DC0 {
    u8 mPad00[0x8];
    u32 mUnk08;  // 0x08
    u8 mPad0C[0x24];
    u32 mUnk30;  // 0x30
};

u32 Fn_71002C6DC0(Obj2C6DC0* self, u8* a1) __asm__("Fn_71002C6DC0");

// 0x71002C6DC0
u32 Fn_71002C6DC0(Obj2C6DC0* self, u8* a1) {
    u32 result;
    u64 value;
    u64 found;
    u32 field08 = self->mUnk08;
    if (field08 == -1) {
        u32 constant = 4;  // warm 10
        asm volatile("" : "+r"(constant));  // warm 10
        return constant;  // warm 10
    }
    u8* inner = a1 + 0x570000;
    u8* inner2 = inner + 0x160;
    u64 bits = (u64)field08 & 0x1FFFF;
    asm("" : "+r"(bits));
    u64 made = bits << 4;
    u64 inner3 = At<u64>((inner2 + made), 0);
    if ((inner3 != 0 && At<u32>(inner3, 0x18) == field08) && (At<u8>(inner3, 0x1C) & 6) == 2) {
        u64 copy = inner3;
        u64 table = At<u64>(inner3, 0);
        u64 method = At<u64>(table, 0x10);
        u64 made2 = ((u64 (*)(u64))method)(copy);
        u32 constant2 = 0xBCA078F7;
        if ((u32)made2 == constant2) {
            u64 value2E8 = At<u64>(inner3, 0x2E8);
            u64 table2 = At<u64>(value2E8, 0);
            u32 field30 = self->mUnk30;
            if (field30 == -1 || (found = At<u64>(inner2 + (Masked((u64)field30 & 0x1FFFF) << 4), 0)) == 0 ||
                At<u32>(found, 0x18) != field30 || (At<u8>(found, 0x1C) & 6) != 2) {
                value = (u64)At<u32>(table2, 0x4E0);  // cold
            } else {
                u64 table3 = At<u64>(found, 0);
                u64 method2 = At<u64>(table3, 0x10);
                u64 copy2 = found;
                u64 made3 = ((u64 (*)(u64))method2)(copy2);
                u32 constant3 = 0x228A335D;
                if ((u32)made3 == constant3) {
                    u64 inner4 = table2 + 0x4D0;
                    f32 value444 = At<f32>(found, 0x444);
                    u8* copy3 = a1;
                    value = StepOf((void*)inner4, copy3, value444);
                } else {
                    value = (u64)At<u32>(table2, 0x4E0);  // cold
                }
            }
            if ((u32)value <= 4) {
                u8* copy4 = (u8*)G_71013CFE04;
                result = At<u32>((copy4 + (((u64)(u32)value) << 2)), 0);
            } else {
                result = 4;
            }
        } else {
            result = 4;
        }
    } else {
        result = 4;
    }
    return result;
}

// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_7100290498(void*, void*) __asm__("Fn_7100290498");

struct Obj29037C {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xEC];
    f32 mUnk124;  // 0x124
};

struct Arg1_29037C {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
};

u32 Fn_710029037C(Obj29037C* self, Arg1_29037C* a1) __asm__("Fn_710029037C");

// 0x710029037C
[[gnu::cold]] u32 Fn_710029037C(Obj29037C* self, Arg1_29037C* a1) {
    u64 answer = Fn_7100290498(self, a1);
    u32 chosen;
    if ((((u32)answer >> 0) & 1) != 0) {
        chosen = 1;
    } else {
        u64 field30 = self->mUnk30;
        f32 valueF8 = At<f32>(field30, 0xF8);
        u32 value28 = At<u32>(field30, 0x28);
        u64 chosen_2;
        if (value28 == 0x1344B4AAu) {
            chosen_2 = 0;
        } else {
            u64 part = (u64)(At<u8*>(a1->mUnk10, 0x8)) + 0x7F5F0ull;  // count 700
            u64 table = At<u64>(part, 0);  // count 700
            u64 value50 = At<u64>(table, 0x50);  // count 700
            u64 value48 = (u64)(s32)At<u32>(table, 0x48);  // count 700
            u64 part_2 = value50 + (u64)(s64)(s32)(u32)value48 * (u64)(s64)(s32)0x14u;  // count 700
            u64 chosen_3;
            if ((s32)(u32)value48 < (s32)1) {  // count 700
                chosen_3 = value50;
            } else {
                u64 bits = (u64)&((f32*)(value48))[value48];  // count 400
                u64 test = bits << 2;  // count 400
                asm volatile("" : "+r"(test));  // count 400
                u64 test_2 = (u64)(((unsigned __int128)(u64)test * (unsigned __int128)  // count 400
                    (u64)0xCCCCCCCCCCCCCCCDull) >> 64);  // count 400
                u64 chosen_4;
                u64 cursor = test_2 >> 4;  // count 400
                u64 cursor_2 = value50;
                asm volatile("" : : : "memory");  // count 400
                for (;;) {
                    u64 test_3 = cursor >> 1;
                    u64 part_3 = cursor_2 + test_3 * 0x14ull;
                    u32 first = At<u32>(part_3, 0);
                    u64 test_4 = cursor + (0xFFFFFFFFFFFFFFFFull ^ (cursor >> 1));
                    if (!(first < value28))
                        test_4 = (u64)(test_3);
                    u64 part_4 = (u64)((u64)((u64)part_3 + 0x14));
                    if (!(first < value28))
                        part_4 = (u64)(cursor_2);
                    if ((s64)test_4 > (s64)0) {
                        cursor_2 = part_4;
                        cursor = test_4;
                        continue;
                    } else {
                        chosen_4 = part_4;
                        asm("" : "+r"(chosen_4));
                        break;
                    }
                }
                chosen_3 = chosen_4;
            }
            u64 chosen_5;
            if (part_2 == chosen_3) {
                chosen_5 = 0;
            } else {
                u32 first2 = At<u32>(chosen_3, 0);
                u64 chosen_6;
                if (value28 >= first2) {
                    u64 value60 = At<u64>(table, 0x60);  // cold
                    u64 chosen_7;
                    if (value60 == 0) {  // cold
                        chosen_7 = value60;
                    } else {
                        u64 test_5 = (s64)(chosen_3 - value50) >> 2;
                        u64 part_5 = (u64)((u8*)value60) + (test_5 * 0x3333333333333338ull);
                        chosen_7 = (u64)(At<f32>(part_5, 0) > 0.0f);
                    }
                    chosen_6 = chosen_7;
                } else {
                    chosen_6 = 0;
                }
                chosen_5 = chosen_6;
            }
            chosen_2 = chosen_5;
        }
        u32 part_6 = 0;
        f32 field124 = self->mUnk124;
        if (!(!(field124 <= valueF8)))
            part_6 = (u32)((u32)chosen_2);
        chosen = part_6;
    }
    return chosen;
}

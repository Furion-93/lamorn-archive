// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

void Fn_7100151B00(void*, u64, void*) __asm__("Fn_7100151B00");
Result Fn_7100A971F4(u64) __asm__("Fn_7100A971F4");
void Fn_7100A97218(void*) __asm__("Fn_7100A97218");
void Fn_7100A973FC(void*, u64) __asm__("Fn_7100A973FC");

struct ObjA970D4 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x2C];
    u64 mUnk68;  // 0x68
};

void Fn_7100A970D4(ObjA970D4* self) __asm__("Fn_7100A970D4");

// 0x7100A970D4
[[gnu::cold]] void Fn_7100A970D4(ObjA970D4* self) {
    alignas(16) u8 frame[0x10];
    alignas(8) u8 slot28[0x8];
    u32 value;
    u64 second;
    u64 made2;
    u32 last;
    u64 field30 = self->mUnk30;
    u64 value18 = (s64)(s32)At<u32>(field30, 0x18);
    if ((u32)value18 != 0) {
        Fn_7100A973FC((u8*)self + 0x38, value18);
        u64 value182 = (s64)(s32)At<u32>(field30, 0x18);
        if ((u32)value182 != 0) {
            u64 value20 = At<u64>(field30, 0x20);
            value = 0;
            u64 left = value182 << 6;
            asm volatile("" : "+r"(left));
            u64 index = value20 + 24;
            for (;;) {
                new (frame) Result(Fn_7100A971F4(index));
                u64 item = At<u64>(frame, 8);
                if (item != 0) {
                    u32 value183 = At<u32>(item, 0x18);
                    value = (s32)value183 > (s32)value ? value183 : value;
                    if (At<u8>(frame, 0) != 0) {
                        At<u8>(frame, 0) = 0;  // count 700
                    } else {
                        item = 0;
                    }
                    At<u64>(slot28, 0) = item;
                    ((void (*)(void*, void*))Fn_7100A97218)((u8*)self + 0x38, slot28);
                }
                u32 first = At<u8>(frame, 0);
                if (first != 0 && (second = At<u64>(frame, 8)) != 0) {
                    u64 method = At<u64>(At<u64>(second, 0), 8);  // count 50
                    ((void (*)(u64))method)(second);  // count 50
                }
                left = left - 64;
                index = index + 64;
                if (left == 0) {
                    break;
                }
            }
        } else {
            value = 0;
        }
        if (self->mUnk38 != 0 && (made2 = At<u64>(self->mUnk68, 0)) != 0) {
            At<u8>(made2, 0x5C) = 1;
        } else {
            last = (u32)(u64)self;
        }
        u32 made3 = At<u8>(self->mUnk30, 0x34);  // count 100000
        if (made3 != 0) {  // count 100000
            u64 made4 = At<u64>(self->mUnk20, 0x38);
            Fn_7100151B00((u8*)self + 0x108, value, (void*)(made4 + 60));
        }
    }
}

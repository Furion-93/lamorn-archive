// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
// build-flags: -mllvm -rotation-max-header-size=0
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_71013CF960[] __asm__("g_71013CF960");
f32 DestroyEventCF(void*) __asm__("Fn_71000C4DC4");
Result Init82584(void*, u64) __asm__("_Z9Init82584P8Obj82584Ph");

struct Obj824A8 {
    u8 mPad00[0x38];
    u64 mUnk38;  // 0x38
};

void Fn_71000824A8(Obj824A8* self, f32 f0) __asm__("Fn_71000824A8");

// 0x71000824A8
void Fn_71000824A8(Obj824A8* self, f32 f0) {
    alignas(16) u8 frame[0x110];
    u64 chosen;
    f32 cursor = f0;
    u64 cursor2 = (u64)self;
    for (;;) {
        u64 field38 = self->mUnk38;
        u32 part = At<u32>(field38, 8) - 1;
        if (part > 2) {
            chosen = cursor2;
            break;
        }
        asm("" : "+r"(part));
        u64 third = At<u64>(field38, 0x10);
        u64 step = (u64)(G_71013CF960) + ((u64)(s32)part << 3);
        u64 first = At<u64>(step, 0);
        asm volatile("" : "+r"(first));
        u64 part2 = (u64)((u8*)At<u64>(third, 8)) + 0x7F5D0ull;
        u64 first2 = At<u64>(part2, 0);
        u64 step2 = (u64)((u64)((u8*)first2 + 0x2D8) + (first << 5));
        if (At<u32>(step2, 0x1C) == 0) {
            chosen = (u64)first2 + 0x2D8;
            break;
        }
        new (frame) Result(Init82584((u8*)first2 + 0x2D8, field38));  // warm 10
        u64 field382 = self->mUnk38;  // warm 10
        u64 made = At<u64>(At<u64>(field382, 0x30), 0x90);  // warm 10
        if (made != 0) {  // warm 10
            u64 cursor3 = made;
            do {
                u64 value18 = At<u64>(cursor3, 0x18);
                u64 value20 = At<u64>(cursor3, 0x20);
                u64 value28 = At<u64>(cursor3, 0x28);
                u64 step3 = (u64)(value18 + (u64)((s64)value28 >> 1));
                u64 chosen2;
                if ((((u32)value28 >> 0) & 1) == 0) {
                    chosen2 = value20;
                } else {
                    u64 part3 = (u64)((u8*)At<u64>(step3, 0)) + value20;
                    chosen2 = At<u64>(part3, 0);
                }
                u64 third2 = At<u64>(cursor3, 0x10);
                ((void (*)(u64, u64, void*))chosen2)(step3, field382, frame);
                cursor3 = third2;
            } while (cursor3 != 0);
            asm volatile("" : : : "memory");  // warm 10
        }
        f32 answer = DestroyEventCF(frame + 0x38);  // warm 1
        cursor = answer;  // warm 1
        cursor2 = 0;  // warm 1
    }
    return;
}

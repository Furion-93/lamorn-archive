// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Opaque.h"
#include "util/RawMemory.h"

bool Fn_7100F23D28(u64, void*) __asm__("Fn_7100F23D28");

struct Obj9F11E0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

Pair2 Init9F11E0(Obj9F11E0* self, u8* a1, u64 a2, f32 f0) __asm__("Fn_71009F11E0");

void* Fn_7100552F74(void* dst, const void* src) __asm__("Fn_7100552F74");

// remove_if over two parallel arrays (0x14-byte keys, 0x60-byte values): a removed pair is
// overwritten by the last one
// 0x71009F11E0
[[gnu::cold]] Pair2 Init9F11E0(Obj9F11E0* self, u8* a1, u64 a2, f32 f0) {
    struct Key {
        u32 a[4];
        f32 b;
    };
    alignas(16) u8 frame[0x10];
    u8* endKey = (u8*)At<u64>(a1, 0);
    u8* endValue = (u8*)At<u64>(a1, 0x8);
    u8* firstKey = (u8*)self->mUnk00;
    u8* resultKey;
    u8* resultValue;
    u8* firstValue = (u8*)self->mUnk08;
    if (firstKey != endKey ? self->mUnk08 != (u64)endValue : 0) {
        u8* stopKey;
        u8* stopValue;
        u8* lastKey = endKey;
        u8* lastValue = endValue;
        u8* key = firstKey;
        u8* value = firstValue;
        for (;;) {  // warm
            At<u64>(frame, 0) = (u64)key;  // cold
            At<u64>(frame, 0x8) = (u64)value;  // cold
            bool remove = Fn_7100F23D28(a2, frame);  // cold
            u8* nextKey;  // cold
            u8* newLastKey;  // cold
            u8* nextValue;  // cold
            u8* newLastValue;  // cold
            if (!remove) {  // cold
                nextKey = key + 0x14;  // cold
                newLastKey = lastKey;  // cold
                nextValue = value + 0x60;  // cold
                newLastValue = lastValue;  // cold
            } else {
                u8* movedKey = lastKey - 0x14;  // cold
                u8* movedValue = Opaque(lastValue - 0x60);  // cold
                if (key != movedKey) {  // cold
                    if (value != movedValue) {  // cold
                        *(Key*)key = *(Key*)movedKey;  // cold
                        Fn_7100552F74(value, movedValue);  // cold
                    }
                }
                nextKey = key;  // cold
                newLastKey = movedKey;  // cold
                nextValue = value;  // cold
                newLastValue = movedValue;  // cold
            }
            if (nextKey == newLastKey || nextValue == newLastValue) {
                stopKey = newLastKey;  // cold
                stopValue = newLastValue;  // cold
                break;  // cold
            }
            lastKey = newLastKey;  // cold
            lastValue = newLastValue;  // cold
            key = nextKey;  // cold
            value = nextValue;  // cold
        }
        resultKey = stopKey;
        resultValue = stopValue;
    } else {
        resultKey = endKey;
        resultValue = endValue;
    }
    return Pair2{(u64)resultKey, (u64)resultValue};
}

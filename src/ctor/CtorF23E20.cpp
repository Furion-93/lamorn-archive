// Names are guesses.
#include "types.h"

struct Key {
    u32 mId;  // 0x00
    u8 mPad04[0x10];
};
struct Value {
    u8 mData[0x60];
};
struct Pair {
    const Key* mKey;
    const Value* mValue;
};
Pair UpperBound(const Key* key, const Value* value, const Key* end, const Value* valueEnd, const u32* const& id)
    __asm__("_Z9GetF23E20P9ObjF23E20mmmPh");

// 0x7100F23E20
[[gnu::cold]] Pair UpperBound(const Key* key, const Value* value, const Key* end, const Value* valueEnd,
                              const u32* const& id) {
    s64 count = end - key;
    const Value* v = value;
    const Key* k = key;
    while (count > 0) {
        s64 half = count >> 1;
        const Key* mid = k + half;
        const Value* midValue = v + half;
        if (*id < mid->mId) {
            count = half;
        } else {
            k = mid + 1;
            v = midValue + 1;
            count -= half + 1;
        }
    }
    return {k, v};
}

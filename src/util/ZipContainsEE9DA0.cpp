// Binary search over two parallel arrays (u32 keys, 0x20-byte values) iterated together: whether the
// key is present. Names are guesses.
#include "types.h"

struct Value {
    u8 _00[0x20];
};

bool ZipContains(u32* firstKey, Value* firstValue, u32* lastKey, Value* lastValue,
                 const u32* const* key)
    __asm__("_Z17ZipContainsEE9DA0PjP11ValueEE9DA0S_S1_PKPKj");  // 0x7100EE9DA0

// M: lower_bound eor form (unreachable with LLVM 19)
// 0x7100EE9DA0
bool ZipContains(u32* firstKey, Value* firstValue, u32* lastKey, Value* lastValue, const u32* const* key) {
    s64 bytes = (char*)lastKey - (char*)firstKey;
    if (bytes > 0) {
        u32 k = **key;
        u64 len = (u64)bytes >> 2;
        do {
            u64 half = len >> 1;
            u32* mid = firstKey + half;
            bool less = *mid < k;
            len = less ? len - half - 1 : half;
            firstKey = less ? mid + 1 : firstKey;
            firstValue = less ? firstValue + half + 1 : firstValue;
        } while ((s64)len > 0);
    }
    if (firstKey == lastKey || firstValue == lastValue)
        return false;
    return !(**key < *firstKey);
}

// --- the same with 8-byte values
struct ValueF89510 {
    u8 _00[0x08];
};

bool ZipContains(u32* firstKey, ValueF89510* firstValue, u32* lastKey, ValueF89510* lastValue,
                       const u32* const* key)
    __asm__("_Z17ZipContainsF89510PjP11ValueF89510S_S1_PKPKj");  // 0x7100F89510

// M: lower_bound eor form (unreachable with LLVM 19)
// 0x7100F89510
bool ZipContains(u32* firstKey, ValueF89510* firstValue, u32* lastKey, ValueF89510* lastValue,
                       const u32* const* key) {
    s64 bytes = (char*)lastKey - (char*)firstKey;
    if (bytes > 0) {
        u32 k = **key;
        u64 len = (u64)bytes >> 2;
        do {
            u64 half = len >> 1;
            u32* mid = firstKey + half;
            bool less = *mid < k;
            len = less ? len - half - 1 : half;
            firstKey = less ? mid + 1 : firstKey;
            firstValue = less ? firstValue + half + 1 : firstValue;
        } while ((s64)len > 0);
    }
    if (firstKey == lastKey || firstValue == lastValue)
        return false;
    return !(**key < *firstKey);
}

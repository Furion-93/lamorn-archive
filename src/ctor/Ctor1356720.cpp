// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Item {
    u32 mUnk00[3];
    u32 mKey;
    bool mFlag;
};

Item* Fn_7101356720(Item* first, Item* last, const u32& value) __asm__("Fn_7101356720");

// 0x7101356720
[[gnu::cold]] Item* Fn_7101356720(Item* first, Item* last, const u32& value) {  // hot 100000
    if (first != last) {
        u32 wanted = value;
        while (first->mKey != wanted) {
            ++first;
            if (first == last) {
                return last;
            }
        }
    }
    if (first != last) {
        for (Item* from = first + 1; from != last; ++from) {
            if (from->mKey != value) {
                u64 low = At<u64>(from, 0);
                u64 high = At<u64>(from, 8);
                first->mFlag = from->mFlag;
                At<u64>(first, 0) = low;
                At<u64>(first, 8) = high;
                ++first;
            }
        }
    }
    return first;
}

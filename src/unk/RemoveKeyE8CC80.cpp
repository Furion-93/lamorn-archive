// std::remove for {key, value} pairs compared by key (work3). Names are guesses.
#include "types.h"

struct PairE8CC80 {
    u32 mKey;    // 0x00
    u32 mValue;  // 0x04
};

PairE8CC80* RemoveKeyE8CC80(PairE8CC80* first, PairE8CC80* last, const u32* key);  // 0x7100E8CC80

// M: the original reloads the key in every iteration of both loops and does not rotate them
// 0x7100E8CC80
PairE8CC80* RemoveKeyE8CC80(PairE8CC80* first, PairE8CC80* last, const u32* key) {
    for (; first != last; ++first)
        if (first->mKey == *key)
            break;
    if (first != last) {
        for (PairE8CC80* i = first; ++i != last;) {
            if (!(i->mKey == *key)) {
                *first = *i;
                ++first;
            }
        }
    }
    return first;
}

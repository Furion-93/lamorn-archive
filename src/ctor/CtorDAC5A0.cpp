// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

// copying one item leaves out the tail padding, building one from another does not
struct ItemData {
    u8 mData[0x20];
    s8 mKind;
    f32 mScore;
    u32 mUnk28;
};
struct alignas(16) Item : ItemData {};

[[gnu::always_inline]] inline bool Before(const Item& a, const Item& b) {
    return a.mKind == b.mKind ? a.mScore > b.mScore : a.mKind > b.mKind;
}

void InitDAC5A0(Item* first, Item* second, Item* third) __asm__("_Z10InitDAC5A0P9ObjDAC5A0PhS1_");

// 0x7100DAC5A0
[[gnu::cold]] void InitDAC5A0(Item* first, Item* second, Item* third) {
    if (Before(*second, *first)) {
        Item held = *first;
        *first = *second;
        *second = held;
    }
    if (Before(*third, *second)) {
        Item held;
        held = *third;
        *third = *second;
        Item* to = second;
        if (Before(held, *first)) {
            *second = *first;
            to = first;
        }
        *to = held;
    }
}

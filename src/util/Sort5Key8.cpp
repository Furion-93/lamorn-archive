// std::sort's five-element network (libc++ __sort5) for 0x2C-byte records ordered by the u32 at +8.
// Names are guesses.
#include "types.h"

struct SortRecord2C {
    SortRecord2C(const SortRecord2C&) = default;
    SortRecord2C& operator=(const SortRecord2C&) = default;
    u8 unk00[8];
    u32 mKey;  // 0x08
    u8 unk0C[0x2B - 0xC];
};
static_assert(sizeof(SortRecord2C) == 0x2C);

namespace {

inline void Swap(SortRecord2C* a, SortRecord2C* b) {
    SortRecord2C tmp(*a);
    *a = *b;
    *b = tmp;
}

inline bool Less(const SortRecord2C* a, const SortRecord2C* b) {
    return a->mKey < b->mKey;
}

}  // namespace

void Sort5Key8(SortRecord2C* a, SortRecord2C* b, SortRecord2C* c, SortRecord2C* d, SortRecord2C* e);  // 0x71001E5450

// 0x71001E5450
void Sort5Key8(SortRecord2C* a, SortRecord2C* b, SortRecord2C* c, SortRecord2C* d, SortRecord2C* e) {
    // __sort3
    if (!Less(b, a)) {
        if (Less(c, b)) {
            Swap(b, c);
            if (Less(b, a))
                Swap(a, b);
        }
    } else if (Less(c, b)) {
        Swap(a, c);
    } else {
        Swap(a, b);
        if (Less(c, b))
            Swap(b, c);
    }
    // __sort4
    if (Less(d, c)) {
        Swap(c, d);
        if (Less(c, b)) {
            Swap(b, c);
            if (Less(b, a))
                Swap(a, b);
        }
    }
    if (Less(e, d)) {
        Swap(d, e);
        if (Less(d, c)) {
            Swap(c, d);
            if (Less(c, b)) {
                Swap(b, c);
                if (Less(b, a))
                    Swap(a, b);
            }
        }
    }
}

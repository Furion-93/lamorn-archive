// std::sort's helper that sorts three elements, for small items. Names are guesses.
#include "types.h"

// an item that is read as 16 bytes: the constructor keeps the padding out of the copies
struct KeyedItem {
    KeyedItem() = default;
    KeyedItem(u64 item, f32 key) : mItem(item), mKey(key) {}

    u64 mItem;
    f32 mKey;  // 0x08
};
struct KeyedPair {
    u32 mA;
    u32 mB;
    f32 mKey;  // 0x08
};
struct FirstKeyed {
    s32 mKey;  // 0x00
    u32 mA;
    u32 mB;
};
struct MiddleKeyed {
    f32 mA;
    s32 mKey;  // 0x04
    u32 mB;
};
struct MiddleKeyedF {
    u32 mA;
    f32 mKey;  // 0x04
    f32 mB;
};

struct Rising {
    template <typename T>
    [[gnu::always_inline, gnu::nodebug]] static bool Before(const T& a, const T& b) {
        return a.mKey < b.mKey;
    }
};
struct Falling {
    template <typename T>
    [[gnu::always_inline, gnu::nodebug]] static bool Before(const T& a, const T& b) {
        return a.mKey > b.mKey;
    }
};

template <typename Order, typename T>
[[gnu::always_inline]] inline void SortThree(T* a, T* b, T* c) {
    if (Order::Before(*b, *a)) {
        T t = *a;
        *a = *b;
        *b = t;
    }
    if (Order::Before(*c, *b)) {
        T t = *c;
        *c = *b;
        if (Order::Before(t, *a)) {
            *b = *a;
            *a = t;
        } else {
            *b = t;
        }
    }
}

void SortThree1339520(KeyedItem* a, KeyedItem* b, KeyedItem* c) __asm__("Fn_7101339520");

// 0x7101339520
[[gnu::cold]] void SortThree1339520(KeyedItem* a, KeyedItem* b, KeyedItem* c) {
    SortThree<Falling>(a, b, c);
}

void SortThree133B5C0(KeyedItem* a, KeyedItem* b, KeyedItem* c) __asm__("Fn_710133B5C0");

// 0x710133B5C0
[[gnu::cold]] void SortThree133B5C0(KeyedItem* a, KeyedItem* b, KeyedItem* c) {
    SortThree<Rising>(a, b, c);
}

void SortThree653730(KeyedPair* a, KeyedPair* b, KeyedPair* c) __asm__("Fn_7100653730");

// 0x7100653730
[[gnu::cold]] void SortThree653730(KeyedPair* a, KeyedPair* b, KeyedPair* c) {
    SortThree<Rising>(a, b, c);
}

void SortThree986430(KeyedPair* a, KeyedPair* b, KeyedPair* c) __asm__("Fn_7100986430");

// 0x7100986430
[[gnu::cold]] void SortThree986430(KeyedPair* a, KeyedPair* b, KeyedPair* c) {
    SortThree<Rising>(a, b, c);
}

void SortThree1262C90(KeyedPair* a, KeyedPair* b, KeyedPair* c) __asm__("Fn_7101262C90");

// 0x7101262C90
[[gnu::cold]] void SortThree1262C90(KeyedPair* a, KeyedPair* b, KeyedPair* c) {
    SortThree<Falling>(a, b, c);
}

void SortThreeA63360(FirstKeyed* a, FirstKeyed* b, FirstKeyed* c) __asm__("Fn_7100A63360");

// 0x7100A63360
[[gnu::cold]] void SortThreeA63360(FirstKeyed* a, FirstKeyed* b, FirstKeyed* c) {
    SortThree<Rising>(a, b, c);
}

void SortThree180440(MiddleKeyed* a, MiddleKeyed* b, MiddleKeyed* c) __asm__("Fn_7100180440");

// 0x7100180440
[[gnu::cold]] void SortThree180440(MiddleKeyed* a, MiddleKeyed* b, MiddleKeyed* c) {
    SortThree<Rising>(a, b, c);
}

void SortThree12789A0(MiddleKeyedF* a, MiddleKeyedF* b, MiddleKeyedF* c) __asm__("Fn_71012789A0");

// 0x71012789A0
[[gnu::cold]] void SortThree12789A0(MiddleKeyedF* a, MiddleKeyedF* b, MiddleKeyedF* c) {
    SortThree<Rising>(a, b, c);
}

// the same with the places of records whose order is a field
struct OrderedRecord {
    u8 unk00[0x84];
    s32 mOrder;  // 0x84
    u32 m88;
};
struct OrderedRecords {
    u8 unk00[0xAA0];
    OrderedRecord* mItems;  // 0xAA0
};
void SortThreeA63DB0(s32* a, s32* b, s32* c, OrderedRecords* const* records) __asm__("Fn_7100A63DB0");

// 0x7100A63DB0
[[gnu::cold]] void SortThreeA63DB0(s32* a, s32* b, s32* c, OrderedRecords* const* records) {
    s32 y = *b;
    s32 x = *a;
    if ((*records)->mItems[y].mOrder < (*records)->mItems[x].mOrder) {
        *a = y;
        *b = x;
        y = x;
    }
    s32 z = *c;
    if ((*records)->mItems[z].mOrder < (*records)->mItems[y].mOrder) {
        *c = y;
        s32 first = *a;
        if ((*records)->mItems[z].mOrder < (*records)->mItems[first].mOrder) {
            *b = first;
            *a = z;
        } else {
            *b = z;
        }
    }
}

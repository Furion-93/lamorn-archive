// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Item {
    u8 mData[0x70];
    u32 mKey;
};

template <class T, class F>
[[gnu::always_inline]] inline T* FindIf(T* first, T* last, F match) {
    while (first != last && !match(*first))
        ++first;
    return first;
}

template <class T, class F>
[[gnu::always_inline]] inline T* RemoveIf(T* first, T* last, F match) {
    first = FindIf(first, last, match);
    if (first == last)
        return last;
    for (T* from = first; ++from != last;)
        if (!match(*from))
            *first++ = *from;
    return first;
}

Item* Get1277EF0(Item* first, Item* last, u8* a2) __asm__("_Z10Get1277EF0P10Obj1277EF0mPhf");

// 0x7101277EF0
[[gnu::cold]] Item* Get1277EF0(Item* first, Item* last, u8* a2) {  // hot
    return RemoveIf(first, last, [&](const Item& at) { return At<u32>(a2, 0x10CC) == at.mKey; });
}

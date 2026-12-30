// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Item {
    struct Pair {
        u64 a, b;
    };
    u64 mFirst;
    Pair mUnk08;
    u64 mUnk18;
    u32 mKey;
};

template <class T>
[[gnu::always_inline]] inline void MOVE(T& to, T& from) {
    if (&to != &from) {
        to.mFirst = from.mFirst;
        to.mUnk08 = from.mUnk08;
        to.mUnk18 = from.mUnk18;
        if (from.mUnk18 != 0)
            to.mFirst = (u64)&to;
    }
    to.mKey = from.mKey;
}

template <class T, class F>
[[gnu::always_inline]] inline bool SeekIf(T*& first, T* last, F match) {
    for (; first != last; ++first)
        if (match(*first))
            return true;
    return false;
}

template <class T, class F>
[[gnu::always_inline]] inline T* RemoveIf(T* first, T* last, F match) {
    if (!SeekIf(first, last, match) || first == last)
        return last;
    for (T* from = first; ++from != last;)
        if (!match(*from))
            MOVE(*first++, *from);
    return first;
}

Item* Fn_71007FF790(Item* first, Item* last, const u32& value) __asm__("Fn_71007FF790");

// 0x71007FF790
[[gnu::cold]] Item* Fn_71007FF790(Item* first, Item* last, const u32& value) {
    u64 at = (u64)(u8*)last;
    if (((u64)first) != (u64)last) {
        u64 at2 = (u64)((u8*)first + 0x28);  // cold
        for (;;) {  // cold
            u32 made = At<u32>((u8*)&value, 0);
            if (made != At<u32>(at2, -8)) {
                u64 copy = at2;  // warm 1
                at2 = at2 + 40;  // warm 1
                asm volatile("" : "+r"(at2));  // warm 1
                at = (u64)(u8*)last;  // warm 1
                asm volatile("" : "+r"(at));  // warm 1
                if (copy == (u64)last) {  // warm 1
                    asm("" : "+r"(copy));
                    break;
                }
                continue;
            }
            at = at2 - 40;
            if (at == (u64)last) {
                at = (u64)(u8*)last;  // warm 1
                asm volatile("" : : : "memory");  // warm 1
                break;  // warm 1
            }
            for (;;) {
                if (at2 == (u64)last) {
                    break;
                }
                u32 value20 = At<u32>(at2, 0x20);
                u32 made2 = At<u32>((u8*)&value, 0);
                if (made2 != value20) {
                    if (at2 != at) {
                        At<u64>(at, 0) = At<u64>(at2, 0);
                        u64 second = At<u64>(at2, 8);
                        u64 third = At<u64>(at2, 0x10);
                        At<u64>(at, 8) = second;
                        At<u64>(at, 0x10) = third;
                        u64 value18 = At<u64>(at2, 0x18);
                        At<u64>(at, 0x18) = value18;
                        if (value18 != 0) {
                            At<u64>(at, 0) = at;
                        }
                    }
                    At<u32>(at, 0x20) = At<u32>(at2, 0x20);
                    at = at + 40;
                }
                at2 = at2 + 40;
                asm("" : "+r"(at2));
            }
            break;
        }
    }
    return (Item*)at;
}

// Calls every delegate (object + member function pointer) of a singly linked list with three
// arguments; the next node is read before each call. Names are guesses.
#include "types.h"

struct Target;

// a u32 passed as a one-word struct (a 64-bit register)
struct Word {
    u32 value;
};

struct Delegate {
    u8 _00[0x10];
    Delegate* mNext;                             // 0x10
    Target* mObj;                                // 0x18
    void (Target::*mFn)(void* a, u64 b, u64 c);  // 0x20
};

struct DelegateList {
    Delegate* mHead;  // 0x00

    void Invoke(void* a, Word b, Word c)
        __asm__("_ZN18DelegateListA0CAC06InvokeEPv10WordA0CAC0S1_");  // 0x7100A0CAC0
};

// 0x7100A0CAC0
[[gnu::cold]] void DelegateList::Invoke(void* a, Word b, Word c) {  // hot 1
    for (Delegate* d = mHead; d;) {
        Delegate* next = d->mNext;
        (d->mObj->*d->mFn)(a, b.value, c.value);
        d = next;
    }
}
